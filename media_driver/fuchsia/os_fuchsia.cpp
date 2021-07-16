/*
* Copyright (c) 2021, The Fuchsia Authors
*
* Permission is hereby granted, free of charge, to any person obtaining a
* copy of this software and associated documentation files (the "Software"),
* to deal in the Software without restriction, including without limitation
* the rights to use, copy, modify, merge, publish, distribute, sublicense,
* and/or sell copies of the Software, and to permit persons to whom the
* Software is furnished to do so, subject to the following conditions:
*
* The above copyright notice and this permission notice shall be included
* in all copies or substantial portions of the Software.
*
* THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS
* OR IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
* FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL
* THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR
* OTHER LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE,
* ARISING FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR
* OTHER DEALINGS IN THE SOFTWARE.
*/

#include <lib/fdio/directory.h>
#include <zircon/syscalls.h>
#include <stdio.h>

bool fuchsia_open(const char* name, zx_handle_t* channel_out)
{
   zx_handle_t client_handle, service_handle;

   zx_status_t status = zx_channel_create(0, &client_handle, &service_handle);
   if (status != ZX_OK) {
      fprintf(stderr, "fuchsia_open: zx_channel_create failed: %d", status);
      return false;
   }

   status = fdio_service_connect(name, service_handle);
   if (status != ZX_OK) {
      fprintf(stderr, "fuchsia_open: fdio_service_connect failed: %d", status);
      return false;
   }

   *channel_out = client_handle;
   return true;
}

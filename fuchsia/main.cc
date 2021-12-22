// Copyright 2021 The Fuchsia Authors. All rights reserved.
// Use of this source code is governed by a BSD-style license that can be
// found in the LICENSE file.

#include <lib/fdio/directory.h>
#include <lib/zx/channel.h>

#include <filesystem>

#include <va/va.h>
#include <va/va_magma.h>

#include "codec_adapter_vaapi_decoder.h"
#include "codec_runner_app.h"
#include "vaapi_utils.h"


int main(int argc, char* argv[]) {
  ZX_DEBUG_ASSERT(argc == 1);

  fprintf(stderr, "JBAUMAN: starting up codec runner\n");
  constexpr uint64_t kIntelVendorId = 0x8086;

  if (!VADisplayWrapper::InitializeSingleton(kIntelVendorId)) {
    fprintf(stderr, "Failed to initialize VADisplay\n");
    return -1;
  }

  CodecRunnerApp<CodecAdapterVaApiDecoder, NoAdapter>().Run();

  return 0;
}

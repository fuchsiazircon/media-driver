# Copyright (c) 2021, The Fuchsia Authors
#
# Permission is hereby granted, free of charge, to any person obtaining a
# copy of this software and associated documentation files (the "Software"),
# to deal in the Software without restriction, including without limitation
# the rights to use, copy, modify, merge, publish, distribute, sublicense,
# and/or sell copies of the Software, and to permit persons to whom the
# Software is furnished to do so, subject to the following conditions:
#
# The above copyright notice and this permission notice shall be included
# in all copies or substantial portions of the Software.
#
# THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS
# OR IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
# FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL
# THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR
# OTHER LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE,
# ARISING FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR
# OTHER DEALINGS IN THE SOFTWARE.

media_include_subdirectory(include)

set(TMP_SOURCES_
    ${CMAKE_CURRENT_LIST_DIR}/mos_bufmgr_magma.cpp
    ${CMAKE_CURRENT_LIST_DIR}/mos_bufmgr_stub.c
    ${CMAKE_CURRENT_LIST_DIR}/simple_allocator.cpp
    ${CMAKE_CURRENT_LIST_DIR}/../i915/mos_bufmgr_api.c
)

set(TMP_HEADERS_ "")

set(SOURCES_
    ${SOURCES_}
    ${TMP_SOURCES_}
)

# no header in this folder
#set(HEADERS_
#    ${HEADERS_}
#    ${TMP_HEADERS_}
#)
#
#media_add_curr_to_include_path()

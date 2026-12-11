//===--- IntelGPU.h - Intel GPU target helpers ------------------*- C++ -*-===//
//
// Part of the LLVM Project, under the Apache License v2.0 with LLVM Exceptions.
// See https://llvm.org/LICENSE.txt for license information.
// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
//
//===----------------------------------------------------------------------===//

#ifndef LLVM_CLANG_LIB_BASIC_TARGETS_INTELGPU_H
#define LLVM_CLANG_LIB_BASIC_TARGETS_INTELGPU_H

#include "clang/Basic/OffloadArch.h"
#include "llvm/Support/Compiler.h"

namespace clang {
class MacroBuilder;

namespace targets {

/// Define __OFFLOAD_ARCH_IGCA*__ macros if \p Arch is an Intel IGCA target.
LLVM_LIBRARY_VISIBILITY void defineIntelIGCAMacros(MacroBuilder &Builder,
                                                   OffloadArch Arch);

} // namespace targets
} // namespace clang

#endif // LLVM_CLANG_LIB_BASIC_TARGETS_INTELGPU_H

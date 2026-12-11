//===--- IntelGPU.cpp - Intel GPU target helpers --------------------------===//
//
// Part of the LLVM Project, under the Apache License v2.0 with LLVM Exceptions.
// See https://llvm.org/LICENSE.txt for license information.
// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
//
//===----------------------------------------------------------------------===//

#include "IntelGPU.h"
#include "clang/Basic/MacroBuilder.h"
#include "llvm/TargetParser/IntelGPUTargetParser.h"

void clang::targets::defineIntelIGCAMacros(MacroBuilder &Builder,
                                           OffloadArch Arch) {
  if (!Arch.isIntelIGCA())
    return;
  llvm::IntelGPU::IGCATarget IGCA = Arch.igcaTarget();

  const auto TT = Twine(IGCA.getTarget());
  Builder.defineMacro("__OFFLOAD_ARCH_IGCA__", TT);
  if (IGCA.isAnyCompute())
    Builder.defineMacro("__OFFLOAD_ARCH_IGCA_COMPUTE__", TT);
  if (IGCA.isAnyRender())
    Builder.defineMacro("__OFFLOAD_ARCH_IGCA_RENDER__", TT);

  if (IGCA.isComputeExact())
    Builder.defineMacro("__OFFLOAD_ARCH_IGCA_COMPUTE_EXACT__", TT);
  if (IGCA.isRenderExact())
    Builder.defineMacro("__OFFLOAD_ARCH_IGCA_RENDER_EXACT__", TT);
}

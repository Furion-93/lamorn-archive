#pragma once
// shape: 0x7100BC1C10
// member: void* (ComponentCreateDesc* desc)
// refs: _ Vtbl _ _
// keep: mismatch
//
// ComponentCreate40 (ComponentCreate40.h) in functions that ran: the original spills desc around the
// heap call instead of keeping it in x19. Mismatch: LLVM 19 sinks the spill into the cold path.
#include "shapes/ComponentCreate40.h"

template <u8* Vtbl>
[[gnu::always_inline]] inline void* ComponentCreate40B(ComponentCreateDesc* desc) {
    return ComponentCreate40<Vtbl>(desc);
}

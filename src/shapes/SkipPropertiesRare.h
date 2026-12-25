#pragma once
// shape: 0x7100574C00
// member: void (CInputStream& in)
// refs: _ _ _ _
//
// SkipProperties (SkipProperties.h) where the original never saw a property: the loop is a cold block
// after the return. Every copy is identical (one function, the others become D).
#include "game/InputStream.h"

[[gnu::always_inline]] inline void SkipPropertiesRare(CInputStream& in) {
    s32 count = in.ReadShort();
    for (s32 i = 0; i < count; i++) {
        in.ReadLong();  // cold
        in.Skip(in.ReadShort());  // cold
    }
}

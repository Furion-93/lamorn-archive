#pragma once
// shape: 0x7100596BCC
// member: void (CInputStream& in)
// refs: _ _ _ _
//
// Skips a block of properties in a stream: a count, then per property an id (u32) and a size (u16)
// followed by that many bytes. The same inline loader instantiated for many object types (every copy is
// identical, so one function covers the group: the others become D).
#include "game/InputStream.h"

[[gnu::always_inline]] inline void SkipProperties(CInputStream& in) {
    s32 count = in.ReadShort();
    for (s32 i = 0; i < count; i++) {
        in.ReadLong();
        in.Skip(in.ReadShort());
    }
}

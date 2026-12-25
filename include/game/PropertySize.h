#pragma once
// Measuring passes over a property block: the element count of some array properties is peeked and
// summed up as a buffer size, every property is then skipped. The result goes back in x0/x1 as
// {alignment, size}. Names are guesses.
#include "game/InputStream.h"

struct AllocSize {
    u64 mAlign;
    u64 mSize;
};

// the next word without consuming it (Read mode 1)
inline u32 PeekLongInline(CInputStream& in) {
    u32 value = 0;
    const u32* ptr;
    if (in.mInMemory) {
        ptr = (const u32*)(in.mData + in.mPos);
    } else {
        in.Read(&value, 4, 1);  // inline-cold
        ptr = &value;
    }
    u32 v = *ptr;
    return in.mNativeOrder != 0 ? v : __builtin_bswap32(v);
}

// one array property with Tag, Elem bytes per element (alignment Align when there are any)
template <u32 Tag, u64 Elem, u64 Align>
[[gnu::always_inline]] inline AllocSize MeasureArrayProperty(CInputStream& in) {
    u64 size = 0;
    u64 align = 1;
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (u32 i = 0; i != count; i++) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 len = in.ReadShortInline();  // inline ReadShortInline
        if (tag == Tag) {
            u32 n = PeekLongInline(in);  // inline PeekLongInline
            if (n != 0) {
                size += (u64)n * Elem;
                align = Align;
            }
        }
        in.SkipInline(len);  // inline SkipInline
    }
    return {align, size};
}

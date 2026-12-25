// Measuring pass (game/PropertySize.h) over a property block with one array property 0xE7E69339:
// 0x18 bytes per element (4-aligned), then every element's own data (fn_7100CA198C) is appended.
// Same shape as MeasureProps5E5BD4. Names are guesses.
#include "game/PropertySize.h"

AllocSize MeasureElemCA198C(CInputStream& in) __asm__("fn_7100CA198C");  // 0x7100CA198C

AllocSize MeasureProps55F8C8(CInputStream& in) __asm__("_Z10Init55F8C8P9Obj55F8C8");  // 0x710055F8C8

// 0x710055F8C8
AllocSize MeasureProps55F8C8(CInputStream& in) {
    AllocSize acc = {1, 0};
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (u32 i = 0; i != count; i++) {
        u32 id = in.ReadLongInline();     // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        if (id == 0xE7E69339) {
            u32 n = in.ReadLongInline();  // inline ReadLongInline
            if (n != 0) {
                acc.mAlign = acc.mAlign > 4 ? acc.mAlign : 4;
                acc.mSize = ((acc.mSize + 3) & ~3ull) + (u64)n * 0x18;
                do {
                    AllocSize s = MeasureElemCA198C(in);
                    if (s.mSize != 0) {
                        acc.mAlign = acc.mAlign > s.mAlign ? acc.mAlign : s.mAlign;
                        acc.mSize = ((s.mAlign + acc.mSize - 1) & -s.mAlign) + s.mSize;
                    }
                } while (--n != 0);
            }
        } else {
            in.Skip(size);
        }
    }
    return acc;
}

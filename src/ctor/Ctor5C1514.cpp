// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Property 0xA4E7AE43 is a sub-block measured by
// Measure5C172C. Names are guesses.
#include "game/PropertySize.h"

AllocSize Measure5C172C(CInputStream& in);  // 0x71005C172C

AllocSize Measure5C1514(CInputStream& in) __asm__("Fn_71005C1514");

// M: block layout and register choice differ (equiv EQUAL, 97 % coverage)
// 0x71005C1514
AllocSize Measure5C1514(CInputStream& in) {
    AllocSize acc = {1, 0};
    u32 count = in.ReadShortInline();
    for (u32 i = 0; i != count; i++) {
        u32 id = in.ReadLongInline();
        u16 size = in.ReadShortInline();
        if (id == 0xA4E7AE43) {
            AllocSize r = Measure5C172C(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
            }
        } else {
            in.SkipInline(size);
        }
    }
    return acc;
}

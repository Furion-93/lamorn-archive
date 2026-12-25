// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Property 0x65237665 is an array (u32 count) of 16-byte
// elements, each measured in turn by Fn_7100154340. Names are guesses.
#include "game/PropertySize.h"

AllocSize Fn_7100154340(CInputStream& in) __asm__("Fn_7100154340");

AllocSize Measure5C172C(CInputStream& in);  // 0x71005C172C

// 0x71005C172C
AllocSize Measure5C172C(CInputStream& in) {
    AllocSize acc = {1, 0};
    u32 count = in.ReadShortInline();
    for (u32 i = 0; i != count; i++) {
        u32 id = in.ReadLongInline();
        u16 size = in.ReadShortInline();
        if (id == 0x65237665) {
            u32 n = in.ReadLongInline();
            if (n != 0) {
                acc.mAlign = acc.mAlign > 8 ? acc.mAlign : 8;
                acc.mSize = ((acc.mSize + 7) & ~(u64)7) + (u64)n * 16;
                for (u32 j = n; j != 0; j--) {
                    AllocSize r = Fn_7100154340(in);
                    if (r.mSize != 0) {
                        acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                        acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    }
                }
            }
        } else {
            in.Skip(size);
        }
    }
    return acc;
}

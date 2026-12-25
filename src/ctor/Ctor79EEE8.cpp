// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Property 0xD1B8957E is a sub-block measured by
// Measure5C172C. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadLongHot.h"

AllocSize Measure5C172C(CInputStream& in);  // 0x71005C172C

AllocSize Measure79EEE8(CInputStream& in) __asm__("Fn_710079EEE8");

// M: block layout differs (equiv EQUAL, 100 % coverage)
// 0x710079EEE8
AllocSize Measure79EEE8(CInputStream& in) {  // hot 2
    AllocSize acc = {1, 0};
    u32 count = in.ReadShort();
    for (; count != 0; count--) {
        u32 id = ReadLongHot(in);  // inline ReadLongHot
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        if (id == 0xD1B8957E) {
            AllocSize r = Measure5C172C(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
            }
        } else {
            in.Skip(size);
        }
    }
    return acc;
}

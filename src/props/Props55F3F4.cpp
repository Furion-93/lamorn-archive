// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped
// inline): {alignment, size} of the one nested block it holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureBlock55F60C(CInputStream& in) __asm__("Fn_710055F60C");  // 0x710055F60C

AllocSize MeasureProps55F3F4(CInputStream& in);  // 0x710055F3F4

// 0x710055F3F4
AllocSize MeasureProps55F3F4(CInputStream& in) {  // hot 100000
    AllocSize acc = {1, 0};
    for (s32 i = 0, n = in.ReadShortInline(); i != n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        if (id != 0x8429C9D6) {
            in.SkipInline(size);  // inline SkipInline
        } else {
            AllocSize r = MeasureBlock55F60C(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // cold
            }
        }
    }
    return acc;
}

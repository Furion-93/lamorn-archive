// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped
// inline): {alignment, size} of the one nested block it holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

struct Obj554340;
AllocSize MeasureBlock554340(CInputStream& in) __asm__("_Z10Init554340P9Obj554340");  // 0x7100554340

AllocSize MeasureProps554128(CInputStream& in);  // 0x7100554128

// 0x7100554128
AllocSize MeasureProps554128(CInputStream& in) {  // hot 100000
    AllocSize acc = {1, 0};
    for (s32 i = 0, n = in.ReadShortInline(); i != n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        if (id == 0x1ECDFC2C) {
            AllocSize r = MeasureBlock554340(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // cold
            }
        } else {
            in.SkipInline(size);  // inline SkipInline
        }
    }
    return acc;
}

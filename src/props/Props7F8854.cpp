// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

NOCAPTURE AllocSize MeasureArray7F89F0(AllocSize* acc, CInputStream& in) __asm__("Fn_71007F89F0");

AllocSize MeasureProps7F8854(CInputStream& in) __asm__("Fn_71007F8854");

// 0x71007F8854
AllocSize MeasureProps7F8854(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x959097CE:
            acc = MeasureArray7F89F0(&acc, in);
            break;
        case 0x711247DB:
            r = MeasureNothing41DBE0(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}

// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps487D14(CInputStream& in) __asm__("Fn_7100487D14");

AllocSize MeasureProps926FA4(CInputStream& in) __asm__("Fn_7100926FA4");

// 0x7100926FA4
AllocSize MeasureProps926FA4(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xFDE987D2:
            r = MeasureProps487D14(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold  // cold
            }
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
    return acc;
}

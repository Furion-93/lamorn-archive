// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

void Fn_7100AE0230(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_7100AE0230");

AllocSize MeasurePropsD0346C(CInputStream& in) __asm__("Fn_7100D0346C");

// 0x7100D0346C
AllocSize MeasurePropsD0346C(CInputStream& in) {  // hot 2
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3
        u16 size = in.ReadShort();  // count 3
        switch (id) {  // count 3
        case 0xF829E162:
            Fn_7100AE0230(&acc, in, size);  // count 3
            break;  // count 3
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
    return acc;
}

// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureList6913B0(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_71006913B0");

AllocSize MeasureProps7BEE94(CInputStream& in) __asm__("Fn_71007BEE94");

// 0x71007BEE94
AllocSize MeasureProps7BEE94(CInputStream& in) {  // hot 2
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xADC8C639:  // AudioMixSnapshot.MixEntries
            acc = MeasureList6913B0(&acc, in, size);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
    return acc;
}

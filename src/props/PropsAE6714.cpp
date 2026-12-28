// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71007C5680(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_71007C5680");
AllocSize MeasureArrayAE67E0(AllocSize* acc, CInputStream& in) __asm__("Fn_7100AE67E0");

AllocSize MeasurePropsAE6714(CInputStream& in) __asm__("Fn_7100AE6714");

// 0x7100AE6714
AllocSize MeasurePropsAE6714(CInputStream& in) {  // hot 2
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x84563D6C:
            acc = MeasureArrayAE67E0(&acc, in);  // count 1000
            break;  // count 1000
        case 0xA10B9009:
            acc = Fn_71007C5680(&acc, in, size);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
    return acc;
}

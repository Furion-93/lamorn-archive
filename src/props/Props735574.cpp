// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

NOCAPTURE AllocSize MeasureList7356D0(AllocSize* acc, CInputStream& in) __asm__("Fn_71007356D0");

AllocSize MeasureProps735574(CInputStream& in) __asm__("Fn_7100735574");

// 0x7100735574
[[gnu::cold]] AllocSize MeasureProps735574(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = ReadLongRare(in);
            u16 size = ReadShortRare(in);
            switch (id) {
            case 0x9A90EBFB:
                acc = MeasureList7356D0(&acc, in);
                break;
            default:
                in.Skip(size);  // count 100000000
                break;
            }
        } while (--n != 0);
    }
    return acc;
}

// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureList6C5A40(AllocSize* acc, CInputStream& in) __asm__("Fn_71006C5A40");
AllocSize Fn_71007EEDE0(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_71007EEDE0");

AllocSize MeasureProps6C5824(CInputStream& in) __asm__("Fn_71006C5824");

// 0x71006C5824
[[gnu::cold]] AllocSize MeasureProps6C5824(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x4D6FB17A:
            acc = Fn_71007EEDE0(&acc, in, size);  // count 1000000
            break;
        case 0x5798F885:
            acc = MeasureList6C5A40(&acc, in);  // count 500000000
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    return acc;
}

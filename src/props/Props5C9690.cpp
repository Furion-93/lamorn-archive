// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71005C9870(CInputStream& in) __asm__("Fn_71005C9870");

AllocSize MeasureProps5C9690(CInputStream& in);

// 0x71005C9690
[[gnu::cold]] AllocSize MeasureProps5C9690(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x27FECACA:
            acc.AddPartRarest(Fn_71005C9870(in));  // count 200000000
            break;
        case 0x439D2EAA:
            acc.AddPartRarest(Fn_71005C9870(in));  // count 200000000
            break;
        default:
            in.Skip(size);  // count 10999
            break;
        }
    }
    u64 size = 0x68;
    u64 align = 0x8;
    if (acc.mSize != 0) {
        align = acc.mAlign > 0x8 ? acc.mAlign : 0x8;  // count 6999
        size = ((0x68 + acc.mAlign - 1) & -acc.mAlign) + acc.mSize;  // count 6999
    }
    return {align, size};
}

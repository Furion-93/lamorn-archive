// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps43ADCC(CInputStream& in) __asm__("Fn_710043ADCC");
AllocSize MeasureSkipArrays3A6A28(CInputStream& in) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");

AllocSize MeasurePropsC559E0(CInputStream& in);

// 0x7100C559E0
[[gnu::cold]] AllocSize MeasurePropsC559E0(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0xC693BC69:
            acc.AddPartRarest(MeasureProps43ADCC(in));  // count 623456789
            break;
        case 0x8D3F231D:
            acc.AddPartRarest(MeasureSkipArrays3A6A28(in));  // count 1870370
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    u64 size = 0x158;
    u64 align = 0x8;
    if (acc.mSize != 0) {
        align = acc.mAlign > 0x8 ? acc.mAlign : 0x8;  // count 4999
        size = ((0x158 + acc.mAlign - 1) & -acc.mAlign) + acc.mSize;  // count 4999
    }
    return {align, size};
}

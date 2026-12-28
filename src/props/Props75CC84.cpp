// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71004CCF3C(CInputStream& in) __asm__("Fn_71004CCF3C");

AllocSize MeasureProps75CC84(CInputStream& in) __asm__("Fn_710075CC84");

// 0x710075CC84
[[gnu::cold]] AllocSize MeasureProps75CC84(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xF9CD174E:
            acc.AddPartRarer(Fn_71004CCF3C(in));  // count 500000000
            break;
        case 0x0CB26039:
            acc.AddPartRarer(MeasureTypedObject(in));  // count 500000000
            break;
        case 0x4DE75955:
            acc.AddPartRarer(MeasureTypedObject(in));  // count 500000000
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}

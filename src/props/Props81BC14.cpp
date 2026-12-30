// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps4CDA68(CInputStream& in) __asm__("Fn_71004CDA68");
AllocSize Fn_710066E83C(CInputStream& in) __asm__("Fn_710066E83C");

AllocSize MeasureProps81BC14(CInputStream& in) __asm__("Fn_710081BC14");

// 0x710081BC14
[[gnu::cold]] AllocSize MeasureProps81BC14(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x244CE1EB:
            acc.AddPartRare(MeasureProps4CDA68(in));
            break;
        case 0x8138DDDA:
            acc.AddPartRare(Fn_710066E83C(in));  // count 20000000
            break;
        default:
            in.Skip(size);  // count 1250000000
            break;
        }
    }
    return acc;
}

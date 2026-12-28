// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps5BE94C(CInputStream& in) __asm__("Fn_71005BE94C");
AllocSize MeasureProps5BED0C(CInputStream& in) __asm__("Fn_71005BED0C");

AllocSize MeasureProps5BE734(CInputStream& in) __asm__("Fn_71005BE734");

// 0x71005BE734
AllocSize MeasureProps5BE734(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadCountRareSelect(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x98B8D690:
            acc.AddPartRarest(MeasureProps5BE94C(in));
            break;
        case 0x291DEB14:
            acc.AddPartRarest(MeasureProps5BE94C(in));
            break;
        case 0xAECF38E2:
            acc.AddPartRarest(MeasureProps5BED0C(in));
            break;
        case 0xF79C57D1:
            acc.AddPartRarest(MeasureProps5BE94C(in));
            break;
        case 0x78BC240F:
            acc.AddPartRarest(MeasureProps5BE94C(in));
            break;
        default:
            in.Skip(size);  // count 100000000
            break;
        }
    }
    return acc;
}

// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureTaggedDescs57E87C(CInputStream& in) __asm__("_Z24MeasureTaggedDescs57E87CR12CInputStream");

AllocSize MeasureProps57E234(CInputStream& in);

// 0x710057E234
AllocSize MeasureProps57E234(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadCountRareSelect(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xB915CD01:
            acc.AddPartRarest(MeasureTaggedDescs57E87C(in));  // count 300000000
            break;
        case 0x3813D178:
            acc.AddPartRarest(MeasureTaggedDescs57E87C(in));  // count 300000000
            break;
        default:
            in.Skip(size);  // count 10000000
            break;
        }
    }
    return acc;
}

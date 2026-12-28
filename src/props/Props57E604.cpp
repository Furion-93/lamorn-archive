// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureTaggedDescs57E87C(CInputStream& in) __asm__("_Z24MeasureTaggedDescs57E87CR12CInputStream");

AllocSize MeasureProps57E604(CInputStream& in);

// 0x710057E604
[[gnu::cold]] AllocSize MeasureProps57E604(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x1C2BB4E7:
            acc.AddPartRarest(MeasureTaggedDescs57E87C(in));
            break;
        case 0x1DA706D0:
            acc.AddPartRarest(MeasureTaggedDescs57E87C(in));
            break;
        case 0xDB44F169:
            acc.AddPartRarest(MeasureTaggedDescs57E87C(in));
            break;
        case 0xFFEBA713:
            acc.AddPartRarest(MeasureTaggedDescs57E87C(in));
            break;
        case 0x51F7AF7E:
            acc.AddPartRarest(MeasureTaggedDescs57E87C(in));
            break;
        case 0x69BEF1DD:
            acc.AddPartRarest(MeasureTaggedDescs57E87C(in));
            break;
        case 0x9040A10B:
            acc.AddPartRarest(MeasureTaggedDescs57E87C(in));
            break;
        case 0xD108A8E5:
            acc.AddPartRarest(MeasureTaggedDescs57E87C(in));
            break;
        case 0x324788AB:
            acc.AddPartRarest(MeasureTaggedDescs57E87C(in));
            break;
        case 0x1630E0AB:
            acc.AddPartRarest(MeasureTaggedDescs57E87C(in));
            break;
        case 0x6BAF373C:
            acc.AddPartRarest(MeasureTaggedDescs57E87C(in));
            break;
        default:
            in.Skip(size);  // count 100000000
            break;
        }
    }
    return acc;
}

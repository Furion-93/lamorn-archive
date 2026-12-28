// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71005BEB58(CInputStream& in) __asm__("Fn_71005BEB58");
AllocSize MeasureProps508238(CInputStream& in) __asm__("_Z18MeasureProps508238R12CInputStream");

AllocSize MeasureProps5BE94C(CInputStream& in);

// 0x71005BE94C
[[gnu::cold]] AllocSize MeasureProps5BE94C(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0xD00004ED:
            acc.AddPartRarest(MeasureProps508238(in));
            break;
        case 0xA5CC074F:
            acc.AddPartRarest(MeasureProps508238(in));
            break;
        case 0xB0509263:
            acc.AddPartRarest(Fn_71005BEB58(in));
            break;
        case 0xBED681B0:
            acc.AddPartRarest(MeasureProps508238(in));
            break;
        default:
            in.Skip(size);  // count 100000000
            break;
        }
    }
    return acc;
}

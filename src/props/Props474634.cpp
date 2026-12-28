// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100474874(CInputStream& in) __asm__("Fn_7100474874");
AllocSize MeasureProps474A28(CInputStream& in) __asm__("Fn_7100474A28");

AllocSize MeasureProps474634(CInputStream& in) __asm__("Fn_7100474634");

// 0x7100474634
[[gnu::cold]] AllocSize MeasureProps474634(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x83692111:  // ObjectSpawner.SpawnedInstanceSettings
            acc.AddPartRarest(Fn_7100474874(in));  // count 300000000
            break;
        case 0xD3042F17:  // de522669.Struct
            acc.AddPartRarest(MeasureProps474A28(in));  // count 300000000
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    return acc;
}

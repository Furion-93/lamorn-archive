// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71006FA698(CInputStream& in) __asm__("Fn_71006FA698");
AllocSize MeasureProps6FA84C(CInputStream& in) __asm__("_Z18MeasureProps6FA84CR12CInputStream");

AllocSize MeasureProps8152C4(CInputStream& in) __asm__("Fn_71008152C4");

// 0x71008152C4
[[gnu::cold]] AllocSize MeasureProps8152C4(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    s32 n = ReadShortWide(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0xCA2E1F9C:
            acc.AddPart(MeasureTypedObject(in));  // count 200000000
            break;
        case 0xD183CE71:
            acc.AddPart(MeasureProps6FA84C(in));  // count 200000000
            break;
        case 0xA08D7F04:
            acc.AddPart(Fn_71006FA698(in));  // count 200000000
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    return acc;
}

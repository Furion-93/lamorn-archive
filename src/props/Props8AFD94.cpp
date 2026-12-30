// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

NOCAPTURE AllocSize MeasureArray8AFE90(AllocSize* acc, CInputStream& in) __asm__("Fn_71008AFE90");
NOCAPTURE AllocSize MeasureArray8AFF50(AllocSize* acc, CInputStream& in) __asm__("Fn_71008AFF50");
NOCAPTURE AllocSize MeasureArray8B0010(AllocSize* acc, CInputStream& in) __asm__("Fn_71008B0010");

AllocSize MeasureProps8AFD94(CInputStream& in) __asm__("Fn_71008AFD94");

// 0x71008AFD94
[[gnu::cold]] AllocSize MeasureProps8AFD94(CInputStream& in) {
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {  // count 10000
        case 0x670BD24B:
            acc = MeasureArray8AFF50(&acc, in);  // count 78125
            break;
        case 0x60261C3D:
            acc = MeasureArray8AFE90(&acc, in);  // count 100000
            break;
        case 0xEB913EF1:
            acc = MeasureArray8B0010(&acc, in);  // count 78125
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}

// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

NOCAPTURE AllocSize MeasureList90C390(AllocSize* acc, CInputStream& in) __asm__("Fn_710090C390");

AllocSize MeasureProps90C234(CInputStream& in) __asm__("Fn_710090C234");

// 0x710090C234
AllocSize MeasureProps90C234(CInputStream& in) {
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xF482478B:
            acc = MeasureList90C390(&acc, in);
            break;
        case 0x4EBF4649:
            acc = MeasureList90C390(&acc, in);
            break;
        case 0x223A7152:
            acc = MeasureList90C390(&acc, in);
            break;
        case 0x4EC9FF83:
            acc = MeasureList90C390(&acc, in);
            break;
        case 0x53EC589F:
            acc = MeasureList90C390(&acc, in);
            break;
        case 0x1C1CE27D:
            acc = MeasureList90C390(&acc, in);
            break;
        case 0x47E0D85A:
            acc = MeasureList90C390(&acc, in);
            break;
        case 0xF71DB851:
            acc = MeasureList90C390(&acc, in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}

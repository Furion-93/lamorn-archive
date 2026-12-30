// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps44C324(CInputStream& in) __asm__("Fn_710044C324");
AllocSize MeasureProps4CDE38(CInputStream& in) __asm__("Fn_71004CDE38");

AllocSize MeasureProps4CE0EC(CInputStream& in);

// 0x71004CE0EC
AllocSize MeasureProps4CE0EC(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x83D0605C:  // CameraBlend.RotationEasing
            acc.AddPartRare(MeasureProps4CDE38(in));  // count 100000
            break;
        case 0x6EFF91BB:
            acc.AddPartRare(MeasureProps44C324(in));  // count 375
            break;
        default:
            in.Skip(size);  // count 999
            break;
        }
    }
    return acc;
}

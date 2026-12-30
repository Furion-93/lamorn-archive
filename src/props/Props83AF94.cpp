// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_710062B0FC(CInputStream& in) __asm__("Fn_710062B0FC");
AllocSize MeasureSkipArrays3A6A28(CInputStream& in) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");

AllocSize MeasureProps83AF94(CInputStream& in) __asm__("Fn_710083AF94");

// 0x710083AF94
[[gnu::cold]] AllocSize MeasureProps83AF94(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {  // count 3000000000
        case 0x844ED43C:
            acc.AddPartRare(Fn_710062B0FC(in));  // count 1113
            break;
        case 0xDEEC8EF2:
            acc.AddPartRare(MeasureNothing41DBE0(in));  // count 75139
            break;
        case 0x130831EA:
            acc.AddPartRare(MeasureNothing41DBE0(in));  // count 1113
            break;
        case 0xFEC6E31F:
            acc.AddPartRare(MeasureNothing41DBE0(in));  // count 100000
            break;
        case 0x315AB9EB:
            acc.AddPartRare(MeasureSkipArrays3A6A28(in));  // count 1113
            break;
        default:
            in.Skip(size);  // count 9276
            break;
        }
    }
    return acc;
}

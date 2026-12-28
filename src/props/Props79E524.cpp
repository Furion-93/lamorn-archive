// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written after Props79D584. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_710054CDB4(CInputStream& in) __asm__("Fn_710054CDB4");
AllocSize Fn_710054C6A4(CInputStream& in) __asm__("Fn_710054C6A4");
AllocSize Fn_7100545BF8(CInputStream& in) __asm__("Fn_7100545BF8");
AllocSize MeasureSkipArrays3A6A28(CInputStream& in) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");

AllocSize MeasureProps79E524(CInputStream& in) __asm__("Fn_710079E524");

// 0x710079E524
[[gnu::cold]] AllocSize MeasureProps79E524(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    s32 n = in.ReadShort();
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x6992F172:
            acc.AddPartRarest(MeasureSkipArrays3A6A28(in));  // count 500000000
            break;
        case 0x5AC12713:
            acc.AddPartRarest(Fn_7100545BF8(in));  // count 500000000
            break;
        case 0xB0A77532:
            acc.AddPartRarest(Fn_710054C6A4(in));  // count 500000000
            break;
        case 0xB0085D6B:
            acc.AddPartRarest(Fn_710054CDB4(in));  // count 500000000
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    return acc;
}

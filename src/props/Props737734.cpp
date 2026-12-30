// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"
#include "stream/ReadRare.h"

AllocSize MeasureProps43ADCC(CInputStream& in) __asm__("Fn_710043ADCC");
AllocSize Fn_710054CB84(CInputStream& in) __asm__("Fn_710054CB84");

AllocSize MeasureProps737734(CInputStream& in) __asm__("Fn_7100737734");

// 0x7100737734
[[gnu::cold]] AllocSize MeasureProps737734(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};  // count 10999
#pragma nounroll  // count 10999
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRareLast(in);
        switch (id) {
        case 0x5601D13D:
            acc.AddPartRarest(Fn_710054CB84(in));
            break;
        case 0x7371C43F:
            acc.AddPartRarest(MeasureProps43ADCC(in));
            break;
        default:
            in.Skip(size);  // count 1250000000
            break;
        }
    }
    return acc;  // count 3999
}

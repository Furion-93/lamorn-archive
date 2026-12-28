// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureArray9BE000(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_71009BE000");
AllocSize MeasureArray9BE0C0(AllocSize* acc, CInputStream& in) __asm__("Fn_71009BE0C0");

AllocSize MeasureProps9BDF24(CInputStream& in) __asm__("Fn_71009BDF24");

// 0x71009BDF24
AllocSize MeasureProps9BDF24(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x635870BC:  // AmiiboScanController.FigureTable
            acc = MeasureArray9BE000(&acc, in, size);  // count 10000
            break;  // count 10000
        case 0xC58F44BB:  // AmiiboScanController.SeriesTable
            acc = MeasureArray9BE000(&acc, in, size);  // count 8000
            break;  // count 8000
        case 0xBA969315:  // AmiiboScanController.CharacterTable
            acc = MeasureArray9BE0C0(&acc, in);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
    return acc;
}

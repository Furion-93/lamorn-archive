// Measuring passes over a property block: one property (its id differs between the two functions) holds
// a counted list measured by Fn_71001543E0, every other property is skipped. Returns {alignment, size}.
// Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureList1543E0(CInputStream& in, u32 count) __asm__("Fn_71001543E0");

AllocSize MeasureProps7B7C5C(CInputStream& in);  // 0x71007B7C5C
AllocSize MeasureProps7B7E68(CInputStream& in);  // 0x71007B7E68

// 0x71007B7C5C
AllocSize MeasureProps7B7C5C(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 number;
#pragma nounroll
    for (s32 i = 0, n = ReadCountRareSelect(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xB90FB72D:
            number = ReadLongRare2(in);
            if (number == 0)
                break;
            r = MeasureList1543E0(in, number);
            r.mAlign = r.mAlign > 1 ? r.mAlign : 1;
            acc.AddPartRarest(r);
            break;
        default:
            in.Skip(size);  // count 1000000
            break;
        }
    }
    return acc;
}

// 0x71007B7E68
AllocSize MeasureProps7B7E68(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 number;
#pragma nounroll
    for (s32 i = 0, n = ReadCountRareSelect(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xC6C6D8E4:
            number = ReadLongRare2(in);
            if (number == 0)
                break;
            r = MeasureList1543E0(in, number);
            r.mAlign = r.mAlign > 1 ? r.mAlign : 1;
            acc.AddPartRarest(r);
            break;
        default:
            in.Skip(size);  // count 1000000
            break;
        }
    }
    return acc;
}

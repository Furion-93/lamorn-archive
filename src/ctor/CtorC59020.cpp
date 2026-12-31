// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasurePart71005A3014(CInputStream& in) __asm__("Fn_71005A3014");
AllocSize MeasureElement7100154340(CInputStream& in) __asm__("Fn_7100154340");
AllocSize MeasureNumber71001543E0(CInputStream& in, u32 number) __asm__("Fn_71001543E0");

AllocSize MeasureProps(CInputStream& in) __asm__("_Z10InitC59020P9ObjC59020");

// 0x7100C59020
[[gnu::cold]] AllocSize MeasureProps(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u32 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i != n; i++) {
        u32 id = ReadLongRare(in);
        u32 size = ReadShortRare(in);
        switch (id) {  // count 3000000000
        case 0x13325727: {
            acc.AddPartRarer(MeasurePart71005A3014(in));
            break;
        }
        case 0xC654F158: {
            u32 count = ReadLongRare2Last(in);
            if (count != 0) {
                acc.AppendArray(count, 0x10, 8);  // count 5999
                do {
                    acc.AddPartRarer(MeasureElement7100154340(in));  // count 100000
                } while (--count != 0);
            }
            break;
        }
        case 0x00DE967B: {
            u32 number = ReadLongRare3(in);
            if (number != 0) {
                AllocSize r = MeasureNumber71001543E0(in, number);
                r.mAlign = r.mAlign > 1 ? r.mAlign : 1;
                acc.AddPartRarest(r);
            }
            break;
        }
        default:
            in.Skip(size);  // count 1000000
            break;
        }
    }
    u64 size;
    u64 align;
    if (acc.mSize != 0) {
        align = acc.mAlign > 0x8 ? acc.mAlign : 0x8;
        size = ((0x138 + acc.mAlign - 1) & -acc.mAlign) + acc.mSize;
    } else {
        align = 0x8;
        size = 0x138;
    }
    return {align, size};
}

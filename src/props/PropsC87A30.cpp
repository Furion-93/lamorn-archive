// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of a 0x58-byte head followed by an array of 16-byte entries and what each holds.
// Names are guesses.
// Status U: about 150 differences (count kept in a callee-saved register, original spills it).
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasurePropsC87A30(CInputStream& in) __asm__("fn_7100C87A30");

// 0x7100C87A30
[[gnu::cold]] AllocSize MeasurePropsC87A30(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xA985D557:
        {
            u32 count = ReadLongRare2(in);
            if (count != 0) {
                acc.mAlign = acc.mAlign > 8 ? acc.mAlign : 8;  // count 1999
                acc.mSize = ((acc.mSize + 7) & ~u64(7)) + u64(count) * 16;  // count 1999
                do {
                    acc.AddPartRarer(MeasureTypedObject(in));  // count 100000
                } while (--count != 0);
            }
            break;
        }
        default:
            in.Skip(size);  // count 100000
            break;
        }
    }
    u64 size = 0x58;
    u64 align = 0x8;
    if (acc.mSize != 0) {
        align = acc.mAlign > 0x8 ? acc.mAlign : 0x8;
        size = ((0x58 + acc.mAlign - 1) & -acc.mAlign) + acc.mSize;
    }
    return {align, size};
}

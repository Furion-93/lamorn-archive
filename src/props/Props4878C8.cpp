// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71001543E0(CInputStream& in, u32 number) __asm__("Fn_71001543E0");

AllocSize MeasureProps4878C8(CInputStream& in);  // 0x71004878C8

// 0x71004878C8
[[gnu::cold]] AllocSize MeasureProps4878C8(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 number;
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xF09C3773:  // ScreenRegionEntry.OptionalObject.Class
            number = ReadLongRare2(in);  // count 300000000
            if (number == 0)  // count 300000000
                break;
            r = Fn_71001543E0(in, number);  // count 300000000
            r.mAlign = r.mAlign > 1 ? r.mAlign : 1;  // count 300000000
            acc.AddPartRarer(r);  // count 1000000
            break;
        default:
            in.Skip(size);  // count 10999
            break;
        }
    }
    return acc;
}

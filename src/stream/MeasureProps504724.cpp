// Measuring pass (game/PropertySize.h) over a property block with two nested properties: 0x06A6023B is measured by
// fn_7100504970, 0x9C59E837 is a counted array measured by Fn_71001543E0. Names are guesses.
#include "game/PropertySize.h"

AllocSize MeasureNested(CInputStream& in) __asm__("fn_7100504970");                    // 0x7100504970
AllocSize MeasureNestedArray(CInputStream& in, u32 count) __asm__("Fn_71001543E0");  // 0x71001543E0

AllocSize MeasureProps(CInputStream& in) __asm__("_Z18MeasureProps504724R12CInputStream");  // 0x7100504724

// 0x7100504724
AllocSize MeasureProps(CInputStream& in) {
    AllocSize total = {1, 0};
    for (u32 left = in.ReadShortInline(); left != 0; left--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();                             // inline ReadLongInline
        u16 size = in.ReadShortInline();                          // inline ReadShortInline
        if (id == 0x06A6023B) {
            total.Append(MeasureNested(in));
        } else if (id == 0x9C59E837) {
            u32 count = in.ReadLongInline();  // inline ReadLongInline
            if (count != 0) {
                AllocSize array = MeasureNestedArray(in, count);
                if (array.mAlign <= 1)
                    array.mAlign = 1;
                total.Append(array);
            }
        } else {
            in.Skip(size);
        }
    }
    return total;
}

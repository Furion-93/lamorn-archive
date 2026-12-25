// Measuring pass (game/PropertySize.h) over a property block with four nested properties, each
// measured by its own pass; every other property is skipped. Names are guesses.
#include "game/PropertySize.h"

AllocSize MeasureValueDescs(CInputStream& in);                             // 0x71003A5BD4
AllocSize MeasureSub4CDA68(CInputStream& in) __asm__("Fn_71004CDA68");     // 0x71004CDA68
AllocSize MeasureSubA0AC24(CInputStream& in) __asm__("fn_7100A0AC24");     // 0x7100A0AC24

AllocSize MeasurePropsAB7F04(CInputStream& in) __asm__("Fn_7100AB7F04");  // 0x7100AB7F04

// 0x7100AB7F04
AllocSize MeasurePropsAB7F04(CInputStream& in) {
    AllocSize acc = {1, 0};
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (u32 i = 0; i != count; i++) {
        s32 id = (s32)in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();    // inline ReadShortInline
        AllocSize s;
        switch (id) {
        case 0x4BD1EF29:
            s = MeasureSub4CDA68(in);
            break;
        case 0x200557EE:
        case 0x4B9C10DE:
            s = MeasureValueDescs(in);
            break;
        case 0x1206E569:
            s = MeasureSubA0AC24(in);
            break;
        default:
            in.SkipInline(size);  // inline SkipInline
            continue;
        }
        if (s.mSize != 0) {
            acc.mAlign = acc.mAlign > s.mAlign ? acc.mAlign : s.mAlign;
            acc.mSize = ((acc.mSize + s.mAlign - 1) & -s.mAlign) + s.mSize;
        }
    }
    return acc;
}

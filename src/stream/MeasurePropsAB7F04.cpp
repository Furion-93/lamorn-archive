// Measuring pass (game/PropertySize.h) over a property block with four nested properties, two of them curves; each has
// its own pass. Names are guesses.
#include "game/PropertySize.h"

AllocSize MeasureCurve(CInputStream& in) __asm__("_Z17MeasureValueDescsR12CInputStream");  // 0x71003A5BD4
AllocSize Measure4CDA68(CInputStream& in) __asm__("Fn_71004CDA68");                        // 0x71004CDA68
AllocSize MeasureA0AC24(CInputStream& in) __asm__("fn_7100A0AC24");                        // 0x7100A0AC24

AllocSize MeasurePropsAB7F04(CInputStream& in) __asm__("Fn_7100AB7F04");  // 0x7100AB7F04

// 0x7100AB7F04
AllocSize MeasurePropsAB7F04(CInputStream& in) {
    AllocSize total = {1, 0};
    u32 properties = in.ReadShortInline();  // inline ReadShortInline
    for (u32 i = 0; i != properties; i++) {
        s32 id = (s32)in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();    // inline ReadShortInline
        AllocSize part;
        switch (id) {
        case 0x4BD1EF29:
            part = Measure4CDA68(in);
            break;
        case 0x200557EE:
        case 0x4B9C10DE:
            part = MeasureCurve(in);
            break;
        case 0x1206E569:
            part = MeasureA0AC24(in);
            break;
        default:
            in.SkipInline(size);  // inline SkipInline
            continue;
        }
        total.Append(part);
    }
    return total;
}

// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps4CDA68(CInputStream& in) __asm__("Fn_71004CDA68");
AllocSize Fn_7100568890(CInputStream& in) __asm__("Fn_7100568890");
AllocSize Fn_7100938474(CInputStream& in) __asm__("Fn_7100938474");
AllocSize MeasureProps6E08C0(CInputStream& in) __asm__("_Z18MeasureProps6E08C0R12CInputStream");

AllocSize MeasureProps938324(CInputStream& in) __asm__("Fn_7100938324");

// 0x7100938324
[[gnu::cold]] AllocSize MeasureProps938324(CInputStream& in) {
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();  // count 10000000
        switch (id) {
        case 0xA9D3C829:
            acc.AddPart(Fn_7100568890(in));  // count 150262
            break;
        case 0xB49041C3:
            acc.AddPart(MeasureProps6E08C0(in));  // count 99999999
            break;
        case 0xCB13BE4B:
            acc.AddPart(MeasureProps4CDA68(in));  // count 89932381
            break;
        case 0x1894001D:
            acc.AddPart(MeasureTypedObject(in));  // count 75131480
            break;
        case 0x4C8A3F9C:
            acc.AddPart(Fn_7100938474(in));  // count 75131480
            break;
        default:
            in.Skip(size);  // count 751314800
            break;
        }
    }
    return acc;
}

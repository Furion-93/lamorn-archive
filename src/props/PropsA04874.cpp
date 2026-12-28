// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps4CDA68(CInputStream& in) __asm__("Fn_71004CDA68");
AllocSize Fn_7100A04A28(CInputStream& in) __asm__("Fn_7100A04A28");
AllocSize Fn_7100A0AC24(CInputStream& in) __asm__("Fn_7100A0AC24");

AllocSize MeasurePropsA04874(CInputStream& in) __asm__("Fn_7100A04874");

// 0x7100A04874
[[gnu::cold]] AllocSize MeasurePropsA04874(CInputStream& in) {  // hot 2
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();  // count 10000
        switch (id) {
        case 0x2E72C19C:
            acc.AddPartRarest(MeasureCurve(in));  // count 100
            break;
        case 0xD8291E04:
            acc.AddPartRarest(Fn_7100A04A28(in));  // count 100
            break;
        case 0xC8B5DE9E:
            acc.AddPartRarest(MeasureCurve(in));  // count 100
            break;
        case 0x846EB81F:
            acc.AddPartRarest(MeasureProps4CDA68(in));  // count 100
            break;
        case 0xA161469B:
            acc.AddPartRarest(Fn_7100A04A28(in));  // count 100
            break;
        case 0x35D3B3DF:
            acc.AddPartRarest(MeasureCurve(in));  // count 100
            break;
        case 0x0CEB7028:
            acc.AddPartRarest(MeasureCurve(in));  // count 100
            break;
        case 0xAFB962B2:
            acc.AddPartRarest(Fn_7100A0AC24(in));  // count 100
            break;
        case 0x74030E79:
            acc.AddPartRarest(MeasureCurve(in));  // count 100
            break;
        default:
            in.Skip(size);  // count 1000
            break;
        }
    }
    return acc;
}

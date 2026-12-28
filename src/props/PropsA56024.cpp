// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71006A70A8(CInputStream& in) __asm__("Fn_71006A70A8");

AllocSize MeasurePropsA56024(CInputStream& in) __asm__("Fn_7100A56024");

// 0x7100A56024
[[gnu::cold]] AllocSize MeasurePropsA56024(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0xD43415B5:
                r = Fn_71006A70A8(in);  // cold
                if (r.mSize != 0) {  // count 500
                    acc.Add(r);  // cold
                }
                break;
            case 0x20A365A5:
                r = MeasureCurve(in);  // cold
                if (r.mSize != 0) {  // count 500
                    acc.Add(r);  // cold
                }
                break;
            case 0xEF309C61:
                r = MeasureCurve(in);  // cold
                if (r.mSize != 0) {  // count 500
                    acc.Add(r);  // cold
                }
                break;
            default:
                in.Skip(size);
                break;
            }
        } while (--n != 0);
    }
    return acc;
}

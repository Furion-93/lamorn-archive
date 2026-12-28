// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71006FA698(CInputStream& in) __asm__("Fn_71006FA698");

AllocSize MeasurePropsB1BDA4(CInputStream& in) __asm__("Fn_7100B1BDA4");

// 0x7100B1BDA4
[[gnu::cold]] AllocSize MeasurePropsB1BDA4(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x2F75797B:
                r = Fn_71006FA698(in);  // count 5
                if (r.mSize != 0) {  // count 500
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 5
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 5
                    acc.mAlign = align;
                }
                break;
            case 0x503532A9:
                r = MeasureCurve(in);  // count 5
                if (r.mSize != 0) {  // count 500
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 5
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 5
                    acc.mAlign = align;
                }
                break;
            case 0xBB363CA2:
                r = MeasureCurve(in);  // count 5
                if (r.mSize != 0) {  // count 500
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 5
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 5
                    acc.mAlign = align;
                }
                break;
            case 0x94A60509:
                r = MeasureCurve(in);
                if (r.mSize != 0) {
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 5
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 5
                    acc.mAlign = align;
                }
                break;
            case 0xF873F3BC:
                r = MeasureCurve(in);
                if (r.mSize != 0) {
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 5
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 5
                    acc.mAlign = align;
                }
                break;
            case 0xB5D1FE27:
                r = MeasureCurve(in);  // count 5
                if (r.mSize != 0) {  // count 500
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 5
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 5
                    acc.mAlign = align;
                }
                break;
            case 0x00DED10B:
                r = MeasureCurve(in);  // count 5
                if (r.mSize != 0) {  // count 500
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 5
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 5
                    acc.mAlign = align;
                }
                break;
            case 0xD480B173:
                r = MeasureCurve(in);  // count 5
                if (r.mSize != 0) {  // count 500
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 5
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 5
                    acc.mAlign = align;
                }
                break;
            default:
                in.Skip(size);  // count 10000
                break;
            }
        } while (--n != 0);
    }
    return acc;
}

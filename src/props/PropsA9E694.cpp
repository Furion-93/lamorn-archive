// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps44C324(CInputStream& in) __asm__("Fn_710044C324");
AllocSize MeasureProps4CDA68(CInputStream& in) __asm__("Fn_71004CDA68");
AllocSize Fn_71006A70A8(CInputStream& in) __asm__("Fn_71006A70A8");

AllocSize MeasurePropsA9E694(CInputStream& in) __asm__("Fn_7100A9E694");

// 0x7100A9E694
[[gnu::cold]] AllocSize MeasurePropsA9E694(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x4C080A86:
                r = Fn_71006A70A8(in);  // count 500
                if (r.mSize != 0) {  // count 20
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // cold
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // cold
                    acc.mAlign = align;
                }
                break;
            case 0x957E60BE:
                r = MeasureProps4CDA68(in);  // count 500
                if (r.mSize != 0) {  // count 20
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // cold
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // cold
                    acc.mAlign = align;
                }
                break;
            case 0xF7212903:
                r = MeasureProps44C324(in);  // count 500
                if (r.mSize != 0) {  // count 20
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // cold
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // cold
                    acc.mAlign = align;
                }
                break;
            case 0x07F566ED:
                r = MeasureCurve(in);  // count 500
                if (r.mSize != 0) {  // count 20
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // cold
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // cold
                    acc.mAlign = align;
                }
                break;
            case 0x1E18FC92:
                r = MeasureCurve(in);  // count 500
                if (r.mSize != 0) {  // count 20
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // cold
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // cold
                    acc.mAlign = align;
                }
                break;
            case 0x6351199C:
                r = MeasureCurve(in);  // count 500
                if (r.mSize != 0) {  // count 20
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // cold
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // cold
                    acc.mAlign = align;
                }
                break;
            case 0x2465E497:
                r = MeasureProps44C324(in);  // count 500
                if (r.mSize != 0) {  // count 20
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // cold
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // cold
                    acc.mAlign = align;
                }
                break;
            case 0x914B7018:
                r = MeasureCurve(in);  // count 500
                if (r.mSize != 0) {  // count 20
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // cold
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // cold
                    acc.mAlign = align;
                }
                break;
            case 0x5DDA1F69:
                r = MeasureCurve(in);  // count 500
                if (r.mSize != 0) {  // count 20
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // cold
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // cold
                    acc.mAlign = align;
                }
                break;
            case 0xE34AB438:
                r = MeasureCurve(in);
                if (r.mSize != 0) {
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // cold
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // cold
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

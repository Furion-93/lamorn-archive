// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps4CDA68(CInputStream& in) __asm__("Fn_71004CDA68");
AllocSize Fn_7100828334(CInputStream& in) __asm__("Fn_7100828334");
AllocSize Fn_7100A0AC24(CInputStream& in) __asm__("Fn_7100A0AC24");

AllocSize MeasurePropsA0AA54(CInputStream& in) __asm__("Fn_7100A0AA54");

// 0x7100A0AA54
[[gnu::cold]] AllocSize MeasurePropsA0AA54(CInputStream& in) {  // hot 2
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x55C9397D:
                r = MeasureCurve(in);
                if (r.mSize != 0) {  // count 10000
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                    acc.mAlign = align;
                }
                break;
            case 0x844553E3:
                r = Fn_7100A0AC24(in);
                if (r.mSize != 0) {  // count 10000
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                    acc.mAlign = align;
                }
                break;
            case 0x1BD4048A:
                r = MeasureCurve(in);
                if (r.mSize != 0) {  // count 10000
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                    acc.mAlign = align;
                }
                break;
            case 0xD1F2D939:
                r = MeasureCurve(in);
                if (r.mSize != 0) {  // count 10000
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                    acc.mAlign = align;
                }
                break;
            case 0xFD3F609A:
                r = MeasureCurve(in);
                if (r.mSize != 0) {  // count 10000
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                    acc.mAlign = align;
                }
                break;
            case 0xC5091A44:
                r = Fn_7100828334(in);
                if (r.mSize != 0) {  // count 10000
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                    acc.mAlign = align;
                }
                break;
            case 0xBA64C68F:
                r = MeasureProps4CDA68(in);
                if (r.mSize != 0) {  // count 10000
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                    acc.mAlign = align;
                }
                break;
            case 0xC4672931:
                r = MeasureCurve(in);
                if (r.mSize != 0) {  // count 10000
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                    acc.mAlign = align;
                }
                break;
            case 0x0E81282B:
                r = MeasureCurve(in);
                if (r.mSize != 0) {  // count 10000
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                    acc.mAlign = align;
                }
                break;
            case 0x2743144B:
                r = MeasureCurve(in);
                if (r.mSize != 0) {  // count 10000
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                    acc.mAlign = align;
                }
                break;
            case 0x137C6D0F:
                r = MeasureCurve(in);
                if (r.mSize != 0) {  // count 10000
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                    acc.mAlign = align;
                }
                break;
            default:
                in.Skip(size);  // count 100000
                break;
            }
        } while (--n != 0);
    }
    return acc;
}

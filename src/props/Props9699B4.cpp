// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps44C324(CInputStream& in) __asm__("Fn_710044C324");
AllocSize MeasureProps4CDA68(CInputStream& in) __asm__("Fn_71004CDA68");

AllocSize MeasureProps9699B4(CInputStream& in) __asm__("Fn_71009699B4");

// 0x71009699B4
AllocSize MeasureProps9699B4(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x25684343:
                r = MeasureProps44C324(in);  // cold
                if (r.mSize != 0) {  // count 1
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // cold
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // cold
                    acc.mAlign = align;
                }
                break;
            case 0xCCEDF76A:
                r = MeasureProps4CDA68(in);  // cold
                if (r.mSize != 0) {  // count 1
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                    acc.mAlign = align;
                }
                break;
            case 0xA9485EC9:
                r = MeasureProps4CDA68(in);  // cold
                if (r.mSize != 0) {  // count 1
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // cold
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // cold
                    acc.mAlign = align;
                }
                break;
            case 0xE2B011BF:
                r = MeasureProps44C324(in);  // cold
                if (r.mSize != 0) {  // count 1
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // cold
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // cold
                    acc.mAlign = align;
                }
                break;
            case 0x5FDC14B4:
                r = MeasureProps44C324(in);  // cold
                if (r.mSize != 0) {  // count 1
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // cold
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // cold
                    acc.mAlign = align;
                }
                break;
            case 0xD87F3286:
                r = MeasureProps44C324(in);  // cold
                if (r.mSize != 0) {  // count 1
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // cold
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // cold
                    acc.mAlign = align;
                }
                break;
            default:
                in.Skip(size);  // count 500
                break;
            }
        } while (--n != 0);
    }
    return acc;
}

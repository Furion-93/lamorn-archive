// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps97BEB4(CInputStream& in) __asm__("Fn_710097BEB4");

// 0x710097BEB4
[[gnu::cold]] AllocSize MeasureProps97BEB4(CInputStream& in) {  // hot 2
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x68FBDACA:
                r = MeasureTypedObject(in);
                if (r.mSize != 0) {
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 1
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 1
                }
                break;
            case 0x6B32965C:
                r = MeasureCurve(in);
                if (r.mSize != 0) {
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                }
                break;
            case 0xD5F1C8D0:
                r = MeasureTypedObject(in);
                if (r.mSize != 0) {
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 1
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 1
                }
                break;
            case 0x59FEC8A7:
                r = MeasureTypedObject(in);
                if (r.mSize != 0) {
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 1
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 1
                }
                break;
            case 0xA0DEA712:
                r = MeasureCurve(in);
                if (r.mSize != 0) {
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                }
                break;
            case 0xD3BDE9F1:
                r = MeasureTypedObject(in);
                if (r.mSize != 0) {
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 1
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 1
                }
                break;
            default:
                in.Skip(size);  // count 1000
                break;
            }
        } while (--n != 0);
    }
    return acc;
}

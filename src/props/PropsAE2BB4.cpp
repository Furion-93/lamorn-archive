// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps88C5F0(CInputStream& in) __asm__("_Z18MeasureProps88C5F0R12CInputStream");

AllocSize MeasurePropsAE2BB4(CInputStream& in) __asm__("Fn_7100AE2BB4");

// 0x7100AE2BB4
[[gnu::cold]] AllocSize MeasurePropsAE2BB4(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x8FDE3645:
                r = MeasureProps88C5F0(in);
                if (r.mSize != 0) {
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // cold
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // cold
                }
                break;
            case 0xF1A7B089:
                r = MeasureNothing6597B0(in);
                if (r.mSize != 0) {
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // cold
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // cold
                }
                break;
            case 0x02A62791:
                r = MeasureCurve(in);
                if (r.mSize != 0) {
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // cold
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // cold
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

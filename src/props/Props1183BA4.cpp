// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps88C5F0(CInputStream& in) __asm__("Fn_710088C5F0");

AllocSize MeasureProps1183BA4(CInputStream& in) __asm__("Fn_7101183BA4");

// 0x7101183BA4
[[gnu::cold]] AllocSize MeasureProps1183BA4(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x16F7695B:
                r = MeasureProps88C5F0(in);
                if (r.mSize != 0) {
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 2
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 2
                }
                break;
            case 0x58604FC4:
                r = MeasureNothing6597B0(in);
                if (r.mSize != 0) {
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 2
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 2
                }
                break;
            case 0x85FD7324:
                r = MeasureCurve(in);
                if (r.mSize != 0) {
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 2
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 2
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

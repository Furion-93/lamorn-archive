// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Property 0x5F3C20FD is measured by another pass. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadLongHot.h"

AllocSize MeasureProps83C274(CInputStream& in) __asm__("Fn_710083C274");  // 0x710083C274

// M: equiv REAL-EQUAL on tools/synth/MeasureOneProps.py (--no-step-in --native 0x710012C0C0). About 70
// diffs: the original reads the size swap before the id compare and keeps fewer callee-saved registers;
// propfit finds no profile.
// 0x710083C274
[[gnu::cold]] AllocSize MeasureProps83C274(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = ReadLongRare(in);
            u16 size = ReadShortRare(in);
            switch (id) {
            case 0x5F3C20FD:  // SliderBar.Curve
                r = MeasureCurve(in);  // count 1999
                if (r.mSize != 0) {  // count 100000000
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                    acc.mAlign = align;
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

// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Property 0xCCB4659D is measured by another pass. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadLongHot.h"

AllocSize MeasureProps708184(CInputStream& in) __asm__("Fn_7100708184");  // 0x7100708184

// M: equiv REAL-EQUAL on tools/synth/MeasureOneProps.py (--no-step-in --native 0x710012C0C0). About 70
// diffs: the original reads the size swap before the id compare and keeps fewer callee-saved registers;
// propfit finds no profile.
// 0x7100708184
[[gnu::cold]] AllocSize MeasureProps708184(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xCCB4659D:
            acc.AddPartRarest(MeasureTypedObject(in));
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}

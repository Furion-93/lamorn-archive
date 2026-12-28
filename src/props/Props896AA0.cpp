// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

NOCAPTURE AllocSize MeasureArray896CA0(AllocSize* acc, CInputStream& in) __asm__("Fn_7100896CA0");

AllocSize MeasureProps896AA0(CInputStream& in) __asm__("Fn_7100896AA0");

// 0x7100896AA0
AllocSize MeasureProps896AA0(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xCB5AA3D3:
            r = MeasureTypedObject(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x8DE20293:
            acc = MeasureArray896CA0(&acc, in);
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
    return acc;
}

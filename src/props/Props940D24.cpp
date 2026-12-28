// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps940D24(CInputStream& in) __asm__("Fn_7100940D24");

// 0x7100940D24
AllocSize MeasureProps940D24(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x2FA35EA5:  // MenuItemArea.Circle
            r = MeasureTypedObject(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
            }
            break;
        case 0xB839EEB4:  // MenuItemArea.Rectangle
            r = MeasureTypedObject(in);  // cold
            if (r.mSize != 0) {  // cold
                acc.Add(r);  // cold
            }
            break;  // cold
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}

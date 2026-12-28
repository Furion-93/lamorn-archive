// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_710054C6A4(CInputStream& in) __asm__("Fn_710054C6A4");
NOCAPTURE AllocSize MeasureArrayD0FD90(AllocSize* acc, CInputStream& in) __asm__("Fn_7100D0FD90");

AllocSize MeasurePropsB49A24(CInputStream& in) __asm__("Fn_7100B49A24");

// 0x7100B49A24
AllocSize MeasurePropsB49A24(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x2F7CEC75:
            acc = MeasureArrayD0FD90(&acc, in);
            break;
        case 0x614281D8:
            r = MeasureCurve(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0xE2664CB7:
            r = MeasureCurve(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0xF651CE8F:
            r = MeasureCurve(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x066DAB33:
            r = Fn_710054C6A4(in);
            if (r.mSize != 0) {
                acc.Add(r);
            }
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
    return acc;
}

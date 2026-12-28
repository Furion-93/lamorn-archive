// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71007E5B04(CInputStream& in) __asm__("Fn_71007E5B04");
AllocSize MeasureProps7E5B58(CInputStream& in) __asm__("Fn_71007E5B58");
NOCAPTURE AllocSize MeasureArray7E5C10(AllocSize* acc, CInputStream& in) __asm__("Fn_71007E5C10");

AllocSize MeasureProps7E5904(CInputStream& in) __asm__("Fn_71007E5904");

// 0x71007E5904
AllocSize MeasureProps7E5904(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xA854119E:
            r = MeasureProps7E5B58(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x408486FC:
            r = MeasureProps7E5B58(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0xB45958F0:
            r = Fn_71007E5B04(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x6D2EE98B:
            r = Fn_71007E5B04(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x4775E0D3:
            r = Fn_71007E5B04(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0xC8EE6A16:
            acc = MeasureArray7E5C10(&acc, in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}

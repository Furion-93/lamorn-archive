// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71003ED934(CInputStream& in) __asm__("Fn_71003ED934");
AllocSize MeasureProps44C324(CInputStream& in) __asm__("Fn_710044C324");
AllocSize MeasureProps4CDA68(CInputStream& in) __asm__("Fn_71004CDA68");
AllocSize MeasureProps773FDC(CInputStream& in) __asm__("Fn_7100773FDC");
NOCAPTURE AllocSize MeasureArrayA7AD00(AllocSize* acc, CInputStream& in) __asm__("Fn_7100A7AD00");

AllocSize MeasurePropsA7AB04(CInputStream& in) __asm__("Fn_7100A7AB04");

// 0x7100A7AB04
AllocSize MeasurePropsA7AB04(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xF8CC922A:
            r = MeasureProps44C324(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x7B3379D3:
            r = MeasureProps773FDC(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0xB7216DAB:
            r = MeasureProps4CDA68(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0xB3FE8D97:
            r = MeasureProps4CDA68(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0xF43672E7:
            r = MeasureCurve(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x396EAD71:
            r = MeasureCurve(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x0BBEA0F3:
            r = MeasureCurve(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x4CDD9E2E:
            r = Fn_71003ED934(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0xFE1A6BB9:
            r = Fn_71003ED934(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x9B25DA56:
            acc = MeasureArrayA7AD00(&acc, in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}

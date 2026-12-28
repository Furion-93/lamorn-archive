// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps4CDA68(CInputStream& in) __asm__("Fn_71004CDA68");
AllocSize Fn_710092F904(CInputStream& in) __asm__("Fn_710092F904");
AllocSize Fn_710092FA60(CInputStream& in) __asm__("Fn_710092FA60");
AllocSize Fn_710092FAB4(CInputStream& in) __asm__("Fn_710092FAB4");
AllocSize Fn_710092FB08(CInputStream& in) __asm__("Fn_710092FB08");
AllocSize Fn_710092FB5C(CInputStream& in) __asm__("Fn_710092FB5C");
AllocSize Fn_710092FBB4(CInputStream& in) __asm__("Fn_710092FBB4");
AllocSize Fn_710092FC0C(CInputStream& in) __asm__("Fn_710092FC0C");
AllocSize MeasureProps92FC64(CInputStream& in) __asm__("Fn_710092FC64");
AllocSize MeasureProps92FDCC(CInputStream& in) __asm__("Fn_710092FDCC");
NOCAPTURE AllocSize MeasureArray9300F0(AllocSize* acc, CInputStream& in) __asm__("Fn_71009300F0");
AllocSize MeasureProps9301AC(CInputStream& in) __asm__("Fn_71009301AC");
AllocSize MeasureProps930274(CInputStream& in) __asm__("Fn_7100930274");

AllocSize MeasureProps92F494(CInputStream& in) __asm__("Fn_710092F494");

// 0x710092F494
AllocSize MeasureProps92F494(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x1B138915:
            r = Fn_710092FC0C(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0xD11C15BB:
            r = MeasureProps4CDA68(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x56AFB922:
            r = MeasureProps4CDA68(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0xA39862B8:
            r = MeasureProps92FDCC(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x387EB6AB:
            r = MeasureProps92FDCC(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x7215CC11:
            r = Fn_710092FBB4(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0xE269D0B7:
            r = MeasureProps930274(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x0FDB9B47:
            r = Fn_710092F904(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x495E0C1B:
            r = Fn_710092F904(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x2C842B13:
            r = Fn_710092F904(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x70DE59EA:
            r = Fn_710092F904(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x8A57EC17:
            r = Fn_710092F904(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x90988415:
            r = Fn_710092F904(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x42FED940:
            r = Fn_710092F904(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0xBB4C584C:
            r = Fn_710092F904(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0xD2C54AD6:
            r = Fn_710092F904(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x21A689E7:
            acc = MeasureArray9300F0(&acc, in);
            break;
        case 0x413086B4:
            r = MeasureTypedObject(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0xD8EA3709:
            r = MeasureTypedObject(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0xCE5254F5:
            r = MeasureProps92FC64(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0xDD4E2EFF:
            r = MeasureCurve(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x057A255D:
            r = MeasureCurve(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x7B381056:
            r = MeasureCurve(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x6E966238:
            r = MeasureCurve(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x7311B0A8:
            r = Fn_710092FAB4(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0xD3A415E2:
            r = Fn_710092FAB4(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0xE96659C9:
            r = MeasureProps92FC64(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x1EA48122:
            r = Fn_710092FA60(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x6552FC05:
            r = MeasureProps9301AC(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0xC07BCD8B:
            r = Fn_710092FB5C(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x8AE3B71A:
            r = Fn_710092FB08(in);
            if (r.mSize != 0) {
                acc.Add(r);
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}

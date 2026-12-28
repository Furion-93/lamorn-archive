// Measuring passes (game/PropertySize.h) that find curves: a counted list of them, and property blocks of which some
// properties are curves. The pass for a curve is in a unit of its own (MeasureValueDescs.cpp) so that it stays a call.
// The first three match only with AllocSize::Append written out, in the order they have here. Names are guesses.
#include "game/PropertySize.h"

AllocSize MeasureCurve(CInputStream& in) __asm__("_Z17MeasureValueDescsR12CInputStream");  // 0x71003A5BD4

AllocSize MeasureCurveList(CInputStream& in) __asm__("_Z27MeasureValueDescLists70FB34R12CInputStream");  // 0x710070FB34

// 0x710070FB34
AllocSize MeasureCurveList(CInputStream& in) {
    s32 count = in.ReadLongInline();  // inline ReadLongInline
    AllocSize total = {1, 0};
#pragma nounroll
    for (s32 i = 0; i < count; i++) {
        AllocSize curve = MeasureCurve(in);  // count 100000
        if (curve.mSize != 0) {  // count 100000
            total.mAlign = total.mAlign > curve.mAlign ? total.mAlign : curve.mAlign;
            total.mSize = ((total.mSize + curve.mAlign - 1) & -curve.mAlign) + curve.mSize;
        }
    }
    return total;
}

AllocSize MeasureProperties920FC8(CInputStream& in);  // 0x7100920FC8

// 0x7100920FC8
AllocSize MeasureProperties920FC8(CInputStream& in) {  // hot 1000
    AllocSize total = {1, 0};
    AllocSize curve;
#pragma nounroll
    for (s32 i = 0, properties = in.ReadShort(); i < properties; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x8EB5C62D:
            curve = MeasureCurve(in);  // count 10000
            if (curve.mSize != 0) {  // count 10000
                total.mSize = ((total.mSize + curve.mAlign - 1) & -curve.mAlign) + curve.mSize;  // fold  // cold
                total.mAlign = total.mAlign > curve.mAlign ? total.mAlign : curve.mAlign;  // fold  // cold
            }
            break;  // count 10000
        case 0xE642358D:
            curve = MeasureCurve(in);  // count 10000
            if (curve.mSize != 0) {  // count 10000
                total.mSize = ((total.mSize + curve.mAlign - 1) & -curve.mAlign) + curve.mSize;  // fold  // cold
                total.mAlign = total.mAlign > curve.mAlign ? total.mAlign : curve.mAlign;  // fold  // cold
            }
            break;  // count 10000
        case 0xFED19216:
            curve = MeasureCurve(in);  // count 10000
            if (curve.mSize != 0) {  // count 10000
                total.mSize = ((total.mSize + curve.mAlign - 1) & -curve.mAlign) + curve.mSize;  // fold  // cold
                total.mAlign = total.mAlign > curve.mAlign ? total.mAlign : curve.mAlign;  // fold  // cold
            }
            break;  // count 10000
        case 0x55AB7EDF:
            curve = MeasureCurve(in);  // count 10000
            if (curve.mSize != 0) {  // count 10000
                total.mSize = ((total.mSize + curve.mAlign - 1) & -curve.mAlign) + curve.mSize;  // fold  // cold
                total.mAlign = total.mAlign > curve.mAlign ? total.mAlign : curve.mAlign;  // fold  // cold
            }
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
    return total;
}

AllocSize MeasureProperties9347C4(CInputStream& in);  // 0x71009347C4

// 0x71009347C4
[[gnu::cold]] AllocSize MeasureProperties9347C4(CInputStream& in) {  // hot 1000
    AllocSize total = {1, 0};
    AllocSize curve;
#pragma nounroll
    for (s32 i = 0, properties = in.ReadShort(); i < properties; i++) {
        u32 id = in.ReadLong();  // count 2000
        u16 size = in.ReadShort();  // count 2000
        switch (id) {  // count 2000
        case 0x37349DEB:
            curve = MeasureCurve(in);
            if (curve.mSize != 0) {
                total.mSize = ((total.mSize + curve.mAlign - 1) & -curve.mAlign) + curve.mSize;  // fold  // cold
                total.mAlign = total.mAlign > curve.mAlign ? total.mAlign : curve.mAlign;  // fold  // cold
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return total;
}

AllocSize MeasureProperties57E87C(CInputStream& in) __asm__("_Z24MeasureTaggedDescs57E87CR12CInputStream");

// (M: the original keeps the stream in a stack slot and the loop is laid out differently)
// 0x710057E87C
AllocSize MeasureProperties57E87C(CInputStream& in) {
    u32 left = in.ReadShortInline();  // inline ReadShortInline
    AllocSize total = {1, 0};
    for (; left != 0; --left) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        if (id == 0x83531920)
            total.Append(MeasureCurve(in));
        else
            in.Skip(size);
    }
    return total;
}

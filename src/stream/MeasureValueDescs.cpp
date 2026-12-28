// Measuring pass for a curve (ReadKeyList1E2D58.cpp): reads its keys and drops them, skips the rest and returns the
// room that the keys need. Names are guesses. Status M: the original keeps the loop over the keys inline with its
// own counter and adds the three byte steps up.
#include "audio/Curve.h"
#include "game/PropertySize.h"
#include "stream/ReadLongHot.h"

void ReadCurveKey(CurveKey* key, CInputStream* in)
    __asm__("_Z19ReadStreamValueDescP15StreamValueDescP12CInputStream");  // 0x71001E3220

AllocSize MeasureCurve(CInputStream& in) __asm__("_Z17MeasureValueDescsR12CInputStream");  // 0x71003A5BD4

// 0x71003A5BD4
AllocSize MeasureCurve(CInputStream& in) {
    u32 count = ReadLongHot(in);
    for (u32 left = count; left != 0; left--) {
        CurveKey key;
        ReadCurveKey(&key, &in);
    }
    in.ReadLongInline();  // inline ReadLongInline
    in.ReadLongInline();  // inline ReadLongInline
    in.ReadByteInline();  // inline ReadByteInline
    in.ReadByteInline();  // inline ReadByteInline
    in.ReadByteInline();  // inline ReadByteInline
    return {alignof(CurveKey), (u64)count * sizeof(CurveKey)};
}

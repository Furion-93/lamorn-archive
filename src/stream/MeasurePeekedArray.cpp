// Measuring pass of one array property: the element count is peeked, the running {alignment, size}
// grows by count * Elem (Align-aligned) and the property (len bytes) is skipped. The skip loop never
// ran in the original's profile (len was always 0). Names are guesses.
#include "game/PropertySize.h"

AllocSize MeasurePeekedArray6E0A00(AllocSize* acc, CInputStream& in, u16 len);  // 0x71006E0A00
AllocSize MeasurePeekedArray612FD0(AllocSize* acc, CInputStream& in, u16 len);  // 0x7100612FD0

// 0x71006E0A00
// M: the original spills acc, in and len around the peek's Read call instead of using x19-x22
AllocSize MeasurePeekedArray6E0A00(AllocSize* acc, CInputStream& in, u16 len) {
    u32 count = PeekLongInline(in);  // inline PeekLongInline
    AllocSize a = *acc;
    if (count != 0) {
        a.mAlign = a.mAlign > 4 ? a.mAlign : 4;  // cold
        a.mSize = ((a.mSize + 3) & ~(3)) + (u64)count * 0x14;  // cold
    }
    *acc = a;
    u64 pos = in.mPos;
    for (u64 left = len; left != 0;) {
        u64 avail = in.mSize - pos;  // cold
        u64 step = left < avail ? left : avail;  // cold
        if (step == 0) {  // cold
            if (!in.SkipUnbuffered(left))  // cold
                return *acc;  // cold
            break;  // cold
        }
        pos += step;  // cold
        left -= step;  // cold
    }
    in.mPos = pos;
    in.mTotalRead += len;
    return *acc;
}

// 0x7100612FD0
// M: as MeasurePeekedArray6E0A00
AllocSize MeasurePeekedArray612FD0(AllocSize* acc, CInputStream& in, u16 len) {
    u32 count = PeekLongInline(in);  // inline PeekLongInline
    AllocSize a = *acc;
    if (count != 0) {
        a.mAlign = a.mAlign > 4 ? a.mAlign : 4;  // cold
        a.mSize = ((a.mSize + 3) & ~(3)) + (u64)count * 4;  // cold
    }
    *acc = a;
    u64 pos = in.mPos;
    for (u64 left = len; left != 0;) {
        u64 avail = in.mSize - pos;  // cold
        u64 step = left < avail ? left : avail;  // cold
        if (step == 0) {  // cold
            if (!in.SkipUnbuffered(left))  // cold
                return *acc;  // cold
            break;  // cold
        }
        pos += step;  // cold
        left -= step;  // cold
    }
    in.mPos = pos;
    in.mTotalRead += len;
    return *acc;
}

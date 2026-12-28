// Measuring pass of one array property (game/PropertySize.h): the number of its elements is peeked, room for them
// is added to what was measured so far and the property (`size` bytes) is skipped. The skip loop never ran in the
// original's profile (the size was always 0). Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

// M (both): the original spills total, in and size around the peek's Read call instead of using x19-x22
template <u64 ElementSize, u64 ElementAlign>
[[gnu::always_inline]] static inline AllocSize MeasurePeekedArray(AllocSize* total, CInputStream& in, u16 size) {
    u32 count = PeekLongInline(in);  // inline PeekLongInline
    AllocSize sum = *total;
    if (count != 0)
        sum.AppendArray(count, ElementSize, ElementAlign);  // cold
    *total = sum;
    SkipHot(in, size);
    return *total;
}

AllocSize MeasurePeekedArray6E0A00(AllocSize* total, CInputStream& in, u16 size);  // 0x71006E0A00
AllocSize MeasurePeekedArray612FD0(AllocSize* total, CInputStream& in, u16 size);  // 0x7100612FD0

// 0x71006E0A00
AllocSize MeasurePeekedArray6E0A00(AllocSize* total, CInputStream& in, u16 size) {  // hot
    return MeasurePeekedArray<0x14, 4>(total, in, size);
}

// 0x7100612FD0
AllocSize MeasurePeekedArray612FD0(AllocSize* total, CInputStream& in, u16 size) {  // hot
    return MeasurePeekedArray<4, 4>(total, in, size);
}

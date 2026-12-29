// Measuring passes (game/PropertySize.h) for an array whose elements have 16 bytes and own a buffer each: room for the
// elements, then for each buffer. The loop never ran in the original's profile (the arrays were empty). The variants
// differ in what the elements are, in whether the result is also returned and in how the count is read; of the first
// three there are 14, 8 and 5 identical copies. Names are guesses.
#include "game/PropertySize.h"
#include "shapes/MeasureArrayResult.h"

static constexpr u64 kElementSize = 16;

AllocSize MeasureElementBuffer(CInputStream& in) __asm__("Fn_7100154340");   // 0x7100154340
AllocSize MeasureElement11D54F0(CInputStream& in) __asm__("Fn_71011D54F0");  // 0x71011D54F0
AllocSize MeasureElement11D1B38(CInputStream& in) __asm__("Fn_71011D1B38");  // 0x71011D1B38
// skips the properties of the element; its result {true, null} is the same as {1, 0}: nothing is needed
AllocSize MeasureNothing(CInputStream& in) __asm__("_Z23SkipAllPropertiesInlineR12CInputStream");  // 0x710036A1A0

void MeasureElemArray(AllocSize* total, CInputStream& in);             // 0x710054D050
AllocSize MeasureElemArrayResult(AllocSize* total, CInputStream& in);  // 0x71006B2CB0
AllocSize MeasureElemArrayInline(AllocSize* total, CInputStream& in);  // 0x71005D1E00
AllocSize MeasureElemArrayA4AC60(AllocSize* total, CInputStream& in) __asm__("Fn_7100A4AC60");
AllocSize MeasureElemArrayFE72F0(AllocSize* total, CInputStream& in) __asm__("Fn_7100FE72F0");
AllocSize MeasureElemArray11D1960(AllocSize* total, CInputStream& in) __asm__("Fn_71011D1960");

// 0x710054D050
void MeasureElemArray(AllocSize* total, CInputStream& in) {
    MeasureArrayResult<MeasureElementBuffer, kElementSize, 8>(total, in);  // hot 1000000
}

// 0x71006B2CB0
AllocSize MeasureElemArrayResult(AllocSize* total, CInputStream& in) {
    return MeasureArrayResult<MeasureElementBuffer, kElementSize, 8>(total, in);  // hot 1000000
}

// 0x71005D1E00
AllocSize MeasureElemArrayInline(AllocSize* total, CInputStream& in) {  // hot 1000000
    return MeasureRareList<MeasureElementBuffer, kElementSize, 8>(total, in);  // inline MeasureRareList
}

// 0x7100A4AC60
AllocSize MeasureElemArrayA4AC60(AllocSize* total, CInputStream& in) {
    return MeasureArrayResult<MeasureNothing, kElementSize, 4>(total, in);  // hot 1000000
}

// 0x7100FE72F0
AllocSize MeasureElemArrayFE72F0(AllocSize* total, CInputStream& in) {
    return MeasureArrayResult<MeasureElement11D54F0, kElementSize, 4>(total, in);  // hot 1000000
}

// 0x71011D1960
AllocSize MeasureElemArray11D1960(AllocSize* total, CInputStream& in) {
    return MeasureArrayResult<MeasureElement11D1B38, kElementSize, 4>(total, in);  // hot 1000000
}

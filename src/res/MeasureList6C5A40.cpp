// Measuring pass (MeasureList, game/PropertySize.h) of a list of elements with 0x8 bytes. Names are guesses.
#include "game/PropertySize.h"

AllocSize MeasureElement(CInputStream& in) __asm__("Fn_7100C9F488");  // 0x7100C9F488

AllocSize MeasureList6C5A40(AllocSize* total, CInputStream& in);

// 0x71006C5A40
AllocSize MeasureList6C5A40(AllocSize* total, CInputStream& in) {  // hot
    return MeasureList<MeasureElement, 0x8, 4>(total, in);
}

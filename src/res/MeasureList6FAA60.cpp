// Measuring pass (MeasureList, game/PropertySize.h) of a list of elements with 0xC bytes. Names are guesses.
#include "game/PropertySize.h"

AllocSize MeasureElement(CInputStream& in) __asm__("Fn_71011D4924");  // 0x71011D4924

AllocSize MeasureList6FAA60(AllocSize* total, CInputStream& in);

// 0x71006FAA60
AllocSize MeasureList6FAA60(AllocSize* total, CInputStream& in) {  // hot
    return MeasureList<MeasureElement, 0xC, 4>(total, in);
}

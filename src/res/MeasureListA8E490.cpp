// Measuring pass (MeasureList, game/PropertySize.h) of a list of elements with 0x8 bytes. Names are guesses.
#include "game/PropertySize.h"

AllocSize MeasureElement(CInputStream& in) __asm__("Fn_71011D0A80");  // 0x71011D0A80

AllocSize MeasureListA8E490(AllocSize* total, CInputStream& in);

// 0x7100A8E490
AllocSize MeasureListA8E490(AllocSize* total, CInputStream& in) {  // hot
    return MeasureList<MeasureElement, 0x8, 4>(total, in);
}

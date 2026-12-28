// Measuring pass (MeasureList, game/PropertySize.h) of a list of elements with 0x2C0 bytes. Names are guesses.
#include "game/PropertySize.h"

AllocSize MeasureElement(CInputStream& in) __asm__("_Z10InitC9CE20P9ObjC9CE20");  // 0x7100C9CE20

AllocSize MeasureList6913B0(AllocSize* total, CInputStream& in);

// 0x71006913B0
AllocSize MeasureList6913B0(AllocSize* total, CInputStream& in) {  // hot
    return MeasureList<MeasureElement, 0x2C0, 8>(total, in);
}

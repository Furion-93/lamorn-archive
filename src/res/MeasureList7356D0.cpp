// Measuring pass (MeasureList, game/PropertySize.h) of a list of elements with 0x30 bytes. Names are guesses.
#include "game/PropertySize.h"

AllocSize MeasureElement(CInputStream& in) __asm__("_Z18MeasurePropsCA2A80R12CInputStream");  // 0x7100CA2A80

AllocSize MeasureList7356D0(AllocSize* total, CInputStream& in);

// 0x71007356D0
AllocSize MeasureList7356D0(AllocSize* total, CInputStream& in) {  // hot
    return MeasureList<MeasureElement, 0x30, 8>(total, in);
}

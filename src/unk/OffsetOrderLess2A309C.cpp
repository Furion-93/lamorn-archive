// Sort predicates of OffsetOrderLess.h for three kinds of holders. Names are guesses.
#include "OffsetOrderLess.h"

bool OffsetOrderLess2A309C(OffsetLess<0x170>* cmp, OffsetItem* a, OffsetItem* b)
    __asm__("_Z21OffsetOrderLess2A309CP16OffsetLess2A309CILj368EEP16OffsetItem2A309CS3_");  // 0x71002A309C
bool OffsetOrderLess2DD24C(OffsetLess<0x18>* cmp, OffsetItem* a, OffsetItem* b)
    __asm__("_Z21OffsetOrderLess2DD24CP16OffsetLess2A309CILj24EEP16OffsetItem2A309CS3_");  // 0x71002DD24C

// 0x71002A309C
[[gnu::cold]] bool OffsetOrderLess2A309C(OffsetLess<0x170>* cmp, OffsetItem* a, OffsetItem* b) {
    return OffsetOrderLess(cmp, a, b);  // inline OffsetOrderLess
}

// 0x71002DD24C
[[gnu::cold]] bool OffsetOrderLess2DD24C(OffsetLess<0x18>* cmp, OffsetItem* a, OffsetItem* b) {
    return OffsetOrderLess(cmp, a, b);  // inline OffsetOrderLess
}

bool OffsetOrderLess4945B4(OffsetLess<0x68>* cmp, OffsetItem* a, OffsetItem* b)
    __asm__("_Z21OffsetOrderLess4945B4P16OffsetLess2A309CILj104EEP16OffsetItem2A309CS3_");  // 0x71004945B4

// M: the order of two blocks differs.
// 0x71004945B4
[[gnu::cold]] bool OffsetOrderLess4945B4(OffsetLess<0x68>* cmp, OffsetItem* a, OffsetItem* b) {
    return OffsetOrderLess(cmp, a, b);  // inline OffsetOrderLess
}

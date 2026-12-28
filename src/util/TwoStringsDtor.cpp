// Destructor of a record with two engine strings (at +0x00 and +0x30). Names are guesses.
#include "util/String.h"

struct TwoStrings {
    String mA;          // 0x00
    u8 unk18[0x18];
    String mB;          // 0x30
};

void DestroyTwoStrings(TwoStrings* p) __asm__("_Z23DestroyTwoStrings69BC98P16TwoStrings69BC98");  // 0x710069BC98

// 0x710069BC98
// m: the original copies p to x19 before the first test (not sunk into the release block)
void DestroyTwoStrings(TwoStrings* p) {  // hot 1
    if (p->mB.mBuffer && __atomic_sub_fetch(&p->mB.mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // hot
        Free(p->mB.mBuffer);  // warm 1
    if (p->mA.mBuffer && __atomic_sub_fetch(&p->mA.mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)
        Free(p->mA.mBuffer);  // warm 1
}

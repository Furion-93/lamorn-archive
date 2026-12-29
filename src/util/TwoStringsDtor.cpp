// Destructor of a record with two engine strings (at +0x00 and +0x30). Names are guesses.
#include "util/Atomic.h"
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
    if (p->mB.mBuffer && DropCount(&p->mB.mBuffer->refCount) == 0)  // hot
        Free(p->mB.mBuffer);  // warm 1
    if (p->mA.mBuffer && DropCount(&p->mA.mBuffer->refCount) == 0)
        Free(p->mA.mBuffer);  // warm 1
}

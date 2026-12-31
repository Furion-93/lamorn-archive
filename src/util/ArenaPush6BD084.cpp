// Appends a 0x1C-byte item to an arena array (src/util/ArenaPodReserve.cpp), doubling the capacity
// (at least 4) when it is full. Names are guesses.
#include "types.h"
#include "unk/InlineVec.h"
#include "util/ArenaArray.h"
#include "util/DoubledCapacity.h"

// as in src/util/ArenaPodReserve.cpp
struct Head {
    U64Align4 mWords[3];
};
struct Elem {
    Head mHead;
    u32 mTail;
};
typedef ArenaArray<Elem> ElemArray;

void ReserveArena(ElemArray* a, u64 count) __asm__("_Z18ReserveArena7632CCP16ArenaArray7632CCm");  // 0x71007632CC

void PushArena(ElemArray* a, const Elem* e)
    __asm__("_Z15PushArena6BD084P16ArenaArray7632CCPK10Elem7632CC");  // 0x71006BD084

// 0x71006BD084
void PushArena(ElemArray* a, const Elem* e) {  // hot 100000
    if (a->mCount >= a->mCapacity)
        ReserveArena(a, DoubledCapacity(a->mCapacity));  // cold
    Elem* dst = &a->mData[a->mCount++];
    dst->mHead = e->mHead;
    dst->mTail = e->mTail;
}

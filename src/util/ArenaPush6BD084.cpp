// Appends a 0x1C-byte item to an arena array (src/util/ArenaPodReserve.cpp), doubling the capacity
// (at least 4) when it is full. Names are guesses.
#include "types.h"

// as in src/util/ArenaPodReserve.cpp
typedef u64 U64Align4 __attribute__((aligned(4)));
struct Head {
    U64Align4 mWords[3];
};
struct Elem {
    Head mHead;
    u32 mTail;
};
struct ShapeArena;
struct ArenaArray {
    ShapeArena* mArena;  // 0x00
    void* mArenaBuf;     // 0x08
    s32 mCount;          // 0x10
    s32 mCapacity;       // 0x14
    Elem* mData;         // 0x18
};

void ReserveArena(ArenaArray* a, u64 count) __asm__("_Z18ReserveArena7632CCP16ArenaArray7632CCm");  // 0x71007632CC

void PushArena(ArenaArray* a, const Elem* e)
    __asm__("_Z15PushArena6BD084P16ArenaArray7632CCPK10Elem7632CC");  // 0x71006BD084

// 0x71006BD084
void PushArena(ArenaArray* a, const Elem* e) {  // hot 100000
    if (a->mCount >= a->mCapacity)
        ReserveArena(a, a->mCapacity == 0 ? 4 : a->mCapacity * 2);  // cold
    Elem* dst = &a->mData[a->mCount++];
    dst->mHead = e->mHead;
    dst->mTail = e->mTail;
}

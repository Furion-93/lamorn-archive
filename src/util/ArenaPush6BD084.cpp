// Appends a 0x1C-byte item to an arena array (src/util/ArenaPodReserve.cpp), doubling the capacity
// (at least 4) when it is full. Names are guesses.
#include "types.h"

// as in src/util/ArenaPodReserve.cpp
typedef u64 U64Align4_7632CC __attribute__((aligned(4)));
struct Head7632CC {
    U64Align4_7632CC mWords[3];
};
struct Elem7632CC {
    Head7632CC mHead;
    u32 mTail;
};
struct ShapeArena;
struct ArenaArray7632CC {
    ShapeArena* mArena;  // 0x00
    void* mArenaBuf;     // 0x08
    s32 mCount;          // 0x10
    s32 mCapacity;       // 0x14
    Elem7632CC* mData;   // 0x18
};

void ReserveArena7632CC(ArenaArray7632CC* a, u64 count);  // 0x71007632CC

void PushArena6BD084(ArenaArray7632CC* a, const Elem7632CC* e);  // 0x71006BD084

// 0x71006BD084
void PushArena6BD084(ArenaArray7632CC* a, const Elem7632CC* e) {  // hot 100000
    if (a->mCount >= a->mCapacity)
        ReserveArena7632CC(a, a->mCapacity == 0 ? 4 : a->mCapacity * 2);  // cold
    Elem7632CC* dst = &a->mData[a->mCount++];
    dst->mHead = e->mHead;
    dst->mTail = e->mTail;
}

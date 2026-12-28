// A set of self-linked members (MoveSelfLinked5F1C20.cpp) moved one by one. Names are guesses.
#include "types.h"
#include "unk/SelfLinked.h"
#include "util/Bytes.h"

// nine self-linked members, an id, one more member and a raw 0x39-byte tail
struct LinkedSet {
    SelfLinked mItems[9];  // 0x000
    struct [[gnu::packed, gnu::aligned(4)]] {
        u64 a;
        u64 b;
        u32 c;
    } mId;             // 0x1B0
    SelfLinked mLast;  // 0x1C8
    u8 mTail[0x39];    // 0x1F8
};

void MoveLinkedSet(LinkedSet* dst, LinkedSet* src)
    __asm__("_Z19MoveLinkedSet5F1B74P15LinkedSet5F1B74S0_");  // 0x71005F1B74

// 0x71005F1B74
void MoveLinkedSet(LinkedSet* dst, LinkedSet* src) {
    for (int i = 0; i < 9; i++)
        MoveSelfLinked(&dst->mItems[i], &src->mItems[i]);
    dst->mId = src->mId;
    MoveSelfLinked(&dst->mLast, &src->mLast);
    CopyBytes(dst->mTail, src->mTail, sizeof(dst->mTail));
}

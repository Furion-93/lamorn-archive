// A set of self-linked members (MoveSelfLinked5F1C20.cpp) moved one by one. Names are guesses.
#include "types.h"

struct [[gnu::packed]] Tail11 {
    u64 a;
    u8 b[3];
};

struct SelfLinked {
    u64 mUnk00;         // 0x00
    SelfLinked* mLink;  // 0x08
    u32 mUnk10;         // 0x10
    u32 mUnk14;         // 0x14
    u64 mUnk18;         // 0x18
    Tail11 mTail;       // 0x20
};

void MoveSelfLinked(SelfLinked* dst, SelfLinked* src)
    __asm__("_Z20MoveSelfLinked5F1C20P16SelfLinked5F1C20S0_");  // 0x71005F1C20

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

void CopyBytes(void* dst, const void* src, size_t size) __asm__("memcpy");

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

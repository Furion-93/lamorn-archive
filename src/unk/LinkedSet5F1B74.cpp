// A set of self-linked members (MoveSelfLinked5F1C20.cpp) moved one by one. Names are guesses.
#include "types.h"

struct [[gnu::packed]] Tail11 {
    u64 a;
    u8 b[3];
};

struct SelfLinked5F1C20 {
    u64 mUnk00;                  // 0x00
    SelfLinked5F1C20* mLink;     // 0x08
    u32 mUnk10;                  // 0x10
    u32 mUnk14;                  // 0x14
    u64 mUnk18;                  // 0x18
    Tail11 mTail;                // 0x20
};

void MoveSelfLinked5F1C20(SelfLinked5F1C20* dst, SelfLinked5F1C20* src);  // 0x71005F1C20

// nine self-linked members, an id, one more member and a raw 0x39-byte tail
struct LinkedSet5F1B74 {
    SelfLinked5F1C20 mItems[9];  // 0x000
    struct [[gnu::packed, gnu::aligned(4)]] {
        u64 a;
        u64 b;
        u32 c;
    } mId;                       // 0x1B0
    SelfLinked5F1C20 mLast;      // 0x1C8
    u8 mTail[0x39];              // 0x1F8
};

void CopyBytes5F1B74(void* dst, const void* src, size_t size) __asm__("memcpy");

void MoveLinkedSet5F1B74(LinkedSet5F1B74* dst, LinkedSet5F1B74* src);  // 0x71005F1B74

// 0x71005F1B74
void MoveLinkedSet5F1B74(LinkedSet5F1B74* dst, LinkedSet5F1B74* src) {
    for (int i = 0; i < 9; i++)
        MoveSelfLinked5F1C20(&dst->mItems[i], &src->mItems[i]);
    dst->mId = src->mId;
    MoveSelfLinked5F1C20(&dst->mLast, &src->mLast);
    CopyBytes5F1B74(dst->mTail, src->mTail, sizeof(dst->mTail));
}

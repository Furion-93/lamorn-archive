// std::remove_if over 0x48-byte entries: drops those whose two keys equal the given ones and moves
// the rest down; returns the new end. M: other induction variables and block order; a harness
// (3000 arrays, every instruction) found no difference. Names are guesses.
#include "types.h"

struct Tail367E30 {
    void* mPtr;  // 0x00, points at itself when mCount is set
    struct {
        u64 a, b;
    } m08;
    u64 mCount;  // 0x18

    Tail367E30& operator=(const Tail367E30& o) {
        if (this != &o) {
            mPtr = o.mPtr;
            m08 = o.m08;
            mCount = o.mCount;
            if (mCount)
                mPtr = this;  // cold
        }
        return *this;
    }
};

struct Head367E30 {
    u32 mKeyB;   // 0x00
    u32 _04[4];
    u32 mKeyA;   // 0x14
    u32 m18;
};

struct Entry367E30 {
    Head367E30 mHead;  // 0x00
    u8 _1C[4];
    Tail367E30 mTail;  // 0x20
    f32 m40;           // 0x40

    Entry367E30& operator=(const Entry367E30& o) {
        mHead = o.mHead;
        mTail = o.mTail;
        m40 = o.m40;
        return *this;
    }
};

Entry367E30* RemoveMatching367E30(Entry367E30* first, Entry367E30* last, const u32* keyA,
                                  const u32* keyB) __asm__("fn_7100367E30");

static inline bool Matches367E30(const Entry367E30& e, const u32* keyA, const u32* keyB) {
    return e.mHead.mKeyA == *keyA && *keyB == e.mHead.mKeyB;
}

// 0x7100367E30
Entry367E30* RemoveMatching367E30(Entry367E30* first, Entry367E30* last, const u32* keyA,
                                  const u32* keyB) {
    for (; first != last; ++first)  // hot
        if (Matches367E30(*first, keyA, keyB))
            break;
    if (first != last) {
        Entry367E30* i = first;
        while (++i != last) {
            if (!Matches367E30(*i, keyA, keyB)) {
                *first = *i;
                ++first;
            }
        }
    }
    return first;
}

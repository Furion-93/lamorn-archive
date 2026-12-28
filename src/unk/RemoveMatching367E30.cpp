// std::remove_if over 0x48-byte entries: drops those whose two keys equal the given ones and moves
// the rest down; returns the new end. M: other induction variables and block order; a harness
// (3000 arrays, every instruction) found no difference. Names are guesses.
#include "types.h"

struct Tail {
    void* mPtr;  // 0x00, points at itself when mCount is set
    struct {
        u64 a, b;
    } m08;
    u64 mCount;  // 0x18

    Tail& operator=(const Tail& o) {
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

struct Head {
    u32 mKeyB;   // 0x00
    u32 _04[4];
    u32 mKeyA;   // 0x14
    u32 m18;
};

struct Entry {
    Head mHead;  // 0x00
    u8 _1C[4];
    Tail mTail;  // 0x20
    f32 m40;     // 0x40

    Entry& operator=(const Entry& o) {
        mHead = o.mHead;
        mTail = o.mTail;
        m40 = o.m40;
        return *this;
    }
};

Entry* RemoveMatching(Entry* first, Entry* last, const u32* keyA,
                      const u32* keyB) __asm__("fn_7100367E30");

static inline bool Matches(const Entry& e, const u32* keyA, const u32* keyB) {
    return e.mHead.mKeyA == *keyA && *keyB == e.mHead.mKeyB;
}

// 0x7100367E30
Entry* RemoveMatching(Entry* first, Entry* last, const u32* keyA,
                      const u32* keyB) {
    for (; first != last; ++first)  // hot
        if (Matches(*first, keyA, keyB))
            break;
    if (first != last) {
        Entry* i = first;
        while (++i != last) {
            if (!Matches(*i, keyA, keyB)) {
                *first = *i;
                ++first;
            }
        }
    }
    return first;
}

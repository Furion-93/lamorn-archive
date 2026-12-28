// Appends an id, a zero and a 32-byte record to three parallel fixed arrays of 32 entries (only the
// first count is checked). Names are guesses.
#include "types.h"

struct Record {
    u64 w[4];
};

template <typename T>
struct FixedVec {
    s32 mCount;
    T mItems[32];

    void Push(const T& v) {
        mItems[mCount] = v;
        mCount++;
    }
};

struct Record4 {
    u32 w[8];
};

struct Lists {
    FixedVec<u32> mIds;             // 0x000
    FixedVec<u32> mZeros;           // 0x084
    FixedVec<Record4> mRecs;  // 0x108
};

bool PushTriple(Lists* l, u32 id, const Record* rec)
    __asm__("_Z16PushTriple71C2F0P11Lists71C2F0jPK12Record71C2F0");  // 0x710071C2F0

// 0x710071C2F0
bool PushTriple(Lists* l, u32 id, const Record* rec) {
    s32 n = l->mIds.mCount;
    if (n < 32) {
        l->mIds.Push(id);
        l->mZeros.Push(0);
        Record4 r;
        __builtin_memcpy(&r, rec, sizeof(r));
        l->mRecs.Push(r);
    }
    return n < 32;
}

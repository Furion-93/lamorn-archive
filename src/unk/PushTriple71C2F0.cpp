// Appends an id, a zero and a 32-byte record to three parallel fixed arrays of 32 entries (only the
// first count is checked). Names are guesses.
#include "types.h"

struct Record71C2F0 {
    u64 w[4];
};

template <typename T>
struct FixedVec71C2F0 {
    s32 mCount;
    T mItems[32];

    void Push(const T& v) {
        mItems[mCount] = v;
        mCount++;
    }
};

struct Record4_71C2F0 {
    u32 w[8];
};

struct Lists71C2F0 {
    FixedVec71C2F0<u32> mIds;             // 0x000
    FixedVec71C2F0<u32> mZeros;           // 0x084
    FixedVec71C2F0<Record4_71C2F0> mRecs;  // 0x108
};

bool PushTriple71C2F0(Lists71C2F0* l, u32 id, const Record71C2F0* rec);  // 0x710071C2F0

// 0x710071C2F0
bool PushTriple71C2F0(Lists71C2F0* l, u32 id, const Record71C2F0* rec) {
    s32 n = l->mIds.mCount;
    if (n < 32) {
        l->mIds.Push(id);
        l->mZeros.Push(0);
        Record4_71C2F0 r;
        __builtin_memcpy(&r, rec, sizeof(r));
        l->mRecs.Push(r);
    }
    return n < 32;
}

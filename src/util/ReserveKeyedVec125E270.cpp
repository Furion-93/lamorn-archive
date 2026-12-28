// Reserve of a {count, capacity, data} vector of 0x80-byte elements: a key and a small vector with
// inline storage (moved with MoveInlineVec, destroyed by freeing its heap block). Names are
// guesses.
#include "memory/Alloc.h"
#include "unk/InlineVec.h"
#include "util/VectorInsert.h"

struct KeyedVec {
    u32 mKey;        // 0x00
    InlineVec mVec;  // 0x08

    KeyedVec(KeyedVec&& o) : mKey(o.mKey) { MoveInlineVec(&mVec, &o.mVec); }
    ~KeyedVec() { Free(mVec.mHeap); }
};

struct KeyedVecVector {
    s32 mCount;       // 0x00
    s32 mCapacity;    // 0x04
    KeyedVec* mData;  // 0x08

    static KeyedVec* Allocate(u64 cap) {
        u64 size = cap * sizeof(KeyedVec);
        if (size == 0)
            return nullptr;  // cold
        return (KeyedVec*)operator new[](size, "NA(0)", nullptr);
    }
    static void Release(KeyedVec* data) { Free(data); }
};

void ReserveKeyedVec(KeyedVecVector* vec, u64 cap)
    __asm__("_Z22ReserveKeyedVec125E270P21KeyedVecVector125E270m");  // 0x710125E270

// 0x710125E270
void ReserveKeyedVec(KeyedVecVector* vec, u64 cap) {  // hot
    ReserveElements<KeyedVec>(vec, cap);
}

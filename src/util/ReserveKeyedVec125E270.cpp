// Reserve of a {count, capacity, data} vector of 0x80-byte elements: a key and a small vector with
// inline storage (moved with MoveInlineVec, destroyed by freeing its heap block). Names are
// guesses.
#include "memory/Alloc.h"
#include "util/VectorInsert.h"

void Free(void* ptr);  // 0x7100002A38

typedef u64 U64Align4 __attribute__((aligned(4)));

struct InlineVec {
    u32 m00;                // 0x00
    u8 mExternal;           // 0x04
    s32 mCount;             // 0x08
    U64Align4 mInline[10];  // 0x0C
    u8 unk5C[4];
    u32 m60;                // 0x60
    u32 m64;                // 0x64
    u64* mHeap;             // 0x68
    u64* mData;             // 0x70
};

void MoveInlineVec(InlineVec* self, InlineVec* o)
    __asm__("_Z20MoveInlineVec125E144P16InlineVec125E144S0_");  // 0x710125E144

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

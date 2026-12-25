// Reserve of a {count, capacity, data} vector of 0x80-byte elements: a key and a small vector with
// inline storage (moved with MoveInlineVec125E144, destroyed by freeing its heap block). Names are
// guesses.
#include "memory/Alloc.h"
#include "util/VectorInsert.h"

void Free(void* ptr);  // 0x7100002A38

typedef u64 U64Align4_125E270 __attribute__((aligned(4)));

struct InlineVec125E144 {
    u32 m00;                          // 0x00
    u8 mExternal;                     // 0x04
    s32 mCount;                       // 0x08
    U64Align4_125E270 mInline[10];    // 0x0C
    u8 unk5C[4];
    u32 m60;                          // 0x60
    u32 m64;                          // 0x64
    u64* mHeap;                       // 0x68
    u64* mData;                       // 0x70
};

void MoveInlineVec125E144(InlineVec125E144* self, InlineVec125E144* o);  // 0x710125E144

struct KeyedVec125E270 {
    u32 mKey;               // 0x00
    InlineVec125E144 mVec;  // 0x08

    KeyedVec125E270(KeyedVec125E270&& o) : mKey(o.mKey) { MoveInlineVec125E144(&mVec, &o.mVec); }
    ~KeyedVec125E270() { Free(mVec.mHeap); }
};

struct KeyedVecVector125E270 {
    s32 mCount;              // 0x00
    s32 mCapacity;           // 0x04
    KeyedVec125E270* mData;  // 0x08

    static KeyedVec125E270* Allocate(u64 cap) {
        u64 size = cap * sizeof(KeyedVec125E270);
        if (size == 0)
            return nullptr;  // cold
        return (KeyedVec125E270*)operator new[](size, "NA(0)", nullptr);
    }
    static void Release(KeyedVec125E270* data) { Free(data); }
};

void ReserveKeyedVec125E270(KeyedVecVector125E270* vec, u64 cap);  // 0x710125E270

// 0x710125E270
void ReserveKeyedVec125E270(KeyedVecVector125E270* vec, u64 cap) {  // hot
    ReserveElements<KeyedVec125E270>(vec, cap);
}

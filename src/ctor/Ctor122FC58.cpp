// Insert of n copies of a value in front of pos into a {count, capacity, data} vector of 0x40-byte
// elements, each two optional locked asset references with a value (a copy takes its own lock). The
// buffer comes from new[] on the default heap. Names are guesses.
// Status M: equiv REAL-EQUAL (99 % / 98 %, MP4_EQUIV_VOIDRET=1) with tools/synth/Fn122FC58.py; 24 of 24 mutants caught.
#include "game/AssetRef.h"
#include "util/Heap.h"
#include "util/VectorInsert.h"

void* operator new[](size_t size, const char* tag, void* heap);

struct OptAsset122FC58 {
    union {
        AssetRef mRef;   // 0x00
    };
    u64 mValue;      // 0x10
    bool mEngaged;   // 0x18

    OptAsset122FC58(const OptAsset122FC58& o) {
        mEngaged = o.mEngaged;
        if (o.mEngaged) {
            new (&mRef) AssetRef(o.mRef);
            mValue = o.mValue;
            if (!mRef.mLocked) {
                AcquireAsset(mRef.mObj);
                mRef.mLocked = 1;
            }
        }
    }
    ~OptAsset122FC58() {
        if (mEngaged)
            mRef.~AssetRef();
    }
};
static_assert(sizeof(OptAsset122FC58) == 0x20);

struct Elem122FC58 {
    OptAsset122FC58 mA;  // 0x00
    OptAsset122FC58 mB;  // 0x20
};

struct Vec122FC58 {
    s32 mCount;          // 0x00
    s32 mCapacity;       // 0x04
    Elem122FC58* mData;  // 0x08

    static Elem122FC58* Allocate(u64 cap) {
        u64 size = cap * sizeof(Elem122FC58);
        return size ? (Elem122FC58*)operator new[](size, "NA(0)", nullptr) : nullptr;
    }
    static void Release(Elem122FC58* data) { HeapFree(data); }
};

void Insert122FC58(Vec122FC58* vec, Elem122FC58* pos, s64 n, const Elem122FC58& value) __asm__("Fn_710122FC58");

// 0x710122FC58
void Insert122FC58(Vec122FC58* vec, Elem122FC58* pos, s64 n, const Elem122FC58& value) {
    InsertCopies(vec, pos, n, value);
}

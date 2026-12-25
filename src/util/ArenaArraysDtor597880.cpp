// Destroys an object holding three arena-backed arrays (the old buffer stays when it came from the
// arena) and two shared blocks (count at +8, freed with the last release). Names are guesses.
#include "util/Heap.h"

void Free(void* ptr);  // 0x7100002A38

typedef u64 U64Align4_597880 __attribute__((aligned(4)));
struct Elem772618 {
    U64Align4_597880 mHead;
    u32 mTail;
};
void DestroyElem772618(Elem772618* e) __asm__("Fn_7100597A00");  // 0x7100597A00, empty

struct ArenaArray597880 {
    void* mArena;     // 0x00
    void* mArenaBuf;  // 0x08
    s32 mCount;       // 0x10
    s32 mCapacity;    // 0x14
    Elem772618* mData;  // 0x18
};

struct SharedBlock597880 {
    u8 _00[8];
    s32 mRefs;  // 0x08
};

struct Owner597880 {
    ArenaArray597880 mFirst;     // 0x00
    u8 _20[0x18];
    SharedBlock597880* mSharedA;  // 0x38
    u8 _40[8];
    ArenaArray597880 mSecond;    // 0x48
    u8 _68[8];
    SharedBlock597880* mSharedB;  // 0x70
    u8 _78[8];
    ArenaArray597880 mThird;     // 0x80
};

void DestroyOwner597880(Owner597880* self);  // 0x7100597880

// 0x7100597880
[[gnu::cold]] void DestroyOwner597880(Owner597880* self) {  // hot
    Elem772618* d = self->mThird.mData;
    if (self->mThird.mCount != 0) {
#pragma nounroll
        for (s64 left = self->mThird.mCount * (s32)sizeof(Elem772618); left != 0; left -= sizeof(Elem772618)) {  // warm 100
            DestroyElem772618(d);  // warm 100
            ++d;  // warm 100
        }  // warm 100
        d = self->mThird.mData;  // warm 100
    }
    if (self->mThird.mArenaBuf == d)
        self->mThird.mArenaBuf = &self->mThird;
    else
        Free(d);  // warm 600
    if (self->mSharedB) {
        if (__atomic_sub_fetch(&self->mSharedB->mRefs, 1, __ATOMIC_ACQ_REL) == 0)  // warm 300
            Free(self->mSharedB);  // warm 300
    }
    d = self->mSecond.mData;
    if (self->mSecond.mCount != 0) {
#pragma nounroll
        for (s64 left = self->mSecond.mCount * (s32)sizeof(Elem772618); left != 0; left -= sizeof(Elem772618)) {  // warm 90
            DestroyElem772618(d);  // warm 90
            ++d;  // warm 90
        }  // warm 90
        d = self->mSecond.mData;  // warm 90
    }
    if (self->mSecond.mArenaBuf == d)
        self->mSecond.mArenaBuf = &self->mSecond;
    else
        Free(d);  // warm 590
    if (self->mSharedA) {
        if (__atomic_sub_fetch(&self->mSharedA->mRefs, 1, __ATOMIC_ACQ_REL) == 0)  // warm 290
            Free(self->mSharedA);  // warm 290
    }
    void* first = self->mFirst.mData;
    if (self->mFirst.mArenaBuf == first)
        self->mFirst.mArenaBuf = &self->mFirst;
    else
        HeapFree(first);  // warm 580
}

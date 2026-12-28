// Same code as Refs::Destroy (RefsDtor9353E0.cpp). Destructor: drops the references at +0x38 and +0x28, then the shared buffer at +0x10 (count at
// +0x8 of the buffer, freed when it reaches zero), then the base (Fn_710014D92C, tail call).
// Names are guesses.
#include "util/RefCounted.h"

void Free(void* ptr);  // 0x7100002A38
void BaseDtor(u8* self) __asm__("Fn_710014D92C");  // 0x710014D92C

struct SharedBuf {
    u64 unk00;
    s32 mRefCount;  // 0x08
};

struct Refs {
    u8 unk00[0x10];
    SharedBuf* mBuf;    // 0x10
    u8 unk18[0x10];
    RefCounted* mRefA;  // 0x28
    u8 unk30[8];
    RefCounted* mRefB;  // 0x38

    void Destroy() __asm__("_ZN10Refs7ED4507DestroyEv");  // 0x71007ED450
};

// 0x71007ED450
void Refs::Destroy() {  // hot
    if (__atomic_sub_fetch(&mRefB->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        mRefB->Destroy();  // cold
    if (__atomic_sub_fetch(&mRefA->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        mRefA->Destroy();  // count 2
    if (mBuf) {
        if (__atomic_sub_fetch(&mBuf->mRefCount, 1, __ATOMIC_SEQ_CST) == 0)  // count 10
            Free(mBuf);  // count 10
    }
    BaseDtor((u8*)this);
}

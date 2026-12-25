// Same code as Refs9353E0::Destroy (RefsDtor9353E0.cpp). Destructor: drops the references at +0x38 and +0x28, then the shared buffer at +0x10 (count at
// +0x8 of the buffer, freed when it reaches zero), then the base (Fn_710014D92C, tail call).
// Names are guesses.
#include "util/RefCounted.h"

void Free(void* ptr);  // 0x7100002A38
void BaseDtor9353E0(u8* self) __asm__("Fn_710014D92C");  // 0x710014D92C

struct SharedBuf7D0BC4 {
    u64 unk00;
    s32 mRefCount;  // 0x08
};

struct Refs7D0BC4 {
    u8 unk00[0x10];
    SharedBuf7D0BC4* mBuf;  // 0x10
    u8 unk18[0x10];
    RefCounted* mRefA;      // 0x28
    u8 unk30[8];
    RefCounted* mRefB;      // 0x38

    void Destroy();  // 0x71007D0BC4
};

// 0x71007D0BC4
void Refs7D0BC4::Destroy() {  // hot
    if (__atomic_sub_fetch(&mRefB->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        mRefB->Destroy();  // count 2
    if (__atomic_sub_fetch(&mRefA->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        mRefA->Destroy();  // cold
    if (mBuf) {
        if (__atomic_sub_fetch(&mBuf->mRefCount, 1, __ATOMIC_SEQ_CST) == 0)  // count 10
            Free(mBuf);  // count 10
    }
    BaseDtor9353E0((u8*)this);
}

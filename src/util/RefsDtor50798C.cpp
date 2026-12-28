// Destructor: the members at +0x6C and +0x48, the references at +0x40 and +0x30, the member at +0xC,
// then the base (Fn_710014D92C, tail call), as Refs::Destroy (RefsDtor9353E0.cpp). Names are
// guesses.
#include "util/RefCounted.h"

void BaseDtor(u8* self) __asm__("Fn_710014D92C");     // 0x710014D92C
void DestroyMember507A30(void* m) __asm__("Fn_7100507A30");  // 0x7100507A30
void DestroyMember507A2C(void* m) __asm__("Fn_7100507A2C");  // 0x7100507A2C
void DestroyMember48FA04(void* m) __asm__("Fn_710048FA04");  // 0x710048FA04

struct Refs {
    u8 unk00[0xC];
    u8 mMember0C[0x24];   // 0x0C
    RefCounted* mRefA;    // 0x30
    u8 unk38[8];
    RefCounted* mRefB;    // 0x40
    u8 mMember48[0x24];   // 0x48
    u8 mMember6C[4];      // 0x6C

    void Destroy() __asm__("_ZN10Refs50798C7DestroyEv");  // 0x710050798C
};

// 0x710050798C
void Refs::Destroy() {  // hot
    DestroyMember507A30(mMember6C);
    DestroyMember507A2C(mMember48);
    if (__atomic_sub_fetch(&mRefB->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        mRefB->Destroy();  // cold
    if (__atomic_sub_fetch(&mRefA->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        mRefA->Destroy();  // count 2
    DestroyMember48FA04(mMember0C);
    BaseDtor((u8*)this);
}

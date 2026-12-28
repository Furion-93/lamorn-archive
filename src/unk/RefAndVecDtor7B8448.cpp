// Destructor body: drops a counted reference (+0x50) and then destroys the inline vector at +0x28
// (InlineVecDtorSized shape, 0x71006FD530). Names are guesses.
#include "types.h"

void DestroyInlineVec(void* vec) __asm__("Fn_71006FD530");  // 0x71006FD530

struct Counted {
    virtual void Unk00();
    virtual void Destroy();  // +0x08
    s32 mRefCount;           // 0x08
};

struct Owner {
    u8 mUnk00[0x28];
    u8 mVec[0x28];  // 0x28
    Counted* mRef;  // 0x50
};

void DestroyOwner(Owner* o) __asm__("_Z18DestroyOwner7B8448P11Owner7B8448");  // 0x71007B8448

// 0x71007B8448
[[gnu::cold]] void DestroyOwner(Owner* o) {  // hot
    if (__atomic_sub_fetch(&o->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        o->mRef->Destroy();  // warm 100
    DestroyInlineVec(o->mVec);
}

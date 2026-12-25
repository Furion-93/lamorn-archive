// Destructor: resets the vtable, releases the reference at +0x68 and destroys the member at +0x54
// (Fn_71007EEB04). Names are guesses.
#include "util/RefCounted.h"

extern "C" const void* const vt_7101784590[];

void DestroyMember7EEAA4(void* member) __asm__("Fn_71007EEB04");

struct Dtor7EEAA4 {
    const void* mVt;  // 0x00
    u8 _08[0x4C];
    u8 mMember[0x14];   // 0x54
    RefCounted* mRef;   // 0x68

    ~Dtor7EEAA4();  // 0x71007EEAA4
};

// 0x71007EEAA4
[[gnu::cold]] Dtor7EEAA4::~Dtor7EEAA4() {  // hot
    mVt = vt_7101784590;
    if (__atomic_sub_fetch(&mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        mRef->Destroy();  // warm 100
    DestroyMember7EEAA4(mMember);
}

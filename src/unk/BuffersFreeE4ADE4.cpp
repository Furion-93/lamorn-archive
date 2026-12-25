// Frees three buffers of an object and drops its counted reference. Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

class CountedE4ADE4 {
public:
    virtual void V00();
    virtual void Destroy();  // 0x08
    s32 mRefCount;           // 0x08
};

struct BuffersE4ADE4 {
    u8 _00[0x10];
    CountedE4ADE4* mRef;   // 0x10
    u8 _18[0x8];
    void* mBuffer20;       // 0x20
    u8 _28[0x468 - 0x28];
    void* mBuffer468;      // 0x468
    u8 _470[0x8];
    void* mBuffer478;      // 0x478

    void Destroy();  // 0x7100E4ADE4
};

// 0x7100E4ADE4
void BuffersE4ADE4::Destroy() {
    Free(mBuffer478);
    Free(mBuffer468);
    Free(mBuffer20);
    if (CountedE4ADE4* r = mRef) {
        if (__atomic_sub_fetch(&r->mRefCount, 1, __ATOMIC_SEQ_CST) == 0)
            r->Destroy();
        mRef = nullptr;
    }
}

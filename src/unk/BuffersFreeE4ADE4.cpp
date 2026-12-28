// Frees three buffers of an object and drops its counted reference. Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

class Counted {
public:
    virtual void Unk00();
    virtual void Destroy();  // 0x08
    s32 mRefCount;           // 0x08
};

struct Buffers {
    u8 _00[0x10];
    Counted* mRef;     // 0x10
    u8 _18[0x8];
    void* mBuffer20;   // 0x20
    u8 _28[0x468 - 0x28];
    void* mBuffer468;  // 0x468
    u8 _470[0x8];
    void* mBuffer478;  // 0x478

    void Destroy() __asm__("_ZN13BuffersE4ADE47DestroyEv");  // 0x7100E4ADE4
};

// 0x7100E4ADE4
void Buffers::Destroy() {
    Free(mBuffer478);
    Free(mBuffer468);
    Free(mBuffer20);
    if (Counted* r = mRef) {
        if (__atomic_sub_fetch(&r->mRefCount, 1, __ATOMIC_SEQ_CST) == 0)
            r->Destroy();
        mRef = nullptr;
    }
}

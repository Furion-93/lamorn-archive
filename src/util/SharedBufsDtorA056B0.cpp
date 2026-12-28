// Destroys an array of 32-byte entries holding shared buffers (count at +0x8 of each buffer; the
// last release frees it), then frees the storage unless it is the inline one. Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

struct Buf {
    u64 _00;
    s32 mRefs;  // 0x08
};

struct Entry {
    u64 _00;
    Buf* mBuf;  // 0x08
    u8 _10[0x10];
};

struct Array {
    u64 _00;
    void* mInline;  // 0x08
    s32 mCount;     // 0x10
    Entry* mData;   // 0x18

    void Destroy() __asm__("_ZN11ArrayA056B07DestroyEv");  // 0x7100A056B0
};

// 0x7100A056B0
void Array::Destroy() {
    Entry* e = mData;
    if (s32 n = mCount) {
#pragma clang loop unroll(disable)
        for (Entry* end = e + n; e != end; ++e) {
            if (Buf* b = e->mBuf) {
                if (__atomic_sub_fetch(&b->mRefs, 1, __ATOMIC_SEQ_CST) == 0)  // count 100
                    Free(e->mBuf);  // count 100
            }
        }
        e = mData;
    }
    if (mInline != e)
        Free(e);  // cold
    else
        mInline = this;
}

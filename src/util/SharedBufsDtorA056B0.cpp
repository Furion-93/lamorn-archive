// Destroys an array of 32-byte entries holding shared buffers (count at +0x8 of each buffer; the
// last release frees it), then frees the storage unless it is the inline one. Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

struct BufA056B0 {
    u64 _00;
    s32 mRefs;  // 0x08
};

struct EntryA056B0 {
    u64 _00;
    BufA056B0* mBuf;  // 0x08
    u8 _10[0x10];
};

struct ArrayA056B0 {
    u64 _00;
    void* mInline;        // 0x08
    s32 mCount;           // 0x10
    EntryA056B0* mData;   // 0x18

    void Destroy();  // 0x7100A056B0
};

// 0x7100A056B0
void ArrayA056B0::Destroy() {
    EntryA056B0* e = mData;
    if (s32 n = mCount) {
#pragma clang loop unroll(disable)
        for (EntryA056B0* end = e + n; e != end; ++e) {
            if (BufA056B0* b = e->mBuf) {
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

// Copy assignment of an optional polymorphic value holding a shared reference ({object, owner}), a
// word and a u32; the engaged flag is at +0x28. Names are guesses.
#include "util/RefCounted.h"

extern u8 gRefValueBaseVtbl15CDC0[] __asm__("g_7101776380");  // --- 0x7101776380
extern u8 gRefValueVtbl15CDC0[] __asm__("g_71017763C0");      // --- 0x71017763C0

struct OptRefValue15CDC0 {
    void (**mVtbl)(OptRefValue15CDC0*);  // 0x00, slot 0: destructor
    void* mPtr;                          // 0x08
    RefCounted* mOwner;                  // 0x10
    u64 mUnk18;                          // 0x18
    u32 mUnk20;                          // 0x20
    u8 unk24[4];
    u8 mEngaged;                         // 0x28

    OptRefValue15CDC0& operator=(const OptRefValue15CDC0& o);  // 0x710015CDC0
};

// 0x710015CDC0
[[gnu::cold]] OptRefValue15CDC0& OptRefValue15CDC0::operator=(const OptRefValue15CDC0& o) {  // hot
    if (this == &o)
        return *this;
    if (o.mEngaged) {
        if (mEngaged) {
            if (mPtr != o.mPtr) {
                if (__atomic_sub_fetch(&mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                    mOwner->Destroy();  // warm 2
                mPtr = o.mPtr;
                mOwner = o.mOwner;
                mOwner->AddRef();
            }
            mUnk18 = o.mUnk18;
            mUnk20 = o.mUnk20;
        } else {  // warm 300
            mVtbl = (void (**)(OptRefValue15CDC0*))gRefValueBaseVtbl15CDC0;  // warm 300
            mPtr = o.mPtr;  // warm 300
            mOwner = o.mOwner;  // warm 300
            mOwner->AddRef();  // warm 300
            u64 v = o.mUnk18;  // warm 300
            mVtbl = (void (**)(OptRefValue15CDC0*))gRefValueVtbl15CDC0;  // warm 300
            mUnk18 = v;  // warm 300
            mUnk20 = o.mUnk20;  // warm 300
            mEngaged = 1;  // warm 300
        }  // warm 300
    } else {  // warm 200
        if (mEngaged)  // warm 200
            mVtbl[0](this);  // warm 1
        mEngaged = 0;  // warm 200
    }  // warm 300
    return *this;
}

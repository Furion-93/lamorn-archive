// Destroys a range of 0x28-byte items holding two TRefs (+0x08 and +0x18). Names are guesses.
#include "util/RefCounted.h"

struct RefPairItem3DD3E0 {
    u64 mUnk00;
    TRef<RefCounted> mFirst;   // 0x08
    u64 mUnk10;
    TRef<RefCounted> mSecond;  // 0x18
    u64 mUnk20;
};

void DestroyRefPairRange3DD3E0(RefPairItem3DD3E0* begin, RefPairItem3DD3E0* end)
    __asm__("_Z25DestroyRefPairRange3DD3E0P17RefPairItem3DD3E0S0_");  // 0x71003DD3E0

// 0x71003DD3E0
void DestroyRefPairRange3DD3E0(RefPairItem3DD3E0* begin, RefPairItem3DD3E0* end) {
#pragma nounroll
    for (; begin != end; ++begin) {  // hot
        if (__atomic_sub_fetch(&begin->mSecond.mPtr->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            begin->mSecond.mPtr->Destroy();  // count 300
        if (__atomic_sub_fetch(&begin->mFirst.mPtr->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            begin->mFirst.mPtr->Destroy();  // count 100
    }
}

void DestroyRefPairRange3DD7F0(RefPairItem3DD3E0* begin, RefPairItem3DD3E0* end)
    __asm__("_Z25DestroyRefPairRange3DD7F0P17RefPairItem3DD3E0S0_");  // 0x71003DD7F0

// 0x71003DD7F0
void DestroyRefPairRange3DD7F0(RefPairItem3DD3E0* begin, RefPairItem3DD3E0* end) {
#pragma nounroll
    for (; begin != end; ++begin) {
        if (__atomic_sub_fetch(&begin->mSecond.mPtr->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // count 100
            begin->mSecond.mPtr->Destroy();  // count 1
        if (__atomic_sub_fetch(&begin->mFirst.mPtr->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // count 10
            begin->mFirst.mPtr->Destroy();  // cold
    }
}  // hot

struct RefPairItemA5B010 {
    u8 mUnk00[0x28];
    TRef<RefCounted> mFirst;   // 0x28
    u64 mUnk30;
    TRef<RefCounted> mSecond;  // 0x38
};

void DestroyRefPairRangeA5B010(RefPairItemA5B010* begin, RefPairItemA5B010* end)
    __asm__("Fn_7100A5B010");  // 0x7100A5B010

// 0x7100A5B010
void DestroyRefPairRangeA5B010(RefPairItemA5B010* begin, RefPairItemA5B010* end) {
#pragma nounroll
    for (; begin != end; ++begin) {
        if (__atomic_sub_fetch(&begin->mSecond.mPtr->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // count 100
            begin->mSecond.mPtr->Destroy();  // count 1
        if (__atomic_sub_fetch(&begin->mFirst.mPtr->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // count 10
            begin->mFirst.mPtr->Destroy();  // cold
    }
}  // hot

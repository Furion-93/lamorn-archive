// Copy-assignment of a pair of pointed-to records: a 16-byte value and a record holding a shared
// pointer, a word and a byte. Names are guesses.
#include "util/SharedPtr.h"

struct Value16 {
    u64 mA;
    u64 mB;
};

struct SharedRec {
    TSharedPtr<void> mShared;  // 0x00
    u32 mWord;                 // 0x10
    u8 mByte;                  // 0x14
};

struct RecPair {
    Value16* mValue;  // 0x00
    SharedRec* mRec;  // 0x08

    RecPair& operator=(const RecPair& other) __asm__("_ZN13RecPair452044aSERKS_");  // 0x7100452044
};

// m: the original keeps this in x19 (for the cold release call) and shifts the other registers.
// 0x7100452044
RecPair& RecPair::operator=(const RecPair& other) {
    *mValue = *other.mValue;  // hot
    SharedRec* src = other.mRec;
    SharedRec* dst = mRec;
    if (dst->mShared.mPtr != src->mShared.mPtr) {
        if (__atomic_sub_fetch(&dst->mShared.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 200
            dst->mShared.mOwner->Destroy();  // warm 1
        dst->mShared.mPtr = src->mShared.mPtr;  // warm 200
        dst->mShared.mOwner = src->mShared.mOwner;  // warm 200
        dst->mShared.mOwner->AddRef();  // warm 200
    }
    u32 word = src->mWord;
    dst->mByte = src->mByte;
    dst->mWord = word;
    return *this;
}

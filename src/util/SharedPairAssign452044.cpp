// Copy-assignment of a pair of pointed-to records: a 16-byte value and a record holding a shared
// pointer, a word and a byte. Names are guesses.
#include "util/SharedPtr.h"

struct Value16_452044 {
    u64 mA;
    u64 mB;
};

struct SharedRec452044 {
    TSharedPtr<void> mShared;  // 0x00
    u32 mWord;                 // 0x10
    u8 mByte;                  // 0x14
};

struct RecPair452044 {
    Value16_452044* mValue;   // 0x00
    SharedRec452044* mRec;    // 0x08

    RecPair452044& operator=(const RecPair452044& other);  // 0x7100452044
};

// m: the original keeps this in x19 (for the cold release call) and shifts the other registers.
// 0x7100452044
RecPair452044& RecPair452044::operator=(const RecPair452044& other) {
    *mValue = *other.mValue;  // hot
    SharedRec452044* src = other.mRec;
    SharedRec452044* dst = mRec;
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

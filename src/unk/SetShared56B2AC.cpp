// Assigns a shared pointer member and marks it changed (bit 32 of the flags at 0x18), even when it is
// the same object. Names are guesses.
#include "util/SharedPtr.h"

struct Res56B2AC;

struct Holder56B2AC {
    u8 _00[0x18];
    u64 mFlags;  // 0x18
    u8 _20[0x178];
    TSharedPtr<Res56B2AC> mRes;  // 0x198

    void SetRes(const TSharedPtr<Res56B2AC>& res);  // 0x710056B2AC
};

// 0x710056B2AC
void Holder56B2AC::SetRes(const TSharedPtr<Res56B2AC>& res) {
    // TSharedPtr::operator=, spelled out for its own profile counts
    if (mRes.mPtr != res.mPtr) {
        if (__atomic_sub_fetch(&mRes.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 10
            mRes.mOwner->Destroy();  // cold
        mRes.mPtr = res.mPtr;  // warm 10
        mRes.mOwner = res.mOwner;  // warm 10
        mRes.mOwner->AddRef();  // warm 10
    }
    mFlags |= 1ull << 32;  // hot
}

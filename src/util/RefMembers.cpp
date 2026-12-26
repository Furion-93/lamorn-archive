// Releasing reference members and clearing reference arrays. Names are guesses.
#include "util/SharedPtr.h"
#include "util/RefCounted.h"

struct RefItem16 {
    u64 mUnk00;
    TRef<RefCounted> mRef;  // 0x08
};

struct TwoRefs6CC398 {
    u8 mUnk00[0x98];
    TRef<RefCounted> mRefA;  // 0x98
    u8 mUnkA0[0x28];
    TRef<RefCounted> mRefB;  // 0xC8

    void Release() __asm__("Fn_71006CC398");  // 0x71006CC398
};

// 0x71006CC398
void TwoRefs6CC398::Release() {
    mRefB.ReleaseRef();  // inline ReleaseRef
    mRefA.ReleaseRef();  // inline ReleaseRef
}

struct TwoRefs69A150 {
    u8 mUnk00[0x8];
    TRef<RefCounted> mRefA;  // 0x8
    u8 mUnk10[0x8];
    TRef<RefCounted> mRefB;  // 0x18

    void Release();  // 0x710069A150
};

// 0x710069A150
void TwoRefs69A150::Release() {
    mRefB.ReleaseRef();  // inline ReleaseRef
    mRefA.ReleaseRef();
}

struct TwoRefs689CF0 {
    u8 mUnk00[0x10];
    TRef<RefCounted> mRefA;  // 0x10
    u8 mUnk18[0x8];
    TRef<RefCounted> mRefB;  // 0x20

    void Release();  // 0x7100689CF0
};

// 0x7100689CF0
void TwoRefs689CF0::Release() {
    mRefB.ReleaseRef();  // inline ReleaseRef
    mRefA.ReleaseRef();
}

struct TwoRefs689B78 {
    u8 mUnk00[0x10];
    TRef<RefCounted> mRefA;  // 0x10
    u8 mUnk18[0x8];
    TRef<RefCounted> mRefB;  // 0x20

    void Release();  // 0x7100689B78
};

// 0x7100689B78
void TwoRefs689B78::Release() {
    mRefB.ReleaseRef();  // inline ReleaseRef
    mRefA.ReleaseRef();
}

struct TwoRefs5AD400 {
    u8 mUnk00[0x8];
    TRef<RefCounted> mRefA;  // 0x8
    u8 mUnk10[0x8];
    TRef<RefCounted> mRefB;  // 0x18

    void Release();  // 0x71005AD400
};

// 0x71005AD400
void TwoRefs5AD400::Release() {
    mRefB.ReleaseRef();  // inline ReleaseRef
    mRefA.ReleaseRef();
}

struct TwoRefs59766C {
    u8 mUnk00[0x10];
    TRef<RefCounted> mRefA;  // 0x10
    u8 mUnk18[0x8];
    TRef<RefCounted> mRefB;  // 0x20

    void Release() __asm__("Fn_710059766C");  // 0x710059766C
};

// 0x710059766C
void TwoRefs59766C::Release() {
    mRefB.ReleaseRef();  // inline ReleaseRef
    mRefA.ReleaseRef();  // inline ReleaseRef
}

struct TwoRefs5957C8 {
    u8 mUnk00[0x10];
    TRef<RefCounted> mRefA;  // 0x10
    u8 mUnk18[0x8];
    TRef<RefCounted> mRefB;  // 0x20

    void Release() __asm__("Fn_71005957C8");  // 0x71005957C8
};

// 0x71005957C8
void TwoRefs5957C8::Release() {
    mRefB.ReleaseRef();  // inline ReleaseRef
    mRefA.ReleaseRef();  // inline ReleaseRef
}

struct TwoRefs570C2C {
    u8 mUnk00[0x10];
    TRef<RefCounted> mRefA;  // 0x10
    u8 mUnk18[0x8];
    TRef<RefCounted> mRefB;  // 0x20

    void Release() __asm__("Fn_7100570C2C");  // 0x7100570C2C
};

// 0x7100570C2C
void TwoRefs570C2C::Release() {
    mRefB.ReleaseRef();  // inline ReleaseRef
    mRefA.ReleaseRef();  // inline ReleaseRef
}

struct TwoRefs4E8B94 {
    u8 mUnk00[0x38];
    TRef<RefCounted> mRefA;  // 0x38
    u8 mUnk40[0x28];
    TRef<RefCounted> mRefB;  // 0x68

    void Release() __asm__("Fn_71004E8B94");  // 0x71004E8B94
};

// 0x71004E8B94
void TwoRefs4E8B94::Release() {
    mRefB.ReleaseRef();  // inline ReleaseRef
    mRefA.ReleaseRef();  // inline ReleaseRef
}

struct TwoRefs4480D0 {
    u8 mUnk00[0x30];
    TRef<RefCounted> mRefA;  // 0x30
    u8 mUnk38[0x18];
    TRef<RefCounted> mRefB;  // 0x50

    void Release();  // 0x71004480D0
};

// 0x71004480D0
void TwoRefs4480D0::Release() {
    mRefB.ReleaseRef();  // inline ReleaseRef
    mRefA.ReleaseRef();
}

struct TwoRefs3DE5A0 {
    u8 mUnk00[0x8];
    TRef<RefCounted> mRefA;  // 0x8
    u8 mUnk10[0x8];
    TRef<RefCounted> mRefB;  // 0x18

    void Release();  // 0x71003DE5A0
};

// 0x71003DE5A0
void TwoRefs3DE5A0::Release() {
    mRefB.ReleaseRef();  // inline ReleaseRef
    mRefA.ReleaseRef();  // inline ReleaseRef
}

struct TwoRefs3DC580 {
    u8 mUnk00[0x8];
    TRef<RefCounted> mRefA;  // 0x8
    u8 mUnk10[0x8];
    TRef<RefCounted> mRefB;  // 0x18

    void Release();  // 0x71003DC580
};

// 0x71003DC580
void TwoRefs3DC580::Release() {
    mRefB.ReleaseRef();  // inline ReleaseRef
    mRefA.ReleaseRef();  // inline ReleaseRef
}

struct TwoRefs37C0B4 {
    u8 mUnk00[0x10];
    TRef<RefCounted> mRefA;  // 0x10
    u8 mUnk18[0x8];
    TRef<RefCounted> mRefB;  // 0x20

    void Release();  // 0x710037C0B4
};

// 0x710037C0B4
void TwoRefs37C0B4::Release() {
    mRefB.ReleaseRef();  // inline ReleaseRef
    mRefA.ReleaseRef();  // inline ReleaseRef
}

struct TwoRefs5B355C {
    u8 mUnk00[0x8];
    TRef<RefCounted> mRefA;  // 0x8
    u8 mUnk10[0x8];
    TRef<RefCounted> mRefB;  // 0x18

    void Release();  // 0x71005B355C
};

// 0x71005B355C
void TwoRefs5B355C::Release() {
    mRefB.ReleaseRef();
    mRefA.ReleaseRef();
}

struct RefItems6CA6E8 {
    u8 mUnk00[0x10];
    s32 mCount;  // 0x10
    s32 mCapacity;
    RefItem16* mData;

    void Clear();  // 0x71006CA6E8
};

// 0x71006CA6E8
void RefItems6CA6E8::Clear() {
    if (s32 n = mCount) {  // count 10
#pragma clang loop unroll(disable)
        for (RefItem16 *it = mData, *end = it + n; it != end; ++it) {  // count 50
            RefCounted* r = it->mRef.mPtr;  // count 10
            if (__atomic_sub_fetch(&r->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // count 10
                it->mRef.mPtr->Destroy();  // cold
        }
    }
    mCount = 0;
}

struct RefItems6B6E58 {
    u8 mUnk00[0x10];
    s32 mCount;  // 0x10
    s32 mCapacity;
    RefItem16* mData;

    void Clear();  // 0x71006B6E58
};

// 0x71006B6E58
[[gnu::cold]] void RefItems6B6E58::Clear() {
    typedef TSharedPtr<void> Item;
    if (mCount != 0) {
#pragma nounroll
        for (Item *it = (Item*)mData, *end = (Item*)mData + mCount; it != end; ++it)
            it->~Item();
    }
    mCount = 0;
}

struct RefItems6616F8 {
    u8 mUnk00[0x10];
    s32 mCount;  // 0x10
    s32 mCapacity;
    RefItem16* mData;

    void Clear();  // 0x71006616F8
};

// 0x71006616F8
void RefItems6616F8::Clear() {
    if (s32 n = mCount) {  // count 10
#pragma clang loop unroll(disable)
        for (RefItem16 *it = mData, *end = it + n; it != end; ++it) {  // count 50
            RefCounted* r = it->mRef.mPtr;  // count 10
            if (__atomic_sub_fetch(&r->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // count 10
                it->mRef.mPtr->Destroy();  // cold
        }
    }
    mCount = 0;
}

struct RefItems5E8368 {
    u8 mUnk00[0x10];
    s32 mCount;  // 0x10
    s32 mCapacity;
    RefItem16* mData;

    void Clear();  // 0x71005E8368
};

// 0x71005E8368
void RefItems5E8368::Clear() {
    if (s32 n = mCount) {  // count 10
#pragma clang loop unroll(disable)
        for (RefItem16 *it = mData, *end = it + n; it != end; ++it) {  // count 50
            RefCounted* r = it->mRef.mPtr;  // count 10
            if (__atomic_sub_fetch(&r->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // count 10
                it->mRef.mPtr->Destroy();  // cold
        }
    }
    mCount = 0;
}

struct RefItems6740D0 {
    u8 mUnk00[0x10];
    s32 mCount;  // 0x10
    s32 mCapacity;
    RefItem16* mData;

    void Clear();  // 0x71006740D0
};

// 0x71006740D0
[[gnu::cold]] void RefItems6740D0::Clear() {  // hot 1
    for (RefItem16 *it = mData, *end = mData + mCount; it != end; ++it)
        it->~RefItem16();
    mCount = 0;
}

struct RefItems615B28 {
    u8 mUnk00[0x10];
    s32 mCount;  // 0x10
    s32 mCapacity;
    RefItem16* mData;

    void Clear();  // 0x7100615B28
};

// 0x7100615B28
[[gnu::cold]] void RefItems615B28::Clear() {  // hot 1
    for (RefItem16 *it = mData, *end = mData + mCount; it != end; ++it)
        it->~RefItem16();
    mCount = 0;
}

struct RefItems60DAA8 {
    u8 mUnk00[0x10];
    s32 mCount;  // 0x10
    s32 mCapacity;
    RefItem16* mData;

    void Clear();  // 0x710060DAA8
};

// 0x710060DAA8
[[gnu::cold]] void RefItems60DAA8::Clear() {  // hot 1
    for (RefItem16 *it = mData, *end = mData + mCount; it != end; ++it)
        it->~RefItem16();
    mCount = 0;
}


// Releasing reference members and clearing reference arrays. Names are guesses.
#include "util/SharedPtr.h"
#include "util/RefCounted.h"

struct RefItem16 {
    u64 mUnk00;
    TRef<RefCounted> mRef;  // 0x08
};

// two references at the given offsets
template <u32 A, u32 B>
struct TwoRefs {
    u8 _00[A];
    TRef<RefCounted> mRefA;  // A
    u8 _08[B - A - 8];
    TRef<RefCounted> mRefB;  // B
};

struct RefItemList {
    u8 _00[0x10];
    s32 mCount;        // 0x10
    s32 mCapacity;     // 0x14
    RefItem16* mData;  // 0x18
};

void ReleaseRefs6CC398(TwoRefs<0x98, 0xC8>* self) __asm__("Fn_71006CC398");  // 0x71006CC398

// 0x71006CC398
void ReleaseRefs6CC398(TwoRefs<0x98, 0xC8>* self) {
    self->mRefB.ReleaseRef();  // inline ReleaseRef
    self->mRefA.ReleaseRef();  // inline ReleaseRef
}

void ReleaseRefs69A150(TwoRefs<0x8, 0x18>* self) __asm__("_ZN13TwoRefs69A1507ReleaseEv");  // 0x710069A150

// 0x710069A150
void ReleaseRefs69A150(TwoRefs<0x8, 0x18>* self) {
    self->mRefB.ReleaseRef();  // inline ReleaseRef
    self->mRefA.ReleaseRef();
}

void ReleaseRefs689CF0(TwoRefs<0x10, 0x20>* self) __asm__("_ZN13TwoRefs689CF07ReleaseEv");  // 0x7100689CF0

// 0x7100689CF0
void ReleaseRefs689CF0(TwoRefs<0x10, 0x20>* self) {
    self->mRefB.ReleaseRef();  // inline ReleaseRef
    self->mRefA.ReleaseRef();
}

void ReleaseRefs689B78(TwoRefs<0x10, 0x20>* self) __asm__("_ZN13TwoRefs689B787ReleaseEv");  // 0x7100689B78

// 0x7100689B78
void ReleaseRefs689B78(TwoRefs<0x10, 0x20>* self) {
    self->mRefB.ReleaseRef();  // inline ReleaseRef
    self->mRefA.ReleaseRef();
}

void ReleaseRefs5AD400(TwoRefs<0x8, 0x18>* self) __asm__("_ZN13TwoRefs5AD4007ReleaseEv");  // 0x71005AD400

// 0x71005AD400
void ReleaseRefs5AD400(TwoRefs<0x8, 0x18>* self) {
    self->mRefB.ReleaseRef();  // inline ReleaseRef
    self->mRefA.ReleaseRef();
}

void ReleaseRefs59766C(TwoRefs<0x10, 0x20>* self) __asm__("Fn_710059766C");  // 0x710059766C

// 0x710059766C
void ReleaseRefs59766C(TwoRefs<0x10, 0x20>* self) {
    self->mRefB.ReleaseRef();  // inline ReleaseRef
    self->mRefA.ReleaseRef();  // inline ReleaseRef
}

void ReleaseRefs5957C8(TwoRefs<0x10, 0x20>* self) __asm__("Fn_71005957C8");  // 0x71005957C8

// 0x71005957C8
void ReleaseRefs5957C8(TwoRefs<0x10, 0x20>* self) {
    self->mRefB.ReleaseRef();  // inline ReleaseRef
    self->mRefA.ReleaseRef();  // inline ReleaseRef
}

void ReleaseRefs570C2C(TwoRefs<0x10, 0x20>* self) __asm__("Fn_7100570C2C");  // 0x7100570C2C

// 0x7100570C2C
void ReleaseRefs570C2C(TwoRefs<0x10, 0x20>* self) {
    self->mRefB.ReleaseRef();  // inline ReleaseRef
    self->mRefA.ReleaseRef();  // inline ReleaseRef
}

void ReleaseRefs4E8B94(TwoRefs<0x38, 0x68>* self) __asm__("Fn_71004E8B94");  // 0x71004E8B94

// 0x71004E8B94
void ReleaseRefs4E8B94(TwoRefs<0x38, 0x68>* self) {
    self->mRefB.ReleaseRef();  // inline ReleaseRef
    self->mRefA.ReleaseRef();  // inline ReleaseRef
}

void ReleaseRefs4480D0(TwoRefs<0x30, 0x50>* self) __asm__("_ZN13TwoRefs4480D07ReleaseEv");  // 0x71004480D0

// 0x71004480D0
void ReleaseRefs4480D0(TwoRefs<0x30, 0x50>* self) {
    self->mRefB.ReleaseRef();  // inline ReleaseRef
    self->mRefA.ReleaseRef();
}

void ReleaseRefs3DE5A0(TwoRefs<0x8, 0x18>* self) __asm__("_ZN13TwoRefs3DE5A07ReleaseEv");  // 0x71003DE5A0

// 0x71003DE5A0
void ReleaseRefs3DE5A0(TwoRefs<0x8, 0x18>* self) {
    self->mRefB.ReleaseRef();  // inline ReleaseRef
    self->mRefA.ReleaseRef();  // inline ReleaseRef
}

void ReleaseRefs3DC580(TwoRefs<0x8, 0x18>* self) __asm__("_ZN13TwoRefs3DC5807ReleaseEv");  // 0x71003DC580

// 0x71003DC580
void ReleaseRefs3DC580(TwoRefs<0x8, 0x18>* self) {
    self->mRefB.ReleaseRef();  // inline ReleaseRef
    self->mRefA.ReleaseRef();  // inline ReleaseRef
}

void ReleaseRefs37C0B4(TwoRefs<0x10, 0x20>* self) __asm__("_ZN13TwoRefs37C0B47ReleaseEv");  // 0x710037C0B4

// 0x710037C0B4
void ReleaseRefs37C0B4(TwoRefs<0x10, 0x20>* self) {
    self->mRefB.ReleaseRef();  // inline ReleaseRef
    self->mRefA.ReleaseRef();  // inline ReleaseRef
}

void ReleaseRefs5B355C(TwoRefs<0x8, 0x18>* self) __asm__("_ZN13TwoRefs5B355C7ReleaseEv");  // 0x71005B355C

// 0x71005B355C
void ReleaseRefs5B355C(TwoRefs<0x8, 0x18>* self) {
    self->mRefB.ReleaseRef();
    self->mRefA.ReleaseRef();
}

void ClearRefItems6CA6E8(RefItemList* self) __asm__("_ZN14RefItems6CA6E85ClearEv");  // 0x71006CA6E8

// 0x71006CA6E8
void ClearRefItems6CA6E8(RefItemList* self) {
    if (s32 n = self->mCount) {  // count 10
#pragma clang loop unroll(disable)
        for (RefItem16 *it = self->mData, *end = it + n; it != end; ++it) {  // count 50
            RefCounted* r = it->mRef.mPtr;  // count 10
            if (__atomic_sub_fetch(&r->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // count 10
                it->mRef.mPtr->Destroy();  // cold
        }
    }
    self->mCount = 0;
}

void ClearRefItems6B6E58(RefItemList* self) __asm__("_ZN14RefItems6B6E585ClearEv");  // 0x71006B6E58

// 0x71006B6E58
[[gnu::cold]] void ClearRefItems6B6E58(RefItemList* self) {
    typedef TSharedPtr<void> Item;
    if (self->mCount != 0) {
#pragma nounroll
        for (Item *it = (Item*)self->mData, *end = (Item*)self->mData + self->mCount; it != end; ++it)
            it->~Item();
    }
    self->mCount = 0;
}

void ClearRefItems6616F8(RefItemList* self) __asm__("_ZN14RefItems6616F85ClearEv");  // 0x71006616F8

// 0x71006616F8
void ClearRefItems6616F8(RefItemList* self) {
    if (s32 n = self->mCount) {  // count 10
#pragma clang loop unroll(disable)
        for (RefItem16 *it = self->mData, *end = it + n; it != end; ++it) {  // count 50
            RefCounted* r = it->mRef.mPtr;  // count 10
            if (__atomic_sub_fetch(&r->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // count 10
                it->mRef.mPtr->Destroy();  // cold
        }
    }
    self->mCount = 0;
}

void ClearRefItems5E8368(RefItemList* self) __asm__("_ZN14RefItems5E83685ClearEv");  // 0x71005E8368

// 0x71005E8368
void ClearRefItems5E8368(RefItemList* self) {
    if (s32 n = self->mCount) {  // count 10
#pragma clang loop unroll(disable)
        for (RefItem16 *it = self->mData, *end = it + n; it != end; ++it) {  // count 50
            RefCounted* r = it->mRef.mPtr;  // count 10
            if (__atomic_sub_fetch(&r->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // count 10
                it->mRef.mPtr->Destroy();  // cold
        }
    }
    self->mCount = 0;
}

void ClearRefItems6740D0(RefItemList* self) __asm__("_ZN14RefItems6740D05ClearEv");  // 0x71006740D0

// 0x71006740D0
[[gnu::cold]] void ClearRefItems6740D0(RefItemList* self) {  // hot 1
    for (RefItem16 *it = self->mData, *end = self->mData + self->mCount; it != end; ++it)
        it->~RefItem16();
    self->mCount = 0;
}

void ClearRefItems615B28(RefItemList* self) __asm__("_ZN14RefItems615B285ClearEv");  // 0x7100615B28

// 0x7100615B28
[[gnu::cold]] void ClearRefItems615B28(RefItemList* self) {  // hot 1
    for (RefItem16 *it = self->mData, *end = self->mData + self->mCount; it != end; ++it)
        it->~RefItem16();
    self->mCount = 0;
}

void ClearRefItems60DAA8(RefItemList* self) __asm__("_ZN14RefItems60DAA85ClearEv");  // 0x710060DAA8

// 0x710060DAA8
[[gnu::cold]] void ClearRefItems60DAA8(RefItemList* self) {  // hot 1
    for (RefItem16 *it = self->mData, *end = self->mData + self->mCount; it != end; ++it)
        it->~RefItem16();
    self->mCount = 0;
}


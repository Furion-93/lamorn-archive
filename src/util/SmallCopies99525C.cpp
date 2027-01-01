// Constructors, copies and moves of small objects. Names are guesses.
#include "math/AudioVec3.h"
#include "util/KeyedSharedPtr.h"
#include "util/Opaque.h"
#include "util/PlacementNew.h"

// three words that may be there
struct OptionalWords {
    struct [[gnu::packed, gnu::aligned(4)]] Words {
        u64 a;
        u32 b;
    };
    OptionalWords(const OptionalWords& other) : mIsSet(other.mIsSet) {
        if (other.mIsSet)
            mWords = other.mWords;
    }

    union {
        Words mWords;
    };
    bool mIsSet;  // 0x0C
};
struct ThreeWords {
    u64 a, b, c;
};
struct RecordCC1B0 {
    ThreeWords mA;
    OptionalWords mB, mC;
    ThreeWords mD;
    bool mE;
};
void CopyRecords(const RecordCC1B0* from, s64 count, RecordCC1B0* to) __asm__("Fn_71012CC1B0");

// 0x71012CC1B0
void CopyRecords(const RecordCC1B0* from, s64 count, RecordCC1B0* to) {  // hot
#pragma nounroll
    for (s64 i = 0; i < count; ++i, ++from, ++to)
        new (to) RecordCC1B0(*from);
}

extern const u8 gVtable7F1360[] __asm__("g_71017F1360");
extern const u8 gVtable7F1418[] __asm__("g_71017F1418");
extern const AudioVec3 gVec3BFAC4 __asm__("g_71013BFAC4");
extern const AudioVec3 gVec3BFA88 __asm__("g_71013BFA88");
extern const AudioVec3 gVec3BFD50 __asm__("g_71013BFD50");
struct Object99525C {
    struct Range {
        AudioVec3 a, b;
    };

    const void* mVtable;
    u8 unk08[0x10];
    const void* mPartVtable;  // 0x18
    Range mRange;             // 0x20
    f32 m38, m3C;
    AudioVec3 m40;
};
void Construct8683AC(Object99525C* self) __asm__("Fn_71008683AC");
void Construct99525C(Object99525C* self) __asm__("Fn_710099525C");

// 0x710099525C
void Construct99525C(Object99525C* self) {
    Construct8683AC(self);
    self->mVtable = gVtable7F1360;
    Object99525C::Range range = {gVec3BFAC4, gVec3BFA88};
    self->mPartVtable = gVtable7F1418;
    self->mRange = range;
    self->m38 = 0.5f;
    self->m3C = 1.0f;
    self->m40 = gVec3BFD50;
}

TKeyedPtr<void>* MoveKeyed(TKeyedPtr<void>* self, TKeyedPtr<void>* from) __asm__("Fn_7100F65254");

// 0x7100F65254
TKeyedPtr<void>* MoveKeyed(TKeyedPtr<void>* self, TKeyedPtr<void>* from) {  // count 1000
    if (self->mPtr != from->mPtr) {
        if (DropCount(&self->mOwner->mRefCount) <= 0)  // count 1
            self->mOwner->Destroy();  // count 1
        self->mPtr = from->mPtr;  // count 100
        self->mOwner = from->mOwner;  // count 100
        from->mPtr = nullptr;  // count 100
        from->mOwner = &gEmptyKeyedObject;  // count 100
        from->mOwner->AddRef();  // count 100
    }
    return self;
}

struct ObjectFBA2B0 {
    struct Info {
        u8 unk00[0x30];
        u32 m30, m34, m38;
        u8 unk3C[8];
        bool m44;
    };

    const void* mVtable;
    u8 unk08[0x28];
    Info* mInfo;  // 0x30
    u8 unk38[8];
    u64 m40, m48, m50, m58, m60;
    ObjectFBA2B0* mSelf;    // 0x68, what mCallback is called with
    void (*mCallback)();  // 0x70
    u64 m78, m80, m88, m90, m98;
    u8 mBlock[0x14];  // 0xA0
    u8 mFlagsB4;
    u8 unkB5[0x10B];
    u64 m1C0, m1C8, m1D0, m1D8, m1E0, m1E8, m1F0;
    u32 m1F8, m1FC, m200;
};
extern const u8 gVtable7D2530[] __asm__("g_71017D2530");
void CallbackFBA350() __asm__("Fn_7100FBA350");
void Construct283BC0(ObjectFBA2B0* self) __asm__("Fn_7100283BC0");
void InitBlock(void* block) __asm__("_Z10InitE67E78P11BlockE67E78");
void ConstructFBA2B0(ObjectFBA2B0* self) __asm__("Fn_7100FBA2B0");

// 0x7100FBA2B0
void ConstructFBA2B0(ObjectFBA2B0* self) {
    Construct283BC0(self);
    self->mVtable = gVtable7D2530;
    self->m40 = self->m48 = 0;
    self->m50 = self->m58 = 0;
    self->m60 = 0;
    self->mSelf = self;
    self->mCallback = CallbackFBA350;
    self->m78 = 0;
    self->m80 = self->m88 = 0;
    self->m90 = self->m98 = 0;
    InitBlock(self->mBlock);
    self->m1C0 = 0;
    self->m1C8 = self->m1D0 = 0;
    self->m1D8 = self->m1E0 = 0;
    self->m1E8 = self->m1F0 = 0;
    const ObjectFBA2B0::Info* info = self->mInfo;
    self->m1F8 = info->m30;
    self->m1FC = info->m34;
    self->m200 = info->m38;
    self->mFlagsB4 = (self->mFlagsB4 & ~0x30) | (info->m44 ? 0x30 : 0);
}

struct Item11C2B4 {
    u8 unk00[0x38];
};
struct Object11C2B4 {
    struct Array {
        u8 unk00[0x10];
        s32 mCount;
        Item11C2B4* mItems;
    };
    struct [[gnu::packed, gnu::aligned(4)]] Words {
        u64 a, b;
        u32 c;
    };

    u64 m00;
    Array mArray;  // 0x08
    Words m28;     // 0x28
    f32 m3C;
    u32 m40;
    bool m44, m45;
};
void ResizeItems(Object11C2B4::Array* array, s64 count) __asm__("Fn_710111C354");
void CopyItem(const Item11C2B4* from, Item11C2B4* to) __asm__("Fn_71011CF8C0");
void CopyObject(const Object11C2B4* self, Object11C2B4* to) __asm__("Fn_710111C2B4");

// 0x710111C2B4
void CopyObject(const Object11C2B4* self, Object11C2B4* to) {
    ResizeItems(&to->mArray, self->mArray.mCount);
    for (s64 i = 0; i < self->mArray.mCount; ++i)
        CopyItem(&self->mArray.mItems[i], &to->mArray.mItems[i]);
    to->m28 = self->m28;
    to->m3C = self->m3C;
    to->m40 = self->m40;
    to->m44 = self->m44;
    to->m45 = self->m45;
}

// a part of a ring of shared pointers
struct SharedSlot {
    void* mPtr;
    RefCounted* mOwner;
};
struct SharedRing {
    u64 m00;
    u64 mCapacity;  // 0x08
    SharedSlot* mSlots;  // 0x10
    u64 m18;
    SharedSlot* mLast;  // 0x20
};
struct SharedRingIter {
    SharedRing* mRing;
    SharedSlot* mSlot;  // null past the last one
};
void ReleaseSlots(SharedRingIter* from, SharedRingIter* to) __asm__("Fn_71011A0AA0");

// 0x71011A0AA0
void ReleaseSlots(SharedRingIter* from, SharedRingIter* to) {
    SharedSlot* at = from->mSlot;
    SharedRing* ring = from->mRing;
    if (at == to->mSlot)
        return;
    do {
        if (DropCount(&at->mOwner->mRefCount) <= 0)
            at->mOwner->Destroy();  // warm 5
        SharedSlot* next = at + 1;
        if (next == ring->mSlots + ring->mCapacity)
            next = ring->mSlots;
        at = next == ring->mLast ? nullptr : next;
    } while (at != to->mSlot);
}

struct TaggedShared {
    void* mPtr;
    RefCounted* mOwner;
    u32 mTag;  // 0x10
    bool m14;
};
TaggedShared* MoveTagged(TaggedShared* self, TaggedShared* from) __asm__("Fn_7100452100");

// 0x7100452100
TaggedShared* MoveTagged(TaggedShared* self, TaggedShared* from) {
    if (self->mPtr != from->mPtr) {
        if (DropCount(&self->mOwner->mRefCount) <= 0)
            self->mOwner->Destroy();  // cold
        self->mPtr = from->mPtr;
        self->mOwner = from->mOwner;
        from->mPtr = nullptr;
        from->mOwner = &gEmptyKeyedObject;
        gEmptyKeyedObject.AddRef();
    }
    u32 tag = from->mTag;
    self->m14 = from->m14;
    self->mTag = tag;
    return self;
}

extern const u8 gVtable7EABB0[] __asm__("g_71017EABB0");
extern const char gName3AF501[] __asm__("g_71013AF501");
struct Object10B4628 {
    Object10B4628() __asm__("Fn_71010B4628");

    const void* mVtable;
    u64 m08;
    RefCounted* mOwner;  // 0x10
    const char* mName;   // 0x18
    u64 m20, m28;
    f32 m30;
    bool m34;
    u64 m38[4];
    u64 m58;  // FLT_MAX and -FLT_MAX
    bool m60, m61, m62;
    u64 m68[4];
    u64 m88;
    bool m90, m91, m92;
    alignas(8) u32 m98;
    bool m9C;
    u32 mA0;
    bool mA4, mA5, mA6;
};

// 0x71010B4628
Object10B4628::Object10B4628() {
    mVtable = gVtable7EABB0;
    m08 = 0;
    RefCounted* owner = &gNullResource;
    mOwner = owner;
    __atomic_fetch_add(&owner->mRefCount, 1, __ATOMIC_ACQ_REL);
    mName = gName3AF501;
    m20 = 0;
    m28 = 11;
    m30 = 1.0f;
    m34 = false;
    for (u64& word : m38)
        word = 0;
    m58 = 0x7F7FFFFFFF7FFFFF;
    m60 = false;
    m61 = false;
    m62 = false;
    for (u64& word : m68)
        word = 0;
    m88 = 0x7F7FFFFFFF7FFFFF;
    m90 = false;
    m91 = false;
    m92 = false;
    m98 = 0;
    m9C = true;
    mA0 = 0;
    mA4 = true;
    mA5 = false;
    mA6 = false;
}

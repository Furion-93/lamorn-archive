// Copies two shared pointers out of a holder's two sources (virtual getter, slot 4) into a pair of
// pointers; a missing source gives an empty pointer. Names are guesses.
#include "util/KeyedSharedPtr.h"

struct KeyedItem913930;
struct KeyedItemBase913930;

struct KeyedSource913930 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual TKeyedPtr<KeyedItem913930> Get();  // 0x20
};

struct KeyedHolder913930 {
    u8 unk00[8];
    KeyedSource913930* mA;  // 0x08
    u8 unk10[8];
    KeyedSource913930* mB;  // 0x18
};

struct KeyedPair913930 {
    u8 unk00[8];
    TKeyedPtr<KeyedItemBase913930> mA;  // 0x08
    TKeyedPtr<KeyedItemBase913930> mB;  // 0x18
};

struct KeyedItemBase913930 {};
struct KeyedItem913930 : KeyedItemBase913930 {};

inline void* operator new(size_t, void* where) noexcept { return where; }

// The two conversions are spelled out (the getter's result is a temporary that is only destroyed when
// the getter ran) so that each release gets its own block weight.

void FetchKeyedPair913930(KeyedHolder913930* self, KeyedPair913930* out) __asm__("Fn_7100913930");

// 0x7100913930
void FetchKeyedPair913930(KeyedHolder913930* self, KeyedPair913930* out) {  // hot
    alignas(8) u8 bufA[16];
    TKeyedPtr<KeyedItem913930>* tA = (TKeyedPtr<KeyedItem913930>*)bufA;
    KeyedSource913930* a = self->mA;
    KeyedItemBase913930* pA;
    RefCounted* oA;
    if (a) {
        new (tA) TKeyedPtr<KeyedItem913930>(a->Get());
        pA = tA->mPtr;
        oA = tA->mOwner;
        tA->mPtr = nullptr;
        tA->mOwner = &gEmptyKeyedObject;
    } else {
        pA = nullptr;  // warm 2
        oA = &gEmptyKeyedObject;  // warm 2
    }
    gEmptyKeyedObject.AddRef();
    if (out->mA.mPtr != pA) {
        if (__atomic_sub_fetch(&out->mA.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            out->mA.mOwner->Destroy();  // warm 8
        out->mA.mPtr = pA;
        out->mA.mOwner = oA;
        oA = &gEmptyKeyedObject;
        oA->AddRef();
    }
    if (__atomic_sub_fetch(&oA->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        oA->Destroy();  // warm 7
    if (a) {
        if (__atomic_sub_fetch(&tA->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            tA->mOwner->Destroy();  // warm 1
    }

    alignas(8) u8 bufB[16];
    TKeyedPtr<KeyedItem913930>* tB = (TKeyedPtr<KeyedItem913930>*)bufB;
    KeyedSource913930* b = self->mB;
    KeyedItemBase913930* pB;
    RefCounted* oB;
    if (b) {
        new (tB) TKeyedPtr<KeyedItem913930>(b->Get());
        pB = tB->mPtr;
        oB = tB->mOwner;
        tB->mPtr = nullptr;
        tB->mOwner = &gEmptyKeyedObject;
    } else {
        pB = nullptr;  // warm 1
        oB = &gEmptyKeyedObject;  // warm 1
    }
    gEmptyKeyedObject.AddRef();
    if (out->mB.mPtr != pB) {
        if (__atomic_sub_fetch(&out->mB.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            out->mB.mOwner->Destroy();  // warm 6
        out->mB.mPtr = pB;
        out->mB.mOwner = oB;
        oB = &gEmptyKeyedObject;
        oB->AddRef();
    }
    if (__atomic_sub_fetch(&oB->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        oB->Destroy();  // warm 5
    if (b) {
        if (__atomic_sub_fetch(&tB->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            tB->mOwner->Destroy();  // cold
    }
}

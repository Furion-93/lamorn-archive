// Copies two shared pointers out of a holder's two sources (virtual getter, slot 4) into a pair of
// pointers; a missing source gives an empty pointer. Names are guesses.
#include "util/KeyedSharedPtr.h"

struct KeyedItem711D00;
struct KeyedItemBase711D00;

struct KeyedSource711D00 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual TKeyedPtr<KeyedItem711D00> Get();  // 0x20
};

struct KeyedHolder711D00 {
    u8 unk00[8];
    KeyedSource711D00* mA;  // 0x08
    u8 unk10[8];
    KeyedSource711D00* mB;  // 0x18
};

struct KeyedPair711D00 {
    u8 unk00[8];
    TKeyedPtr<KeyedItemBase711D00> mA;  // 0x08
    TKeyedPtr<KeyedItemBase711D00> mB;  // 0x18
};

struct KeyedItemBase711D00 {};
struct KeyedItem711D00 : KeyedItemBase711D00 {};

inline void* operator new(size_t, void* where) noexcept { return where; }

void FetchKeyedPair711D00(KeyedHolder711D00* self, KeyedPair711D00* out);  // 0x7100711D00

// The two conversions are spelled out (the getter's result is a temporary that is only destroyed when
// the getter ran) so that each release gets its own block weight.
// 0x7100711D00
void FetchKeyedPair711D00(KeyedHolder711D00* self, KeyedPair711D00* out) {  // hot
    alignas(8) u8 bufA[16];
    TKeyedPtr<KeyedItem711D00>* tA = (TKeyedPtr<KeyedItem711D00>*)bufA;
    KeyedSource711D00* a = self->mA;
    KeyedItemBase711D00* pA;
    RefCounted* oA;
    if (a) {
        new (tA) TKeyedPtr<KeyedItem711D00>(a->Get());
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
            tA->mOwner->Destroy();  // warm 4
    }

    alignas(8) u8 bufB[16];
    TKeyedPtr<KeyedItem711D00>* tB = (TKeyedPtr<KeyedItem711D00>*)bufB;
    KeyedSource711D00* b = self->mB;
    KeyedItemBase711D00* pB;
    RefCounted* oB;
    if (b) {
        new (tB) TKeyedPtr<KeyedItem711D00>(b->Get());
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
            tB->mOwner->Destroy();  // warm 3
    }
}

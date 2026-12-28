// Copies a source's keyed reference (vtable +0x20, null source = empty) into another object, then
// syncs the rest (0x71005F2714). Names are guesses.
#include "util/KeyedSharedPtr.h"

struct KeyedTarget {};
struct KeyedDerived : KeyedTarget {};

struct KeyedSource {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual TKeyedPtr<KeyedDerived> GetRef();  // +0x20
};

void Fn_71005F2714(u8* dst, u8* src);

struct KeyedHolder {
    KeyedSource* mSource;  // 0x00
    u64 unk08;
    u8 mRest[1];           // 0x10
};

struct KeyedCopy {
    TKeyedPtr<KeyedTarget> mRef;  // 0x00
    u8 mRest[1];                         // 0x10
};

void SyncKeyed(KeyedHolder* src, KeyedCopy* dst)
    __asm__("_Z15SyncKeyed5F25BCP17KeyedHolder5F25BCP15KeyedCopy5F25BC");  // 0x71005F25BC

// TKeyedPtr::MoveFrom with the original's layout: taking over a different object is the rare case
[[gnu::always_inline]] static inline void MoveKeyed(TKeyedPtr<KeyedTarget>& to,
                                                     TKeyedPtr<KeyedTarget>&& from) {
    if (to.mPtr != from.mPtr) {
        if (__atomic_sub_fetch(&to.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // cold
            to.mOwner->Destroy();  // cold
        to.mPtr = from.mPtr;  // cold
        to.mOwner = from.mOwner;  // cold
        from.mPtr = nullptr;  // cold
        from.mOwner = &gEmptyKeyedObject;  // cold
        from.mOwner->AddRef();  // cold
    }
}

// 0x71005F25BC
void SyncKeyed(KeyedHolder* src, KeyedCopy* dst) {
    MoveKeyed(dst->mRef, src->mSource ? TKeyedPtr<KeyedTarget>(src->mSource->GetRef())
                                      : TKeyedPtr<KeyedTarget>());
    Fn_71005F2714(src->mRest, dst->mRest);
}

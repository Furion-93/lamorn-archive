// Copies a source's keyed reference (vtable +0x20, null source = empty) into another object, then
// syncs the rest (0x71005F2714). Names are guesses.
#include "util/Atomic.h"
#include "util/KeyedSharedPtr.h"
#include "util/VirtualSlots.h"

struct KeyedTarget {};
struct KeyedDerived : KeyedTarget {};

struct KeyedSource : VirtualSlots<4> {
    virtual TKeyedPtr<KeyedDerived> GetRef();  // +0x20
};

void CopyRest(u8* dst, u8* src) __asm__("_Z13Fn_71005F2714PhS_");  // a string, a number and a flag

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
        if (DropCount(&to.mOwner->mRefCount) <= 0)  // cold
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
    CopyRest(src->mRest, dst->mRest);
}

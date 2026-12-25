#pragma once
// shape: 0x710103FF40
// member: TSharedPtr<SharedObjectC> (void* self)
// refs: Create _
// param Create: NOCAPTURE TSharedPtr<SharedObjectC> (void*)
// profile: hot
//
// SharedCreateCopy.h with a 28-byte value ({u64, u64, u32, u32, u32}). Names are guesses.
#include "shapes/SharedCreateCopy.h"
#include "util/Opaque.h"

struct Value28 {
    u64 a;
    u64 b;
    u32 c;
    u32 d;
    u32 e;
};

extern RefCounted gNullResource28 __asm__("g_7101825338");  // 0x7101825338

template <TSharedPtr<SharedObjectC> (*Create)(void*)>
[[gnu::always_inline]] inline TSharedPtr<SharedObjectC> SharedCreateCopy28(void* self) {
    union Slot {
        TSharedPtr<SharedObjectC> p;
        Slot() {}
        ~Slot() {}
    } t;
    new (&t.p) TSharedPtr<SharedObjectC>(Create(self));
    SharedObjectC* obj = t.p.mPtr;
    Value28* d = (Value28*)((u8*)obj + 8);
    const Value28* v = (const Value28*)((const u8*)self + 8);
    *(Value20*)d = *(const Value20*)v;
    d->d = v->d;
    d->e = v->e;
    RefCounted* owner = t.p.mOwner;
    owner->AddRef();
    TSharedPtr<SharedObjectC> r(obj, owner, TSharedPtr<SharedObjectC>::AdoptTag{});
    {
        asm("" ::: "memory");
        RefCounted* null = Opaque(&gNullResource28);
        null->AddRef();
        asm("" : "+r"(null));
        if (__atomic_sub_fetch(&null->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            null->Destroy();  // cold
    }
    if (__atomic_sub_fetch(&t.p.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        t.p.mOwner->Destroy();  // warm 1
    return r;
}

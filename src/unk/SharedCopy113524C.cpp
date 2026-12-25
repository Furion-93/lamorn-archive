// Creates a new shared object of the same type (its factory) and copies self's values into it: two
// 12-byte vectors, two factors and a flag. Names are guesses.
#include "util/SharedPtr.h"
#include "util/Opaque.h"

extern ENGINE_API RefCounted gNullResource113524C __asm__("g_7101825338");  // 0x7101825338

struct Vec12_113524C {
    u32 w[3];
};

struct CopyObj113524C {
    void* mVtbl;         // 0x00
    Vec12_113524C mA;    // 0x08
    Vec12_113524C mB;    // 0x14
    f32 mFactorA;        // 0x20
    f32 mFactorB;        // 0x24
    bool mFlag;          // 0x28
};

TSharedPtr<CopyObj113524C> Create1135360() __asm__("_Z17MakeShared1135360v");  // 0x7101135360
TSharedPtr<CopyObj113524C> Create113E760() __asm__("Fn_710113E760");           // 0x710113E760
TSharedPtr<CopyObj113524C> Create113ED20() __asm__("Fn_710113ED20");           // 0x710113ED20

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

template <TSharedPtr<CopyObj113524C> (*Create)()>
[[gnu::always_inline]] inline TSharedPtr<CopyObj113524C> SharedCopy(const CopyObj113524C* self) {
    union Slot {
        TSharedPtr<CopyObj113524C> p;
        Slot() {}
        ~Slot() {}
    } t;
    new (&t.p) TSharedPtr<CopyObj113524C>(Create());
    CopyObj113524C* obj = t.p.mPtr;
    RefCounted* owner = t.p.mOwner;
    obj->mA = self->mA;
    obj->mB = self->mB;
    obj->mFactorA = self->mFactorA;
    obj->mFactorB = self->mFactorB;
    obj->mFlag = self->mFlag;
    owner->AddRef();
    TSharedPtr<CopyObj113524C> r(obj, owner, TSharedPtr<CopyObj113524C>::AdoptTag{});
    {
        asm("" ::: "memory");
        RefCounted* null = Opaque(&gNullResource113524C);
        null->AddRef();
        asm("" : "+r"(null));
        if (__atomic_sub_fetch(&null->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            null->Destroy();  // cold
    }
    if (__atomic_sub_fetch(&t.p.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        t.p.mOwner->Destroy();  // cold
    return r;
}

TSharedPtr<CopyObj113524C> SharedCopy113524C(const CopyObj113524C* self);  // 0x710113524C
TSharedPtr<CopyObj113524C> SharedCopy113E650(const CopyObj113524C* self);  // 0x710113E650
TSharedPtr<CopyObj113524C> SharedCopy113EC10(const CopyObj113524C* self);  // 0x710113EC10

// M: the object pointer is loaded after the first source values, and the null release is laid
// out after the owner release
// 0x710113524C
TSharedPtr<CopyObj113524C> SharedCopy113524C(const CopyObj113524C* self) {  // hot
    return SharedCopy<Create1135360>(self);  // inline SharedCopy
}

// M: the object pointer is loaded after the first source values, and the null release is laid
// out after the owner release
// 0x710113E650
TSharedPtr<CopyObj113524C> SharedCopy113E650(const CopyObj113524C* self) {  // hot
    return SharedCopy<Create113E760>(self);  // inline SharedCopy
}

// M: the object pointer is loaded after the first source values, and the null release is laid
// out after the owner release
// 0x710113EC10
TSharedPtr<CopyObj113524C> SharedCopy113EC10(const CopyObj113524C* self) {  // hot
    return SharedCopy<Create113ED20>(self);  // inline SharedCopy
}

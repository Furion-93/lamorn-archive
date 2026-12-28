// Copies a value of the type D11826F6 (see src/unk/MakeShared2.cpp) or of one of its two relatives into a new shared
// one: what the default-value maker of the type makes is filled with the values of self. Names are guesses.
#include "util/SharedPtr.h"
#include "util/Opaque.h"

extern ENGINE_API RefCounted gNullBlock __asm__("g_7101825338");  // 0x7101825338

struct Vec12 {
    u32 w[3];
};

struct CopyObj {
    void* mVtbl;      // 0x00
    Vec12 mCenter;    // 0x08
    Vec12 mRotation;  // 0x14
    f32 mRadius;      // 0x20
    f32 mHeight;      // 0x24
    bool mFlag;       // 0x28
};

TSharedPtr<CopyObj> Create1135360() __asm__("_Z17MakeShared1135360v");  // 0x7101135360
TSharedPtr<CopyObj> Create113E760() __asm__("Fn_710113E760");           // 0x710113E760
TSharedPtr<CopyObj> Create113ED20() __asm__("Fn_710113ED20");           // 0x710113ED20

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

template <TSharedPtr<CopyObj> (*Create)()>
[[gnu::always_inline]] inline TSharedPtr<CopyObj> SharedCopy(const CopyObj* self) {
    union Slot {
        TSharedPtr<CopyObj> p;
        Slot() {}
        ~Slot() {}
    } t;
    new (&t.p) TSharedPtr<CopyObj>(Create());
    CopyObj* obj = t.p.mPtr;
    RefCounted* owner = t.p.mOwner;
    obj->mCenter = self->mCenter;
    obj->mRotation = self->mRotation;
    obj->mRadius = self->mRadius;
    obj->mHeight = self->mHeight;
    obj->mFlag = self->mFlag;
    owner->AddRef();
    TSharedPtr<CopyObj> r(obj, owner, TSharedPtr<CopyObj>::AdoptTag{});
    {
        asm("" ::: "memory");
        RefCounted* null = Opaque(&gNullBlock);
        null->AddRef();
        asm("" : "+r"(null));
        if (__atomic_sub_fetch(&null->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            null->Destroy();  // cold
    }
    if (__atomic_sub_fetch(&t.p.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        t.p.mOwner->Destroy();  // cold
    return r;
}

TSharedPtr<CopyObj> SharedCopy113524C(const CopyObj* self)
    __asm__("_Z17SharedCopy113524CPK14CopyObj113524C");  // 0x710113524C
TSharedPtr<CopyObj> SharedCopy113E650(const CopyObj* self)
    __asm__("_Z17SharedCopy113E650PK14CopyObj113524C");  // 0x710113E650
TSharedPtr<CopyObj> SharedCopy113EC10(const CopyObj* self)
    __asm__("_Z17SharedCopy113EC10PK14CopyObj113524C");  // 0x710113EC10

// M: the object pointer is loaded after the first source values, and the null release is laid
// out after the owner release
// 0x710113524C
TSharedPtr<CopyObj> SharedCopy113524C(const CopyObj* self) {  // hot
    return SharedCopy<Create1135360>(self);  // inline SharedCopy
}

// M: the object pointer is loaded after the first source values, and the null release is laid
// out after the owner release
// 0x710113E650
TSharedPtr<CopyObj> SharedCopy113E650(const CopyObj* self) {  // hot
    return SharedCopy<Create113E760>(self);  // inline SharedCopy
}

// M: the object pointer is loaded after the first source values, and the null release is laid
// out after the owner release
// 0x710113EC10
TSharedPtr<CopyObj> SharedCopy113EC10(const CopyObj* self) {  // hot
    return SharedCopy<Create113ED20>(self);  // inline SharedCopy
}

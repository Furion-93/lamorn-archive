#pragma once
// Pattern for src/util/MakeSharedObjs.cpp (shape groups of 0x71010756D0, 0x71010460B0, 0x710103ABFC,
// 0x710103E640).
//
// MakeSharedValue (MakeSharedValue.h) for other value types: the object (vtable + T at +8, built by
// T's constructor) gets its V part copied from self+8.
#include "shapes/MakeSharedValue.h"

struct SharedOneF32 {
    f32 v;
    SharedOneF32() : v(1.0f) {}
};

// 20-byte value whose default is a constant (0x71013CB294)
struct [[gnu::packed, gnu::aligned(4)]] SharedVal20 {
    u64 a;
    u64 b;
    u32 c;
    SharedVal20();
};
extern const SharedVal20 kSharedVal20Default __asm__("g_71013CB294");
inline SharedVal20::SharedVal20() { *this = kSharedVal20Default; }

// SharedVal20 followed by a u32 that starts as 0
struct SharedVal20Ex {
    SharedVal20 v;
    u32 extra;
    SharedVal20Ex() : extra(0) {}
    SharedVal20Ex& operator=(const SharedVal20Ex& o) {
        v = o.v;
        extra = o.extra;
        return *this;
    }
};

struct SharedVal16 {
    u64 a;
    u64 b;
    SharedVal16() : a(0), b(0) {}
};

[[gnu::always_inline]] inline void ReleaseSharedObj(RefCounted* o) {
    if (__atomic_sub_fetch(&o->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        o->Destroy();  // cold
}

template <typename T, typename V, size_t Size>
[[gnu::always_inline]] inline RefCounted* NewSharedObj(u8* vtbl, u8* objVtbl, const V& value) {
    u8* block = (u8*)operator new(Size, "NA(0)", nullptr);
    *(s32*)(block + 8) = 1;
    *(u8**)block = vtbl;
    *(u8**)(block + 0x10) = objVtbl;
    *(T*)(block + 0x18) = T();
    *(V*)(block + 0x18) = value;
    return (RefCounted*)block;
}

[[gnu::always_inline]] inline ShapeShared ReturnSharedObj(RefCounted* owner, RefCounted* null) {
    owner->AddRef();
    ShapeShared r = {(u8*)owner + 0x10, (u8*)owner};
    null->AddRef();
    ReleaseSharedObj(null);
    ReleaseSharedObj(owner);
    return r;
}

template <u8* Vtbl, u8* ObjVtbl, u8* Null, typename T, typename V, size_t Size>
[[gnu::always_inline]] inline ShapeShared MakeSharedObj(const u8* self) {
    RefCounted* owner = NewSharedObj<T, V, Size>(Vtbl, ObjVtbl, *(const V*)(self + 8));
    return ReturnSharedObj(owner, (RefCounted*)Null);
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Result Fn_71003B8780(void*, u64, void*, u64) __asm__("Fn_71003B8780");
u64 Fn_Get363370(u64, void*, u64) __asm__("_Z9Get363370P9Obj363370Ph");
u64 Fn_Get363454(u64, void*, u64) __asm__("_Z9Get363454P9Obj363454Ph");

struct Obj3632B0 {
    u8 mData[1];
};

struct Ret3632B0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

Ret3632B0 Fn_71003632B0(Obj3632B0* self, u64 a1, u8* a2, u64 a3) __asm__("Fn_71003632B0");

// 0x71003632B0
Ret3632B0 Fn_71003632B0(Obj3632B0* self, u64 a1, u8* a2, u64 a3) {
    Ret3632B0 ret;
    u32 v0 = (u32)At<u8>(a2, 0xE0);
    if (v0 == 0) {
        new (&ret) Result(Fn_71003B8780(self, a1, (u8*)a2 + 0x60, a3));  // cold
        return ret;  // cold
    } else {
        u64 r1 = Fn_Get363454(a1, a2, a3);
        u64 r2 = Fn_Get363370(a1, a2, a3);
        u64 v1 = At<u64>((void*)r1, 0x0);
        u64 v2 = At<u64>((void*)r1, 0x8);
        ret.mUnk00 = v1;
        ret.mUnk08 = v2;
        __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v3 = At<u64>((void*)r2, 0x0);
        u64 v4 = At<u64>((void*)r2, 0x8);
        ret.mUnk10 = v3;
        ret.mUnk18 = v4;
        __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        return ret;
    }
}

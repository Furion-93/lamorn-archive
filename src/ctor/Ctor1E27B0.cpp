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

Result Fn_710061D6C8(u64, void*) __asm__("Fn_710061D6C8");

struct Obj1E27B0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0xC];
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0xF8];
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
};

struct Ret1E27B0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1E27B0 Fn_71001E27B0(Obj1E27B0* self, u64 a1) __asm__("Fn_71001E27B0");

// 0x71001E27B0
Ret1E27B0 Fn_71001E27B0(Obj1E27B0* self, u64 a1) {
    Ret1E27B0 ret;
    u64 v0 = self->mUnk08;
    u32 v1 = (u32)At<u8>((void*)v0, 0x210);
    if (v1 != 0) {
        u32 v2 = self->mUnk1C;  // cold
        u64 t0 = (u64)((u64)v2 & 0x1FFFFull);  // cold
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);  // cold
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;  // cold
        u64 v3 = At<u64>((void*)t2, 0x0);  // cold
        u64 v4 = At<u64>((void*)v3, 0x0);  // cold
        u64 v5 = At<u64>((void*)v4, 0x10);  // cold
        ((void (*)(u64))v5)(v3);  // cold
        u64 v6 = self->mUnk08;  // cold
        new (&ret) Result(Fn_710061D6C8(v3, (u8*)v6 + 0xF4));  // cold
        return ret;  // cold
    } else {
        u64 v7 = self->mUnk118;
        u64 v8 = self->mUnk120;
        ret.mUnk00 = v7;
        ret.mUnk08 = v8;
        __atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        return ret;
    }
}

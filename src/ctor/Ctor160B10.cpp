// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ u64 j_; j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

u32 Fn_7100D8BEC0(u64) __asm__("Fn_7100D8BEC0");
u32 Fn_7100DC32E0(void*) __asm__("Fn_7100DC32E0");
Result Fn_InitD60988(u32, u32, u32, u32, u32, u32, void*) __asm__("_Z10InitD60988P9ObjD60988mmmmm");
Result Fn_InitDC35A0(u64, u64, void*, u64, u64, u64, void*, u64, u64) __asm__("_Z10InitDC35A0P9ObjDC35A0PhmmmmS1_mm");

struct Obj160B10 {
    u8 mData[1];
};

struct Ret160B10 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret160B10 Fn_7100160B10(Obj160B10* self, u64 a1, u64 a2, u64 a3, u64 a4, u8* a5, u64 a6, u64 a7) __asm__("Fn_7100160B10");

// 0x7100160B10
Ret160B10 Fn_7100160B10(Obj160B10* self, u64 a1, u64 a2, u64 a3, u64 a4, u8* a5, u64 a6, u64 a7) {
    alignas(8) u8 loc10[0x10];
    alignas(1) u8 locF[0x1];
    alignas(8) u8 loc0[0x8];
    Ret160B10 ret;
    u32 v0 = (u32)At<u8>(a5, 0x0);
    u32 r0 = Fn_7100D8BEC0((u64)v0);
    u32 v1 = (u32)At<u8>(a5, 0x0);
    u32 r1 = Fn_7100D8BEC0((u64)v1);
    u32 r2 = Fn_7100DC32E0(a5);
    new ((loc10 + 0x0)) Result(Fn_InitD60988((u64)(u32)r0, (u64)(u32)r1, (u64)(u32)r2, 0x11, 0x1, 0x0, (locF + 0x0)));
    u64 v2 = At<u64>(loc10, 0x0);
    if (v2 == 0) {
        ret.mUnk00 = 0x0;  // cold
        ret.mUnk08 = 0x0;  // cold
    } else {
        At<u64>(loc0, 0x0) = a7;
        new (&ret) Result(Fn_InitDC35A0(JUNK_X(0), a1, (loc10 + 0x0), a2, a3, a4, a5, a6, (u64)At<u64>(loc0, 0x0)));
    }
    u64 v3 = At<u64>(loc10, 0x8);
    u32 m2;
    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m2 = t1;
    if ((s32)m2 <= (s32)0x0u) {
        u64 v4 = At<u64>(loc10, 0x8);  // cold
        u64 v5 = At<u64>((void*)v4, 0x0);  // cold
        u64 v6 = At<u64>((void*)v5, 0x8);  // cold
        ((void (*)(u64))v6)(v4);  // cold
    }
    return ret;
}

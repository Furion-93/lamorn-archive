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

extern u8 G_71013C3420[] __asm__("g_71013C3420");
extern u8 G_710182E4C8[] __asm__("g_710182E4C8");
Result Fn_71001698F4(u32, u32, u32, u32, u32, void*) __asm__("Fn_71001698F4");
Result Fn_710016A2D8(u32, u64, u64, void*, u64, u64, void*, u64, u64) __asm__("Fn_710016A2D8");

struct ObjB8883C {
    u8 mData[1];
};

struct RetB8883C {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetB8883C InitB8883C(ObjB8883C* self, u64 a1, u64 a2, u64 a3, u64 a4, u8* a5, u64 a6, u64 a7);

// 0x7100B8883C
RetB8883C InitB8883C(ObjB8883C* self, u64 a1, u64 a2, u64 a3, u64 a4, u8* a5, u64 a6, u64 a7) {
    alignas(16) u8 loc10[0x60];
    alignas(1) u8 locF[0x1];
    alignas(8) u8 loc0[0xF];
    RetB8883C ret;
    u64 v0 = (u64)(s8)At<u8>(a5, 0x0);
    u64 t0 = (u64)(G_71013C3420) + (v0 << 2);
    u32 v1 = At<u32>((void*)t0, 0x0);
    u32 v2 = (u32)At<u8>(G_710182E4C8, 0);
    u32 t1 = (u32)(v1 >> 1);
    u32 t2 = (u32)((t1 > 0x1u) ? t1 : 0x0u + 1);
    u32 t3 = (u32)((v2 == 0x0u) ? t2 : v1);
    new ((loc10 + 0x0)) Result(Fn_71001698F4((u64)t3, (u64)t3, 0x11, 0x1, 0x0, (locF + 0x0)));
    u64 v3 = At<u64>(loc10, 0x0);
    if (v3 == 0) {
        ret.mUnk00 = 0x0;  // cold
        ret.mUnk08 = 0x0;  // cold
    } else {
        At<u64>(loc0, 0x0) = a7;
        new (&ret) Result(Fn_710016A2D8(0x0, a1, a2, (loc10 + 0x0), a3, a4, a5, a6, (u64)At<u64>(loc0, 0x0)));
    }
    u64 v4 = At<u64>(loc10, 0x8);
    u32 m1;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m1 = t5;
    if ((s32)m1 <= (s32)0x0u) {
        u64 v5 = At<u64>(loc10, 0x8);  // cold
        u64 v6 = At<u64>((void*)v5, 0x0);  // cold
        u64 v7 = At<u64>((void*)v6, 0x8);  // cold
        ((void (*)(u64, u64))v7)(v5, v7);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}

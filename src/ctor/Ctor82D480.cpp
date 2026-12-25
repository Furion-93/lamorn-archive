// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
Pair2 Fn_710068BC3C(u64, u64, u64) __asm__("Fn_710068BC3C");
Pair2 Fn_71007FAEC0(void*, u64, u64, u64) __asm__("Fn_71007FAEC0");
void Fn_71007FB088(void*, u64) __asm__("Fn_71007FB088");

struct Obj82D480 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u64 Fn_710082D480(Obj82D480* self, u64 a1, u64 a2) __asm__("Fn_710082D480");

// 0x710082D480
u64 Fn_710082D480(Obj82D480* self, u64 a1, u64 a2) {
    u32 v0 = self->mUnk10;
    Pair2 p0 = Fn_71007FAEC0(self, a1, a2, (u64)v0);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u64 m13;
    if ((u32)r0 == 0) {
        m13 = r0;
    } else {
        u64 m6;
        u64 l0 = y0;
        u64 l1 = (u64)(u32)r0;
        for (;;) {
            u32 t7 = (u32)((u32)l1 - 0x1u);
            u32 v1 = self->mUnk10;
            u32 v2 = self->mUnk14;
            u32 m1;
            if ((s32)v1 >= (s32)v2) {
                u32 t0 = (u32)(v2 << 1);
                u32 t1 = (u32)((v2 == 0x0u) ? 0x4u : t0);
                u64 t2 = (u64)(s32)t1;
                Fn_71007FB088(self, t2);
                u32 v3 = self->mUnk10;
                m1 = v3;
            } else {
                m1 = v1;
            }
            u32 t3 = (u32)(m1 + 0x1u);
            self->mUnk10 = t3;
            u64 v4 = self->mUnk18;
            u64 t4 = (u64)(v4 + (u64)(s64)(s32)m1 * (u64)(s64)(s32)0xF0u);
            At<u64>((void*)t4, 0xD4) = 0x0;
            At<u64>((void*)t4, 0x10) = 0x0;
            At<u64>((void*)t4, 0x18) = 0x3BA3D70A3BA3D70A;
            At<void*>((void*)t4, 0x0) = G_71013A57F2;
            At<u64>((void*)t4, 0x8) = 0x0;
            At<u64>((void*)t4, 0xCC) = 0x0;
            At<u64>((void*)t4, 0x48) = 0x3F8000003F800000;
            At<u64>((void*)t4, 0x50) = 0x3F8000003F800000;
            At<u64>((void*)t4, 0x58) = 0x3F8000003F800000;
            At<u64>((void*)t4, 0x60) = 0x3F8000003F800000;
            At<u64>((void*)t4, 0xDC) = 0x40000000;
            At<u64>((void*)t4, 0xE4) = 0x3F80000041200000;
            At<u16>((void*)t4, 0xEC) = 0x0;
            At<u8>((void*)t4, 0xEE) = 0x0;
            At<u64>((void*)t4, 0x20) = 0x3C23D70ABF800000;
            At<u64>((void*)t4, 0xA0) = 0x3F8000003F800000;
            At<u64>((void*)t4, 0xA8) = 0x3F8000003F800000;
            At<u64>((void*)t4, 0x28) = 0xBF8000003C23D70A;
            At<u64>((void*)t4, 0x30) = 0x3D4CCCCD00000000;
            At<u64>((void*)t4, 0x38) = 0x3D4CCCCD00000000;
            At<u64>((void*)t4, 0x40) = 0x3D4CCCCD3DCCCCCD;
            At<u64>((void*)t4, 0x68) = 0x3A03126F3F800000;
            At<u64>((void*)t4, 0x70) = 0x3F8000003F000000;
            At<u64>((void*)t4, 0x78) = 0x0;
            At<u64>((void*)t4, 0x80) = 0x3F80000000000000;
            At<u64>((void*)t4, 0x88) = 0xBF8000003F800000;
            At<u64>((void*)t4, 0x90) = 0x3F8000003F800000;
            At<u64>((void*)t4, 0x98) = 0x3F800000BF800000;
            At<u64>((void*)t4, 0xB0) = 0x3F8000003F800000;
            At<u64>((void*)t4, 0xB8) = 0x3F6666663F800000;
            At<u64>((void*)t4, 0xC0) = 0x3F80000040000000;
            At<u32>((void*)t4, 0xC8) = 0x3F800000;
            u64 v5 = self->mUnk18;
            u64 v6 = (u64)(s32)self->mUnk10;
            u64 t5 = (u64)(v5 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0xF0u);
            u64 t6 = (u64)(t5 - 0xF0ull);
            Pair2 p2 = Fn_710068BC3C(t6, a1, a2);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            if ((u32)l1 != 0x1u) {
                u64 nl0 = y2;
                u64 nl1 = (u64)t7;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m6 = r2;
                break;
            }
        }
        m13 = m6;
    }
    return m13;
}

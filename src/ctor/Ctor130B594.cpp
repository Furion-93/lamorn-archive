// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100461E8C(void*, u64) __asm__("Fn_7100461E8C");
u64 Fn_7100461E94(void*, u64, f32) __asm__("Fn_7100461E94");
u64 Fn_7100461EA8(u64) __asm__("Fn_7100461EA8");
u64 Fn_LinkedHandle71B91C(void*, u64) __asm__("_Z18LinkedHandle71B91CP10Link71B91CP11EntityWorld");

struct Obj130B594 {
    u8 mPad0[0x70];
    u64 mUnk70;  // 0x70
};

u64 Fn_710130B594(Obj130B594* self, u64 a1, u64 a2) __asm__("Fn_710130B594");

// 0x710130B594
u64 Fn_710130B594(Obj130B594* self, u64 a1, u64 a2) {
    alignas(4) u8 loc4[0xC];
    u64 r0 = Fn_7100461EA8(a2);
    u64 m0;
    if (r0 == 0) {
        m0 = r0;
    } else {
        u64 r1 = Fn_LinkedHandle71B91C(self, a1);
        u32 v0 = At<u32>((void*)r0, 0xC);
        u32 t0 = (u32)((u32)r1 + 0x1u);
        u64 v1 = self->mUnk70;
        Fn_7100461E8C((loc4 + 0x0), (u64)v0);
        f32 t1 = (f32)(s32)t0;
        u32 v2 = At<u32>((void*)v1, 0x0);
        u32 v3 = At<u32>(loc4, 0x0);
        At<u32>(loc4, 0x4) = v2;
        At<u32>(loc4, 0x8) = v3;
        u64 r3 = Fn_7100461E94((loc4 + 0x4), a1, t1);
        m0 = r3;
    }
    return m0;
}

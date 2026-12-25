// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B1940[] __asm__("g_71017B1940");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_71018233B8[] __asm__("g_71018233B8") __attribute__((aligned(8)));
u64 Fn_7100103500(void*, u64, void*, void*, u64) __asm__("Fn_7100103500");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj3A9BE0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Init3A9BE0(Obj3A9BE0* self, u64 a1, u8* a2);

// 0x71003A9BE0
u64 Init3A9BE0(Obj3A9BE0* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x40];
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x58);
    u64 r0 = ((u64 (*)(u64))v2)(v0);
    u64 v3 = At<u64>((void*)v0, 0x0);
    u64 v4 = At<u64>((void*)v3, 0x40);
    ((void (*)(u64, u64, u64))v4)(v0, 0x0, r0);
    u64 v5 = At<u64>(G_71018233B8, 0);
    u64 v6 = At<u64>((void*)v5, 0x0);
    ((void (*)(void*))v6)((frame + 0x0));
    u64 r3 = Fn__ZnwmPKcPv(0x70, G_71013B3A56, 0x0);
    At<u32>((void*)r3, 0x8) = 0x1;
    At<void*>((void*)r3, 0x0) = G_71017B1940;
    u64 v7 = At<u64>(G_7101822E08, 0);
    At<u64>((void*)r3, 0x40) = 0x0;
    At<u64>((void*)r3, 0x48) = v7;
    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u8>((void*)r3, 0x68) = 0x0;
    At<u64>((void*)r3, 0x50) = 0x0;
    At<u64>((void*)r3, 0x58) = 0x0;
    At<u64>((void*)r3, 0x60) = 0x0;
    u64 v8 = At<u64>(a2, 0x0);
    u64 v9 = At<u64>((void*)v8, 0x0);
    u64 v10 = At<u64>((void*)v9, 0x58);
    u64 r4 = ((u64 (*)(u64))v10)(v8);
    u64 r5 = Fn_7100103500((u8*)r3 + 0x10, a1, (frame + 0x0), a2, r4);
    u64 t4 = (u64)(((u32)((u32)r5 & 0x1u) != 0) ? (u64)((u64)r3 + 0x10) : 0x0ull);
    u64 t5 = (u64)(((u32)((u32)r5 & 0x1u) != 0) ? r3 : v7);
    u64 t6 = (u64)(((u32)((u32)r5 & 0x1u) != 0) ? (u64)((u64)r3 + 0x8) : (u64)((u64)v7 + 0x8));
    self->mUnk00 = t4;
    self->mUnk08 = t5;
    __atomic_add_fetch((u32*)((u8*)t6), 0x1u, __ATOMIC_ACQ_REL);
    u32 m4;
    u32 t12 = __atomic_sub_fetch((u32*)((u8*)r3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m4 = t12;
    u64 m6;
    if ((s32)m4 <= (s32)0x0u) {
        u64 v11 = At<u64>((void*)r3, 0x0);  // cold
        u64 v12 = At<u64>((void*)v11, 0x8);  // cold
        u64 r6 = ((u64 (*)(u64))v12)(r3);  // cold
        m6 = r6;  // cold
    } else {
        m6 = r5;
    }
    return m6;
}

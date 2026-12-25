// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017A3640[] __asm__("g_71017A3640");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101823B48[] __asm__("g_7101823B48") __attribute__((aligned(8)));
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjB9A234 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

struct RetB9A234 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetB9A234 InitB9A234(ObjB9A234* self, u64 a1, u64 a2);

// 0x7100B9A234
RetB9A234 InitB9A234(ObjB9A234* self, u64 a1, u64 a2) {
    RetB9A234 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x60, G_71013B3A56, 0x0);
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_71017A3640;
    u64 v0 = self->mUnk18;
    u64 v1 = self->mUnk20;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v2 = At<u64>(G_7101823B48, 0);
    At<u64>((void*)r0, 0x30) = v1;
    At<u64>((void*)r0, 0x20) = 0x0;
    At<u64>((void*)r0, 0x28) = v0;
    At<void*>((void*)r0, 0x10) = (u8*)v2 + 0x10;
    At<u64>((void*)r0, 0x18) = 0x0;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u32>((void*)r0, 0x38) = (u32)a2;
    At<u8>((void*)r0, 0x44) = 0x0;
    At<u64>((void*)r0, 0x3C) = 0xFFFFFFFFFFFFFFFF;
    u32 v3 = (u32)At<u8>((void*)r0, 0x45);
    u32 t8 = (u32)(v3 & 0xF0u);
    At<u8>((void*)r0, 0x45) = (u8)t8;
    u32 m5;
    u32 t10 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t10;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v4 = At<u64>((void*)v1, 0x0);  // cold
        u64 v5 = At<u64>((void*)v4, 0x8);  // cold
        ((void (*)(u64))v5)(v1);  // cold
    }
    u64 v6 = At<u64>(G_7101823B48, 0x8);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    At<void*>((void*)r0, 0x10) = (u8*)v6 + 0x10;
    u64 v7 = self->mUnk10;
    At<u64>((void*)r0, 0x48) = v7;
    At<u64>((void*)r0, 0x50) = 0x0;
    At<u64>((void*)r0, 0x58) = 0x0;
    u64 v8 = At<u64>(G_7101822E08, 0);
    __atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m11;
    u32 t18 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m11 = t18;
    if ((s32)m11 <= (s32)0x0u) {
        u64 v9 = At<u64>((void*)v8, 0x0);  // cold
        u64 v10 = At<u64>((void*)v9, 0x8);  // cold
        ((void (*)(u64, u64))v10)(v8, v10);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710181BF40[] __asm__("g_710181BF40");
extern u8 G_710181BFE8[] __asm__("g_710181BFE8");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_71013184FC(void*, void*, u64) __asm__("Fn_71013184FC");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj13183D4 {
    u8 mPad0[0x28];
    f32 mUnk28;  // 0x28
};

struct Ret13183D4 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret13183D4 Init13183D4(Obj13183D4* self);

// 0x71013183D4
Ret13183D4 Init13183D4(Obj13183D4* self) {
    Ret13183D4 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
    At<u64>((void*)r0, 0x30) = 0x0;
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_710181BFE8;
    At<void*>((void*)r0, 0x10) = G_710181BF40;
    At<u64>((void*)r0, 0x20) = 0x0;
    At<u64>((void*)r0, 0x28) = 0x0;
    At<u32>((void*)r0, 0x38) = 0x40000000;
    At<u64>((void*)r0, 0x18) = 0x0;
    Fn_71013184FC((u8*)r0 + 0x18, (u8*)self + 0x8, JUNK_X(2));
    f32 v0 = self->mUnk28;
    At<f32>((void*)r0, 0x38) = v0;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    u64 m7;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v1 = At<u64>(G_7101825338, 0);  // cold
        u64 v2 = At<u64>((void*)v1, 0x8);  // cold
        u64 r2 = ((u64 (*)(void*, f32))v2)(G_7101825338, v0);  // cold
        m7 = r2;  // cold
    } else {
        m7 = (u64)(u64)G_7101825338;
    }
    u32 m9;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t13;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v3 = At<u64>((void*)r0, 0x0);  // warm 1
        u64 v4 = At<u64>((void*)v3, 0x8);  // warm 1
        ((void (*)(u64, u64, f32))v4)(r0, v4, JUNK_S(0));  // warm 1
        return ret;  // warm 1
    } else {
        return ret;
    }
}

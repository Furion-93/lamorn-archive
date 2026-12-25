// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_7101785CE8[] __asm__("g_7101785CE8");
extern ENGINE_API u8 G_7101785D18[] __asm__("g_7101785D18");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_710004E470(u64, void*, void*) __asm__("Fn_710004E470");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj57B124 {
    u8 mPad0[0x28];
    u64 mUnk28;  // 0x28
};

void Fn_710057B124(Obj57B124* self, u32 a1) __asm__("Fn_710057B124");

// 0x710057B124
void Fn_710057B124(Obj57B124* self, u32 a1) {  // hot 100000
    alignas(8) u8 loc8[0x10];
    alignas(8) u8 loc18[0x18];
    u8* r0 = (u8*)(Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0));
    At<u32>(r0, 0x8) = 0x1;
    At<u32>(r0, 0x18) = 0x444F4C53;
    At<void*>(r0, 0x0) = (G_7101785CE8 + 0x10);
    At<void*>(r0, 0x10) = (G_7101785D18 + 0x10);
    At<u8>(r0, 0x1C) = (u8)(u32)a1;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m2;
    u32 t5 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m2 = t5;
    u8* m4;
    u64 m6;
    if ((s32)m2 <= (s32)0x0u) {
        u64 v0 = At<u64>(G_7101825338, 0);  // cold
        At<void*>(loc8, 0x0) = r0 + 0x8;  // cold
        At<u64>(loc8, 0x8) = (u64)r0;  // cold
        u64 v1 = At<u64>((void*)v0, 0x8);  // cold
        ((void (*)(void*))v1)(G_7101825338);  // cold
        u64 v2 = At<u64>(loc8, 0x0);  // cold
        u8* v3 = (u8*)(At<u64>(loc8, 0x8));  // cold
        m4 = v3;  // cold
        m6 = v2;  // cold
    } else {
        m4 = r0;
        m6 = (u64)(r0 + 0x8);
    }
    At<u32>(loc18, 0x0) = 0x1;
    At<void*>(loc18, 0x8) = r0 + 0x10;
    At<u64>(loc18, 0x10) = (u64)m4;
    __atomic_add_fetch((u32*)((u8*)m6), 0x1u, __ATOMIC_ACQ_REL);
    u32 m10;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)m6), 0x1u, __ATOMIC_ACQ_REL);
    m10 = t13;
    if ((s32)m10 <= (s32)0x0u) {
        u64 v4 = At<u64>(m4, 0x0);  // warm 300
        u64 v5 = At<u64>((void*)v4, 0x8);  // warm 300
        ((void (*)(u64))v5)((u64)m4);  // warm 300
    }
    u64 v6 = self->mUnk28;
    Fn_710004E470(v6, (u8*)self + 0x38, (loc18 + 0x0));
    ReleaseRefAtCold((u8*)loc18 + 0x10);
}

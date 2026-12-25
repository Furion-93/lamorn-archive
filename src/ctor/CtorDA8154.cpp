// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C46AC[] __asm__("g_71013C46AC");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_71018329D0[] __asm__("g_71018329D0");
extern u8 G_7101832A18[] __asm__("g_7101832A18") __attribute__((aligned(8)));
void Fn_7100630CC0(void*, u64, void*) __asm__("Fn_7100630CC0");
void Fn_71008A4030() __asm__("Fn_71008A4030");
void Fn_7100DA7D50(void*, void*, f32) __asm__("Fn_7100DA7D50");
void Fn_InitB83848(void*, void*, u64, u64) __asm__("_Z10InitB83848P9ObjB83848PhmS1_");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct ObjDA8154 {
    u8 mPad0[0x40];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mPad50[0x48];
    f32 mUnk98;  // 0x98
};

u32 InitDA8154(ObjDA8154* self);

// 0x7100DA8154
u32 InitDA8154(ObjDA8154* self) {
    alignas(16) u8 frame[0x60];
    u8 t0 = __atomic_load_n((u8*)(G_7101832A18), __ATOMIC_ACQUIRE);
    if ((((u32)t0 >> 0) & 1) == 0) {
        u64 r0 = Fn___cxa_guard_acquire(G_7101832A18);  // cold
        if (!((u32)r0 == 0)) {  // cold
            Fn_71008A4030();  // cold
            Fn___cxa_guard_release(G_7101832A18);  // cold
        }
    }
    f32 v0 = self->mUnk98;
    Fn_7100DA7D50((frame + 0x48), (u8*)self + 0x80, v0);
    u32 v1 = At<u32>(frame, 0x48);
    u32 v2 = At<u32>(frame, 0x4C);
    u32 v3 = At<u32>(frame, 0x50);
    u32 v4 = At<u32>(frame, 0x54);
    u32 t1 = (u32)(v4 - v1);
    u32 v5 = At<u32>(frame, 0x58);
    u32 v6 = At<u32>(frame, 0x5C);
    u32 t2 = (u32)(t1 + 0x1u);
    u32 t3 = (u32)(v5 - v2);
    u32 t4 = (u32)(v6 - v3);
    u32 t5 = (u32)(t3 + 0x1u);
    u64 t6 = (u64)((u64)t2 | ((u64)t5 << 32));
    u32 t7 = (u32)(t4 + 0x1u);
    At<u32>(frame, 0x40) = t7;
    At<u64>(frame, 0x38) = t6;
    u64 v7 = At<u64>(G_7101822E08, 0);
    u64 l0 = 0x0;
    for (;;) {
        u64 t8 = (u64)((u64)(u64)G_71018329D0 + l0 * 0xCull);
        u64 t9 = (u64)(G_71013C46AC) + (l0 << 2);
        u32 v8 = At<u32>((void*)t9, 0x0);
        Fn_InitB83848((frame + 0x8), (frame + 0x48), (u64)v8, t8);
        u64 v9 = self->mUnk40;
        u64 t10 = (u64)(v9 + l0 * 0x30ull);
        Fn_memcpy(t10, (frame + 0x8), 0x30);
        Fn_7100630CC0((frame + 0x8), (u64)v8, (frame + 0x38));
        u64 v10 = self->mUnk48;
        u64 t11 = (u64)(v10 + (l0 << 4));
        u64 v11 = At<u64>(frame, 0x8);
        u64 v12 = At<u64>((void*)t11, 0x0);
        if (!((u8*)v11 == (u8*)v12)) {
            ReleaseRefAt((u8*)t11 + 0x8);
            u64 v17 = At<u64>(frame, 0x8);
            u64 v18 = At<u64>(frame, 0x10);
            At<u64>(frame, 0x8) = 0x0;
            At<u64>(frame, 0x10) = v7;
            At<u64>((void*)t11, 0x0) = v17;
            At<u64>((void*)t11, 0x8) = v18;
            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        ReleaseRefAt((u8*)frame + 0x10);
        if ((u64)((u64)l0 + 0x1) != 0x6ull) {
            l0 = (u64)((u64)l0 + 0x1);
            continue;
        } else {
            break;
        }
    }
    return 0x1;
}

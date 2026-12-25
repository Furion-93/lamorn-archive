// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_71017B1F68[] __asm__("g_71017B1F68");
extern ENGINE_API u8 G_71017B1F98[] __asm__("g_71017B1F98");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
u64 Fn_710004E470(u64, void*, void*) __asm__("Fn_710004E470") NOCAPTURE;
u64 Fn_7100A5AF60(void*, u64, void*) __asm__("Fn_7100A5AF60");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjA5AD80 {
    u8 mPad0[0x28];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x50];
    u32 mUnk80;  // 0x80
    u8 mPad84[0xC];
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x4];
    u64 mUnkA0;  // 0xA0
};

void InitA5AD80(ObjA5AD80* self, u32 a1, f32 f0);

// 0x7100A5AD80
void InitA5AD80(ObjA5AD80* self, u32 a1, f32 f0) {
    alignas(8) u8 loc8[0x18];
    u64 v0 = (u64)(s32)self->mUnk80;
    if (!(v0 <= (u64)(u32)(u32)a1)) {
        u64 v1 = self->mUnk90;
        u64 t0 = (u64)((u64)(u32)a1 >> 3);
        u32 t1 = (u32)(0x1u << ((u32)a1 & 31));
        u64 t2 = (u64)(t0 & 0x1FFFFFFCull);
        u64 t3 = (u64)((u8*)v1) + t2;
        u32 v2 = At<u32>((void*)t3, 0x0);
        u32 t4 = (u32)(v2 & ~ t1);
        u64 t5 = (u64)((u8*)v1) + t2;
        At<u32>((void*)t5, 0x0) = t4;
    }
    u32 v3 = self->mUnk98;
    if (v3 != 0) {
        u64 v4 = self->mUnkA0;  // cold
        u64 l2 = v4;  // cold
        u64 l3 = (u64)v3;  // cold
        u64 l4 = v4;  // cold
        for (;;) {  // cold
            u32 v5 = At<u32>((void*)l2, 0x0);  // cold
            u64 m3;  // cold
            u64 m4;  // cold
            u64 m2;  // cold
            if (v5 == (u32)a1) {  // cold
                Fn_7100A5AF60((u8*)self + 0x98, l2, (u8*)l2 + 0x40);  // cold
                u64 v6 = self->mUnkA0;  // cold
                u32 v7 = self->mUnk98;  // cold
                m3 = (u64)v7;  // cold
                m4 = v6;  // cold
                m2 = l2;  // cold
            } else {
                m3 = l3;
                m4 = l4;
                m2 = (u64)((u64)l2 + 0x40);
            }
            u64 t6 = (u64)(s32)(u32)m3;  // cold
            u64 t7 = (u64)(m4 + (t6 << 6));  // cold
            if (m2 == t7) {  // cold
                break;
            } else {
                u64 nl2 = m2;  // cold
                u64 nl3 = m3;  // cold
                u64 nl4 = m4;  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
                l4 = nl4;  // cold
                continue;
            }
        }
    }
    u64 r1 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
    At<u32>((void*)r1, 0x8) = 0x1;
    At<u32>((void*)r1, 0x18) = 0x434C4544;
    At<u32>((void*)r1, 0x1C) = (u32)a1;
    At<void*>((void*)r1, 0x0) = (G_71017B1F68 + 0x10);
    At<void*>((void*)r1, 0x10) = (G_71017B1F98 + 0x10);
    __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
    u32 m14;
    u32 t13 = __atomic_sub_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
    m14 = t13;
    if ((s32)m14 <= (s32)0x0u) {
        u64 v8 = At<u64>(G_7101825338, 0);  // cold
        u64 v9 = At<u64>((void*)v8, 0x8);  // cold
        ((void (*)(void*))v9)(G_7101825338);  // cold
    }
    At<void*>(loc8, 0x8) = (u8*)r1 + 0x10;
    At<u64>(loc8, 0x10) = r1;
    At<u32>(loc8, 0x0) = 0x2;
    __atomic_add_fetch((u32*)((u8*)r1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ReleaseRefWarm100((void*)r1);
    u64 v12 = self->mUnk28;
    Fn_710004E470(v12, (u8*)self + 0x38, (loc8 + 0x0));
    ReleaseRefAtWarm1((u8*)loc8 + 0x10);
}

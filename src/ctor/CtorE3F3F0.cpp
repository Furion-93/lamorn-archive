// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B1CF0[] __asm__("g_71017B1CF0");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
void Fn_7100771030(void*) __asm__("Fn_7100771030");

struct ObjE3F3F0 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x110];
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x4];
    u64 mUnk120;  // 0x120
};

void InitE3F3F0(ObjE3F3F0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100E3F3F0
void InitE3F3F0(ObjE3F3F0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk120;
    self->mUnk00 = G_71017B1CF0;
    u64 v1 = (u64)(s32)self->mUnk118;
    u64 m20;
    if ((u32)v1 == 0) {
        m20 = v0;
    } else {
        u64 t0 = (u64)(v0 + (v1 << 4));
        u64 l11 = v0;
        for (;;) {
            ReleaseRefAtWarm1((u8*)l11 + 0x8);
            if ((u64)((u64)l11 + 0x10) == t0) {
                break;
            } else {
                u64 nl11 = (u64)((u64)l11 + 0x10);
                l11 = nl11;
                continue;
            }
        }
        u64 v6 = self->mUnk120;
        m20 = v6;
    }
    if (m20 != 0) {
        u64 v7 = G_710182C348;
        u64 t5 = (u64)(m20 - v7);
        u64 v8 = G_710182C358;
        u64 t6 = (u64)(t5 >> 17);
        u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);
        u64 t8 = (u64)((u8*)v8) + t7;
        u64 v9 = At<u64>((void*)t8, 0x0);
        u64 v10 = G_710182C368;
        u64 t9 = (u64)((v9 == 0x0ull) ? v10 : v9);
        if (!(t9 == 0)) {
            u64 v11 = At<u64>((void*)t9, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x30);
            ((void (*)(u64, u64))v12)(t9, m20);
        }
    }
    Fn_7100771030((u8*)self + 0x10);
    u64 v13 = G_710182C348;
    u64 t10 = (u64)((u64)(u64)self - v13);
    u64 v14 = G_710182C358;
    u64 t11 = (u64)(t10 >> 17);
    u64 t12 = (u64)(t11 & 0x7FFFFFFFFFF8ull);
    u64 t13 = (u64)((u8*)v14) + t12;
    u64 v15 = At<u64>((void*)t13, 0x0);
    u64 v16 = G_710182C368;
    u64 t14 = (u64)((v15 == 0x0ull) ? v16 : v15);
    if (t14 == 0) {
        return;
    } else {
        u64 v17 = At<u64>((void*)t14, 0x0);
        u64 v18 = At<u64>((void*)v17, 0x30);
        ((u64 (*)(u64, void*, u64))v18)(t14, self, v18);
        return;
    }
}

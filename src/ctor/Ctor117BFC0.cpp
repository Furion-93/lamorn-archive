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

extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u8 G_710182C358[] __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");

struct Obj117BFC0 {
    u8 mPad0[0x30];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x14];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
};

void Init117BFC0(Obj117BFC0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710117BFC0
void Init117BFC0(Obj117BFC0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk50;
    u64 v1 = (u64)(s32)self->mUnk48;
    u64 m20;
    if ((u32)v1 == 0) {
        m20 = v0;
    } else {
        u64 t0 = (u64)(v0 + (v1 << 4));
        u64 l11 = v0;
        for (;;) {
            ReleaseRefAt((u8*)l11 + 0x8);
            if ((u8*)((u64)l11 + 0x10) != (u8*)t0) {
                u64 nl11 = (u64)((u64)l11 + 0x10);
                l11 = nl11;
                continue;
            } else {
                break;
            }
        }
        u64 v6 = self->mUnk50;
        m20 = v6;
    }
    if (m20 != 0) {
        u64 v7 = G_710182C348;  // cold
        u64 t5 = (u64)(m20 - v7);  // cold
        u64 v8 = At<u64>(G_710182C358, 0);  // cold
        u64 t6 = (u64)(t5 >> 17);  // cold
        u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);  // cold
        u64 t8 = (u64)((u8*)v8) + t7;  // cold
        u64 v9 = At<u64>((void*)t8, 0x0);  // cold
        u64 v10 = G_710182C368;  // cold
        u64 t9 = (u64)((v9 == 0x0ull) ? v10 : v9);  // cold
        if (!(t9 == 0)) {  // cold
            u64 v11 = At<u64>((void*)t9, 0x0);  // cold
            u64 v12 = At<u64>((void*)v11, 0x30);  // cold
            Pair2 p1 = ((Pair2 (*)(u64, u64))v12)(t9, m20);  // cold
            u64 y1 = p1.y;  // cold
        }
    }
    u32 v13 = self->mUnk30;
    if ((s32)v13 >= (s32)0x1u) {
        u64 l19 = 0x0;  // cold
        u64 l20 = (u64)((u64)self + 0x38);  // cold
        for (;;) {  // cold
            u64 nl19 = (u64)((u64)l19 + 0x1);
            u64 t10 = (u64)(l20 + (l19 << 4));  // cold
            u64 v14 = At<u64>((void*)t10, 0x8);  // cold
            u32 m33;  // cold
            u32 t12 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m33 = t12;  // cold
            u64 m37;  // cold
            if ((s32)m33 <= (s32)0x0u) {  // cold
                u64 v15 = At<u64>((void*)t10, 0x8);  // cold
                At<u64>(frame, 0x8) = l20;  // cold
                u64 v16 = At<u64>((void*)v15, 0x0);  // cold
                u64 v17 = At<u64>((void*)v16, 0x8);  // cold
                ((void (*)(u64))v17)(v15);  // cold
                u64 v18 = At<u64>(frame, 0x8);  // cold
                m37 = v18;  // cold
            } else {
                m37 = l20;  // cold
            }
            u64 v19 = (u64)(s32)self->mUnk30;  // cold
            if ((s64)(u64)((u64)l19 + 0x1) >= (s64)v19) {  // cold
                break;
            } else {
                u64 nl20 = m37;  // cold
                l19 = nl19;  // cold
                l20 = nl20;  // cold
                continue;
            }
        }
    }
    At<void*>(self, -0x18) = G_71017E3790;
    u64 v20 = At<u64>(self, -0x8);
    u32 m47;
    u32 t16 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m47 = t16;
    if ((s32)m47 <= (s32)0x0u) {
        u64 v21 = At<u64>(self, -0x8);  // cold
        u64 v22 = At<u64>((void*)v21, 0x0);  // cold
        u64 v23 = At<u64>((void*)v22, 0x8);  // cold
        ((void (*)(u64))v23)(v21);  // cold
    }
    u64 v24 = G_710182C348;
    u64 t19 = (u64)((u64)((u64)self - 0x18) - v24);
    u64 v25 = At<u64>(G_710182C358, 0);
    u64 t20 = (u64)(t19 >> 17);
    u64 t21 = (u64)(t20 & 0x7FFFFFFFFFF8ull);
    u64 t22 = (u64)((u8*)v25) + t21;
    u64 v26 = At<u64>((void*)t22, 0x0);
    u64 v27 = G_710182C368;
    u64 t23 = (u64)((v26 == 0x0ull) ? v27 : v26);
    if (t23 == 0) {
        return;  // cold
    } else {
        u64 v28 = At<u64>((void*)t23, 0x0);
        u64 v29 = At<u64>((void*)v28, 0x30);
        ((u64 (*)(u64, void*, u64))v29)(t23, (u8*)self - 0x18, v29);
        return;
    }
}

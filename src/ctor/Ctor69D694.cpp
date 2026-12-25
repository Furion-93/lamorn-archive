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

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");

struct Obj69D694 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

u64 Init69D694(Obj69D694* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710069D694
u64 Init69D694(Obj69D694* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    if (!((u64)a1 == (u64)a2)) {
        u64 l11 = a1;
        for (;;) {
            u64 nl11 = (u64)((u64)l11 + 0x10);
            ReleaseRefAtWarm1((u8*)l11 + 0x8);
            if ((u64)((u64)l11 + 0x10) != (u64)a2) {
                l11 = nl11;
                continue;
            } else {
                break;
            }
        }
        u64 v4 = self->mUnk08;
        u64 t4 = (u64)((u64)a1 - v4);
        u64 v5 = (u64)(s32)self->mUnk00;
        u64 t5 = (u64)(v4 + (v5 << 4));
        u64 t6 = (u64)((s64)t4 >> 4);
        u64 m32;
        if (t5 != (u64)a2) {
            void* m27;
            u64 l19 = (u64)(u64)G_7101825338;
            u64 l20 = a2;
            u64 l21 = t6;
            for (;;) {
                u64 nl20 = (u64)((u64)l20 + 0x10);  // cold
                u64 v6 = At<u64>((void*)l20, 0x0);  // cold
                u64 t7 = (u64)(v4 + (l21 << 4));  // cold
                At<u64>((void*)t7, 0x0) = v6;  // cold
                u64 v7 = At<u64>((void*)l20, 0x8);  // cold
                At<u64>((void*)t7, 0x8) = v7;  // cold
                At<u64>((void*)l20, 0x0) = 0x0;  // cold
                At<u64>((void*)l20, 0x8) = l19;  // cold
                __atomic_add_fetch((u32*)((u8*)l19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                u64 v8 = At<u64>((void*)l20, 0x8);  // cold
                u32 m16;  // cold
                u32 t13 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                m16 = t13;  // cold
                u64 m21;  // cold
                u64 m20;  // cold
                if ((s32)m16 <= (s32)0x0u) {  // cold
                    u64 v9 = At<u64>((void*)l20, 0x8);  // cold
                    At<u64>(frame, 0x8) = l21;  // cold
                    u64 v10 = At<u64>((void*)v9, 0x0);  // cold
                    u64 v11 = At<u64>((void*)v10, 0x8);  // cold
                    ((void (*)(u64))v11)(v9);  // cold
                    u64 v12 = At<u64>(frame, 0x8);  // cold
                    m21 = v12;  // cold
                    m20 = (u64)(u64)G_7101825338;  // cold
                } else {  // cold
                    m21 = l21;  // cold
                    m20 = l19;  // cold
                }
                u64 v13 = self->mUnk08;  // cold
                u64 v14 = (u64)(s32)self->mUnk00;  // cold
                u64 t16 = (u64)(v13 + (v14 << 4));  // cold
                if ((u64)((u64)l20 + 0x10) == t16) {  // cold
                    m27 = (u8*)m21 + 0x1;  // cold
                    break;  // cold
                } else {  // cold
                    u64 nl19 = m20;
                    u64 nl21 = (u64)((u64)m21 + 0x1);
                    l19 = nl19;
                    l20 = nl20;
                    l21 = nl21;
                    continue;
                }
            }
            m32 = (u64)(u64)m27;
        } else {
            m32 = t6;
        }
        self->mUnk00 = (u32)m32;
    }
    return a1;
}

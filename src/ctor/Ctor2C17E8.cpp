// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE964 __asm__("g_71013BE964");
extern u8 G_71013CF2A0[] __asm__("g_71013CF2A0");
u64 Fn_71002C18D8(void*, u32, f32, f32, f32, f32) __asm__("Fn_71002C18D8");
Floats3f Fn_FramePoints2C14F0_WorldPoint(void*, s32) __asm__("_ZNK17FramePoints2C14F010WorldPointEi");

struct Obj2C17E8 {
    u8 mPad0[0x518];
    u32 mUnk518;  // 0x518
    u8 mPad51C[0x5C];
    u64 mUnk578;  // 0x578
};

u32 Fn_71002C17E8(Obj2C17E8* self, u32 a1, u8* a2, f32 f0) __asm__("Fn_71002C17E8");

// 0x71002C17E8
u32 Fn_71002C17E8(Obj2C17E8* self, u32 a1, u8* a2, f32 f0) {
    if (!(f0 < 0.0f)) {
        u64 v0 = (u64)(s32)self->mUnk518;
        u32 m21;
        if ((u32)v0 == 0) {
            m21 = 0x0;
        } else {
            f32 v1 = G_71013BE964;
            u64 v2 = self->mUnk578;
            u64 t0 = (u64)(v0 << 3);
            f32 t1 = v1 - f0;
            f32 t2 = (t1 >= 0.0f) ? v1 : f0;
            u64 m3;
            u64 l0 = t0;
            u64 l1 = v2;
            for (;;) {  // warm
                u64 t3 = (u64)(l0 - 0x8ull);  // warm 10
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;  // warm 10
                u32 v3 = At<u32>((void*)l1, 0x0);  // warm 10
                if ((s32)v3 >= (s32)(u32)a1) {  // warm 10
                    m3 = l1;  // warm 10
                    break;  // warm 10
                } else {
                    if (l0 != 0x8ull) {  // warm 10
                        u64 nl0 = t3;  // warm 10
                        l0 = nl0;  // warm 10
                        l1 = nl1;  // warm 10
                        continue;  // warm 10
                    } else {
                        m3 = (u64)(u64)G_71013CF2A0;  // warm 10
                        break;  // warm 10
                    }
                }
            }
            f32 v4 = At<f32>(a2, 0x0);
            f32 v5 = At<f32>(a2, 0x4);
            f32 v6 = At<f32>(a2, 0x8);
            u64 v7 = At<u64>((void*)m3, 0x0);
            u64 r0 = Fn_71002C18D8(self, (u64)(u32)a1, t2, v4, v5, v6);
            u32 m15;
            if ((((u32)r0 >> 0) & 1) == 0) {
                m15 = 0x0;
            } else {
                u32 m9;
                if ((u32)v7 != (u32)a1) {
                    m9 = 0x1;
                } else {
                    u64 t4 = (u64)(v7 >> 32);
                    Floats3f r1 = Fn_FramePoints2C14F0_WorldPoint(self, t4);
                    f32 v8 = At<f32>(a2, 0x0);
                    f32 v9 = At<f32>(a2, 0x4);
                    f32 t5 = r1.f1 - v9;
                    f32 t6 = r1.f0 - v8;
                    f32 v10 = At<f32>(a2, 0x8);
                    [[gnu::nodebug]] f32 t7 = t5 * t5;
                    f32 t8 = r1.f2 - v10;
                    [[gnu::nodebug]] f32 t9 = __builtin_elementwise_fma(t6, t6, t7);
                    f32 t10 = __builtin_elementwise_fma(t8, t8, t9);
                    u32 m4;
                    if (t10 < 1.0f) {
                        m4 = 0x0;
                    } else {
                        m4 = 0x1;
                    }
                    m9 = m4;
                }
                m15 = m9;
            }
            m21 = m15;
        }
        return m21;
    } else {
        return 0x0;
    }
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern const f32 G_71013BE964 __asm__("g_71013BE964");
extern u8 kNoFrameKey[] __asm__("g_71013CF2A0");
u64 Fn_71002C18D8(void*, u32, f32, f32, f32, f32) __asm__("Fn_71002C18D8");
Floats3f FramePoints2C14F0_WorldPoint(void*, s32) __asm__("_ZNK17FramePoints2C14F010WorldPointEi");

struct Obj2C17E8 {
    u8 mPad00[0x518];
    u32 mUnk518;  // 0x518
    u8 mPad51C[0x5C];
    u64 mUnk578;  // 0x578
};

struct Arg2_2C17E8 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

u32 Fn_71002C17E8(Obj2C17E8* self, u32 a1, Arg2_2C17E8* a2, f32 f0) __asm__("Fn_71002C17E8");

// 0x71002C17E8
u32 Fn_71002C17E8(Obj2C17E8* self, u32 a1, Arg2_2C17E8* a2, f32 f0) {
    if (!(f0 < 0.0f)) {
        u64 v0 = (u64)(s32)self->mUnk518;
        u32 m21;
        if ((u32)v0 == 0) {
            m21 = 0;
        } else {
            f32 v1 = G_71013BE964;
            u64 v2 = self->mUnk578;
            f32 t2 = ((v1 - f0) >= 0.0f) ? v1 : f0;
            u64 m3;
            u64 l0 = v0 << 3;
            u64 l1 = v2;
            for (;;) {  // warm
                u64 t3 = l0 - 8;  // warm 10
                u64 nl1 = (u64)l1 + 0x8;  // warm 10
                if ((s32)At<u32>(l1, 0) >= (s32)(u32)a1) {  // warm 10
                    m3 = l1;  // warm 10
                    break;  // warm 10
                } else {
                    if (l0 != 8) {  // warm 10
                        l0 = t3;  // warm 10
                        l1 = nl1;  // warm 10
                        continue;  // warm 10
                    } else {
                        m3 = (u64)kNoFrameKey;  // warm 10
                        break;  // warm 10
                    }
                }
            }
            f32 v4 = a2->mUnk00;
            f32 v5 = a2->mUnk04;
            u64 v7 = At<u64>(m3, 0);
            u64 r0 = Fn_71002C18D8(self, (u64)(u32)a1, t2, v4, v5, a2->mUnk08);
            u32 m15;
            if ((((u32)r0 >> 0) & 1) == 0) {
                m15 = 0;
            } else {
                u32 m9;
                if ((u32)v7 != (u32)a1) {
                    m9 = 1;
                } else {
                    Floats3f r1 = FramePoints2C14F0_WorldPoint(self, v7 >> 32);
                    f32 v8 = a2->mUnk00;
                    f32 t5 = r1.f1 - a2->mUnk04;
                    f32 t6 = r1.f0 - v8;
                    f32 v10 = a2->mUnk08;
                    [[gnu::nodebug]] f32 t7 = t5 * t5;
                    f32 t8 = r1.f2 - v10;
                    [[gnu::nodebug]] f32 t9 = __builtin_elementwise_fma(t6, t6, t7);
                    u32 m4;
                    if (__builtin_elementwise_fma(t8, t8, t9) < 1.0f) {
                        m4 = 0;
                    } else {
                        m4 = 1;
                    }
                    m9 = m4;
                }
                m15 = m9;
            }
            m21 = m15;
        }
        return m21;
    } else {
        return 0;
    }
}

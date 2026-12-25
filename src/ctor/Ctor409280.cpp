// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF518[] __asm__("g_71013BF518") __attribute__((aligned(8)));
u64 Fn_71004094F4(void*, u64) __asm__("Fn_71004094F4");
u64 Fn_7100409570(void*, u64) __asm__("Fn_7100409570");
u64 Fn_7100409C20(void*, u64) __asm__("Fn_7100409C20");
u64 Fn_7100409EC0(void*, u64) __asm__("Fn_7100409EC0");
u64 Fn_Init409358(void*, u64) __asm__("_Z10Init409358P9Obj409358mf");

struct Obj409280 {
    u8 mPad0[0x4C];
    u32 mUnk4C;  // 0x4C
    u8 mPad50[0x50];
    u8 mUnkA0;  // 0xA0
};

u64 Fn_7100409280(Obj409280* self, f32 f0) __asm__("Fn_7100409280");

// 0x7100409280
u64 Fn_7100409280(Obj409280* self, f32 f0) {
    u32 v0 = self->mUnk4C;
    u32 t0 = (u32)(v0 - 0x1u);
    u64 m4;
    if (t0 > 0x6u) {
        m4 = (u64)(u64)self;
    } else {
        f64 t1 = (f64)f0;
        f64 v1 = At<f64>(G_71013BF518, 0);
        f64 t2 = t1 * v1;
        f64 t3 = t2 + 0.5;
        u64 t4 = (u64)(__builtin_floor(t3) != __builtin_floor(t3) ? 0 : __builtin_floor(t3) <= -0x1p63 ? (s64)(-0x7FFFFFFFFFFFFFFF - 1) : __builtin_floor(t3) >= 0x1p63 ? (s64)0x7FFFFFFFFFFFFFFF : (s64)__builtin_floor(t3));
        u64 m2;
        switch (t0) {
        case 2:
        case 4:
            {
                u32 v2 = (u32)self->mUnkA0;
                u64 m0;
                if (v2 != 0) {
                    self->mUnk4C = 0x4;
                    u64 r0 = Fn_Init409358(self, t4);
                    if (!((((u32)r0 >> 0) & 1) != 0)) {
                        self->mUnk4C = 0x6;
                    }
                    m0 = r0;
                } else {
                    m0 = (u64)(u64)self;
                }
                m2 = m0;
            }
            break;
        case 0:
            {
                u64 r1 = Fn_7100409570(self, t4);
                if (!((((u32)r1 >> 0) & 1) != 0)) {
                    self->mUnk4C = 0x2;
                }
                m2 = r1;
            }
            break;
        case 6:
            {
                u64 r2 = Fn_71004094F4(self, t4);
                if (!((((u32)r2 >> 0) & 1) != 0)) {
                    self->mUnk4C = 0x8;
                }
                m2 = r2;
            }
            break;
        case 5:
            {
                u64 r3 = Fn_7100409EC0(self, t4);
                if (!((((u32)r3 >> 0) & 1) != 0)) {
                    self->mUnk4C = 0x7;
                }
                m2 = r3;
            }
            break;
        case 1:
            {
                u64 r4 = Fn_7100409C20(self, t4);
                if (!((((u32)r4 >> 0) & 1) != 0)) {
                    self->mUnk4C = 0x3;
                }
                m2 = r4;
            }
            break;
        case 3:
            {
                u64 r5 = Fn_Init409358(self, t4);
                if (!((((u32)r5 >> 0) & 1) != 0)) {
                    self->mUnk4C = 0x6;
                }
                m2 = r5;
            }
            break;
        }
        m4 = m2;
    }
    return m4;
}

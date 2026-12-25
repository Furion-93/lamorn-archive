// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CB2A4[] __asm__("g_71013CB2A4");
f32 Fn_710056A02C(u64) __asm__("Fn_710056A02C");
u64 Fn_Init56AF58(void*, u64) __asm__("_Z10Init56AF58P9Obj56AF58m");

struct Obj11D6438 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

void Fn_71011D6438(Obj11D6438* self, u64 a1, f32 f0) __asm__("Fn_71011D6438");

// 0x71011D6438
void Fn_71011D6438(Obj11D6438* self, u64 a1, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnk10;
    u64 m23;
    if (v0 == (u64)a1) {
        m23 = (u64)(u64)self;
    } else {
        u64 m17;
        if (v0 >= (u64)a1) {
            u64 v1 = self->mUnk18;
            u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));
            u64 t1 = (u64)(v1 + (t0 << 4));
            u64 t2 = (u64)((u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x50u);
            u64 t3 = (u64)(t2 - (t0 << 4));
            u64 m4;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = t1;
            u64 l3 = t3;
            for (;;) {
                f32 r0 = Fn_710056A02C(l2);
                u64 t4 = (u64)(l3 - 0x50ull);
                if (l3 != 0x50ull) {
                    f32 nl0 = r0;
                    u64 nl1 = 0x0;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x50;
                    u64 nl3 = t4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m4 = 0x0;
                    break;
                }
            }
            m17 = m4;
        } else {
            u64 r1 = Fn_Init56AF58(self, a1);
            u64 v2 = (u64)(s32)self->mUnk10;
            u64 t5 = (u64)((u64)a1 - v2);
            if (!((s64)t5 < (s64)0x1ull)) {
                u64 v3 = self->mUnk18;
                u64 t6 = (u64)(v3 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x50u);
                u64 l4 = t5;
                u64 l5 = t6;
                for (;;) {
                    u64 v4 = At<u64>(G_71013CB294, 0);
                    u64 v5 = At<u64>(G_71013CB294, 0x8);
                    u64 t7 = (u64)(l4 - 0x1ull);
                    u32 v6 = At<u32>(G_71013CB2A4, 0);
                    At<u64>((void*)l5, 0x14) = 0x0;
                    At<u64>((void*)l5, 0x1C) = 0x0;
                    At<u64>((void*)l5, 0x24) = 0x0;
                    At<u64>((void*)l5, 0x2C) = 0x0;
                    At<u64>((void*)l5, 0x34) = 0x0;
                    At<u32>((void*)l5, 0x3C) = 0x0;
                    At<u32>((void*)l5, 0x10) = v6;
                    At<u64>((void*)l5, 0x0) = v4;
                    At<u64>((void*)l5, 0x8) = v5;
                    At<u64>((void*)l5, 0x40) = 0x3;
                    At<u64>((void*)l5, 0x48) = 0x0;
                    if (l4 != 0x1ull) {
                        u64 nl4 = t7;
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x50;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m17 = r1;
        }
        self->mUnk10 = (u32)a1;
        m23 = m17;
    }
}

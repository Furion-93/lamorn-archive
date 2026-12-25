// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u8 G_710182C368[] __asm__("g_710182C368");
u64 Fn_710013FF44(u64, u64) __asm__("Fn_710013FF44");

struct Obj634BAC {
    u32 mUnk00;  // 0x00
};

void* Fn_7100634BAC(Obj634BAC* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100634BAC");

// 0x7100634BAC
void* Fn_7100634BAC(Obj634BAC* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    void* m22;
    if ((u64)(u64)self == (u64)a1) {
        m22 = self;
    } else {
        u32 v0 = self->mUnk00;
        u64 m12;
        if ((s32)v0 < (s32)0x1u) {
            m12 = (u64)(u64)self;
        } else {
            u64 m9;
            f32 l0 = f0;
            f32 l1 = f1;
            f32 l2 = f2;
            f32 l3 = f3;
            f32 l4 = f4;
            f32 l5 = f5;
            f32 l6 = f6;
            f32 l7 = f7;
            u64 l8 = (u64)(u64)self;
            u64 l9 = a2;
            u64 l10 = 0x0;
            u64 l11 = (u64)(u64)(u8*)self + 0x10;
            u64 l12 = a3;
            u64 l13 = a4;
            u64 l14 = a5;
            u64 l15 = a6;
            u64 l16 = a7;
            u64 l17 = (u64)v0;
            for (;;) {
                u64 v1 = At<u64>((void*)l11, 0x10);
                u64 v2 = At<u64>((void*)l11, 0x0);
                u64 m8;
                u64 m6;
                if (v2 != v1) {
                    u64 m5;
                    u64 m3;
                    if (v1 == 0) {
                        m5 = l17;
                        m3 = l8;
                    } else {
                        u64 v3 = G_710182C348;
                        u64 t0 = (u64)(v1 - v3);
                        u64 v4 = G_710182C358;
                        u64 t1 = (u64)(t0 >> 17);
                        u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);
                        u64 t3 = (u64)((u8*)v4) + t2;
                        u64 v5 = At<u64>((void*)t3, 0x0);
                        u64 v6 = At<u64>(G_710182C368, 0);
                        u64 t4 = (u64)((v5 == 0x0ull) ? v6 : v5);
                        u64 m2;
                        u64 m0;
                        if (t4 == 0) {
                            m2 = l17;
                            m0 = t4;
                        } else {
                            u64 v7 = At<u64>((void*)t4, 0x0);
                            u64 v8 = At<u64>((void*)v7, 0x30);
                            u64 r0 = ((u64 (*)(u64, u64))v8)(t4, v1);
                            u32 v9 = self->mUnk00;
                            m2 = (u64)v9;
                            m0 = r0;
                        }
                        m5 = m2;
                        m3 = m0;
                    }
                    m8 = m5;
                    m6 = m3;
                } else {
                    At<void*>((void*)l11, 0x0) = (u8*)l11 - 0x8;
                    m8 = l17;
                    m6 = l8;
                }
                if ((s64)(u64)(u64)((u8*)l10 + 0x1) < (s64)(u64)(s32)(u32)m8) {
                    u64 nl8 = m6;
                    u64 nl10 = (u64)(u64)(u8*)l10 + 0x1;
                    u64 nl11 = (u64)(u64)(u8*)l11 + 0x30;
                    u64 nl17 = m8;
                    l8 = nl8;
                    l10 = nl10;
                    l11 = nl11;
                    l17 = nl17;
                    continue;
                } else {
                    m9 = m6;
                    break;
                }
            }
            m12 = m9;
        }
        u64 v10 = (u64)(s32)At<u32>(a1, 0x0);
        u64 m19;
        if ((u32)v10 == 0) {
            m19 = v10;
        } else {
            u64 t5 = (u64)(v10 + (v10 << 1));
            u64 t6 = (u64)(t5 << 4);
            u64 l18 = m12;
            u64 l19 = 0x0;
            for (;;) {
                u64 t7 = (u64)((u64)(u64)a1 + l19);
                u64 t8 = (u64)((u64)(u64)((u8*)self + 0x8) + l19);
                u64 t9 = (u64)(t7 + 0x8ull);
                u64 r1 = Fn_710013FF44(t8, t9);
                if (t6 != (u64)(u64)((u8*)l19 + 0x30)) {
                    u64 nl18 = r1;
                    u64 nl19 = (u64)(u64)(u8*)l19 + 0x30;
                    l18 = nl18;
                    l19 = nl19;
                    continue;
                } else {
                    break;
                }
            }
            u32 v11 = At<u32>(a1, 0x0);
            m19 = (u64)v11;
        }
        self->mUnk00 = (u32)m19;
        m22 = self;
    }
    return m22;
}

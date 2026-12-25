// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001C38A8(void*, u64, u64, u64) __asm__("Fn_71001C38A8");
u64 Fn_7100611E00(void*, u64, u64) __asm__("Fn_7100611E00");
u64 Fn_710073B2A0(void*, u64) __asm__("Fn_710073B2A0");

struct Obj1C34AC {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x1C];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

u64 Init1C34AC(Obj1C34AC* self, u64 a1, u64 a2, u64 a3);

// 0x71001C34AC
u64 Init1C34AC(Obj1C34AC* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)self->mUnk04;
    u64 t0 = (u64)((u64)a1 - v0);
    u64 t1 = (u64)((u64)a3 - (u64)a2);
    u64 t2 = (u64)((s64)t1 >> 2);
    u64 v2 = (u64)(s32)self->mUnk00;
    u64 t3 = (u64)(v2 + (u64)(s32)(u32)t2);
    self->mUnk00 = (u32)t3;
    u64 m19;
    u32 m20;
    u64 m23;
    u64 m21;
    u64 m22;
    u64 m17;
    if (((u32)t3 >= 0x5u) ? v1 == 0x0u : 0) {
        At<u64>(frame, 0x0) = a2;
        At<u64>(frame, 0x18) = t0;
        self->mUnk04 = 0x1;
        At<u64>(frame, 0x8) = t2;
        At<u64>(frame, 0x10) = a3;
        u64 r0 = Fn_7100611E00((u8*)self + 0x20, t3, t2);
        u64 v3 = (u64)(s32)self->mUnk08;
        u64 m11;
        if ((u32)v3 == 0) {
            m11 = r0;
        } else {
            u64 t4 = (u64)(v3 << 2);
            u64 m4;
            u64 l0 = (u64)((u64)self + 0xC);
            u64 l1 = t4;
            for (;;) {
                u64 r1 = Fn_710073B2A0((u8*)self + 0x20, l0);
                u64 t5 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t5;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = r1;
                    break;
                }
            }
            m11 = m4;
        }
        u64 v4 = self->mUnk28;
        self->mUnk30 = v4;
        u32 v5 = (u32)self->mUnk04;
        u64 v6 = At<u64>(frame, 0x0);
        u64 v7 = At<u64>(frame, 0x8);
        u64 v8 = At<u64>(frame, 0x10);
        u64 v9 = At<u64>(frame, 0x18);
        m19 = v9;
        m20 = v5;
        m23 = v6;
        m21 = v7;
        m22 = v8;
        m17 = m11;
    } else {
        m19 = t0;
        m20 = v1;
        m23 = a2;
        m21 = t2;
        m22 = a3;
        m17 = (u64)(u64)self;
    }
    u64 t6 = (u64)((s64)m19 >> 2);
    u64 m47;
    if (m20 != 0) {
        u64 v10 = self->mUnk28;
        u64 t7 = (u64)&((f32*)(v10))[t6];
        u64 r2 = Fn_71001C38A8((u8*)self + 0x20, t7, m21, m23);
        u64 v11 = self->mUnk28;
        self->mUnk30 = v11;
        m47 = r2;
    } else {
        if (!(((m19 >> 63) & 1) != 0)) {
            if (!(m22 == m23)) {
                u64 v12 = (u64)(s32)self->mUnk08;
                if (!((s64)t6 > (s64)v12)) {
                    if (t6 != v12) {
                        u64 t8 = (u64)(t6 << 2);
                        u64 t9 = (u64)(t8 - (v12 << 2));
                        u64 t10 = (u64)((u64)(u64)self + (v12 << 2));
                        u64 t11 = (u64)(t10 + 0x8ull);
                        u64 l2 = t9;
                        u64 l3 = t11;
                        for (;;) {
                            u32 v13 = At<u32>((void*)l3, 0x0);
                            u64 t12 = (u64)&((f32*)(l3))[m21];
                            At<u32>((void*)t12, 0x0) = v13;
                            if ((u64)((u64)l2 + 0x4) == 0) {
                                break;
                            } else {
                                u64 nl2 = (u64)((u64)l2 + 0x4);
                                u64 nl3 = (u64)((u64)l3 - 0x4);
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            }
                        }
                    }
                    if (!(m23 == m22)) {
                        u64 t13 = (u64)((u64)(u64)self + (t6 << 2));
                        u64 t14 = (u64)(t13 + 0xCull);
                        u64 l4 = m23;
                        u64 l5 = t14;
                        for (;;) {
                            u32 v14 = At<u32>((void*)l4, 0x0);
                            At<u32>((void*)l5, 0x0) = v14;
                            if ((u64)((u64)l4 + 0x4) != m22) {
                                u64 nl4 = (u64)((u64)l4 + 0x4);
                                u64 nl5 = (u64)((u64)l5 + 0x4);
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u32 v15 = self->mUnk08;
                    u32 t15 = (u32)(v15 + (u32)m21);
                    self->mUnk08 = t15;
                }
            }
        }
        m47 = m17;
    }
    return m47;
}

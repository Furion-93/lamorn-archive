// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B46E8[] __asm__("g_71017B46E8");
extern u8 G_7101833118[] __asm__("g_7101833118");

struct ObjE5F894 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_7100E5F894(ObjE5F894* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100E5F894");

// 0x7100E5F894
u64 Fn_7100E5F894(ObjE5F894* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = self->mUnk00;
    u64 m23;
    if ((s32)v0 >= (s32)0x1u) {
        u64 m20;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = 0x0;
        u64 l10 = a3;
        u64 l11 = a4;
        u64 l12 = a5;
        u64 l13 = a6;
        u64 l14 = a7;
        u64 l15 = (u64)v0;
        for (;;) {
            u64 v1 = self->mUnk08;
            u64 t0 = (u64)(v1 + ((u64)(s32)(u32)l9 << 3));
            u64 v2 = At<u64>((void*)t0, 0x0);
            u32 v3 = At<u32>((void*)v2, 0x18);
            u64 m18;
            u64 m19;
            u64 m17;
            if ((u32)(v3 + 0x1u) == 0) {
                u32 t1 = (u32)((u32)l9 + 0x1u);
                m18 = (u64)t1;
                m19 = l15;
                m17 = l8;
            } else {
                u64 t2 = (u64)((u64)v3 & 0x7Full);
                u64 t3 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t2 * (u64)(u64)(u32)0x3B8u);
                u32 v4 = At<u32>((void*)t3, 0x8);
                u64 m15;
                u64 m16;
                u64 m14;
                if (v4 != v3) {
                    u32 t4 = (u32)((u32)l9 + 0x1u);
                    m15 = (u64)t4;
                    m16 = l15;
                    m14 = l8;
                } else {
                    u64 t5 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t2 * (u64)(u64)(u32)0x3B8u);
                    u32 v5 = (u32)At<u8>((void*)t5, 0x28);
                    u64 m12;
                    u64 m13;
                    u64 m11;
                    if (v5 == 0) {
                        u32 t6 = (u32)((u32)l9 + 0x1u);
                        m12 = (u64)t6;
                        m13 = l15;
                        m11 = l8;
                    } else {
                        u64 t7 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t2 * (u64)(u64)(u32)0x3B8u);
                        u64 v6 = At<u64>((void*)t7, 0x20);
                        u32 v7 = (u32)At<u8>((void*)v6, 0x18);
                        u64 m9;
                        u64 m10;
                        u64 m8;
                        if (((v7 >> 0) & 1) != 0) {
                            u64 t8 = (u64)(v1 + ((u64)(s32)(u32)l15 << 3));
                            u64 t9 = (u64)(t0 + 0x8ull);
                            u64 t10 = (u64)(s32)(u32)l9;
                            u64 m4;
                            if (t8 == t9) {
                                m4 = t10;
                            } else {
                                u64 l16 = t10;
                                for (;;) {
                                    u64 t11 = (u64)((u64)(u64)((u8*)v1 + 0x8) + (l16 << 3));
                                    u64 v8 = At<u64>((void*)t11, 0x0);
                                    At<u64>((void*)t11, -0x8) = v8;
                                    u64 t12 = (u64)(t11 + 0x8ull);
                                    u64 v9 = self->mUnk08;
                                    u64 v10 = (u64)(s32)self->mUnk00;
                                    u64 t13 = (u64)(v9 + (v10 << 3));
                                    if (t12 != t13) {
                                        l16 = (u64)(u64)(u8*)l16 + 0x1;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m4 = (u64)(u64)(u8*)l16 + 0x1;
                            }
                            self->mUnk00 = (u32)m4;
                            u32 v11 = (u32)At<u8>((void*)v2, 0x11);
                            u64 t14 = (u64)(v2 + (u64)v11);
                            u32 v12 = (u32)At<u8>((void*)t14, 0x0);
                            u64 t15 = (u64)(G_71017B46E8) + ((u64)v12 << 3);
                            u64 v13 = At<u64>((void*)t15, 0x0);
                            u64 r0 = ((u64 (*)(void*, void*, u64))v13)(self, (u8*)t14 + 0x1, v2);
                            u32 v14 = self->mUnk00;
                            m9 = l9;
                            m10 = (u64)v14;
                            m8 = r0;
                        } else {
                            u32 t16 = (u32)((u32)l9 + 0x1u);
                            m9 = (u64)t16;
                            m10 = l15;
                            m8 = l8;
                        }
                        m12 = m9;
                        m13 = m10;
                        m11 = m8;
                    }
                    m15 = m12;
                    m16 = m13;
                    m14 = m11;
                }
                m18 = m15;
                m19 = m16;
                m17 = m14;
            }
            if ((s32)(u32)m18 < (s32)(u32)m19) {
                u64 nl8 = m17;
                u64 nl9 = m18;
                u64 nl15 = m19;
                l8 = nl8;
                l9 = nl9;
                l15 = nl15;
                continue;
            } else {
                m20 = m17;
                break;
            }
        }
        m23 = m20;
    } else {
        m23 = (u64)(u64)self;
    }
    return m23;
}

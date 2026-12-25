// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B46E8[] __asm__("g_71017B46E8");
extern u8 G_7101833118[] __asm__("g_7101833118");

struct Obj5E61E8 {
    u8 mPad0[0x18];
    u16 mUnk18;  // 0x18
};

u32 Fn_71005E61E8(Obj5E61E8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71005E61E8");

// 0x71005E61E8
u32 Fn_71005E61E8(Obj5E61E8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = (u32)self->mUnk18;
    if (!((u64)v0 == 0)) {
        u64 t0 = (u64)((u64)(u64)self + (u64)v0);
        u64 v1 = At<u64>((void*)t0, 0x50);
        if (!(v1 == 0)) {
            u32 v2 = At<u32>((void*)v1, 0x0);
            if ((s32)v2 >= (s32)0x1u) {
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
                u64 l15 = (u64)v2;
                for (;;) {
                    u64 v3 = At<u64>((void*)v1, 0x8);
                    u64 t1 = (u64)(v3 + ((u64)(s32)(u32)l9 << 3));
                    u64 v4 = At<u64>((void*)t1, 0x0);
                    u32 v5 = At<u32>((void*)v4, 0x18);
                    u64 m18;
                    u64 m19;
                    u64 m17;
                    if ((u32)(v5 + 0x1u) == 0) {
                        u32 t2 = (u32)((u32)l9 + 0x1u);
                        m18 = (u64)t2;
                        m19 = l15;
                        m17 = l8;
                    } else {
                        u64 t3 = (u64)((u64)v5 & 0x7Full);
                        u64 t4 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t3 * (u64)(u64)(u32)0x3B8u);
                        u32 v6 = At<u32>((void*)t4, 0x8);
                        u64 m15;
                        u64 m16;
                        u64 m14;
                        if (v6 != v5) {
                            u32 t5 = (u32)((u32)l9 + 0x1u);
                            m15 = (u64)t5;
                            m16 = l15;
                            m14 = l8;
                        } else {
                            u64 t6 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t3 * (u64)(u64)(u32)0x3B8u);
                            u32 v7 = (u32)At<u8>((void*)t6, 0x28);
                            u64 m12;
                            u64 m13;
                            u64 m11;
                            if (v7 == 0) {
                                u32 t7 = (u32)((u32)l9 + 0x1u);
                                m12 = (u64)t7;
                                m13 = l15;
                                m11 = l8;
                            } else {
                                u64 t8 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t3 * (u64)(u64)(u32)0x3B8u);
                                u64 v8 = At<u64>((void*)t8, 0x20);
                                u32 v9 = (u32)At<u8>((void*)v8, 0x18);
                                u64 m9;
                                u64 m10;
                                u64 m8;
                                if (((v9 >> 0) & 1) != 0) {
                                    u64 t9 = (u64)(v3 + ((u64)(s32)(u32)l15 << 3));
                                    u64 t10 = (u64)(t1 + 0x8ull);
                                    u64 t11 = (u64)(s32)(u32)l9;
                                    u64 m4;
                                    if (t9 == t10) {
                                        m4 = t11;
                                    } else {
                                        u64 l16 = t11;
                                        for (;;) {
                                            u64 t12 = (u64)((u64)(u64)((u8*)v3 + 0x8) + (l16 << 3));
                                            u64 v10 = At<u64>((void*)t12, 0x0);
                                            At<u64>((void*)t12, -0x8) = v10;
                                            u64 t13 = (u64)(t12 + 0x8ull);
                                            u64 v11 = At<u64>((void*)v1, 0x8);
                                            u64 v12 = (u64)(s32)At<u32>((void*)v1, 0x0);
                                            u64 t14 = (u64)(v11 + (v12 << 3));
                                            if (t13 != t14) {
                                                l16 = (u64)(u64)(u8*)l16 + 0x1;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        m4 = (u64)(u64)(u8*)l16 + 0x1;
                                    }
                                    At<u32>((void*)v1, 0x0) = (u32)m4;
                                    u32 v13 = (u32)At<u8>((void*)v4, 0x11);
                                    u64 t15 = (u64)(v4 + (u64)v13);
                                    u32 v14 = (u32)At<u8>((void*)t15, 0x0);
                                    u64 t16 = (u64)(G_71017B46E8) + ((u64)v14 << 3);
                                    u64 v15 = At<u64>((void*)t16, 0x0);
                                    u64 r0 = ((u64 (*)(u64, void*, u64))v15)(v1, (u8*)t15 + 0x1, v4);
                                    u32 v16 = At<u32>((void*)v1, 0x0);
                                    m9 = l9;
                                    m10 = (u64)v16;
                                    m8 = r0;
                                } else {
                                    u32 t17 = (u32)((u32)l9 + 0x1u);
                                    m9 = (u64)t17;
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
                    if ((s32)(u32)m18 >= (s32)(u32)m19) {
                        break;
                    } else {
                        u64 nl8 = m17;
                        u64 nl9 = m18;
                        u64 nl15 = m19;
                        l8 = nl8;
                        l9 = nl9;
                        l15 = nl15;
                        continue;
                    }
                }
            }
        }
    }
    return 0x1;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101822FC8[] __asm__("g_7101822FC8");

struct ObjD99EF4 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u64 mUnk90;  // 0x90
    u8 mPad98[0x8];
    u64 mUnkA0;  // 0xA0
};

u32 InitD99EF4(ObjD99EF4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100D99EF4
u32 InitD99EF4(ObjD99EF4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x80];
    alignas(8) u8 loc8[0x8];
    u32 v0 = self->mUnk88;
    u64 m48;
    if (v0 != 0) {
        u64 v1 = At<u64>(G_7101822FC8, 0);
        u64 m40;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = (u64)(u64)(u8*)v1 + 0x10;
        u64 l10 = a2;
        u64 l11 = 0x0;
        u64 l12 = 0x0;
        u64 l13 = a3;
        u64 l14 = a4;
        u64 l15 = a5;
        u64 l16 = a6;
        u64 l17 = a7;
        for (;;) {
            u64 v2 = self->mUnk90;
            u64 t0 = (u64)(v2 + (l12 << 4));
            u32 v3 = At<u32>((void*)t0, 0x0);
            u64 m29;
            u64 m30;
            u64 m31;
            if (v3 != 0) {
                At<u64>(loc8, 0x0) = l9;
                At<u64>(frame, 0x10) = l9;
                At<u64>(frame, 0x18) = a2;
                u64 v4 = (u64)(s32)At<u32>((void*)t0, 0x0);
                u64 m24;
                u64 m23;
                if ((u32)v4 == 0) {
                    m24 = 0x0;
                    m23 = l8;
                } else {
                    u64 v5 = At<u64>((void*)t0, 0x8);
                    u64 t1 = (u64)(v4 << 3);
                    u64 m17;
                    u64 m16;
                    f32 l18 = l0;
                    f32 l19 = l1;
                    f32 l20 = l2;
                    f32 l21 = l3;
                    f32 l22 = l4;
                    f32 l23 = l5;
                    f32 l24 = l6;
                    f32 l25 = l7;
                    u64 l26 = l8;
                    u64 l27 = l10;
                    u64 l28 = (u64)(u64)(u8*)v5 + 0x4;
                    u64 l29 = 0x0;
                    u64 l30 = t1;
                    u64 l31 = l13;
                    u64 l32 = l14;
                    u64 l33 = l15;
                    u64 l34 = l16;
                    u64 l35 = l17;
                    for (;;) {
                        u32 v6 = At<u32>((void*)l28, -0x4);
                        u32 t2 = (u32)(v6 + 0x1u);
                        u64 m10;
                        u64 m11;
                        if (t2 > 0x8u) {
                            m10 = l26;
                            m11 = l29;
                        } else {
                            u64 m4;
                            u32 m5;
                            switch (t2) {
                            case 0:
                                {
                                    u64 v7 = At<u64>(frame, 0x10);
                                    u32 v8 = At<u32>((void*)l28, 0x0);
                                    u64 v9 = At<u64>((void*)v7, 0x18);
                                    u64 r0 = ((u64 (*)(void*, u64))v9)((frame + 0x10), (u64)v8);
                                    u32 t3 = (u32)(((u32)r0 & ~((u32)0x7FFFFFFF << 1)) | (((u32)l29 & 0x7FFFFFFF) << 1));
                                    m4 = (u64)t3;
                                    m5 = t3;
                                }
                                break;
                            case 5:
                                {
                                    u32 t4 = (u32)((u32)l29 ^ 0x1u);
                                    m4 = l26;
                                    m5 = t4;
                                }
                                break;
                            case 7:
                                {
                                    u32 t5 = (u32)(((u32)(0x3u & (u32)~(u32)l29) == 0) ? 1 : 0);
                                    u32 t6 = (u32)((u32)l29 >> 2);
                                    u32 t7 = (u32)(t5 | (t6 << 1));
                                    m4 = l26;
                                    m5 = t7;
                                }
                                break;
                            case 8:
                                {
                                    u32 t8 = (u32)(((u32)((u32)l29 & 0x3u) != 0) ? 1 : 0);
                                    u32 t9 = (u32)((u32)l29 >> 2);
                                    u32 t10 = (u32)(t8 | (t9 << 1));
                                    m4 = l26;
                                    m5 = t10;
                                }
                                break;
                            case 3:
                                {
                                    u32 t11 = (u32)((u32)l29 >> 2);
                                    u32 t12 = (u32)(((u32)((u32)l29 & 0x2u) == 0) ? 1 : 0);
                                    u32 t13 = (u32)(t12 ^ (u32)l29);
                                    u32 t14 = (u32)(t13 & 0x1u);
                                    u32 t15 = (u32)(t14 | (t11 << 1));
                                    m4 = l26;
                                    m5 = t15;
                                }
                                break;
                            case 1:
                                {
                                    u32 t16 = (u32)(0x1u | ((u32)l29 << 1));
                                    m4 = l26;
                                    m5 = t16;
                                }
                                break;
                            case 2:
                                {
                                    u32 t17 = (u32)((u32)l29 << 1);
                                    m4 = l26;
                                    m5 = t17;
                                }
                                break;
                            case 4:
                                {
                                    u32 t18 = (u32)((u32)l29 ^ ((u32)l29 >> 1));
                                    u32 t19 = (u32)((u32)l29 >> 1);
                                    u32 t20 = (u32)(t19 & 0x7FFFFFFEu);
                                    u32 t21 = (u32)((t20 & ~(u32)0x1) | ((t18 >> 0) & 0x1));
                                    m4 = l26;
                                    m5 = t21;
                                }
                                break;
                            case 6:
                                {
                                    u32 t22 = (u32)((u32)l29 & 0x3u);
                                    u32 t23 = (u32)((t22 != 0x2u) ? 1 : 0);
                                    u32 t24 = (u32)((u32)l29 >> 2);
                                    u32 t25 = (u32)(t23 | (t24 << 1));
                                    m4 = l26;
                                    m5 = t25;
                                }
                                break;
                            }
                            m10 = m4;
                            m11 = (u64)m5;
                        }
                        u64 t26 = (u64)(l30 - 0x8ull);
                        if (l30 != 0x8ull) {
                            u64 nl26 = m10;
                            u64 nl28 = (u64)(u64)(u8*)l28 + 0x8;
                            u64 nl29 = m11;
                            u64 nl30 = t26;
                            l26 = nl26;
                            l28 = nl28;
                            l29 = nl29;
                            l30 = nl30;
                            continue;
                        } else {
                            m17 = m11;
                            m16 = m10;
                            break;
                        }
                    }
                    m24 = m17;
                    m23 = m16;
                }
                u64 v10 = At<u64>(loc8, 0x0);
                u32 t27 = (u32)((s32)(u32)((u32)m24 << 31) >> 31);
                u32 t28 = (u32)(0x1u << ((u32)l12 & 31));
                u32 t29 = (u32)(t27 & t28);
                u32 t30 = (u32)(t29 | (u32)l11);
                m29 = m23;
                m30 = v10;
                m31 = (u64)t30;
            } else {
                m29 = l8;
                m30 = l9;
                m31 = l11;
            }
            if ((u64)(u64)((u8*)l12 + 0x1) == (u64)v0) {
                m40 = m31;
                break;
            } else {
                u64 nl8 = m29;
                u64 nl9 = m30;
                u64 nl11 = m31;
                u64 nl12 = (u64)(u64)(u8*)l12 + 0x1;
                l8 = nl8;
                l9 = nl9;
                l11 = nl11;
                l12 = nl12;
                continue;
            }
        }
        m48 = m40;
    } else {
        m48 = 0x0;
    }
    u64 v11 = self->mUnkA0;
    At<u32>(frame, 0x10) = (u32)m48;
    u64 t31 = (u64)((u64)(u32)a1 & 0xFFFFull);
    u64 v12 = self->mUnk30;
    u64 t32 = (u64)(v11 + (t31 << 6));
    u64 v13 = At<u64>((void*)v12, 0x0);
    u32 v14 = (u32)At<u16>((void*)t32, 0x2);
    u32 v15 = (u32)At<u16>((void*)t32, 0x0);
    u64 v16 = At<u64>((void*)v13, 0x48);
    u64 r1 = ((u64 (*)(u64, u64, u64, void*))v16)(v12, (u64)v15, (u64)v14, (frame + 0x10));
    u32 t33 = (u32)((r1 != 0x0ull) ? 1 : 0);
    return t33;
}

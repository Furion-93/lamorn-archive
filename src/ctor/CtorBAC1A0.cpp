// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100060614[] __asm__("g_7100060614");
extern u8 G_7100BA6420[] __asm__("g_7100BA6420");
extern u8 G_7100E4EFE4[] __asm__("g_7100E4EFE4");
extern u8 G_7100E4F02C[] __asm__("g_7100E4F02C");
extern u8 G_71017B2CB0[] __asm__("g_71017B2CB0");
extern u8 G_71017B2D48[] __asm__("g_71017B2D48");
extern u8 G_71017B3A58[] __asm__("g_71017B3A58");
u64 Fn_AllocGameBlock(s32, s32) __asm__("_Z14AllocGameBlockii");

struct ObjBAC1A0 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x24];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x44];
    f32 mUnk7C;  // 0x7C
    u8 mPad80[0x8];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x8];
    f32 mUnk94;  // 0x94
    u8 mPad98[0x8];
    u64 mUnkA0;  // 0xA0
};

void* InitBAC1A0(ObjBAC1A0* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100BAC1A0
void* InitBAC1A0(ObjBAC1A0* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x88];
    u64 v0 = self->mUnk30;
    u64 v1 = At<u64>((void*)v0, 0x8);
    u32 v2 = (u32)(s8)At<u8>((void*)v1, 0x1);
    void* m48;
    if (((v2 >> 31) & 1) != 0) {
        m48 = a2;
    } else {
        u64 v3 = self->mUnkA0;
        u64 t0 = (u64)((u64)v2 & 0xFFull);
        u64 t1 = (u64)((u8*)v3) + (t0 << 3);
        u64 v4 = At<u64>((void*)t1, 0x0);
        u64 v5 = At<u64>(a1, 0xB8);
        u64 v6 = At<u64>((void*)v4, 0x8);
        u64 v7 = At<u64>((void*)v6, 0x48);
        u64 t2 = (u64)(v5 & v7);
        void* m41;
        if ((u64)(v5 & v7) != 0) {
            f32 v8 = self->mUnk7C;
            f32 v9 = self->mUnk94;
            f32 t3 = v8 * v9;
            u32 v10 = At<u32>((void*)v4, 0x4);
            u64 t4 = (u64)(v4 + (u64)v10);
            At<u8>(loc8, 0x24) = 0x0;
            At<u64>(loc8, 0x0) = v4;
            At<u64>(loc8, 0x8) = t4;
            f32 t5 = t3 * 1024.0f;
            f32 t6 = t5 + 0.5f;
            u32 v11 = self->mUnk88;
            At<u32>(loc8, 0x1C) = 0x0;
            At<u32>(loc8, 0x20) = v11;
            f32 t7 = __builtin_floorf(t6);
            f32 t8 = t7 * 0.0009765625f;
            At<f32>(loc8, 0x18) = t8;
            u32 v12 = At<u32>((void*)v4, 0x0);
            u64 m6;
            if ((s32)v12 < (s32)0x1u) {
                m6 = (u64)(u64)self;
            } else {
                u64 m4;
                f32 l0 = t8;
                f32 l1 = 0.0009765625f;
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
                u64 l15 = (u64)v12;
                for (;;) {
                    u64 t9 = (u64)((u64)((u64)v4 + 0x18) + (l9 << 5));
                    At<u64>(loc8, 0x10) = t9;
                    u32 v13 = (u32)At<u16>((void*)t9, 0xA);
                    u64 m3;
                    u64 m2;
                    if (((v13 >> 1) & 1) != 0) {
                        u64 v14 = At<u64>((void*)t9, 0x0);
                        u64 v15 = At<u64>(loc8, 0x8);
                        u32 v16 = At<u32>((void*)v14, 0xC);
                        u64 t10 = (u64)(v14 + (u64)v16);
                        u64 m0;
                        f32 l16 = l0;
                        f32 l17 = l1;
                        f32 l18 = l2;
                        f32 l19 = l3;
                        f32 l20 = l4;
                        f32 l21 = l5;
                        f32 l22 = l6;
                        f32 l23 = l7;
                        u64 l24 = t10;
                        u64 l25 = l10;
                        u64 l26 = l11;
                        u64 l27 = l12;
                        u64 l28 = l13;
                        u64 l29 = l14;
                        for (;;) {
                            u32 v17 = (u32)At<u8>((void*)l24, 0x0);
                            u64 t11 = (u64)(G_71017B3A58) + ((u64)v17 << 3);
                            u64 v18 = At<u64>((void*)t11, 0x0);
                            u64 r0 = ((u64 (*)(void*, void*, u64, f32, f32))v18)((u8*)l24 + 0x1, (loc8 + 0x0), v15, l16, l17);
                            if (r0 != 0) {
                                f32 nl16 = 0.0f;
                                f32 nl17 = 0.0f;
                                f32 nl18 = 0.0f;
                                f32 nl19 = 0.0f;
                                u64 nl24 = r0;
                                l16 = nl16;
                                l17 = nl17;
                                l18 = nl18;
                                l19 = nl19;
                                l24 = nl24;
                                continue;
                            } else {
                                m0 = r0;
                                break;
                            }
                        }
                        u32 v19 = At<u32>((void*)v4, 0x0);
                        m3 = (u64)v19;
                        m2 = m0;
                    } else {
                        m3 = l15;
                        m2 = l8;
                    }
                    if ((s64)(u64)((u64)l9 + 0x1) < (s64)(u64)(s32)(u32)m3) {
                        u64 nl8 = m2;
                        u64 nl9 = (u64)((u64)l9 + 0x1);
                        u64 nl15 = m3;
                        l8 = nl8;
                        l9 = nl9;
                        l15 = nl15;
                        continue;
                    } else {
                        m4 = m2;
                        break;
                    }
                }
                m6 = m4;
            }
            u32 v20 = At<u32>((void*)v4, 0x4);
            u64 t12 = (u64)(v4 + (u64)v20);
            u64 v21 = At<u64>(a1, 0x78);
            u32 v22 = At<u32>((void*)v21, 0x0);
            u32 v23 = At<u32>((void*)v21, 0x4);
            u64 t13 = (u64)(s32)v22;
            u32 t14 = (u32)((u32)t13 + 0x30u);
            u64 m18;
            u64 m15;
            if ((s32)t14 > (s32)v23) {
                u64 m9;
                u64 m14;
                u32 m10;
                u64 l30 = m6;
                u64 l31 = 0x0;
                u64 l32 = v21;
                u64 l33 = (u64)v23;
                for (;;) {
                    u64 v24 = At<u64>((void*)l32, 0x8);
                    u32 t15 = (u32)((u32)l33 + (u32)l31);
                    u32 t16 = (u32)(t15 + 0x30u);
                    u64 m8;
                    if (v24 == 0) {
                        u64 r1 = Fn_AllocGameBlock((u64)t16, 0x30);
                        At<u64>((void*)l32, 0x8) = r1;
                        m8 = r1;
                    } else {
                        m8 = v24;
                    }
                    u32 v25 = At<u32>((void*)m8, 0x0);
                    u32 v26 = At<u32>((void*)m8, 0x4);
                    u64 t17 = (u64)(s32)v25;
                    u32 t18 = (u32)((u32)t17 + 0x30u);
                    if ((s32)t18 > (s32)v26) {
                        u64 nl30 = m8;
                        u64 nl31 = (u64)t16;
                        u64 nl32 = m8;
                        u64 nl33 = (u64)v26;
                        l30 = nl30;
                        l31 = nl31;
                        l32 = nl32;
                        l33 = nl33;
                        continue;
                    } else {
                        m9 = m8;
                        m14 = t17;
                        m10 = t18;
                        break;
                    }
                }
                u64 t19 = (u64)(m9 + m14);
                At<u32>((void*)m9, 0x0) = m10;
                m18 = t19;
                m15 = m9;
            } else {
                u64 t20 = (u64)(v21 + t13);
                At<u32>((void*)v21, 0x0) = t14;
                m18 = t20;
                m15 = m6;
            }
            At<u64>((void*)m18, 0x20) = t12;
            At<u64>((void*)m18, 0x28) = 0x0;
            At<void*>((void*)m18, 0x10) = G_71017B2CB0;
            At<u64>((void*)m18, 0x18) = t2;
            At<u64>((void*)m18, 0x30) = 0x0;
            At<void*>((void*)m18, 0x38) = self;
            u32 v27 = self->mUnk08;
            u32 t21 = (u32)(v27 + 0x1u);
            self->mUnk08 = t21;
            At<void*>((void*)m18, 0x28) = G_7100E4F02C;
            At<void*>((void*)m18, 0x30) = G_7100E4EFE4;
            void* m35;
            if ((u64)a2 != 0) {
                u64 v28 = At<u64>(a1, 0x78);
                u32 v29 = At<u32>((void*)v28, 0x0);
                u32 v30 = At<u32>((void*)v28, 0x4);
                u64 t22 = (u64)(s32)v29;
                u32 t23 = (u32)((u32)t22 + 0x40u);
                u64 m31;
                if ((s32)t23 > (s32)v30) {
                    u64 m21;
                    u64 m26;
                    u32 m22;
                    u64 l34 = m15;
                    u64 l35 = 0x0;
                    u64 l36 = v28;
                    u64 l37 = (u64)v30;
                    for (;;) {
                        u64 v31 = At<u64>((void*)l36, 0x8);
                        u32 t24 = (u32)((u32)l37 + (u32)l35);
                        u32 t25 = (u32)(t24 + 0x40u);
                        u64 m20;
                        if (v31 == 0) {
                            u64 r2 = Fn_AllocGameBlock((u64)t25, 0x40);
                            At<u64>((void*)l36, 0x8) = r2;
                            m20 = r2;
                        } else {
                            m20 = v31;
                        }
                        u32 v32 = At<u32>((void*)m20, 0x0);
                        u32 v33 = At<u32>((void*)m20, 0x4);
                        u64 t26 = (u64)(s32)v32;
                        u32 t27 = (u32)((u32)t26 + 0x40u);
                        if ((s32)t27 > (s32)v33) {
                            u64 nl34 = m20;
                            u64 nl35 = (u64)t25;
                            u64 nl36 = m20;
                            u64 nl37 = (u64)v33;
                            l34 = nl34;
                            l35 = nl35;
                            l36 = nl36;
                            l37 = nl37;
                            continue;
                        } else {
                            m21 = m20;
                            m26 = t26;
                            m22 = t27;
                            break;
                        }
                    }
                    u64 t28 = (u64)(m21 + m26);
                    At<u32>((void*)m21, 0x0) = m22;
                    m31 = t28;
                } else {
                    u64 t29 = (u64)(v28 + t22);
                    At<u32>((void*)v28, 0x0) = t23;
                    m31 = t29;
                }
                u64 v34 = At<u64>(a2, 0x8);
                u64 v35 = At<u64>((void*)m18, 0x18);
                At<void*>((void*)m31, 0x30) = G_7100BA6420;
                At<void*>((void*)m31, 0x38) = a2;
                u64 t30 = (u64)(v35 | v34);
                At<void*>((void*)m31, 0x40) = (u8*)m18 + 0x10;
                At<u64>((void*)m31, 0x48) = 0x0;
                At<void*>((void*)m31, 0x10) = G_71017B2D48;
                At<u64>((void*)m31, 0x18) = t30;
                At<u64>((void*)m31, 0x20) = 0x0;
                At<void*>((void*)m31, 0x28) = G_7100060614;
                m35 = (u8*)m31 + 0x10;
            } else {
                m35 = (u8*)m18 + 0x10;
            }
            m41 = m35;
        } else {
            m41 = a2;
        }
        m48 = m41;
    }
    return m48;
}

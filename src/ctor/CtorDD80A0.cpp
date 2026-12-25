// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_nn_audio(void*, u64, u64, u32, u64, u64, u64, u64) __asm__("_ZN2nn5audio15ProcessAuxDelayEPNS0_12AuxDelayTypeEPiPKij");

struct ObjDD80A0 {
    u8 mPad0[0x98];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x164];
    u64 mUnk200;  // 0x200
    u8 mPad208[0x8];
    u64 mUnk210;  // 0x210
    u8 mPad218[0x8];
    u64 mUnk220;  // 0x220
    u64 mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
    u64 mUnk238;  // 0x238
};

u64 InitDD80A0(ObjDD80A0* self, u8* a1, u32 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100DD80A0
u64 InitDD80A0(ObjDD80A0* self, u8* a1, u32 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 v0 = self->mUnk98;
    u64 v1 = self->mUnk200;
    u64 v2 = self->mUnk210;
    u64 v3 = self->mUnk220;
    u64 m24;
    u64 m25;
    u64 m26;
    u64 m27;
    u64 m23;
    if (v0 == 0) {
        m24 = a4;
        m25 = a5;
        m26 = a6;
        m27 = a7;
        m23 = (u64)(u64)self;
    } else {
        u64 m19;
        u64 m20;
        u64 m21;
        u64 m22;
        u32 m16;
        u64 l0 = 0x0;
        u64 l1 = (u64)v0;
        u64 l2 = a4;
        u64 l3 = a5;
        u64 l4 = a6;
        u64 l5 = a7;
        u64 l6 = 0x0;
        for (;;) {
            u32 t0 = (u32)((u32)l0 + (u32)a2);
            u32 m10;
            u64 m11;
            u64 m12;
            u64 m13;
            u64 m14;
            u64 m15;
            if ((u32)l0 >= t0) {
                m10 = (u32)l0;
                m11 = l1;
                m12 = l2;
                m13 = l3;
                m14 = l4;
                m15 = l5;
            } else {
                u64 t1 = (u64)(l6 << 5);
                u64 t2 = (u64)((u64)t0 - (u64)(u32)(u32)l0);
                u64 t3 = (u64)&((f32*)(v3))[(u64)(u32)(u32)l0];
                u64 t4 = (u64)(t1 - (l6 << 2));
                u64 t5 = (u64)((u64)((u64)self + 0xA4) + t4);
                u64 t6 = (u64)&((f32*)(v2))[(u64)(u32)(u32)l0];
                u64 t7 = (u64)((u64)((u64)self + 0x150) + t4);
                u64 t8 = (u64)&((f32*)(v1))[(u64)(u32)(u32)l0];
                u64 t9 = (u64)((u64)a1 + ((u64)(u32)(u32)l0 << 2));
                u64 m5;
                u64 m6;
                u64 m7;
                u64 m8;
                u64 l7 = t9;
                u64 l8 = t2;
                u64 l9 = t6;
                u64 l10 = t3;
                u64 l11 = t8;
                for (;;) {
                    u64 v4 = (u64)(s32)At<u32>((void*)l7, 0x0);
                    u64 t10 = (u64)(l8 - 0x1ull);
                    u64 v5 = (u64)(s16)At<u16>((void*)t5, 0x10);
                    u64 t11 = (u64)((u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)(u32)v4);
                    u64 v6 = (u64)(s16)At<u16>((void*)t5, 0x12);
                    u64 v7 = (u64)(s32)At<u32>((void*)t5, 0x0);
                    u64 v8 = (u64)(s32)At<u32>((void*)t5, 0x4);
                    u64 t12 = (u64)(t11 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)(u32)v6);
                    u64 v9 = (u64)(s16)At<u16>((void*)t5, 0x14);
                    At<u32>((void*)t5, 0x0) = (u32)v4;
                    At<u32>((void*)t5, 0x4) = (u32)v7;
                    u64 t13 = (u64)(t12 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)(u32)v9);
                    u64 v10 = (u64)(s16)At<u16>((void*)t5, 0x16);
                    u64 v11 = (u64)(s16)At<u16>((void*)t5, 0x18);
                    u64 v12 = (u64)(s16)At<u16>((void*)t7, 0x10);
                    u64 t14 = (u64)((u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)(u32)v4);
                    u64 v13 = (u64)(s32)At<u32>((void*)t5, 0x8);
                    u64 v14 = (u64)(s32)At<u32>((void*)t5, 0xC);
                    u64 t15 = (u64)(t13 + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)(u32)v10);
                    u64 v15 = (u64)(s16)At<u16>((void*)t7, 0x12);
                    u64 t16 = (u64)(t15 + (u64)(s64)(s32)(u32)v14 * (u64)(s64)(s32)(u32)v11);
                    u64 t17 = (u64)(t16 >> 14);
                    At<u32>((void*)t5, 0x8) = (u32)t17;
                    At<u32>((void*)t5, 0xC) = (u32)v13;
                    u64 v16 = (u64)(s32)At<u32>((void*)t7, 0x0);
                    u64 v17 = (u64)(s32)At<u32>((void*)t7, 0x4);
                    u64 t18 = (u64)(t14 + (u64)(s64)(s32)(u32)v16 * (u64)(s64)(s32)(u32)v15);
                    u64 v18 = (u64)(s16)At<u16>((void*)t7, 0x14);
                    At<u32>((void*)t7, 0x0) = (u32)v4;
                    At<u32>((void*)t7, 0x4) = (u32)v16;
                    u64 t19 = (u64)(t18 + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)(u32)v18);
                    u64 v19 = (u64)(s16)At<u16>((void*)t7, 0x16);
                    u64 v20 = (u64)(s32)At<u32>((void*)t7, 0x8);
                    u64 v21 = (u64)(s32)At<u32>((void*)t7, 0xC);
                    u64 t20 = (u64)(t19 + (u64)(s64)(s32)(u32)v20 * (u64)(s64)(s32)(u32)v19);
                    u64 v22 = (u64)(s16)At<u16>((void*)t7, 0x18);
                    u64 t21 = (u64)(t20 + (u64)(s64)(s32)(u32)v21 * (u64)(s64)(s32)(u32)v22);
                    u64 t22 = (u64)(t21 >> 14);
                    At<u32>((void*)t7, 0x8) = (u32)t22;
                    At<u32>((void*)t7, 0xC) = (u32)v20;
                    At<u32>((void*)l11, 0x0) = (u32)t17;
                    u32 t23 = (u32)((u32)t17 + (u32)t22);
                    u32 t24 = (u32)((u32)v4 - t23);
                    At<u32>((void*)l10, 0x0) = (u32)t22;
                    At<u32>((void*)l9, 0x0) = t24;
                    if (l8 != 0x1ull) {
                        u64 nl7 = (u64)((u64)l7 + 0x4);
                        u64 nl8 = t10;
                        u64 nl9 = (u64)((u64)l9 + 0x4);
                        u64 nl10 = (u64)((u64)l10 + 0x4);
                        u64 nl11 = (u64)((u64)l11 + 0x4);
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        m5 = t22;
                        m6 = v22;
                        m7 = v20;
                        m8 = v21;
                        break;
                    }
                }
                u32 v23 = self->mUnk98;
                m10 = t0;
                m11 = (u64)v23;
                m12 = m5;
                m13 = m6;
                m14 = m7;
                m15 = m8;
            }
            if ((u64)((u64)l6 + 0x1) < (u64)(u32)(u32)m11) {
                u64 nl0 = (u64)m10;
                u64 nl1 = m11;
                u64 nl2 = m12;
                u64 nl3 = m13;
                u64 nl4 = m14;
                u64 nl5 = m15;
                u64 nl6 = (u64)((u64)l6 + 0x1);
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                m19 = m12;
                m20 = m13;
                m21 = m14;
                m22 = m15;
                m16 = m10;
                break;
            }
        }
        m24 = m19;
        m25 = m20;
        m26 = m21;
        m27 = m22;
        m23 = (u64)m16;
    }
    u64 v24 = self->mUnk228;
    u64 m32;
    if (v24 != 0) {
        u64 r0 = Fn_nn_audio((u8*)v24 + 0x38, v1, v1, (u64)(u32)a2, m24, m25, m26, m27);
        m32 = r0;
    } else {
        m32 = m23;
    }
    u32 t25 = (u32)(v0 * (u32)a2);
    u64 v25 = self->mUnk230;
    u64 m37;
    if (v25 == 0) {
        m37 = m32;
    } else {
        u64 r1 = Fn_nn_audio((u8*)v25 + 0x38, v2, v2, (u64)(u32)a2, JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7));
        m37 = r1;
    }
    u64 v26 = self->mUnk238;
    u64 m42;
    if (v26 == 0) {
        m42 = m37;
    } else {
        u64 r2 = Fn_nn_audio((u8*)v26 + 0x38, v3, v3, (u64)(u32)a2, JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7));
        m42 = r2;
    }
    if (!(t25 == 0)) {
        u64 m46;
        void* m45;
        if (t25 != 0x1u) {
            u64 t26 = (u64)((u64)t25 & 0xFFFFFFFEull);
            u64 t27 = (u64)(-t26);
            u64 l12 = (u64)((u64)v1 + 0x4);
            u64 l13 = (u64)((u64)v3 + 0x4);
            u64 l14 = (u64)((u64)a1 + 0x4);
            u64 l15 = 0x0;
            u64 l16 = (u64)((u64)v2 + 0x4);
            for (;;) {
                u32 v27 = At<u32>((void*)l16, -0x4);
                u32 v28 = At<u32>((void*)l12, -0x4);
                u32 t28 = (u32)(v28 + v27);
                u32 v29 = At<u32>((void*)l13, -0x4);
                u32 t29 = (u32)(t28 + v29);
                At<u32>((void*)l14, -0x4) = t29;
                u32 v30 = At<u32>((void*)l16, 0x0);
                u32 v31 = At<u32>((void*)l12, 0x0);
                u32 t30 = (u32)(v31 + v30);
                u32 v32 = At<u32>((void*)l13, 0x0);
                u32 t31 = (u32)(t30 + v32);
                At<u32>((void*)l14, 0x0) = t31;
                if (t27 != (u64)((u64)l15 - 0x2)) {
                    u64 nl12 = (u64)((u64)l12 + 0x8);
                    u64 nl13 = (u64)((u64)l13 + 0x8);
                    u64 nl14 = (u64)((u64)l14 + 0x8);
                    u64 nl15 = (u64)((u64)l15 - 0x2);
                    u64 nl16 = (u64)((u64)l16 + 0x8);
                    l12 = nl12;
                    l13 = nl13;
                    l14 = nl14;
                    l15 = nl15;
                    l16 = nl16;
                    continue;
                } else {
                    break;
                }
            }
            u64 t32 = (u64)(-(u64)((u64)l15 - 0x2));
            m46 = t32;
            m45 = a1;
        } else {
            m46 = 0x0;
            m45 = a1;
        }
        if (!(((t25 >> 0) & 1) == 0)) {
            u64 t33 = (u64)&((f32*)(v2))[m46];
            u32 v33 = At<u32>((void*)t33, 0x0);
            u64 t34 = (u64)&((f32*)(v1))[m46];
            u32 v34 = At<u32>((void*)t34, 0x0);
            u32 t35 = (u32)(v34 + v33);
            u64 t36 = (u64)&((f32*)(v3))[m46];
            u32 v35 = At<u32>((void*)t36, 0x0);
            u32 t37 = (u32)(t35 + v35);
            u64 t38 = (u64)&((f32*)(m45))[m46];
            At<u32>((void*)t38, 0x0) = t37;
        }
    }
    return m42;
}

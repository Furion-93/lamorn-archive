// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BED4C[] __asm__("g_71013BED4C") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
void Fn_7100098290(u64, void*) __asm__("Fn_7100098290") NOCAPTURE;
Floats3f Fn_710019C3D0(u64, void*) __asm__("Fn_710019C3D0");
u64 Fn_71005CA3D4(u64, void*, u64) __asm__("Fn_71005CA3D4");
u64 Fn_710067A7CC() __asm__("Fn_710067A7CC");
u64 Fn_7100765DB4(u64, void*, u64) __asm__("Fn_7100765DB4");
void Fn_7100E027A0(void*) __asm__("Fn_7100E027A0") NOCAPTURE;
void Fn_7100E027AC(void*, u64) __asm__("Fn_7100E027AC") NOCAPTURE;
u64 Fn_7100E04B40(u64, u64) __asm__("Fn_7100E04B40");
u64 Fn_InitB97BF0(void*, u64, u64) __asm__("_Z10InitB97BF0P9ObjB97BF0Phmf");
u64 Fn_PassesThreshold8CDD40(void*, void*) __asm__("_Z21PassesThreshold8CDD40PKjPK11Value8CDD40");
u64 Fn_Vec3NearlyEqual(u64, u64, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");

struct ObjF21600 {
    u8 mData[1];
};

u32 InitF21600(ObjF21600* self, u64 a1, u64 a2, u64 a3, u64 a4, u8* a5, u8* a6);

// 0x7100F21600
u32 InitF21600(ObjF21600* self, u64 a1, u64 a2, u64 a3, u64 a4, u8* a5, u8* a6) {
    alignas(16) u8 loc0[0x60];
    alignas(16) u8 loc60[0x10];
    At<u64>(loc0, 0x20) = a3;
    At<u32>(loc0, 0x5C) = (u32)a2;
    u64 r0 = Fn_7100E04B40(a1, a4);
    f64 v0 = At<f64>((void*)r0, 0xDF0);
    f64 v1 = At<f64>((void*)r0, 0xEE8);
    f64 t0 = v0 - v1;
    f64 v2 = At<f64>((void*)r0, 0xDF8);
    f64 v3 = At<f64>((void*)r0, 0xEF0);
    f64 v4 = At<f64>((void*)r0, 0xE00);
    f64 v5 = At<f64>((void*)r0, 0xEF8);
    f64 t1 = v2 - v3;
    f64 t2 = v4 - v5;
    f32 t3 = (f32)t0;
    u32 v6 = At<u32>((void*)r0, 0xF00);
    f32 t4 = (f32)t1;
    f32 t5 = (f32)t2;
    At<f32>(loc0, 0x44) = t5;
    At<f32>(loc0, 0x48) = t3;
    At<f32>(loc0, 0x58) = t4;
    u64 m0;
    if ((u32)(v6 + 0x1u) == 0) {
        m0 = r0;
    } else {
        Floats3f r1 = Fn_710019C3D0(a1, (u8*)r0 + 0xDD8);
        f32 t6 = r1.f0 + t3;
        f32 t7 = r1.f1 + t4;
        At<f32>(loc0, 0x58) = t7;
        f32 t8 = r1.f2 + t5;
        At<f32>(loc0, 0x44) = t8;
        At<f32>(loc0, 0x48) = t6;
        m0 = 0x0;
    }
    u64 v7 = At<u64>(loc0, 0x20);
    f32 v8 = At<f32>((void*)v7, 0x0);
    f32 v9 = At<f32>((void*)v7, 0x4);
    At<f32>(loc0, 0x34) = v9;
    At<f32>(loc0, 0x38) = v8;
    f32 v10 = At<f32>((void*)v7, 0x8);
    u32 v11 = At<u32>(a5, 0xBD8);
    At<u32>(a6, 0xBD8) = v11;
    u32 v12 = At<u32>(a5, 0x0);
    At<f32>(loc0, 0x30) = v10;
    u64 m271;
    if (v12 == 0) {
        m271 = (u64)(u64)a6;
    } else {
        u64 v13 = At<u64>(a5, 0x40);
        At<u64>(loc0, 0x50) = r0;
        f32 v14 = At<f32>(G_71013BED4C, 0);
        At<f32>(loc0, 0x40) = t3;
        f32 v15 = At<f32>(G_71013BEE0C, 0);
        At<u64>(loc0, 0x8) = a4;
        At<void*>(loc0, 0x10) = a6;
        At<f32>(loc0, 0x4C) = t4;
        At<f32>(loc0, 0x28) = v14;
        u64 m263;
        f32 l0 = v14;
        f32 l1 = t4;
        f32 l2 = t5;
        f32 l3 = t3;
        u64 l4 = m0;
        u64 l5 = r0;
        u64 l6 = (u64)(u64)a6;
        u64 l7 = a4;
        u64 l8 = v13;
        for (;;) {
            Fn_7100E027A0((loc60 + 0x0));
            u32 v16 = At<u32>((void*)l8, 0x0);
            u32 v17 = At<u32>((void*)l8, 0x4);
            u32 t9 = (u32)(v17 - v16);
            u64 m256;
            f32 m252;
            f32 m253;
            f32 m254;
            u64 m255;
            u64 m257;
            if (((u32)(v16 + 0x1u) != 0) ? t9 <= 0x7FFFFFFEu : 0) {
                u64 m246;
                f32 m240;
                f32 m243;
                u64 m244;
                u64 m247;
                f32 l9 = l1;
                f32 l10 = l2;
                f32 l11 = l3;
                u64 l12 = l5;
                u64 l13 = l6;
                u64 l14 = l7;
                u64 l15 = 0x0;
                for (;;) {
                    u64 r3 = Fn_7100765DB4(l8, a5, (u64)(u32)l15);
                    u32 v18 = At<u32>((void*)r3, 0x30);
                    u32 v19 = At<u32>((void*)l14, 0x0);
                    u64 t10 = (u64)((v18 == v19) ? r3 : (u64)((u64)r3 + 0x48));
                    u64 m2;
                    u32 m3;
                    if (v18 == v19) {
                        u32 v20 = At<u32>((void*)r3, 0x78);  // cold
                        m2 = (u64)((u64)r3 + 0x48);  // cold
                        m3 = v20;  // cold
                    } else {
                        m2 = r3;
                        m3 = v18;
                    }
                    u32 v21 = At<u32>((void*)l12, 0xF00);
                    f32 v22 = At<f32>(loc0, 0x48);
                    f32 t11 = (v21 == m3) ? v22 : l11;
                    f32 v23 = At<f32>(loc0, 0x58);
                    f32 t12 = (v21 == m3) ? v23 : l9;
                    f32 v24 = At<f32>(loc0, 0x44);
                    f32 t13 = (v21 == m3) ? v24 : l10;
                    f32 v25 = At<f32>((void*)m2, 0x8);
                    f32 v26 = At<f32>((void*)m2, 0xC);
                    f32 v27 = At<f32>((void*)m2, 0x10);
                    u64 r4 = Fn_710067A7CC();
                    u32 v28 = At<u32>((void*)m2, 0x28);
                    u32 t14 = (u32)(v28 & (u32)r4);
                    u32 v29 = At<u32>(loc0, 0x5C);
                    u64 m238;
                    u64 m239;
                    if (((v29 >> 4) & 1) == 0) {
                        goto tail0;
                    }
                    {
                        if (t14 == 0) {
                            goto tail0;
                        }
                        m238 = l13;
                        m239 = l14;
                        goto tail1;
                    }
                    tail0:;
                    {
                        u32 v30 = At<u32>(loc0, 0x5C);
                        u64 m224;
                        u64 m231;
                        u64 m225;
                        u64 m232;
                        u64 m217;
                        u64 m218;
                        if (((v30 >> 0) & 1) != 0) {
                            u64 r5 = Fn_710067A7CC();
                            u32 v31 = At<u32>((void*)m2, 0x28);
                            if ((u32)(v31 & (u32)r5) == 0) {
                                m224 = l13;
                                m225 = l14;
                                goto tail2;
                            }
                            u64 r6 = Fn_PassesThreshold8CDD40((u8*)m2 + 0x1C, (u8*)m2 + 0x8);
                            if (!((((u32)r6 >> 0) & 1) == 0)) {
                                m224 = l13;
                                m225 = l14;
                                goto tail2;
                            }
                            m217 = l13;
                            m218 = l14;
                        } else {
                            if (((v30 >> 1) & 1) != 0) {
                                m224 = l13;
                                m225 = l14;
                                goto tail2;
                            }
                            f32 v32 = At<f32>(loc0, 0x38);
                            f32 t15 = v32 - t11;
                            f32 v33 = At<f32>(loc0, 0x34);
                            f32 t16 = v33 - t12;
                            f32 v34 = At<f32>(loc0, 0x30);
                            f32 t17 = v34 - t13;
                            f32 t18 = v26 * t16;
                            f32 t19 = __builtin_elementwise_fma(t15, v25, t18);
                            f32 t20 = __builtin_elementwise_fma(t17, v27, t19);
                            u64 m210;
                            u64 m211;
                            if (!(t20 < 1.1920928955078125e-07f)) {
                                u32 v35 = At<u32>(loc0, 0x5C);
                                if (!(((v35 >> 3) & 1) == 0)) {
                                    if (t14 == 0) {
                                        m224 = l13;
                                        m225 = l14;
                                        goto tail2;
                                    }
                                }
                                m210 = l13;
                                m211 = l14;
                            } else {
                                if (t14 == 0) {
                                    m224 = l13;
                                    m225 = l14;
                                    goto tail2;
                                }
                                u64 r7 = Fn_PassesThreshold8CDD40((u8*)m2 + 0x1C, (u8*)m2 + 0x8);
                                u64 m204;
                                u64 m205;
                                if ((((u32)r7 >> 0) & 1) == 0) {
                                    m204 = l13;
                                    m205 = l14;
                                } else {
                                    u64 m126;
                                    u64 m200;
                                    u64 m201;
                                    if (!(t20 <= 0.0f)) {
                                        m126 = r7;
                                        goto tail7;
                                    }
                                    {
                                        f32 v36 = At<f32>(loc0, 0x28);
                                        f32 t21 = v36 - t20;
                                        f32 v37 = At<f32>((void*)t10, 0x14);
                                        if (!(v37 < t21)) {
                                            m126 = r7;
                                            goto tail7;
                                        }
                                        u32 v38 = At<u32>(loc0, 0x5C);
                                        if (((v38 >> 2) & 1) != 0) {
                                            m224 = l13;
                                            m225 = l14;
                                            goto tail2;
                                        }
                                        u32 v39 = (u32)(s16)At<u16>((void*)m2, 0x6);
                                        u32 v40 = (u32)(s16)At<u16>((void*)m2, 0x4);
                                        u64 m124;
                                        u64 m125;
                                        if ((s32)v39 < (s32)v40) {
                                            goto tail10;
                                        }
                                        {
                                            u64 m54;
                                            u64 m55;
                                            f32 l16 = v37;
                                            u64 l17 = 0x0;
                                            for (;;) {
                                                u64 r8 = Fn_71005CA3D4(m2, a5, (u64)(u32)l17);
                                                f32 v41 = At<f32>((void*)r8, 0x4);
                                                f32 v42 = At<f32>((void*)t10, 0x14);
                                                f32 v43 = At<f32>((void*)m2, 0xC);
                                                f32 t22 = __builtin_elementwise_fma(-(v42), v43, v41);
                                                u64 v44 = At<u64>(loc0, 0x20);
                                                f32 v45 = At<f32>((void*)v44, 0x4);
                                                f32 v46 = At<f32>(loc0, 0x28);
                                                f32 t23 = v45 + v46;
                                                if (t22 < t23) {
                                                    u32 v47 = At<u32>((void*)l8, 0x0);
                                                    if ((u32)(v47 + 0x1u) == 0) {
                                                        m224 = l13;
                                                        m225 = l14;
                                                        goto tail2;
                                                    } else {
                                                        u32 v48 = At<u32>((void*)l8, 0x4);
                                                        u32 t24 = (u32)(v48 - v47);
                                                        if (t24 <= 0x7FFFFFFEu) {
                                                            u64 v49 = At<u64>(loc0, 0x50);
                                                            f32 v50 = At<f32>(loc0, 0x4C);
                                                            u32 v51 = At<u32>((void*)v49, 0xF00);
                                                            At<u32>(loc0, 0x2C) = 0x1;
                                                            u32 v52 = At<u32>((void*)m2, 0x30);
                                                            At<u32>(loc0, 0x0) = v52;
                                                            At<u32>(loc0, 0x4) = v51;
                                                            u64 m49;
                                                            u64 m50;
                                                            f32 l18 = t22;
                                                            u64 l19 = 0x0;
                                                            u64 l20 = l13;
                                                            u64 l21 = l14;
                                                            for (;;) {
                                                                u64 m46;
                                                                u64 m47;
                                                                if ((u32)l19 != (u32)l15) {
                                                                    u64 r9 = Fn_7100765DB4(l8, a5, (u64)(u32)l19);
                                                                    u32 v53 = At<u32>((void*)r9, 0x30);
                                                                    u32 v54 = At<u32>((void*)l21, 0x0);
                                                                    u64 m4;
                                                                    if (v53 == v54) {
                                                                        m4 = (u64)((u64)r9 + 0x48);  // warm 1
                                                                    } else {
                                                                        m4 = r9;
                                                                    }
                                                                    u64 t25 = (u64)((v53 == v54) ? r9 : (u64)((u64)r9 + 0x48));
                                                                    u64 r10 = Fn_PassesThreshold8CDD40((u8*)m4 + 0x1C, (u8*)m4 + 0x8);
                                                                    u64 m44;
                                                                    u64 m45;
                                                                    if ((((u32)r10 >> 0) & 1) == 0) {
                                                                        m44 = l20;
                                                                        m45 = l21;
                                                                    } else {
                                                                        u32 v55 = (u32)(s16)At<u16>((void*)m2, 0x6);
                                                                        u32 v56 = (u32)(s16)At<u16>((void*)m2, 0x4);
                                                                        u64 m39;
                                                                        u64 m40;
                                                                        if ((s32)v55 < (s32)v56) {
                                                                            m39 = l20;
                                                                            m40 = l21;
                                                                        } else {
                                                                            At<u64>(loc0, 0x18) = t25;
                                                                            At<u32>(loc0, 0x3C) = 0x0;
                                                                            u64 m12;
                                                                            u64 l22 = 0x0;
                                                                            for (;;) {
                                                                                u64 r11 = Fn_71005CA3D4(m2, a5, (u64)(u32)l22);
                                                                                u32 v57 = (u32)(s16)At<u16>((void*)m4, 0x6);
                                                                                u32 v58 = (u32)(s16)At<u16>((void*)m4, 0x4);
                                                                                u64 m9;
                                                                                if ((s32)v57 >= (s32)v58) {
                                                                                    u64 m5;
                                                                                    u64 l23 = 0x0;
                                                                                    for (;;) {
                                                                                        u64 r12 = Fn_71005CA3D4(m4, a5, (u64)(u32)l23);
                                                                                        u64 r13 = Fn_Vec3NearlyEqual(r12, r11, v15);
                                                                                        if ((((u32)r13 >> 0) & 1) != 0) {
                                                                                            At<u32>(loc0, 0x3C) = 0x1;
                                                                                            m5 = r13;
                                                                                            break;
                                                                                        } else {
                                                                                            u32 v59 = (u32)(s16)At<u16>((void*)m4, 0x6);
                                                                                            u32 t26 = (u32)((u32)l23 + 0x1u);
                                                                                            u32 v60 = (u32)(s16)At<u16>((void*)m4, 0x4);
                                                                                            u32 t27 = (u32)(v59 - v60);
                                                                                            u32 t28 = (u32)(t27 + 0x1u);
                                                                                            if ((s32)t26 < (s32)t28) {
                                                                                                l23 = (u64)t26;
                                                                                                continue;
                                                                                            } else {
                                                                                                m5 = r13;
                                                                                                break;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    m9 = m5;
                                                                                } else {
                                                                                    m9 = r11;
                                                                                }
                                                                                u32 v61 = (u32)(s16)At<u16>((void*)m2, 0x6);
                                                                                u32 t29 = (u32)((u32)l22 + 0x1u);
                                                                                u32 v62 = (u32)(s16)At<u16>((void*)m2, 0x4);
                                                                                u32 t30 = (u32)(v61 - v62);
                                                                                u32 t31 = (u32)(t30 + 0x1u);
                                                                                if ((s32)t29 < (s32)t31) {
                                                                                    l22 = (u64)t29;
                                                                                    continue;
                                                                                } else {
                                                                                    m12 = m9;
                                                                                    break;
                                                                                }
                                                                            }
                                                                            u64 v63 = At<u64>(loc0, 0x8);
                                                                            u64 v64 = At<u64>(loc0, 0x10);
                                                                            u32 v65 = At<u32>(loc0, 0x3C);
                                                                            if (!(((v65 >> 0) & 1) == 0)) {
                                                                                f32 v66 = At<f32>((void*)m4, 0x8);
                                                                                f32 v67 = At<f32>((void*)m4, 0xC);
                                                                                f32 t32 = t16 * v67;
                                                                                f32 v68 = At<f32>((void*)m4, 0x10);
                                                                                f32 t33 = __builtin_elementwise_fma(t15, v66, t32);
                                                                                f32 t34 = __builtin_elementwise_fma(t17, v68, t33);
                                                                                if (!(t34 <= 0.0f)) {
                                                                                    goto tail13;
                                                                                }
                                                                                {
                                                                                    f32 v69 = At<f32>(loc0, 0x28);
                                                                                    f32 t35 = v69 - t34;
                                                                                    u64 v70 = At<u64>(loc0, 0x18);
                                                                                    f32 v71 = At<f32>((void*)v70, 0x14);
                                                                                    if (v71 < t35) {
                                                                                        goto tail14;
                                                                                    } else {
                                                                                        goto tail13;
                                                                                    }
                                                                                    tail14:;
                                                                                    {
                                                                                        At<u32>(loc0, 0x2C) = 0x1;
                                                                                    }
                                                                                    goto tail16;
                                                                                }
                                                                                tail13:;
                                                                                {
                                                                                    u32 v72 = (u32)(s16)At<u16>((void*)m4, 0x6);
                                                                                    u32 v73 = (u32)(s16)At<u16>((void*)m4, 0x4);
                                                                                    if ((s32)v72 >= (s32)v73) {
                                                                                        u32 v74 = At<u32>(loc0, 0x0);
                                                                                        u32 v75 = At<u32>(loc0, 0x4);
                                                                                        f32 v76 = At<f32>(loc0, 0x58);
                                                                                        f32 v77 = At<f32>(loc0, 0x28);
                                                                                        f32 t36 = (v75 == v74) ? v76 : v50;
                                                                                        f32 t37 = t36 + v77;
                                                                                        f32 l24 = t36;
                                                                                        u64 l25 = m12;
                                                                                        u64 l26 = 0x0;
                                                                                        for (;;) {
                                                                                            u64 r14 = Fn_71005CA3D4(m4, a5, (u64)(u32)l26);
                                                                                            f32 v78 = At<f32>((void*)r14, 0x4);
                                                                                            u32 t38 = (u32)((!(v78 > t37)) ? 1 : 0);
                                                                                            At<u32>(loc0, 0x2C) = t38;
                                                                                            if (v78 > t37) {
                                                                                                break;
                                                                                            } else {
                                                                                                u32 v79 = (u32)(s16)At<u16>((void*)m4, 0x6);
                                                                                                u32 t39 = (u32)((u32)l26 + 0x1u);
                                                                                                u32 v80 = (u32)(s16)At<u16>((void*)m4, 0x4);
                                                                                                u32 t40 = (u32)(v79 - v80);
                                                                                                u32 t41 = (u32)(t40 + 0x1u);
                                                                                                if ((s32)t39 < (s32)t41) {
                                                                                                    f32 nl24 = v78;
                                                                                                    u64 nl25 = r14;
                                                                                                    u64 nl26 = (u64)t39;
                                                                                                    l24 = nl24;
                                                                                                    l25 = nl25;
                                                                                                    l26 = nl26;
                                                                                                    continue;
                                                                                                } else {
                                                                                                    break;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    } else {
                                                                                        At<u32>(loc0, 0x2C) = 0x1;
                                                                                    }
                                                                                }
                                                                                tail16:;
                                                                            }
                                                                            m39 = v64;
                                                                            m40 = v63;
                                                                        }
                                                                        m44 = m39;
                                                                        m45 = m40;
                                                                    }
                                                                    m46 = m44;
                                                                    m47 = m45;
                                                                } else {
                                                                    m46 = l20;
                                                                    m47 = l21;
                                                                }
                                                                u32 v81 = At<u32>((void*)l8, 0x0);
                                                                if ((u32)(v81 + 0x1u) == 0) {
                                                                    m49 = m46;
                                                                    m50 = m47;
                                                                    break;
                                                                } else {
                                                                    u32 v82 = At<u32>((void*)l8, 0x4);
                                                                    u32 t42 = (u32)((u32)l19 + 0x1u);
                                                                    u32 t43 = (u32)(v82 - v81);
                                                                    u32 t44 = (u32)(t43 + 0x1u);
                                                                    if ((s32)t44 > (s32)t42) {
                                                                        u64 nl19 = (u64)t42;
                                                                        u64 nl20 = m46;
                                                                        u64 nl21 = m47;
                                                                        l19 = nl19;
                                                                        l20 = nl20;
                                                                        l21 = nl21;
                                                                        continue;
                                                                    } else {
                                                                        m49 = m46;
                                                                        m50 = m47;
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                            u32 v83 = At<u32>(loc0, 0x2C);
                                                            if (((v83 >> 0) & 1) == 0) {
                                                                m54 = m49;
                                                                m55 = m50;
                                                                break;
                                                            } else {
                                                                m224 = m49;
                                                                m225 = m50;
                                                                goto tail2;
                                                            }
                                                        } else {
                                                            m224 = l13;
                                                            m225 = l14;
                                                            goto tail2;
                                                        }
                                                    }
                                                } else {
                                                    u32 v84 = (u32)(s16)At<u16>((void*)m2, 0x6);
                                                    u32 t45 = (u32)((u32)l17 + 0x1u);
                                                    u32 v85 = (u32)(s16)At<u16>((void*)m2, 0x4);
                                                    u32 t46 = (u32)(v84 - v85);
                                                    u32 t47 = (u32)(t46 + 0x1u);
                                                    if ((s32)t45 < (s32)t47) {
                                                        f32 nl16 = t22;
                                                        u64 nl17 = (u64)t45;
                                                        l16 = nl16;
                                                        l17 = nl17;
                                                        continue;
                                                    } else {
                                                        m126 = r8;
                                                        goto tail7;
                                                    }
                                                }
                                            }
                                            m124 = m54;
                                            m125 = m55;
                                            goto tail17;
                                        }
                                        tail10:;
                                        {
                                            u32 t48 = (u32)(s16)v39;
                                            f32 m60;
                                            u64 m62;
                                            u64 m120;
                                            u64 m121;
                                            if (!((s32)t48 >= (s32)(u32)(s16)v40)) {
                                                m60 = v37;
                                                m62 = r7;
                                                goto tail18;
                                            }
                                            {
                                                u64 v86 = At<u64>(loc0, 0x50);
                                                u32 v87 = At<u32>((void*)m2, 0x30);
                                                f32 v88 = At<f32>(loc0, 0x4C);
                                                f32 v89 = At<f32>(loc0, 0x58);
                                                u32 v90 = At<u32>((void*)v86, 0xF00);
                                                f32 t49 = (v90 == v87) ? v89 : v88;
                                                f32 t50 = t49 + 1.1920928955078125e-07f;
                                                f32 l27 = t49;
                                                u64 l28 = 0x0;
                                                for (;;) {
                                                    u64 r15 = Fn_71005CA3D4(m2, a5, (u64)(u32)l28);
                                                    f32 v91 = At<f32>((void*)r15, 0x4);
                                                    if (v91 > t50) {
                                                        break;
                                                    } else {
                                                        u32 v92 = (u32)(s16)At<u16>((void*)m2, 0x6);
                                                        u32 t51 = (u32)((u32)l28 + 0x1u);
                                                        u32 v93 = (u32)(s16)At<u16>((void*)m2, 0x4);
                                                        u32 t52 = (u32)(v92 - v93);
                                                        u32 t53 = (u32)(t52 + 0x1u);
                                                        if ((s32)t51 < (s32)t53) {
                                                            f32 nl27 = v91;
                                                            u64 nl28 = (u64)t51;
                                                            l27 = nl27;
                                                            l28 = nl28;
                                                            continue;
                                                        } else {
                                                            m60 = v91;
                                                            m62 = r15;
                                                            goto tail18;
                                                        }
                                                    }
                                                }
                                                m120 = l13;
                                                m121 = l14;
                                                goto tail19;
                                            }
                                            tail18:;
                                            {
                                                u32 v94 = At<u32>((void*)l8, 0x0);
                                                if ((u32)(v94 + 0x1u) == 0) {
                                                    m224 = l13;
                                                    m225 = l14;
                                                    goto tail2;
                                                }
                                                u32 v95 = At<u32>((void*)l8, 0x4);
                                                u32 t54 = (u32)(v95 - v94);
                                                if (!(t54 <= 0x7FFFFFFEu)) {
                                                    m224 = l13;
                                                    m225 = l14;
                                                    goto tail2;
                                                }
                                                u64 v96 = At<u64>(loc0, 0x50);
                                                f32 v97 = At<f32>(loc0, 0x4C);
                                                u32 v98 = At<u32>((void*)v96, 0xF00);
                                                At<u32>(loc0, 0x2C) = 0x1;
                                                u32 v99 = At<u32>((void*)m2, 0x30);
                                                At<u32>(loc0, 0x0) = v99;
                                                At<u32>(loc0, 0x4) = v98;
                                                u64 m114;
                                                u64 m115;
                                                f32 l29 = m60;
                                                u64 l30 = m62;
                                                u64 l31 = 0x0;
                                                u64 l32 = l13;
                                                u64 l33 = l14;
                                                for (;;) {
                                                    u64 m109;
                                                    u64 m110;
                                                    u64 m111;
                                                    if ((u32)l31 != (u32)l15) {
                                                        u64 r16 = Fn_7100765DB4(l8, a5, (u64)(u32)l31);
                                                        u32 v100 = At<u32>((void*)r16, 0x30);
                                                        u32 v101 = At<u32>((void*)l33, 0x0);
                                                        u64 m67;
                                                        if (v100 == v101) {
                                                            m67 = (u64)((u64)r16 + 0x48);  // warm 1
                                                        } else {
                                                            m67 = r16;
                                                        }
                                                        u64 t55 = (u64)((v100 == v101) ? r16 : (u64)((u64)r16 + 0x48));
                                                        u64 r17 = Fn_PassesThreshold8CDD40((u8*)m67 + 0x1C, (u8*)m67 + 0x8);
                                                        u64 m105;
                                                        u64 m107;
                                                        u64 m108;
                                                        if ((((u32)r17 >> 0) & 1) == 0) {
                                                            m105 = r17;
                                                            m107 = l32;
                                                            m108 = l33;
                                                        } else {
                                                            u32 v102 = (u32)(s16)At<u16>((void*)m2, 0x6);
                                                            u32 v103 = (u32)(s16)At<u16>((void*)m2, 0x4);
                                                            u64 m100;
                                                            u64 m102;
                                                            u64 m103;
                                                            if ((s32)v102 < (s32)v103) {
                                                                m100 = r17;
                                                                m102 = l32;
                                                                m103 = l33;
                                                            } else {
                                                                At<u64>(loc0, 0x18) = t55;
                                                                At<u32>(loc0, 0x3C) = 0x0;
                                                                u64 m75;
                                                                u64 l34 = 0x0;
                                                                for (;;) {
                                                                    u64 r18 = Fn_71005CA3D4(m2, a5, (u64)(u32)l34);
                                                                    u32 v104 = (u32)(s16)At<u16>((void*)m67, 0x6);
                                                                    u32 v105 = (u32)(s16)At<u16>((void*)m67, 0x4);
                                                                    u64 m72;
                                                                    if ((s32)v104 >= (s32)v105) {
                                                                        u64 m68;
                                                                        u64 l35 = 0x0;
                                                                        for (;;) {
                                                                            u64 r19 = Fn_71005CA3D4(m67, a5, (u64)(u32)l35);
                                                                            u64 r20 = Fn_Vec3NearlyEqual(r19, r18, v15);
                                                                            if ((((u32)r20 >> 0) & 1) != 0) {
                                                                                At<u32>(loc0, 0x3C) = 0x1;
                                                                                m68 = r20;
                                                                                break;
                                                                            } else {
                                                                                u32 v106 = (u32)(s16)At<u16>((void*)m67, 0x6);
                                                                                u32 t56 = (u32)((u32)l35 + 0x1u);
                                                                                u32 v107 = (u32)(s16)At<u16>((void*)m67, 0x4);
                                                                                u32 t57 = (u32)(v106 - v107);
                                                                                u32 t58 = (u32)(t57 + 0x1u);
                                                                                if ((s32)t56 < (s32)t58) {
                                                                                    l35 = (u64)t56;
                                                                                    continue;
                                                                                } else {
                                                                                    m68 = r20;
                                                                                    break;
                                                                                }
                                                                            }
                                                                        }
                                                                        m72 = m68;
                                                                    } else {
                                                                        m72 = r18;
                                                                    }
                                                                    u32 v108 = (u32)(s16)At<u16>((void*)m2, 0x6);
                                                                    u32 t59 = (u32)((u32)l34 + 0x1u);
                                                                    u32 v109 = (u32)(s16)At<u16>((void*)m2, 0x4);
                                                                    u32 t60 = (u32)(v108 - v109);
                                                                    u32 t61 = (u32)(t60 + 0x1u);
                                                                    if ((s32)t59 < (s32)t61) {
                                                                        l34 = (u64)t59;
                                                                        continue;
                                                                    } else {
                                                                        m75 = m72;
                                                                        break;
                                                                    }
                                                                }
                                                                u64 v110 = At<u64>(loc0, 0x8);
                                                                u64 v111 = At<u64>(loc0, 0x10);
                                                                u32 v112 = At<u32>(loc0, 0x3C);
                                                                u64 m97;
                                                                if (((v112 >> 0) & 1) == 0) {
                                                                    m97 = m75;
                                                                } else {
                                                                    f32 v113 = At<f32>((void*)m67, 0x8);
                                                                    f32 v114 = At<f32>((void*)m67, 0xC);
                                                                    f32 t62 = t16 * v114;
                                                                    f32 v115 = At<f32>((void*)m67, 0x10);
                                                                    f32 t63 = __builtin_elementwise_fma(t15, v113, t62);
                                                                    f32 t64 = __builtin_elementwise_fma(t17, v115, t63);
                                                                    u64 m94;
                                                                    if (!(t64 <= 0.0f)) {
                                                                        goto tail22;
                                                                    }
                                                                    {
                                                                        f32 v116 = At<f32>(loc0, 0x28);
                                                                        f32 t65 = v116 - t64;
                                                                        u64 v117 = At<u64>(loc0, 0x18);
                                                                        f32 v118 = At<f32>((void*)v117, 0x14);
                                                                        if (v118 < t65) {
                                                                            goto tail23;
                                                                        } else {
                                                                            goto tail22;
                                                                        }
                                                                        tail23:;
                                                                        {
                                                                            At<u32>(loc0, 0x2C) = 0x1;
                                                                        }
                                                                        m94 = m75;
                                                                        goto tail25;
                                                                    }
                                                                    tail22:;
                                                                    {
                                                                        u32 v119 = (u32)(s16)At<u16>((void*)m67, 0x6);
                                                                        u32 v120 = (u32)(s16)At<u16>((void*)m67, 0x4);
                                                                        u64 m90;
                                                                        if ((s32)v119 >= (s32)v120) {
                                                                            u32 v121 = At<u32>(loc0, 0x0);
                                                                            u32 v122 = At<u32>(loc0, 0x4);
                                                                            f32 v123 = At<f32>(loc0, 0x58);
                                                                            f32 v124 = At<f32>(loc0, 0x28);
                                                                            f32 t66 = (v122 == v121) ? v123 : v97;
                                                                            f32 t67 = t66 + v124;
                                                                            u64 m85;
                                                                            f32 l36 = t66;
                                                                            u64 l37 = m75;
                                                                            u64 l38 = 0x0;
                                                                            for (;;) {
                                                                                u64 r21 = Fn_71005CA3D4(m67, a5, (u64)(u32)l38);
                                                                                f32 v125 = At<f32>((void*)r21, 0x4);
                                                                                u32 t68 = (u32)((!(v125 > t67)) ? 1 : 0);
                                                                                At<u32>(loc0, 0x2C) = t68;
                                                                                if (v125 > t67) {
                                                                                    m85 = r21;
                                                                                    break;
                                                                                } else {
                                                                                    u32 v126 = (u32)(s16)At<u16>((void*)m67, 0x6);
                                                                                    u32 t69 = (u32)((u32)l38 + 0x1u);
                                                                                    u32 v127 = (u32)(s16)At<u16>((void*)m67, 0x4);
                                                                                    u32 t70 = (u32)(v126 - v127);
                                                                                    u32 t71 = (u32)(t70 + 0x1u);
                                                                                    if ((s32)t69 < (s32)t71) {
                                                                                        f32 nl36 = v125;
                                                                                        u64 nl37 = r21;
                                                                                        u64 nl38 = (u64)t69;
                                                                                        l36 = nl36;
                                                                                        l37 = nl37;
                                                                                        l38 = nl38;
                                                                                        continue;
                                                                                    } else {
                                                                                        m85 = r21;
                                                                                        break;
                                                                                    }
                                                                                }
                                                                            }
                                                                            m90 = m85;
                                                                        } else {
                                                                            At<u32>(loc0, 0x2C) = 0x1;
                                                                            m90 = m75;
                                                                        }
                                                                        m94 = m90;
                                                                    }
                                                                    tail25:;
                                                                    m97 = m94;
                                                                }
                                                                m100 = m97;
                                                                m102 = v111;
                                                                m103 = v110;
                                                            }
                                                            m105 = m100;
                                                            m107 = m102;
                                                            m108 = m103;
                                                        }
                                                        m109 = m105;
                                                        m110 = m107;
                                                        m111 = m108;
                                                    } else {
                                                        m109 = l30;
                                                        m110 = l32;
                                                        m111 = l33;
                                                    }
                                                    u32 v128 = At<u32>((void*)l8, 0x0);
                                                    if ((u32)(v128 + 0x1u) == 0) {
                                                        m114 = m110;
                                                        m115 = m111;
                                                        break;
                                                    } else {
                                                        u32 v129 = At<u32>((void*)l8, 0x4);
                                                        u32 t72 = (u32)((u32)l31 + 0x1u);
                                                        u32 t73 = (u32)(v129 - v128);
                                                        u32 t74 = (u32)(t73 + 0x1u);
                                                        if ((s32)t74 > (s32)t72) {
                                                            u64 nl30 = m109;
                                                            u64 nl31 = (u64)t72;
                                                            u64 nl32 = m110;
                                                            u64 nl33 = m111;
                                                            l30 = nl30;
                                                            l31 = nl31;
                                                            l32 = nl32;
                                                            l33 = nl33;
                                                            continue;
                                                        } else {
                                                            m114 = m110;
                                                            m115 = m111;
                                                            break;
                                                        }
                                                    }
                                                }
                                                u32 v130 = At<u32>(loc0, 0x2C);
                                                if (!(((v130 >> 0) & 1) == 0)) {
                                                    m224 = m114;
                                                    m225 = m115;
                                                    goto tail2;
                                                }
                                                m120 = m114;
                                                m121 = m115;
                                            }
                                            tail19:;
                                            m124 = m120;
                                            m125 = m121;
                                        }
                                        tail17:;
                                        m200 = m124;
                                        m201 = m125;
                                        goto tail26;
                                    }
                                    tail7:;
                                    {
                                        u32 v131 = At<u32>(loc0, 0x5C);
                                        u64 m196;
                                        u64 m197;
                                        if (((v131 >> 2) & 1) != 0) {
                                            m196 = l13;
                                            m197 = l14;
                                        } else {
                                            u32 v132 = (u32)At<u16>((void*)m2, 0x6);
                                            u32 v133 = (u32)At<u16>((void*)m2, 0x4);
                                            u32 t75 = (u32)(s16)v132;
                                            u64 m133;
                                            u64 m191;
                                            u64 m192;
                                            if (!((s32)t75 >= (s32)(u32)(s16)v133)) {
                                                m133 = m126;
                                                goto tail27;
                                            }
                                            {
                                                u64 v134 = At<u64>(loc0, 0x50);
                                                u32 v135 = At<u32>((void*)m2, 0x30);
                                                f32 v136 = At<f32>(loc0, 0x4C);
                                                f32 v137 = At<f32>(loc0, 0x58);
                                                u32 v138 = At<u32>((void*)v134, 0xF00);
                                                f32 t76 = (v138 == v135) ? v137 : v136;
                                                f32 t77 = t76 + 1.1920928955078125e-07f;
                                                f32 l39 = t76;
                                                u64 l40 = m126;
                                                u64 l41 = 0x0;
                                                for (;;) {
                                                    u64 r22 = Fn_71005CA3D4(m2, a5, (u64)(u32)l41);
                                                    f32 v139 = At<f32>((void*)r22, 0x4);
                                                    if (v139 > t77) {
                                                        break;
                                                    } else {
                                                        u32 v140 = (u32)(s16)At<u16>((void*)m2, 0x6);
                                                        u32 t78 = (u32)((u32)l41 + 0x1u);
                                                        u32 v141 = (u32)(s16)At<u16>((void*)m2, 0x4);
                                                        u32 t79 = (u32)(v140 - v141);
                                                        u32 t80 = (u32)(t79 + 0x1u);
                                                        if ((s32)t78 < (s32)t80) {
                                                            f32 nl39 = v139;
                                                            u64 nl40 = r22;
                                                            u64 nl41 = (u64)t78;
                                                            l39 = nl39;
                                                            l40 = nl40;
                                                            l41 = nl41;
                                                            continue;
                                                        } else {
                                                            m133 = r22;
                                                            goto tail27;
                                                        }
                                                    }
                                                }
                                                m191 = l13;
                                                m192 = l14;
                                                goto tail28;
                                            }
                                            tail27:;
                                            {
                                                u32 v142 = At<u32>((void*)l8, 0x0);
                                                if ((u32)(v142 + 0x1u) == 0) {
                                                    m224 = l13;
                                                    m225 = l14;
                                                    goto tail2;
                                                }
                                                u32 v143 = At<u32>((void*)l8, 0x4);
                                                u32 t81 = (u32)(v143 - v142);
                                                if (!(t81 <= 0x7FFFFFFEu)) {
                                                    m224 = l13;
                                                    m225 = l14;
                                                    goto tail2;
                                                }
                                                u64 v144 = At<u64>(loc0, 0x50);
                                                f32 v145 = At<f32>(loc0, 0x4C);
                                                u32 v146 = At<u32>((void*)v144, 0xF00);
                                                At<u32>(loc0, 0x2C) = 0x1;
                                                u32 v147 = At<u32>((void*)m2, 0x30);
                                                At<u32>(loc0, 0x0) = v147;
                                                At<u32>(loc0, 0x4) = v146;
                                                u64 m185;
                                                u64 m186;
                                                u64 l42 = m133;
                                                u64 l43 = 0x0;
                                                u64 l44 = l13;
                                                u64 l45 = l14;
                                                for (;;) {
                                                    u64 m180;
                                                    u64 m181;
                                                    u64 m182;
                                                    if ((u32)l43 != (u32)l15) {
                                                        u64 r23 = Fn_7100765DB4(l8, a5, (u64)(u32)l43);
                                                        u32 v148 = At<u32>((void*)r23, 0x30);
                                                        u32 v149 = At<u32>((void*)l45, 0x0);
                                                        u64 m138;
                                                        if (v148 == v149) {
                                                            m138 = (u64)((u64)r23 + 0x48);  // warm 1
                                                        } else {
                                                            m138 = r23;
                                                        }
                                                        u64 t82 = (u64)((v148 == v149) ? r23 : (u64)((u64)r23 + 0x48));
                                                        u64 r24 = Fn_PassesThreshold8CDD40((u8*)m138 + 0x1C, (u8*)m138 + 0x8);
                                                        u64 m176;
                                                        u64 m178;
                                                        u64 m179;
                                                        if ((((u32)r24 >> 0) & 1) == 0) {
                                                            m176 = r24;
                                                            m178 = l44;
                                                            m179 = l45;
                                                        } else {
                                                            u32 v150 = (u32)(s16)At<u16>((void*)m2, 0x6);
                                                            u32 v151 = (u32)(s16)At<u16>((void*)m2, 0x4);
                                                            u64 m171;
                                                            u64 m173;
                                                            u64 m174;
                                                            if ((s32)v150 < (s32)v151) {
                                                                m171 = r24;
                                                                m173 = l44;
                                                                m174 = l45;
                                                            } else {
                                                                At<u64>(loc0, 0x18) = t82;
                                                                At<u32>(loc0, 0x3C) = 0x0;
                                                                u64 m146;
                                                                u64 l46 = 0x0;
                                                                for (;;) {
                                                                    u64 r25 = Fn_71005CA3D4(m2, a5, (u64)(u32)l46);
                                                                    u32 v152 = (u32)(s16)At<u16>((void*)m138, 0x6);
                                                                    u32 v153 = (u32)(s16)At<u16>((void*)m138, 0x4);
                                                                    u64 m143;
                                                                    if ((s32)v152 >= (s32)v153) {
                                                                        u64 m139;
                                                                        u64 l47 = 0x0;
                                                                        for (;;) {
                                                                            u64 r26 = Fn_71005CA3D4(m138, a5, (u64)(u32)l47);
                                                                            u64 r27 = Fn_Vec3NearlyEqual(r26, r25, v15);
                                                                            if ((((u32)r27 >> 0) & 1) != 0) {
                                                                                At<u32>(loc0, 0x3C) = 0x1;
                                                                                m139 = r27;
                                                                                break;
                                                                            } else {
                                                                                u32 v154 = (u32)(s16)At<u16>((void*)m138, 0x6);
                                                                                u32 t83 = (u32)((u32)l47 + 0x1u);
                                                                                u32 v155 = (u32)(s16)At<u16>((void*)m138, 0x4);
                                                                                u32 t84 = (u32)(v154 - v155);
                                                                                u32 t85 = (u32)(t84 + 0x1u);
                                                                                if ((s32)t83 < (s32)t85) {
                                                                                    l47 = (u64)t83;
                                                                                    continue;
                                                                                } else {
                                                                                    m139 = r27;
                                                                                    break;
                                                                                }
                                                                            }
                                                                        }
                                                                        m143 = m139;
                                                                    } else {
                                                                        m143 = r25;
                                                                    }
                                                                    u32 v156 = (u32)(s16)At<u16>((void*)m2, 0x6);
                                                                    u32 t86 = (u32)((u32)l46 + 0x1u);
                                                                    u32 v157 = (u32)(s16)At<u16>((void*)m2, 0x4);
                                                                    u32 t87 = (u32)(v156 - v157);
                                                                    u32 t88 = (u32)(t87 + 0x1u);
                                                                    if ((s32)t86 < (s32)t88) {
                                                                        l46 = (u64)t86;
                                                                        continue;
                                                                    } else {
                                                                        m146 = m143;
                                                                        break;
                                                                    }
                                                                }
                                                                u64 v158 = At<u64>(loc0, 0x8);
                                                                u64 v159 = At<u64>(loc0, 0x10);
                                                                u32 v160 = At<u32>(loc0, 0x3C);
                                                                u64 m168;
                                                                if (((v160 >> 0) & 1) == 0) {
                                                                    m168 = m146;
                                                                } else {
                                                                    f32 v161 = At<f32>((void*)m138, 0x8);
                                                                    f32 v162 = At<f32>((void*)m138, 0xC);
                                                                    f32 t89 = t16 * v162;
                                                                    f32 v163 = At<f32>((void*)m138, 0x10);
                                                                    f32 t90 = __builtin_elementwise_fma(t15, v161, t89);
                                                                    f32 t91 = __builtin_elementwise_fma(t17, v163, t90);
                                                                    u64 m165;
                                                                    if (!(t91 <= 0.0f)) {
                                                                        goto tail31;
                                                                    }
                                                                    {
                                                                        f32 v164 = At<f32>(loc0, 0x28);
                                                                        f32 t92 = v164 - t91;
                                                                        u64 v165 = At<u64>(loc0, 0x18);
                                                                        f32 v166 = At<f32>((void*)v165, 0x14);
                                                                        if (v166 < t92) {
                                                                            goto tail32;
                                                                        } else {
                                                                            goto tail31;
                                                                        }
                                                                        tail32:;
                                                                        {
                                                                            At<u32>(loc0, 0x2C) = 0x1;
                                                                        }
                                                                        m165 = m146;
                                                                        goto tail34;
                                                                    }
                                                                    tail31:;
                                                                    {
                                                                        u32 v167 = (u32)(s16)At<u16>((void*)m138, 0x6);
                                                                        u32 v168 = (u32)(s16)At<u16>((void*)m138, 0x4);
                                                                        u64 m161;
                                                                        if ((s32)v167 >= (s32)v168) {
                                                                            u32 v169 = At<u32>(loc0, 0x0);
                                                                            u32 v170 = At<u32>(loc0, 0x4);
                                                                            f32 v171 = At<f32>(loc0, 0x58);
                                                                            f32 v172 = At<f32>(loc0, 0x28);
                                                                            f32 t93 = (v170 == v169) ? v171 : v145;
                                                                            f32 t94 = t93 + v172;
                                                                            u64 m156;
                                                                            f32 l48 = t93;
                                                                            u64 l49 = m146;
                                                                            u64 l50 = 0x0;
                                                                            for (;;) {
                                                                                u64 r28 = Fn_71005CA3D4(m138, a5, (u64)(u32)l50);
                                                                                f32 v173 = At<f32>((void*)r28, 0x4);
                                                                                u32 t95 = (u32)((!(v173 > t94)) ? 1 : 0);
                                                                                At<u32>(loc0, 0x2C) = t95;
                                                                                if (v173 > t94) {
                                                                                    m156 = r28;
                                                                                    break;
                                                                                } else {
                                                                                    u32 v174 = (u32)(s16)At<u16>((void*)m138, 0x6);
                                                                                    u32 t96 = (u32)((u32)l50 + 0x1u);
                                                                                    u32 v175 = (u32)(s16)At<u16>((void*)m138, 0x4);
                                                                                    u32 t97 = (u32)(v174 - v175);
                                                                                    u32 t98 = (u32)(t97 + 0x1u);
                                                                                    if ((s32)t96 < (s32)t98) {
                                                                                        f32 nl48 = v173;
                                                                                        u64 nl49 = r28;
                                                                                        u64 nl50 = (u64)t96;
                                                                                        l48 = nl48;
                                                                                        l49 = nl49;
                                                                                        l50 = nl50;
                                                                                        continue;
                                                                                    } else {
                                                                                        m156 = r28;
                                                                                        break;
                                                                                    }
                                                                                }
                                                                            }
                                                                            m161 = m156;
                                                                        } else {
                                                                            At<u32>(loc0, 0x2C) = 0x1;
                                                                            m161 = m146;
                                                                        }
                                                                        m165 = m161;
                                                                    }
                                                                    tail34:;
                                                                    m168 = m165;
                                                                }
                                                                m171 = m168;
                                                                m173 = v159;
                                                                m174 = v158;
                                                            }
                                                            m176 = m171;
                                                            m178 = m173;
                                                            m179 = m174;
                                                        }
                                                        m180 = m176;
                                                        m181 = m178;
                                                        m182 = m179;
                                                    } else {
                                                        m180 = l42;
                                                        m181 = l44;
                                                        m182 = l45;
                                                    }
                                                    u32 v176 = At<u32>((void*)l8, 0x0);
                                                    if ((u32)(v176 + 0x1u) == 0) {
                                                        m185 = m181;
                                                        m186 = m182;
                                                        break;
                                                    } else {
                                                        u32 v177 = At<u32>((void*)l8, 0x4);
                                                        u32 t99 = (u32)((u32)l43 + 0x1u);
                                                        u32 t100 = (u32)(v177 - v176);
                                                        u32 t101 = (u32)(t100 + 0x1u);
                                                        if ((s32)t101 > (s32)t99) {
                                                            u64 nl42 = m180;
                                                            u64 nl43 = (u64)t99;
                                                            u64 nl44 = m181;
                                                            u64 nl45 = m182;
                                                            l42 = nl42;
                                                            l43 = nl43;
                                                            l44 = nl44;
                                                            l45 = nl45;
                                                            continue;
                                                        } else {
                                                            m185 = m181;
                                                            m186 = m182;
                                                            break;
                                                        }
                                                    }
                                                }
                                                u32 v178 = At<u32>(loc0, 0x2C);
                                                if (!(((v178 >> 0) & 1) == 0)) {
                                                    m224 = m185;
                                                    m225 = m186;
                                                    goto tail2;
                                                }
                                                m191 = m185;
                                                m192 = m186;
                                            }
                                            tail28:;
                                            m196 = m191;
                                            m197 = m192;
                                        }
                                        m200 = m196;
                                        m201 = m197;
                                    }
                                    tail26:;
                                    m204 = m200;
                                    m205 = m201;
                                }
                                m210 = m204;
                                m211 = m205;
                            }
                            m217 = m210;
                            m218 = m211;
                        }
                        m231 = m217;
                        m232 = m218;
                        goto tail35;
                        tail2:;
                        {
                            u64 r29 = Fn_InitB97BF0(a5, r3, m224);
                            Fn_7100E027AC((loc60 + 0x0), (u64)(u32)r29);
                            m231 = m224;
                            m232 = m225;
                        }
                        tail35:;
                        m238 = m231;
                        m239 = m232;
                    }
                    tail1:;
                    u32 v179 = At<u32>((void*)l8, 0x0);
                    f32 v180 = At<f32>(loc0, 0x40);
                    f32 v181 = At<f32>(loc0, 0x4C);
                    u64 v182 = At<u64>(loc0, 0x50);
                    if ((u32)(v179 + 0x1u) == 0) {
                        m246 = m238;
                        m240 = v181;
                        m243 = v180;
                        m244 = v182;
                        m247 = m239;
                        break;
                    } else {
                        u32 v183 = At<u32>((void*)l8, 0x4);
                        u32 t102 = (u32)((u32)l15 + 0x1u);
                        u32 t103 = (u32)(v183 - v179);
                        u32 t104 = (u32)(t103 + 0x1u);
                        if ((s32)t104 > (s32)t102) {
                            f32 nl9 = v181;
                            f32 nl11 = v180;
                            u64 nl12 = v182;
                            u64 nl13 = m238;
                            u64 nl14 = m239;
                            u64 nl15 = (u64)t102;
                            l9 = nl9;
                            l11 = nl11;
                            l12 = nl12;
                            l13 = nl13;
                            l14 = nl14;
                            l15 = nl15;
                            continue;
                        } else {
                            m246 = m238;
                            m240 = v181;
                            m243 = v180;
                            m244 = v182;
                            m247 = m239;
                            break;
                        }
                    }
                }
                m256 = m246;
                m252 = m240;
                m253 = l10;
                m254 = m243;
                m255 = m244;
                m257 = m247;
            } else {
                m256 = l6;
                m252 = l1;
                m253 = l2;
                m254 = l3;
                m255 = l5;
                m257 = l7;
            }
            u32 v184 = At<u32>(loc60, 0x0);
            if (!((u32)(v184 + 0x1u) == 0)) {
                u32 v185 = At<u32>(loc60, 0x4);
                u32 t105 = (u32)(v185 - v184);
                if (!(t105 >= 0x7FFFFFFFu)) {
                    Fn_7100098290(m256, (loc60 + 0x0));
                }
            }
            u64 v186 = At<u64>(a5, 0x40);
            u64 v187 = (u64)(s32)At<u32>(a5, 0x0);
            u64 t106 = (u64)(v186 + (v187 << 3));
            if ((u64)((u64)l8 + 0x8) != t106) {
                f32 nl1 = m252;
                f32 nl2 = m253;
                f32 nl3 = m254;
                u64 nl5 = m255;
                u64 nl6 = m256;
                u64 nl7 = m257;
                u64 nl8 = (u64)((u64)l8 + 0x8);
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                continue;
            } else {
                m263 = m256;
                break;
            }
        }
        m271 = m263;
    }
    u32 v188 = At<u32>((void*)m271, 0x0);
    u32 t107 = (u32)((v188 != 0x0u) ? 1 : 0);
    return t107;
}

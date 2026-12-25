// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE780[] __asm__("g_71013BE780") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF338[] __asm__("g_71013BF338") __attribute__((aligned(8)));
extern u8 G_7101823D28[] __asm__("g_7101823D28") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101826E28[] __asm__("g_7101826E28");
extern u8 G_7101875000[] __asm__("g_7101875000");
extern u8 G_7101875238[] __asm__("g_7101875238");
extern u8 G_7101875E68[] __asm__("g_7101875E68") __attribute__((aligned(8)));
extern u8 G_7101875E78[] __asm__("g_7101875E78") __attribute__((aligned(8)));
Floats4f Fn_710009ABE8(u64, u64, f32) __asm__("Fn_710009ABE8");
u64 Fn_710009AD54(void*, u64, u32) __asm__("Fn_710009AD54");

struct Obj9A494 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x8];
    u32 mUnk2C;  // 0x2C
    u8 mPad30[0x3];
    u8 mUnk33;  // 0x33
    u32 mUnk34;  // 0x34
    u8 mPad38[0x49];
    u8 mUnk81;  // 0x81
    u8 mPad82[0x96];
    u8 mUnk118;  // 0x118
    u8 mPad119[0x311];
    u8 mUnk42A;  // 0x42A
    u8 mPad42B[0x2D];
    u8 mUnk458;  // 0x458
    u8 mPad459[0x77];
    u32 mUnk4D0;  // 0x4D0
    u8 mPad4D4[0xD8];
    u8 mUnk5AC;  // 0x5AC
    u8 mPad5AD[0x3B];
    u32 mUnk5E8;  // 0x5E8
    u8 mPad5EC[0x32];
    u8 mUnk61E;  // 0x61E
    u8 mPad61F[0xD];
    u8 mUnk62C;  // 0x62C
    u8 mPad62D[0x3];
    u64 mUnk630;  // 0x630
    u64 mUnk638;  // 0x638
    u64 mUnk640;  // 0x640
    u64 mUnk648;  // 0x648
    u64 mUnk650;  // 0x650
    u32 mUnk658;  // 0x658
    u8 mPad65C[0x3C];
    u32 mUnk698;  // 0x698
    u8 mPad69C[0x48];
    u8 mUnk6E4;  // 0x6E4
    u8 mPad6E5[0xB];
    f32 mUnk6F0;  // 0x6F0
    u32 mUnk6F4;  // 0x6F4
    u8 mPad6F8[0xB4];
    u8 mUnk7AC;  // 0x7AC
    u8 mUnk7AD;  // 0x7AD
    u8 mPad7AE[0x2];
    u8 mUnk7B0;  // 0x7B0
    u8 mPad7B1[0xB];
    f32 mUnk7BC;  // 0x7BC
    f32 mUnk7C0;  // 0x7C0
    u8 mPad7C4[0x8];
    f32 mUnk7CC;  // 0x7CC
};

u64 Init9A494(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, Obj9A494* self, u64 a1);

// 0x710009A494
u64 Init9A494(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, Obj9A494* self, u64 a1) {
    u64 v0 = self->mUnk08;
    At<f32>(self, 0x7C4) = f2;
    self->mUnk7AD = 0x0;
    u32 v1 = self->mUnk6F4;
    u32 v2 = (u32)At<u16>((void*)v0, 0x14);
    u64 t0 = (u64)(v0 + (u64)v2);
    f32 m75;
    f32 m77;
    f32 m78;
    f32 m79;
    f32 m80;
    f32 m81;
    f32 m82;
    if ((u32)(v1 + 0x1u) == 0) {
        u32 v3 = (u32)(s16)At<u16>((void*)t0, 0x1E);  // cold
        u64 m6;  // cold
        f32 m2;  // cold
        f32 m3;  // cold
        f32 m4;  // cold
        f32 m5;  // cold
        if ((s32)v3 < (s32)0x1u) {  // cold
            goto tail0;  // cold
        }
        {
            u64 v4 = At<u64>((void*)t0, 0x28);  // cold
            u64 v5 = At<u64>((void*)v4, 0x0);  // cold
            if (v5 == 0) {  // cold
                goto tail0;  // cold
            }
            f32 v6 = At<f32>((void*)t0, 0x18);  // cold
            f32 t1 = v6 * f0;  // cold
            f32 t2 = t1 * 61440.0f;  // cold
            u64 v7 = At<u64>((void*)v5, 0x0);  // cold
            u64 v8 = At<u64>((void*)v7, 0x28);  // cold
            f32 t3 = t2 + 0.5f;  // cold
            f32 t4 = __builtin_floorf(t3);  // cold
            f32 t5 = t4 * 0.0009765625f;  // cold
            u64 r0 = ((u64 (*)(u64, u64, u32, f32, f32))v8)(v5, v0, 0xFFFFFFFF, t5, 0.0009765625f);  // cold
            m6 = r0;  // cold
            m2 = 0.0f;  // cold
            m3 = 0.0f;  // cold
            m4 = 0.0f;  // cold
            m5 = 0.0f;  // cold
            goto tail1;  // cold
        }
        tail0:;
        {
            m6 = 0x1;  // cold
            m2 = f4;  // cold
            m3 = f5;  // cold
            m4 = f6;  // cold
            m5 = f7;  // cold
        }
        tail1:;
        u32 t6 = (u32)((u32)m6 & 0x1u);  // cold
        self->mUnk7AC = (u8)t6;  // cold
        m75 = 0.0f;  // cold
        m77 = 0.0f;  // cold
        m78 = 0.0f;  // cold
        m79 = m2;  // cold
        m80 = m3;  // cold
        m81 = m4;  // cold
        m82 = m5;  // cold
    } else {
        u64 v9 = At<u64>((void*)t0, 0x0);
        u64 m28;
        f32 m19;
        u32 m31;
        f32 m20;
        f32 m22;
        f32 m23;
        f32 m24;
        f32 m25;
        f32 m26;
        f32 m27;
        if (v9 == 0) {
            m28 = 0x1;  // cold
            m19 = f0;  // cold
            m31 = v1;  // cold
            m20 = f1;  // cold
            m22 = f2;  // cold
            m23 = f3;  // cold
            m24 = f4;  // cold
            m25 = f5;  // cold
            m26 = f6;  // cold
            m27 = f7;  // cold
        } else {
            f32 v10 = At<f32>((void*)t0, 0x18);
            f32 t7 = v10 * f0;
            f32 t8 = t7 * 61440.0f;
            f32 t9 = t8 + 0.5f;
            f32 t10 = __builtin_floorf(t9);
            f32 t11 = t10 * 0.0009765625f;
            u64 m16;
            f32 l0 = t10;
            f32 l1 = 0.0009765625f;
            f32 l2 = f2;
            u64 l3 = (u64)(u64)self;
            u64 l4 = v9;
            for (;;) {
                u64 v11 = At<u64>((void*)l4, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x28);
                u64 r1 = ((u64 (*)(u64, u64, u32, f32, f32))v12)(l4, v0, (u64)v1, t11, l1);
                if ((((u32)r1 >> 0) & 1) == 0) {
                    m16 = r1;
                    break;
                } else {
                    u64 v13 = At<u64>((void*)l4, 0x10);
                    if (v13 != 0) {
                        f32 nl0 = 0.0f;
                        f32 nl1 = 0.0f;
                        f32 nl2 = 0.0f;
                        u64 nl3 = r1;
                        u64 nl4 = v13;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m16 = r1;
                        break;
                    }
                }
            }
            u32 v14 = self->mUnk6F4;
            m28 = m16;
            m19 = 0.0f;
            m31 = v14;
            m20 = 0.0f;
            m22 = 0.0f;
            m23 = 0.0f;
            m24 = 0.0f;
            m25 = 0.0f;
            m26 = 0.0f;
            m27 = 0.0f;
        }
        u32 t12 = (u32)((u32)m28 & 0x1u);
        self->mUnk7AC = (u8)t12;
        u32 v15 = (u32)At<u16>((void*)v0, 0x14);
        u64 t13 = (u64)((u8*)v0) + (u64)v15;
        u64 v16 = At<u64>((void*)t13, 0x0);
        f32 m55;
        f32 m56;
        f32 m57;
        f32 m58;
        f32 m59;
        f32 m60;
        f32 m61;
        if (v16 == 0) {
            m55 = m20;
            m56 = m22;
            m57 = m23;
            m58 = m24;
            m59 = m25;
            m60 = m26;
            m61 = m27;
        } else {
            f32 l5 = m19;
            u64 l6 = m28;
            u64 l7 = v16;
            for (;;) {
                u32 v17 = At<u32>((void*)l7, 0x18);
                u64 t14 = (u64)((u64)v17 & 0xFull);
                u64 t15 = (u64)&((u64*)(G_7101826E28))[t14];
                u64 v18 = At<u64>((void*)t15, 0x0);
                u64 v19 = At<u64>((void*)v18, 0x0);
                u64 v20 = At<u64>((void*)v19, 0x10);
                u64 r2 = ((u64 (*)(u64, u64, u32))v20)(v18, l7, (u64)m31);
                if (r2 == 0) {
                    u64 v21 = At<u64>((void*)l7, 0x10);  // cold
                    if (v21 != 0) {  // cold
                        f32 nl5 = 0.0f;  // cold
                        u64 nl6 = r2;  // cold
                        u64 nl7 = v21;  // cold
                        l5 = nl5;  // cold
                        l6 = nl6;  // cold
                        l7 = nl7;  // cold
                        continue;
                    } else {
                        break;
                    }
                } else {
                    u64 v22 = At<u64>((void*)r2, 0x0);
                    u64 v23 = At<u64>((void*)v22, 0xD8);
                    u64 r3 = ((u64 (*)(u64))v23)(r2);
                    if ((((u32)r3 >> 0) & 1) == 0) {
                        break;
                    } else {
                        u32 v24 = (u32)At<u16>((void*)v0, 0x14);
                        u64 t16 = (u64)(v0 + (u64)v24);
                        u32 v25 = (u32)(s16)At<u16>((void*)t16, 0x1E);
                        u64 m46;
                        u32 m48;
                        if ((s32)v25 < (s32)0x1u) {
                            goto tail2;  // cold
                        }
                        {
                            u64 v26 = At<u64>((void*)t16, 0x28);
                            u64 v27 = At<u64>((void*)v26, 0x0);
                            u64 m39;
                            u64 m41;
                            u32 m43;
                            if (v27 == 0) {
                                goto tail2;  // cold
                            }
                            {
                                u32 v28 = At<u32>((void*)v27, 0x18);
                                u64 t17 = (u64)((u64)v28 & 0xFull);
                                u32 v29 = self->mUnk6F4;
                                u64 t18 = (u64)&((u64*)(G_7101826E28))[t17];
                                u64 v30 = At<u64>((void*)t18, 0x0);
                                u64 v31 = At<u64>((void*)v30, 0x0);
                                u64 v32 = At<u64>((void*)v31, 0x10);
                                u64 r4 = ((u64 (*)(u64, u64, u32))v32)(v30, v27, (u64)v29);
                                if (r4 == 0) {
                                    m39 = r4;
                                    goto tail3;
                                }
                                u64 v33 = At<u64>((void*)r4, 0x0);
                                u64 v34 = At<u64>((void*)v33, 0xB0);
                                u64 r5 = ((u64 (*)(u64, u64, u32))v34)(r4, v0, 0x1);
                                if (!((u64)(r5 & 0xFF00000000ull) == 0)) {
                                    f32 t19 = __builtin_bit_cast(f32, (u32)r5);
                                    f32 v35 = At<f32>((void*)t16, 0x18);
                                    f32 t20 = t19 / v35;
                                    f32 v36 = At<f32>(G_71013BE780, 0);
                                    f32 t21 = t20 * v36;
                                    u32 t22 = __builtin_bit_cast(u32, t21);
                                    m39 = (u64)t22;
                                    goto tail3;
                                }
                                m41 = r5;
                                m43 = 0x0;
                                goto tail4;
                            }
                            tail3:;
                            {
                                m41 = m39;
                                m43 = 0x1;
                            }
                            tail4:;
                            m46 = m41;
                            m48 = m43;
                            goto tail5;
                        }
                        tail2:;
                        {
                            m46 = 0x0;
                            m48 = 0x1;
                        }
                        tail5:;
                        f32 t23 = __builtin_bit_cast(f32, (u32)m46);
                        u32 t24 = (u32)((!(t23 <= f0)) ? 0x0u : m48);
                        self->mUnk7AD = (u8)t24;
                        break;
                    }
                }
            }
            m55 = 0.0f;
            m56 = 0.0f;
            m57 = 0.0f;
            m58 = 0.0f;
            m59 = 0.0f;
            m60 = 0.0f;
            m61 = 0.0f;
        }
        m75 = m55;
        m77 = m56;
        m78 = m57;
        m79 = m58;
        m80 = m59;
        m81 = m60;
        m82 = m61;
    }
    u64 v37 = self->mUnk18;
    Floats4f r6 = Fn_710009ABE8(v37, a1, f0);
    f32 v38 = self->mUnk7C0;
    u32 v39 = (u32)At<u8>(self, 0x7B4);
    f32 v40 = At<f32>(self, 0x7B8);
    f32 v41 = At<f32>(self, 0x7C8);
    f32 t25 = v38 * f2;
    f32 t26 = (v39 == 0x0u) ? t25 : 1.0f;
    f32 t27 = v40 * t26;
    f32 t28 = t27 + -0.015625f;
    u32 v42 = (u32)At<u16>((void*)v0, 0x14);
    u64 t29 = (u64)(v0 + (u64)v42);
    f32 t30 = (t28 >= 0.0f) ? t27 : 0.015625f;
    f32 t31 = t30 * 1024.0f;
    f32 t32 = t31 + 0.5f;
    f32 t33 = __builtin_floorf(t32);
    f32 t34 = t33 * 0.0009765625f;
    f32 v43 = At<f32>((void*)t29, 0x18);
    if (!(t34 == v43)) {
        if (!(t34 < 0.0f)) {  // cold
            At<f32>((void*)t29, 0x18) = t34;  // cold
        }
    }
    u32 v44 = self->mUnk20;
    u64 m146;
    f32 m132;
    f32 m133;
    f32 m134;
    if (v44 != 0) {
        m146 = 0x0;
        m132 = t34;
        m133 = v43;
        m134 = v41;
    } else {
        u64 v45 = At<u64>((void*)v0, 0x8);
        u32 v46 = (u32)At<u8>((void*)v45, 0x3A);
        u64 m129;
        f32 m115;
        f32 m116;
        f32 m117;
        if (v46 == 0) {
            m129 = 0x0;
            m115 = t34;
            m116 = v43;
            m117 = v41;
        } else {
            u64 v47 = At<u64>((void*)v45, 0x30);
            u64 v48 = At<u64>(G_7101875E78, 0);
            u32 v49 = At<u32>(G_7101875E78, 0x8);
            u64 m112;
            f32 m104;
            f32 m105;
            f32 m106;
            u64 l8 = 0x0;
            for (;;) {
                u64 t35 = (u64)(v47 + (l8 << 5));
                u64 v50 = At<u64>((void*)t35, 0x18);
                u64 t36 = (u64)((v50 == 0x0ull) ? (u64)(u64)G_7101875238 : v50);
                u32 v51 = At<u32>((void*)t36, 0x18);
                u64 m103;
                if (v51 != v49) {
                    m103 = 0x0;  // cold
                    goto tail6;  // cold
                } else {
                    u64 v52 = At<u64>((void*)t36, 0x10);
                    if (v52 != v48) {
                        m103 = 0x0;  // cold
                        goto tail6;  // cold
                    } else {
                        if (v48 == 0) {
                            f32 v53 = At<f32>(self, 0x7C8);
                            u64 t37 = (u64)(l8 << 5);
                            f32 t38 = t30 * v53;
                            u64 t39 = (u64)((u8*)v47) + t37;
                            u32 v54 = (u32)At<u16>((void*)t39, 0x0);
                            f32 t40 = t38 + -0.015625f;
                            f32 t41 = (t40 >= 0.0f) ? t38 : 0.015625f;
                            f32 m96;
                            if (!(t38 == t41)) {
                                f32 t42 = t41 / t30;  // cold
                                m96 = t42;  // cold
                            } else {
                                m96 = v53;
                            }
                            u32 v55 = (u32)(s16)At<u16>((void*)t29, 0x1E);
                            if ((s32)v54 >= (s32)v55) {
                                m112 = 0x0;
                                m104 = t41;
                                m105 = t38;
                                m106 = m96;
                                break;
                            } else {
                                u64 v56 = At<u64>((void*)t29, 0x28);
                                u64 t43 = (u64)((u8*)v56) + ((u64)(u32)v54 << 3);
                                u64 v57 = At<u64>((void*)t43, 0x0);
                                if (v57 == 0) {
                                    m112 = 0x0;
                                    m104 = t41;
                                    m105 = t38;
                                    m106 = m96;
                                    break;
                                } else {
                                    f32 t44 = m96 * 1024.0f;
                                    f32 t45 = t44 + 0.5f;
                                    f32 t46 = __builtin_floorf(t45);
                                    f32 t47 = t46 * 0.0009765625f;
                                    f32 v58 = At<f32>((void*)v57, 0x2C);
                                    if ((!(t47 < 0.0f)) ? !(t47 == v58) : 0) {
                                        At<f32>((void*)v57, 0x2C) = t47;  // cold
                                        m112 = 0x0;  // cold
                                        m104 = t47;  // cold
                                        m105 = v58;  // cold
                                        m106 = m96;  // cold
                                        break;
                                    } else {
                                        m112 = 0x0;
                                        m104 = t47;
                                        m105 = v58;
                                        m106 = m96;
                                        break;
                                    }
                                }
                            }
                        } else {
                            u64 v59 = At<u64>(G_7101875E68, 0);
                            u64 v60 = At<u64>((void*)t36, 0x0);
                            u32 v61 = (u32)At<u8>((void*)v60, 0x0);
                            u32 v62 = (u32)At<u8>((void*)v59, 0x0);
                            if (v61 != v62) {
                                m103 = 0x0;  // cold
                                goto tail6;  // cold
                            } else {
                                u64 l9 = 0x0;
                                for (;;) {
                                    if ((u64)((u64)v48 - 0x1) == l9) {
                                        if (v47 == 0) {
                                            m112 = 0x0;
                                            m104 = t34;
                                            m105 = v43;
                                            m106 = v41;
                                            goto brk2;
                                        } else {
                                            f32 v63 = At<f32>(self, 0x7C8);
                                            u64 t48 = (u64)(l8 << 5);
                                            f32 t49 = t30 * v63;
                                            u64 t50 = (u64)((u8*)v47) + t48;
                                            u32 v64 = (u32)At<u16>((void*)t50, 0x0);
                                            f32 t51 = t49 + -0.015625f;
                                            f32 t52 = (t51 >= 0.0f) ? t49 : 0.015625f;
                                            f32 m97;
                                            if (!(t49 == t52)) {
                                                f32 t53 = t52 / t30;  // cold
                                                m97 = t53;  // cold
                                            } else {
                                                m97 = v63;
                                            }
                                            u32 v65 = (u32)(s16)At<u16>((void*)t29, 0x1E);
                                            if ((s32)v64 >= (s32)v65) {
                                                m112 = 0x0;
                                                m104 = t52;
                                                m105 = t49;
                                                m106 = m97;
                                                goto brk2;
                                            } else {
                                                u64 v66 = At<u64>((void*)t29, 0x28);
                                                u64 t54 = (u64)((u8*)v66) + ((u64)(u32)v64 << 3);
                                                u64 v67 = At<u64>((void*)t54, 0x0);
                                                if (v67 == 0) {
                                                    m112 = 0x0;
                                                    m104 = t52;
                                                    m105 = t49;
                                                    m106 = m97;
                                                    goto brk2;
                                                } else {
                                                    f32 t55 = m97 * 1024.0f;
                                                    f32 t56 = t55 + 0.5f;
                                                    f32 t57 = __builtin_floorf(t56);
                                                    f32 t58 = t57 * 0.0009765625f;
                                                    f32 v68 = At<f32>((void*)v67, 0x2C);
                                                    if ((!(t58 < 0.0f)) ? !(t58 == v68) : 0) {
                                                        At<f32>((void*)v67, 0x2C) = t58;  // cold
                                                        m112 = 0x0;  // cold
                                                        m104 = t58;  // cold
                                                        m105 = v68;  // cold
                                                        m106 = m97;  // cold
                                                        goto brk2;  // cold
                                                    } else {
                                                        m112 = 0x0;
                                                        m104 = t58;
                                                        m105 = v68;
                                                        m106 = m97;
                                                        goto brk2;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u64 t59 = (u64)((u8*)v60 + 0x1) + l9;
                                        u32 v69 = (u32)At<u8>((void*)t59, 0x0);
                                        u64 t60 = (u64)((u8*)v59 + 0x1) + l9;
                                        u32 v70 = (u32)At<u8>((void*)t60, 0x0);
                                        if (v69 == v70) {
                                            l9 = (u64)((u64)l9 + 0x1);
                                            continue;
                                        } else {
                                            if ((u64)((u64)l9 + 0x1) < v48) {
                                                m103 = (u64)v70;  // cold
                                                goto tail6;  // cold
                                            } else {
                                                if (v47 == 0) {
                                                    m112 = (u64)v70;
                                                    m104 = t34;
                                                    m105 = v43;
                                                    m106 = v41;
                                                    goto brk2;
                                                } else {
                                                    f32 v71 = At<f32>(self, 0x7C8);
                                                    u64 t61 = (u64)(l8 << 5);
                                                    f32 t62 = t30 * v71;
                                                    u64 t63 = (u64)((u8*)v47) + t61;
                                                    u32 v72 = (u32)At<u16>((void*)t63, 0x0);
                                                    f32 t64 = t62 + -0.015625f;
                                                    f32 t65 = (t64 >= 0.0f) ? t62 : 0.015625f;
                                                    f32 m98;
                                                    if (!(t62 == t65)) {
                                                        f32 t66 = t65 / t30;  // cold
                                                        m98 = t66;  // cold
                                                    } else {
                                                        m98 = v71;
                                                    }
                                                    u32 v73 = (u32)(s16)At<u16>((void*)t29, 0x1E);
                                                    if ((s32)v72 >= (s32)v73) {
                                                        m112 = (u64)v70;
                                                        m104 = t65;
                                                        m105 = t62;
                                                        m106 = m98;
                                                        goto brk2;
                                                    } else {
                                                        u64 v74 = At<u64>((void*)t29, 0x28);
                                                        u64 t67 = (u64)((u8*)v74) + ((u64)(u32)v72 << 3);
                                                        u64 v75 = At<u64>((void*)t67, 0x0);
                                                        if (v75 == 0) {
                                                            m112 = (u64)v70;
                                                            m104 = t65;
                                                            m105 = t62;
                                                            m106 = m98;
                                                            goto brk2;
                                                        } else {
                                                            f32 t68 = m98 * 1024.0f;
                                                            f32 t69 = t68 + 0.5f;
                                                            f32 t70 = __builtin_floorf(t69);
                                                            f32 t71 = t70 * 0.0009765625f;
                                                            f32 v76 = At<f32>((void*)v75, 0x2C);
                                                            if ((!(t71 < 0.0f)) ? !(t71 == v76) : 0) {
                                                                At<f32>((void*)v75, 0x2C) = t71;  // cold
                                                                m112 = (u64)v70;  // cold
                                                                m104 = t71;  // cold
                                                                m105 = v76;  // cold
                                                                m106 = m98;  // cold
                                                                goto brk2;  // cold
                                                            } else {
                                                                m112 = (u64)v70;
                                                                m104 = t71;
                                                                m105 = v76;
                                                                m106 = m98;
                                                                goto brk2;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                tail6:;
                {
                    if ((u64)((u64)l8 + 0x1) != (u64)v46) {
                        l8 = (u64)((u64)l8 + 0x1);
                        continue;
                    } else {
                        m112 = m103;
                        m104 = t34;
                        m105 = v43;
                        m106 = v41;
                        break;
                    }
                }
            }
            brk2:;
            m129 = m112;
            m115 = m104;
            m116 = m105;
            m117 = m106;
        }
        m146 = m129;
        m132 = m115;
        m133 = m116;
        m134 = m117;
    }
    u64 r7 = Fn_710009AD54(self, a1, (u32)m146);
    u32 v77 = self->mUnk698;
    u64 m211;
    if ((u32)(v77 + 0x1u) != 0) {
        goto tail10;  // cold
    }
    {
        u32 v78 = (u32)self->mUnk6E4;
        if (v78 != 0) {
            goto tail10;  // cold
        }
        m211 = r7;
        goto tail11;
    }
    tail10:;
    {
        u32 v79 = (u32)At<u16>((void*)v0, 0x14);
        u64 t72 = (u64)(v0 + (u64)v79);
        u32 v80 = (u32)(s16)At<u16>((void*)t72, 0x1E);
        f32 m200;
        u64 m201;
        if ((s32)v80 < (s32)0x1u) {
            m200 = 0.0f;
            m201 = r7;
        } else {
            u64 v81 = At<u64>((void*)t72, 0x28);
            u64 v82 = At<u64>((void*)v81, 0x0);
            f32 m190;
            u64 m191;
            if (v82 == 0) {
                m190 = 0.0f;
                m191 = r7;
            } else {
                u32 v83 = At<u32>((void*)v82, 0x18);
                u64 v84 = At<u64>(G_7101823D28, 0);
                u64 t73 = (u64)((u64)v83 & 0xFull);
                u64 t74 = (u64)((u8*)v84) + (t73 << 3);
                u64 v85 = At<u64>((void*)t74, 0x0);
                u64 v86 = At<u64>((void*)v85, 0x0);
                u64 v87 = At<u64>((void*)v86, 0x8);
                u64 r8 = ((u64 (*)(u64, u64, u32))v87)(v85, v82, 0x1);
                f32 m180;
                u64 m181;
                if (r8 == 0) {
                    m180 = 0.0f;
                    m181 = r8;
                } else {
                    u64 v88 = At<u64>((void*)r8, 0x0);
                    u64 v89 = At<u64>((void*)v88, 0xD0);
                    f32 r9 = ((f32 (*)(u64, u64, u32))v89)(r8, v0, 0x0);
                    u64 xj9_0 = JUNK_X(0);
                    u32 v90 = self->mUnk6F4;
                    f32 m167;
                    u64 m171;
                    if (((v90 >> 31) & 1) != 0) {
                        m167 = -1.0f;
                        m171 = xj9_0;
                    } else {
                        u64 v91 = At<u64>((void*)v0, 0x8);
                        u32 v92 = (u32)At<u16>((void*)v91, 0x3C);
                        f32 m158;
                        u64 m162;
                        if ((s32)v90 >= (s32)v92) {
                            m158 = -1.0f;
                            m162 = xj9_0;
                        } else {
                            u64 v93 = At<u64>((void*)v91, 0x48);
                            u64 t75 = (u64)((u8*)v93) + ((u64)v90 << 3);
                            u64 v94 = At<u64>((void*)t75, 0x0);
                            f32 m150;
                            u64 m153;
                            if (v94 == 0) {
                                m150 = -1.0f;
                                m153 = v94;
                            } else {
                                u64 v95 = At<u64>((void*)v94, 0x0);
                                u64 v96 = At<u64>((void*)v95, 0x28);
                                f32 r10 = ((f32 (*)(u64, u64, void*, f32))v96)(v94, v0, (u8*)self + 0x654, -1.0f);
                                u64 xj10_0 = JUNK_X(0);
                                f64 t76 = (f64)r10;
                                f64 v97 = At<f64>(G_71013BF338, 0);
                                f64 t77 = t76 * v97;
                                f32 t78 = (f32)t77;
                                m150 = t78;
                                m153 = xj10_0;
                            }
                            m158 = m150;
                            m162 = m153;
                        }
                        m167 = m158;
                        m171 = m162;
                    }
                    f32 t79 = r9 * m167;
                    m180 = t79;
                    m181 = m171;
                }
                m190 = m180;
                m191 = m181;
            }
            m200 = m190;
            m201 = m191;
        }
        self->mUnk6F0 = m200;
        m211 = m201;
    }
    tail11:;
    u64 v98 = self->mUnk08;
    self->mUnk7AD = 0x0;
    u32 v99 = self->mUnk6F4;
    u32 v100 = (u32)At<u16>((void*)v98, 0x14);
    u64 t80 = (u64)(v98 + (u64)v100);
    u64 m290;
    if ((u32)(v99 + 0x1u) == 0) {
        u32 v101 = (u32)(s16)At<u16>((void*)t80, 0x1E);  // cold
        u64 m222;  // cold
        if ((s32)v101 < (s32)0x1u) {  // cold
            goto tail12;  // cold
        }
        {
            u64 v102 = At<u64>((void*)t80, 0x28);  // cold
            u64 v103 = At<u64>((void*)v102, 0x0);  // cold
            if (v103 == 0) {  // cold
                goto tail12;  // cold
            }
            f32 v104 = At<f32>((void*)t80, 0x18);  // cold
            f32 t81 = v104 * f0;  // cold
            f32 t82 = t81 * 61440.0f;  // cold
            u64 v105 = At<u64>((void*)v103, 0x0);  // cold
            u64 v106 = At<u64>((void*)v105, 0x28);  // cold
            f32 t83 = t82 + 0.5f;  // cold
            f32 t84 = __builtin_floorf(t83);  // cold
            f32 t85 = t84 * 0.0009765625f;  // cold
            u64 r11 = ((u64 (*)(u64, u64, u32, f32, f32))v106)(v103, v98, 0xFFFFFFFF, t85, 0.0009765625f);  // cold
            m222 = r11;  // cold
            goto tail13;  // cold
        }
        tail12:;
        {
            m222 = 0x1;  // cold
        }
        tail13:;
        u32 t86 = (u32)((u32)m222 & 0x1u);  // cold
        self->mUnk7AC = (u8)t86;  // cold
        m290 = m222;  // cold
    } else {
        u64 v107 = At<u64>((void*)t80, 0x0);
        u64 m235;
        u32 m238;
        if (v107 == 0) {
            m235 = 0x1;  // cold
            m238 = v99;  // cold
        } else {
            f32 v108 = At<f32>((void*)t80, 0x18);
            f32 t87 = v108 * f0;
            f32 t88 = t87 * 61440.0f;
            f32 t89 = t88 + 0.5f;
            f32 t90 = __builtin_floorf(t89);
            f32 t91 = t90 * 0.0009765625f;
            u64 m227;
            f32 l10 = t90;
            f32 l11 = 0.0009765625f;
            u64 l12 = m211;
            u64 l13 = v107;
            for (;;) {
                u64 v109 = At<u64>((void*)l13, 0x0);
                u64 v110 = At<u64>((void*)v109, 0x28);
                u64 r12 = ((u64 (*)(u64, u64, u32, f32, f32))v110)(l13, v98, (u64)v99, t91, l11);
                if ((((u32)r12 >> 0) & 1) == 0) {
                    m227 = r12;
                    break;
                } else {
                    u64 v111 = At<u64>((void*)l13, 0x10);
                    if (v111 != 0) {
                        f32 nl10 = 0.0f;
                        f32 nl11 = 0.0f;
                        u64 nl12 = r12;
                        u64 nl13 = v111;
                        l10 = nl10;
                        l11 = nl11;
                        l12 = nl12;
                        l13 = nl13;
                        continue;
                    } else {
                        m227 = r12;
                        break;
                    }
                }
            }
            u32 v112 = self->mUnk6F4;
            m235 = m227;
            m238 = v112;
        }
        u32 t92 = (u32)((u32)m235 & 0x1u);
        self->mUnk7AC = (u8)t92;
        u32 v113 = (u32)At<u16>((void*)v98, 0x14);
        u64 t93 = (u64)((u8*)v98) + (u64)v113;
        u64 v114 = At<u64>((void*)t93, 0x0);
        u64 m277;
        if (v114 == 0) {
            m277 = m235;
        } else {
            u64 m268;
            u64 l14 = m235;
            u64 l15 = v114;
            for (;;) {
                u32 v115 = At<u32>((void*)l15, 0x18);
                u64 t94 = (u64)((u64)v115 & 0xFull);
                u64 t95 = (u64)(G_7101826E28) + (t94 << 3);
                u64 v116 = At<u64>((void*)t95, 0x0);
                u64 v117 = At<u64>((void*)v116, 0x0);
                u64 v118 = At<u64>((void*)v117, 0x10);
                u64 r13 = ((u64 (*)(u64, u64, u32, f32, f32))v118)(v116, l15, (u64)m238, JUNK_S(0), JUNK_S(1));
                if (r13 == 0) {
                    u64 v119 = At<u64>((void*)l15, 0x10);  // cold
                    if (v119 != 0) {  // cold
                        u64 nl14 = r13;  // cold
                        u64 nl15 = v119;  // cold
                        l14 = nl14;  // cold
                        l15 = nl15;  // cold
                        continue;
                    } else {
                        m268 = r13;  // cold
                        break;
                    }
                } else {
                    u64 v120 = At<u64>((void*)r13, 0x0);
                    u64 v121 = At<u64>((void*)v120, 0xD8);
                    u64 r14 = ((u64 (*)(u64))v121)(r13);
                    if ((((u32)r14 >> 0) & 1) == 0) {
                        m268 = r14;
                        break;
                    } else {
                        u32 v122 = (u32)At<u16>((void*)v98, 0x14);
                        u64 t96 = (u64)(v98 + (u64)v122);
                        u32 v123 = (u32)(s16)At<u16>((void*)t96, 0x1E);
                        u64 m261;
                        u32 m263;
                        if ((s32)v123 < (s32)0x1u) {
                            goto tail14;  // cold
                        }
                        {
                            u64 v124 = At<u64>((void*)t96, 0x28);
                            u64 v125 = At<u64>((void*)v124, 0x0);
                            u64 m246;
                            u64 m252;
                            u32 m254;
                            if (v125 == 0) {
                                goto tail14;  // cold
                            }
                            {
                                u32 v126 = At<u32>((void*)v125, 0x18);
                                u64 t97 = (u64)((u64)v126 & 0xFull);
                                u32 v127 = self->mUnk6F4;
                                u64 t98 = (u64)(G_7101826E28) + (t97 << 3);
                                u64 v128 = At<u64>((void*)t98, 0x0);
                                u64 v129 = At<u64>((void*)v128, 0x0);
                                u64 v130 = At<u64>((void*)v129, 0x10);
                                u64 r15 = ((u64 (*)(u64, u64, u32))v130)(v128, v125, (u64)v127);
                                if (r15 == 0) {
                                    m246 = r15;
                                    goto tail15;
                                }
                                u64 v131 = At<u64>((void*)r15, 0x0);
                                u64 v132 = At<u64>((void*)v131, 0xB0);
                                u64 r16 = ((u64 (*)(u64, u64, u32))v132)(r15, v98, 0x1);
                                if (!((u64)(r16 & 0xFF00000000ull) == 0)) {
                                    f32 t99 = __builtin_bit_cast(f32, (u32)r16);
                                    f32 v133 = At<f32>((void*)t96, 0x18);
                                    f32 t100 = t99 / v133;
                                    f32 v134 = At<f32>(G_71013BE780, 0);
                                    f32 t101 = t100 * v134;
                                    u32 t102 = __builtin_bit_cast(u32, t101);
                                    m246 = (u64)t102;
                                    goto tail15;
                                }
                                m252 = r16;
                                m254 = 0x0;
                                goto tail16;
                            }
                            tail15:;
                            {
                                m252 = m246;
                                m254 = 0x1;
                            }
                            tail16:;
                            m261 = m252;
                            m263 = m254;
                            goto tail17;
                        }
                        tail14:;
                        {
                            m261 = 0x0;
                            m263 = 0x1;
                        }
                        tail17:;
                        f32 t103 = __builtin_bit_cast(f32, (u32)m261);
                        u32 t104 = (u32)((!(t103 <= f0)) ? 0x0u : m263);
                        self->mUnk7AD = (u8)t104;
                        m268 = m261;
                        break;
                    }
                }
            }
            m277 = m268;
        }
        m290 = m277;
    }
    self->mUnk7BC = t30;
    At<u32>(self, 0x7B8) = 0x3F800000;
    self->mUnk7CC = m134;
    self->mUnk62C = 0x0;
    self->mUnk7B0 = 0x0;
    At<u16>(self, 0x7B4) = 0x0;
    self->mUnk630 = 0x0;
    self->mUnk638 = 0x0;
    self->mUnk640 = 0x0;
    self->mUnk648 = 0x0;
    self->mUnk650 = 0x0;
    self->mUnk658 = 0x0;
    At<u64>(self, 0x7C4) = 0x3F8000003F800000;
    self->mUnk2C = 0x0;
    self->mUnk33 = 0x0;
    self->mUnk34 = 0x0;
    self->mUnk81 = 0x0;
    self->mUnk118 = 0x0;
    self->mUnk42A = 0x0;
    self->mUnk458 = 0x0;
    self->mUnk4D0 = 0x0;
    self->mUnk5E8 = 0x0;
    self->mUnk61E = 0x0;
    self->mUnk5AC = 0x0;
    At<u16>(self, 0x427) = 0x0;
    return m290;
}

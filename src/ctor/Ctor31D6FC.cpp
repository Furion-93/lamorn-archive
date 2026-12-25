// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEE28 __asm__("g_71013BEE28");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013CB16C[] __asm__("g_71013CB16C");
extern u8 G_7101852190[] __asm__("g_7101852190");
Result Fn_71000C89FC(void*) __asm__("Fn_71000C89FC");
Floats4f Fn_710031C290(void*, u64, void*) __asm__("Fn_710031C290");
Floats3f Fn_710031CF5C(void*, void*) __asm__("Fn_710031CF5C");
Floats3f Fn_Init31BFC0(void*, void*, f32, f32) __asm__("_Z10Init31BFC0P9Obj31BFC0Ph");
Result Fn_Init31D000(u64, u64, f32) __asm__("_Z10Init31D000P9Obj31D000");
Result Fn_InvertMatrix34(void*) __asm__("_Z14InvertMatrix34RK8Matrix34");
Result Fn_LookAt12CDEC(u64, void*, void*, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
Result Fn_Mtx34Mul5712F8(void*, u64) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Floats3f Fn_NormalizeInPlace66BAEC(void*, u64) __asm__("_Z22NormalizeInPlace66BAECP9AudioVec3");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
void Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
Floats3f Fn_QuatAxisX(void*) __asm__("_Z9QuatAxisXRK5QuatW");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
f32 Fn_cosf(f32) __asm__("cosf");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj31D6FC {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x160];
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0x398];
    u64 mUnk540;  // 0x540
};

void Init31D6FC(Obj31D6FC* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, f32 f0);

// 0x710031D6FC
void Init31D6FC(Obj31D6FC* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, f32 f0) {
    alignas(16) u8 loc30[0x150];
    alignas(4) u8 loc24[0xC];
    alignas(8) u8 loc18[0xC];
    alignas(8) u8 loc8[0x10];
    u64 v0 = At<u64>(a2, 0x8);
    At<f32>(loc8, 0xC) = f0;
    u64 v1 = (u64)(s32)At<u32>(a2, 0x0);
    u64 v2 = self->mUnk1A0;
    f32 v3 = At<f32>((void*)v0, 0x0);
    f32 v4 = At<f32>((void*)v0, 0x4);
    f32 v5 = At<f32>((void*)v0, 0x8);
    f32 v6 = At<f32>((void*)v0, 0xC);
    u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0xCu);
    f32 v7 = At<f32>((void*)v0, 0x10);
    f32 v8 = At<f32>((void*)v0, 0x14);
    f32 t1 = v3 - v6;
    f32 t2 = v4 - v7;
    f32 t3 = v5 - v8;
    f32 v9 = At<f32>((void*)t0, -0x4);
    f32 v10 = At<f32>((void*)t0, -0xC);
    f32 v11 = At<f32>((void*)t0, -0x8);
    u32 v12 = (u32)At<u8>((void*)v2, 0x281);
    f32 t4 = v11 - v7;
    f32 t5 = v10 - v6;
    f32 t6 = v9 - v8;
    u32 t7 = __builtin_bit_cast(u32, t1);
    u32 t8 = __builtin_bit_cast(u32, t2);
    At<f32>(loc30, 0x9C) = t1;
    At<f32>(loc30, 0xA0) = t2;
    At<f32>(loc30, 0xA4) = t3;
    At<f32>(loc30, 0x90) = t5;
    At<f32>(loc30, 0x94) = t4;
    At<f32>(loc30, 0x98) = t6;
    u32 t9 = (u32)(0x7F800000u & ~ t7);
    u32 t10 = (u32)(0x7F800000u & ~ t8);
    u32 t11 = __builtin_bit_cast(u32, t3);
    u32 t12 = (u32)(t11 & 0x7F800000u);
    f32 m101;
    void* m114;
    u32 m115;
    f32 m112;
    f32 m110;
    f32 m111;
    f32 m113;
    if (((t9 != 0x0u) ? t10 != 0x0u : 0) ? t12 == 0x7F800000u : 1) {
        m101 = t6;
        goto tail0;
    }
    {
        f32 t13 = t2 * t2;
        f32 t14 = __builtin_elementwise_fma(t1, t1, t13);
        f32 v13 = G_71013BE960;
        u32 t15 = __builtin_bit_cast(u32, t5);
        f32 t16 = __builtin_elementwise_fma(t3, t3, t14);
        u32 t17 = __builtin_bit_cast(u32, t4);
        u32 t18 = __builtin_bit_cast(u32, t6);
        u32 t19 = (u32)(t15 & 0x7F800000u);
        u32 t20 = (u32)(t17 & 0x7F800000u);
        u32 t21 = (u32)(t18 & 0x7F800000u);
        if ((((t16 >= v13) ? t19 != 0x7F800000u : 0) ? t20 != 0x7F800000u : 0) ? t21 == 0x7F800000u : 1) {
            m101 = t6;
            goto tail0;
        }
        f32 t22 = t4 * t4;
        f32 t23 = __builtin_elementwise_fma(t5, t5, t22);
        f32 t24 = __builtin_elementwise_fma(t6, t6, t23);
        f32 m77;
        f32 m78;
        u32 m96;
        f32 m91;
        f32 m89;
        f32 m90;
        f32 m95;
        if (!(t24 >= v13)) {
            m101 = t24;
            goto tail0;
        }
        {
            Fn_NormalizeInPlace66BAEC((loc30 + 0x9C), (u64)((u64)v0 + 0xC));
            Floats3f r1 = Fn_NormalizeInPlace66BAEC((loc30 + 0x90), 0x0);
            f32 v14 = At<f32>(loc30, 0x9C);
            f32 v15 = At<f32>(loc30, 0xA0);
            f32 v16 = At<f32>(loc30, 0x90);
            f32 v17 = At<f32>(loc30, 0x94);
            f32 t25 = v15 * v17;
            u64 v18 = self->mUnk18;
            u32 v19 = At<u32>((void*)v18, 0xB0);
            f32 v20 = At<f32>(loc30, 0xA4);
            At<f32>(loc8, 0x4) = v16;
            At<f32>(loc8, 0x8) = v17;
            f32 t26 = __builtin_elementwise_fma(v14, v16, t25);
            f32 v21 = At<f32>(loc30, 0x98);
            u64 t27 = (u64)((u64)v19 & 0x7FFull);
            u64 v22 = self->mUnk38;
            u64 t28 = (u64)&((f32*)(v22))[t27];
            f32 t29 = __builtin_elementwise_fma(v20, v21, t26);
            At<f32>(loc8, 0x0) = v21;
            f32 v23 = At<f32>((void*)t28, 0x0);
            f32 m38;
            f32 m39;
            f32 m40;
            u32 m41;
            if (!(v23 == 1.0f)) {
                goto tail3;
            }
            {
                f32 v24 = At<f32>((void*)t28, 0x4);
                f32 m31;
                f32 m32;
                f32 m33;
                u32 m34;
                if (!(v24 == 1.0f)) {
                    goto tail3;
                }
                {
                    f32 v25 = At<f32>((void*)t28, 0x8);
                    f32 m27;
                    f32 m28;
                    f32 m29;
                    if (!(v25 == 1.0f)) {
                        goto tail5;
                    }
                    {
                        u32 v26 = (u32)At<u8>((void*)v2, 0x68);
                        f32 m17;
                        f32 m18;
                        f32 m19;
                        if (v26 != 0x2u) {
                            goto tail5;
                        } else {
                            u64 v27 = At<u64>(a1, 0x20);
                            u64 m8;
                            if (v27 == 0) {
                                goto tail7;
                            }
                            {
                                u64 v28 = At<u64>((void*)v27, 0x20);
                                if (v28 == 0) {
                                    goto tail7;
                                }
                                u64 v29 = At<u64>((void*)v28, 0x58);
                                if (v29 == 0) {
                                    goto tail7;
                                }
                                u64 v30 = At<u64>((void*)v28, 0x0);
                                u64 r2 = ((u64 (*)(u64, f32, f32, f32, f32))v29)(v30, v24, v21, r1.f2, t26);
                                u64 t30 = (u64)(s32)(u32)r2;
                                m8 = t30;
                                goto tail9;
                            }
                            tail7:;
                            {
                                m8 = 0x1;
                            }
                            tail9:;
                            u64 t31 = (u64)((u64)(u64)G_7101852190 + (u64)(s64)(s32)(u32)m8 * (u64)(s64)(s32)0x48u);
                            Fn_memcpy((loc30 + 0x60), t31, 0x30);
                            goto tail6;
                        }
                        tail6:;
                        {
                            f32 v31 = At<f32>(loc30, 0x68);
                            f32 v32 = At<f32>(loc30, 0x78);
                            f32 v33 = At<f32>(loc30, 0x88);
                            m17 = v32;
                            m18 = v31;
                            m19 = v33;
                        }
                        m27 = m17;
                        m28 = m18;
                        m29 = m19;
                        goto tail11;
                    }
                    tail5:;
                    {
                        new ((loc30 + 0x0)) Result(Fn_71000C89FC(self));
                        new ((loc30 + 0x30)) Result(Fn_InvertMatrix34((loc30 + 0x0)));
                        u64 v34 = At<u64>(a1, 0x20);
                        u64 m26;
                        if (v34 == 0) {
                            goto tail12;
                        }
                        {
                            u64 v35 = At<u64>((void*)v34, 0x20);
                            if (v35 == 0) {
                                goto tail12;
                            }
                            u64 v36 = At<u64>((void*)v35, 0x58);
                            if (v36 == 0) {
                                goto tail12;
                            }
                            u64 v37 = At<u64>((void*)v35, 0x0);
                            u64 r6 = ((u64 (*)(u64))v36)(v37);
                            u64 t32 = (u64)(s32)(u32)r6;
                            m26 = t32;
                            goto tail14;
                        }
                        tail12:;
                        {
                            m26 = 0x1;
                        }
                        tail14:;
                        u64 t33 = (u64)((u64)(u64)G_7101852190 + (u64)(s64)(s32)(u32)m26 * (u64)(s64)(s32)0x48u);
                        new ((loc30 + 0x60)) Result(Fn_Mtx34Mul5712F8((loc30 + 0x30), t33));
                        if (!(v25 == 1.0f)) {
                            goto tail4;
                        }
                        f32 v38 = At<f32>(loc30, 0x68);
                        f32 v39 = At<f32>(loc30, 0x78);
                        f32 v40 = At<f32>(loc30, 0x88);
                        m27 = v39;
                        m28 = v38;
                        m29 = v40;
                    }
                    tail11:;
                    m31 = m27;
                    m32 = m28;
                    m33 = m29;
                    m34 = 0x1;
                    goto tail15;
                }
                tail4:;
                {
                    f32 v41 = At<f32>(loc30, 0x68);
                    f32 v42 = At<f32>(loc30, 0x78);
                    At<f32>(loc30, 0x30) = v41;
                    At<f32>(loc30, 0x34) = v42;
                    f32 v43 = At<f32>(loc30, 0x88);
                    At<f32>(loc30, 0x38) = v43;
                    Floats3f r8 = Fn_Normalized((loc30 + 0x30));
                    m31 = r8.f1;
                    m32 = r8.f0;
                    m33 = r8.f2;
                    m34 = 0x0;
                }
                tail15:;
                m38 = m31;
                m39 = m32;
                m40 = m33;
                m41 = m34;
                goto tail16;
            }
            tail3:;
            {
                new ((loc30 + 0x0)) Result(Fn_71000C89FC(self));
                new ((loc30 + 0x30)) Result(Fn_InvertMatrix34((loc30 + 0x0)));
                u64 v44 = At<u64>(a1, 0x20);
                u64 m37;
                if (v44 == 0) {
                    goto tail17;
                }
                {
                    u64 v45 = At<u64>((void*)v44, 0x20);
                    if (v45 == 0) {
                        goto tail17;
                    }
                    u64 v46 = At<u64>((void*)v45, 0x58);
                    if (v46 == 0) {
                        goto tail17;
                    }
                    u64 v47 = At<u64>((void*)v45, 0x0);
                    u64 r11 = ((u64 (*)(u64))v46)(v47);
                    u64 t34 = (u64)(s32)(u32)r11;
                    m37 = t34;
                    goto tail19;
                }
                tail17:;
                {
                    m37 = 0x1;
                }
                tail19:;
                u64 t35 = (u64)((u64)(u64)G_7101852190 + (u64)(s64)(s32)(u32)m37 * (u64)(s64)(s32)0x48u);
                new ((loc30 + 0x60)) Result(Fn_Mtx34Mul5712F8((loc30 + 0x30), t35));
                f32 v48 = At<f32>(loc30, 0x68);
                f32 v49 = At<f32>(loc30, 0x78);
                At<f32>(loc30, 0x30) = v48;
                At<f32>(loc30, 0x34) = v49;
                f32 v50 = At<f32>(loc30, 0x88);
                At<f32>(loc30, 0x38) = v50;
                Floats3f r13 = Fn_Normalized((loc30 + 0x30));
                m38 = r13.f1;
                m39 = r13.f0;
                m40 = r13.f2;
                m41 = 0x0;
            }
            tail16:;
            f32 t36 = -(t29);
            f32 t37 = (t29 < 0.0f) ? t36 : t29;
            f32 t38 = t37 + -1.0f;
            f32 v51 = G_71013BEEAC;
            f32 t39 = __builtin_fabsf(t38);
            u32 m69;
            u32 m76;
            f32 m74;
            f32 m66;
            f32 m72;
            f32 m67;
            f32 m73;
            f32 m68;
            f32 m75;
            if (!(!(t39 < v51))) {
                f32 m50;
                f32 m51;
                f32 m54;
                f32 m61;
                f32 m62;
                f32 m63;
                if (v12 == 0) {
                    m77 = t39;
                    m78 = v51;
                    goto tail2;
                }
                {
                    f32 t52 = v15 * m38;
                    f32 t53 = __builtin_elementwise_fma(v14, m39, t52);
                    f32 v57 = G_71013BEE28;
                    f32 t54 = __builtin_elementwise_fma(v20, m40, t53);
                    f32 t55 = __builtin_fabsf(t54);
                    f32 m47;
                    f32 m48;
                    f32 m49;
                    if (t55 <= v57) {
                        f32 t56 = -(m38 * v20);
                        f32 t57 = __builtin_elementwise_fma(v15, m40, t56);
                        f32 t58 = -(m40 * v14);
                        f32 t59 = __builtin_elementwise_fma(v20, m39, t58);
                        At<f32>(loc30, 0x30) = t57;
                        At<f32>(loc30, 0x34) = t59;
                        f32 t60 = -(m39 * v15);
                        f32 t61 = __builtin_elementwise_fma(v14, m38, t60);
                        At<f32>(loc30, 0x38) = t61;
                        goto tail22;
                    }
                    {
                        f32 v58 = At<f32>(loc30, 0x60);
                        f32 v59 = At<f32>(loc30, 0x70);
                        f32 v60 = At<f32>(loc30, 0x80);
                        if (!(m41 != 0)) {
                            At<f32>(loc30, 0x30) = v58;
                            At<f32>(loc30, 0x34) = v59;
                            At<f32>(loc30, 0x38) = v60;
                            goto tail22;
                        }
                        m47 = v59;
                        m48 = v60;
                        m49 = v58;
                        goto tail23;
                    }
                    tail22:;
                    {
                        Floats3f r16 = Fn_Normalized((loc30 + 0x30));
                        m50 = r16.f0;
                        m51 = r16.f1;
                        m54 = r16.f2;
                        goto tail21;
                    }
                    tail23:;
                    m61 = m47;
                    m62 = m48;
                    m63 = m49;
                    goto tail24;
                }
                tail21:;
                {
                    m61 = m51;
                    m62 = m54;
                    m63 = m50;
                }
                tail24:;
                m69 = 0x0;
                m66 = m61;
                m67 = m62;
                m68 = m63;
                goto tail20;
            }
            {
                u64 v52 = self->mUnk1A0;
                u32 v53 = (u32)At<u8>((void*)v52, 0x280);
                u32 t40 = (u32)((v53 == 0x1u) ? 1 : 0);
                if (v12 == 0) {
                    Floats3f r14 = Fn_Init31BFC0(a1, a2, t39, v51);
                    m69 = t40;
                    m66 = r14.f1;
                    m67 = r14.f2;
                    m68 = r14.f0;
                    goto tail20;
                }
                f32 v54 = At<f32>(loc8, 0x4);
                f32 v55 = At<f32>(loc8, 0x8);
                f32 v56 = At<f32>(loc8, 0x0);
                f32 t41 = -(v55 * v20);
                f32 t42 = __builtin_elementwise_fma(v15, v56, t41);
                f32 t43 = -(v56 * v14);
                f32 t44 = __builtin_elementwise_fma(v20, v54, t43);
                f32 t45 = -(v54 * v15);
                At<f32>(loc30, 0x30) = t42;
                At<f32>(loc30, 0x34) = t44;
                f32 t46 = __builtin_elementwise_fma(v14, v55, t45);
                At<f32>(loc30, 0x38) = t46;
                Floats3f r15 = Fn_Normalized((loc30 + 0x30));
                f32 t47 = m38 * r15.f1;
                f32 t48 = __builtin_elementwise_fma(m39, r15.f0, t47);
                f32 t49 = __builtin_elementwise_fma(m40, r15.f2, t48);
                f32 t50 = __builtin_fabsf(t49);
                f32 t51 = t50 * 90.0f;
                m76 = t40;
                m74 = t51;
                m72 = r15.f1;
                m73 = r15.f2;
                m75 = r15.f0;
                goto tail25;
            }
            tail20:;
            {
                m76 = m69;
                m74 = 0.0f;
                m72 = m66;
                m73 = m67;
                m75 = m68;
            }
            tail25:;
            m96 = m76;
            m91 = m74;
            m89 = m72;
            m90 = m73;
            m95 = m75;
            goto tail26;
        }
        tail2:;
        {
            Floats3f r17 = Fn_Init31BFC0(a1, a2, m77, m78);
            m96 = 0x0;
            m91 = 0.0f;
            m89 = r17.f1;
            m90 = r17.f2;
            m95 = r17.f0;
        }
        tail26:;
        m114 = a1;
        m115 = m96;
        m112 = m91;
        m110 = m89;
        m111 = m90;
        m113 = m95;
        goto tail27;
    }
    tail0:;
    {
        f32 m107;
        f32 m108;
        f32 m109;
        if (v12 == 0) {
            Floats3f r18 = Fn_Init31BFC0(a1, a2, v5, v8);
            m107 = r18.f1;
            m108 = r18.f2;
            m109 = r18.f0;
        } else {
            f32 m104;
            f32 m105;
            f32 m106;
            if (!(v3 == v6)) {
                goto tail28;
            }
            {
                if (!(v4 == v7)) {
                    goto tail28;
                }
                if (!(v5 == v8)) {
                    goto tail28;
                }
                m104 = 1.0f;
                m105 = 0.0f;
                m106 = 0.0f;
                goto tail30;
            }
            tail28:;
            {
                new ((loc30 + 0x60)) Result(Fn_LookAt12CDEC(v0, (u8*)v0 + 0xC, G_71013BFA88, 1.9073486328125e-06f, v8, v4, v7, v3, v6, m101));
                f32 v61 = At<f32>(loc30, 0x64);
                f32 v62 = At<f32>(loc30, 0x74);
                f32 v63 = At<f32>(loc30, 0x84);
                m104 = v62;
                m105 = v63;
                m106 = v61;
            }
            tail30:;
            m107 = m104;
            m108 = m105;
            m109 = m106;
        }
        m114 = a1;
        m115 = 0x0;
        m112 = 0.0f;
        m110 = m107;
        m111 = m108;
        m113 = m109;
    }
    tail27:;
    u32 v64 = (u32)At<u8>(a5, 0x4);
    f32 m118;
    if (v64 == 0) {
        At<u32>(loc30, 0x60) = 0x3F800000;
        u64 v65 = self->mUnk1A0;
        u64 v66 = At<u64>((void*)v65, 0x1C8);
        f32 m116;
        if (v66 == 0) {
            m116 = 1.0f;
        } else {
            u64 v67 = At<u64>((void*)v66, 0x0);
            u32 v68 = self->mUnk2C;
            u64 v69 = At<u64>((void*)v67, 0x28);
            ((void (*)(u64, void*, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v69)(v66, m114, (u64)v68, (loc30 + 0x60), 1.0f, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
            f32 v70 = At<f32>(loc30, 0x60);
            f32 t62 = 0.0f - v70;
            f32 t63 = (t62 >= 0.0f) ? 0.0f : v70;
            f32 t64 = t63 + -1.0f;
            f32 t65 = (t64 >= 0.0f) ? 1.0f : t63;
            m116 = t65;
        }
        f32 t66 = 1.0f - m116;
        u32 v71 = self->mUnk28;
        u32 t67 = (u32)(0x3039u + v71 * 0x41C64E6Du);
        f32 t68 = t66 * 90.0f;
        u32 t69 = (u32)(t67 & 0xFFFFFFFu);
        u32 t70 = (u32)(0x3039u + t67 * 0x41C64E6Du);
        f32 t71 = (f32)(u32)t69;
        self->mUnk28 = t70;
        At<u8>(a5, 0x4) = 0x1;
        f32 t72 = t71 * 3.725290298461914e-09f;
        f32 t73 = __builtin_elementwise_fma(t72, t68, 0.0f);
        f32 t74 = 180.0f - t73;
        f32 t75 = ((u32)(t70 & 0x10000u) == 0) ? t73 : t74;
        At<f32>(a5, 0x0) = t75;
        m118 = t75;
    } else {
        f32 v72 = At<f32>(a5, 0x0);
        m118 = v72;
    }
    At<u8>(loc30, 0xC) = 0x0;
    if (!(m115 == 0)) {
        u64 v73 = At<u64>((void*)m114, 0x20);
        u64 m121;
        if (v73 == 0) {
            goto tail31;
        }
        {
            u64 v74 = At<u64>((void*)v73, 0x20);
            if (v74 == 0) {
                goto tail31;
            }
            u64 v75 = At<u64>((void*)v74, 0x58);
            if (v75 == 0) {
                goto tail31;
            }
            u64 v76 = At<u64>((void*)v74, 0x0);
            u64 r21 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v75)(v76, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
            u64 t76 = (u64)(s32)(u32)r21;
            m121 = t76;
            goto tail33;
        }
        tail31:;
        {
            m121 = 0x1;
        }
        tail33:;
        u64 v77 = At<u64>((void*)m114, 0x8);
        u64 t77 = (u64)((u64)(u64)G_7101852190 + (u64)(s64)(s32)(u32)m121 * (u64)(s64)(s32)0x48u);
        new ((loc30 + 0x60)) Result(Fn_Init31D000(v77, JUNK_X(1), JUNK_S(0)));
        v4f t78 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        u64 v78 = At<u64>((void*)v77, 0x18);
        u64 v79 = At<u64>((void*)v77, 0x38);
        v4f t79 = vcombine_f32(vrecpe_f32(vget_low_f32(t78)), vdup_n_f32(0));
        v4f t80 = vcombine_f32(vrecps_f32(vget_low_f32(t79), vget_low_f32(t78)), vdup_n_f32(0));
        u32 v80 = At<u32>((void*)v78, 0xB8);
        u32 v81 = At<u32>((void*)v78, 0xBC);
        u64 t81 = (u64)((u64)v81 & 0x7FFull);
        u64 t82 = (u64)((u64)v80 & 0x7FFull);
        u64 t83 = (u64)&((f32*)(v79))[t81];
        u64 t84 = (u64)&((f32*)(v79))[t82];
        At<u64>(loc30, 0x30) = t83;
        At<void*>(loc30, 0x38) = G_71013CB16C;
        At<u64>(loc30, 0x40) = t84;
        v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(t79), vget_low_f32(t80)), vdup_n_f32(0));
        f32 v82 = At<f32>((void*)t77, 0x1C);
        v4f t86 = vcombine_f32(vrecps_f32(vget_low_f32(t85), vget_low_f32(t78)), vdup_n_f32(0));
        v4f t87 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t86)), vdup_n_f32(0));
        f32 v83 = At<f32>((void*)t77, 0xC);
        At<f32>(loc30, 0x50) = vgetq_lane_f32(t87, 0);
        v4f t88 = vcombine_f32(vget_low_f32(vdupq_laneq_f32(t87, 0)), vdup_n_f32(0));
        At<f32>(loc18, 0x0) = v83;
        At<f32>(loc18, 0x4) = v82;
        At<f64>(loc30, 0x48) = vgetq_lane_f64(vreinterpretq_f64_f32(t88), 0);
        f32 v84 = At<f32>((void*)t77, 0x2C);
        At<f32>(loc18, 0x8) = v84;
        Floats3f r23 = Fn_710031CF5C((loc30 + 0x60), (loc18 + 0x0));
        At<f32>(loc24, 0x0) = r23.f0;
        At<f32>(loc24, 0x4) = r23.f1;
        At<f32>(loc24, 0x8) = r23.f2;
        Floats3f r24 = Fn_710031CF5C((loc30 + 0x30), (loc24 + 0x0));
        At<f32>(loc30, 0x0) = r24.f0;
        At<f32>(loc30, 0x4) = r24.f1;
        At<f32>(loc30, 0x8) = r24.f2;
        At<u8>(loc30, 0xC) = 0x1;
    }
    u32 v85 = At<u32>(a2, 0x0);
    if (!((s32)v85 < (s32)0x3u)) {
        f32 t89 = m112 + m118;
        u64 v86 = At<u64>(a4, 0x0);
        f32 v87 = G_71013BEF24;
        u64 m157;
        f32 l0 = m110;
        f32 l1 = m111;
        f32 l2 = m113;
        u64 l3 = 0x0;
        u64 l4 = 0x1;
        u64 l5 = 0xC;
        u64 l6 = (u64)v85;
        for (;;) {
            u64 m125;
            u64 m126;
            if (((m115 >> 0) & 1) == 0) {
                u64 v88 = At<u64>(a2, 0x8);
                u64 t90 = (u64)(v88 + l4 * 0xCull);
                m125 = v88;
                m126 = t90;
            } else {
                u64 v89 = At<u64>(a2, 0x8);
                u64 t91 = (u64)(v89 + l5);
                u64 t92 = (u64)(t91 + 0xCull);
                m125 = v89;
                m126 = t92;
            }
            u64 t93 = (u64)(m125 + l5);
            f32 v90 = At<f32>((void*)m126, 0x0);
            f32 v91 = At<f32>((void*)m126, 0x4);
            f32 v92 = At<f32>((void*)t93, -0xC);
            f32 v93 = At<f32>((void*)t93, -0x8);
            f32 t94 = v91 - v93;
            f32 v94 = At<f32>((void*)t93, -0x4);
            f32 t95 = v90 - v92;
            f32 v95 = At<f32>((void*)m126, 0x8);
            f32 t96 = v95 - v94;
            At<f32>(loc24, 0x0) = t95;
            At<f32>(loc24, 0x4) = t94;
            At<f32>(loc24, 0x8) = t96;
            u64 m148;
            f32 m142;
            f32 m143;
            f32 m146;
            if (!(t95 == 0.0f)) {
                goto tail34;
            }
            {
                if (!(t94 == 0.0f)) {
                    goto tail34;
                }
                if (!(t96 == 0.0f)) {
                    goto tail34;
                }
                m148 = l6;
                m142 = l0;
                m143 = l1;
                m146 = l2;
                goto tail36;
            }
            tail34:;
            {
                u64 v96 = At<u64>(a3, 0x0);
                u64 t97 = (u64)&((f32*)(v96))[l3];
                u64 v97 = self->mUnk1A0;
                u32 v98 = (u32)At<u8>((void*)v97, 0x292);
                f32 m129;
                if (v98 != 0) {
                    m129 = 0.0f;
                } else {
                    f32 v99 = At<f32>((void*)t97, 0x4);
                    f32 v100 = At<f32>(loc8, 0xC);
                    f32 t98 = v99 / v100;
                    [[gnu::nodebug]] f32 t99 = t98 * 16.0f;
                    u64 t100 = (u64)&((f32*)(v86))[l3];
                    f32 v101 = At<f32>((void*)t100, 0x0);
                    f32 t101 = v101 * t99;
                    m129 = t101;
                }
                Fn_NormalizedSafe((loc30 + 0x30), (loc24 + 0x0));
                f32 t102 = t89 + m129;
                f32 t103 = t102 * v87;
                f32 t104 = t103 * 0.5f;
                f32 r26 = Fn_cosf(t104);
                f32 r27 = Fn_sinf(t104);
                f32 v102 = At<f32>(loc30, 0x30);
                f32 v103 = At<f32>(loc30, 0x34);
                f32 t105 = r27 * v103;
                f32 v104 = At<f32>(loc30, 0x38);
                f32 t106 = r27 * v102;
                f32 t107 = r27 * v104;
                At<f32>(loc30, 0x60) = r26;
                At<f32>(loc30, 0x64) = t106;
                At<f32>(loc30, 0x68) = t105;
                At<f32>(loc30, 0x6C) = t107;
                f32 m137;
                f32 m133;
                f32 m134;
                if (m115 == 0) {
                    m137 = l2;
                    m133 = l0;
                    m134 = l1;
                } else {
                    u64 v105 = At<u64>(a2, 0x8);
                    u64 t108 = (u64)(v105 + l5);
                    Floats4f r28 = Fn_710031C290((loc24 + 0x0), t108, (loc30 + 0x0));
                    At<f32>(loc30, 0x30) = r28.f0;
                    At<f32>(loc30, 0x34) = r28.f1;
                    At<f32>(loc30, 0x38) = r28.f2;
                    At<f32>(loc30, 0x3C) = r28.f3;
                    Floats3f r29 = Fn_QuatAxisX((loc30 + 0x30));
                    m137 = r29.f0;
                    m133 = r29.f1;
                    m134 = r29.f2;
                }
                f32 v106 = At<f32>((void*)t97, 0x4);
                f32 t109 = m137 * v106;
                f32 t110 = m133 * v106;
                f32 t111 = m134 * v106;
                At<f32>(loc30, 0x30) = t109;
                At<f32>(loc30, 0x34) = t110;
                At<f32>(loc30, 0x38) = t111;
                Floats3f r30 = Fn_QuatRotate((loc30 + 0x60), (loc30 + 0x30));
                u64 v107 = self->mUnk540;
                u64 t112 = (u64)(v107 + l5);
                At<f32>((void*)t112, 0x0) = r30.f0;
                At<f32>((void*)t112, 0x4) = r30.f1;
                At<f32>((void*)t112, 0x8) = r30.f2;
                u32 v108 = At<u32>(a2, 0x0);
                m148 = (u64)v108;
                m142 = m133;
                m143 = m134;
                m146 = m137;
            }
            tail36:;
            u32 t113 = (u32)((u32)m148 - 0x1u);
            if ((s64)(u64)((u64)l3 + 0x2) < (s64)(u64)(s32)t113) {
                f32 nl0 = m142;
                f32 nl1 = m143;
                f32 nl2 = m146;
                u64 nl3 = (u64)((u64)l3 + 0x1);
                u64 nl4 = (u64)((u64)l4 + 0x1);
                u64 nl5 = (u64)((u64)l5 + 0xC);
                u64 nl6 = m148;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                m157 = m148;
                break;
            }
        }
        if (!((s32)(u32)m157 < (s32)0x3u)) {
            u64 l7 = 0x0;
            u64 l8 = 0x1;
            for (;;) {
                u64 v109 = self->mUnk540;
                u64 t114 = (u64)(v109 + l7);
                u64 v110 = At<u64>(a2, 0x8);
                u64 t115 = (u64)(v110 + l7);
                f32 v111 = At<f32>((void*)t114, 0xC);
                f32 v112 = At<f32>((void*)t115, 0xC);
                f32 v113 = At<f32>((void*)t115, 0x10);
                f32 t116 = v111 + v112;
                f32 v114 = At<f32>((void*)t115, 0x14);
                At<f32>((void*)t115, 0xC) = t116;
                f32 v115 = At<f32>((void*)t114, 0x10);
                f32 t117 = v115 + v113;
                At<f32>((void*)t115, 0x10) = t117;
                f32 v116 = At<f32>((void*)t114, 0x14);
                f32 t118 = v116 + v114;
                At<f32>((void*)t115, 0x14) = t118;
                u64 v117 = (u64)(s32)At<u32>(a2, 0x0);
                if ((s64)(u64)((u64)l8 + 0x1) < (s64)(u64)((u64)v117 - 0x1)) {
                    u64 nl7 = (u64)((u64)l7 + 0xC);
                    u64 nl8 = (u64)((u64)l8 + 0x1);
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}

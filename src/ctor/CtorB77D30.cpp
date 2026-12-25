// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats3f Fn_710009BEF8(void*, f32) __asm__("Fn_710009BEF8");
u64 Fn_7100432B38(void*, void*, u64) __asm__("Fn_7100432B38");
void Fn_7100432CF0(void*, u64, u64, f32, f32, f32) __asm__("Fn_7100432CF0");
void Fn_7100432EE0(void*, void*, void*, u64, u64, u64, void*, void*, f32) __asm__("Fn_7100432EE0");
u64 Fn_7100B783FC(void*, void*, u64, void*) __asm__("Fn_7100B783FC");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjB77D30 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u8 mPad30[0x28];
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    u8 mPad60[0x2];
    u8 mUnk62;  // 0x62
    u8 mPad63[0xD];
    f32 mUnk70;  // 0x70
    u8 mPad74[0x4];
    u8 mUnk78;  // 0x78
};

u64 InitB77D30(ObjB77D30* self, u8* a1, u8* a2, u8* a3, f32 f0);

// 0x7100B77D30
u64 InitB77D30(ObjB77D30* self, u8* a1, u8* a2, u8* a3, f32 f0) {
    alignas(8) u8 loc8[0xC];
    alignas(4) u8 loc14[0xAC];
    f32 v0 = self->mUnk24;
    f32 v1 = self->mUnk20;
    u64 r0 = Fn_7100432B38(a2, a1, 0x9);
    u32 v2 = self->mUnk18;
    u32 v3 = At<u32>(a3, 0x0);
    u32 t0 = (u32)(((u32)(v2 + 0x1u) == 0) ? v3 : v2);
    u64 m17;
    if ((u32)(t0 + 0x1u) == 0) {
        goto tail0;
    }
    {
        u32 t1 = (u32)(t0 & 0x1FFFFu);
        u64 t2 = (u64)((u64)a1 + ((u64)(u32)t1 << 4));
        u64 t3 = (u64)((u8*)t2) + 0x570160ull;
        u64 v4 = At<u64>((void*)t3, 0x0);
        if (v4 == 0) {
            goto tail0;
        }
        u32 v5 = At<u32>((void*)v4, 0x18);
        if (v5 != t0) {
            goto tail0;
        }
        u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
        u32 t4 = (u32)(v6 & 0x6u);
        if (t4 != 0x2u) {
            goto tail0;
        }
        u64 v7 = At<u64>((void*)v4, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x18);
        u64 r1 = ((u64 (*)(u64))v8)(v4);
        if ((u32)r1 != 0x7AA90231u) {
            goto tail0;
        }
        m17 = v4;
        goto tail2;
    }
    tail0:;
    {
        m17 = 0x0;
    }
    tail2:;
    u64 v9 = self->mUnk10;
    f32 v10 = self->mUnk20;
    At<u32>(loc14, 0x0) = 0x0;
    u32 v11 = At<u32>((void*)v9, 0xA0);
    At<u32>(loc14, 0x30) = 0x0;
    Fn_7100432EE0(a1, a2, a3, r0, m17, (u64)v11, (loc14 + 0x0), (loc14 + 0x30), v10);
    f32 v12 = At<f32>(loc14, 0x0);
    f32 v13 = At<f32>(loc14, 0x30);
    self->mUnk20 = v12;
    self->mUnk24 = v13;
    u64 v14 = self->mUnk10;
    u32 v15 = (u32)At<u8>((void*)v14, 0xA5);
    f32 m24;
    f32 m23;
    if (v15 != 0) {
        f32 m21;  // cold
        f32 m20;  // cold
        if (!(v12 >= 1.0f)) {  // cold
            m21 = v13;  // cold
            m20 = v12;  // cold
        } else {
            u32 v16 = (u32)At<u8>(a3, 0x84);  // warm 1
            u32 t5 = (u32)(v16 | 0x8u);  // warm 1
            At<u8>(a3, 0x84) = (u8)t5;  // warm 1
            f32 v17 = self->mUnk20;  // warm 1
            f32 v18 = self->mUnk24;  // warm 1
            m21 = v18;  // warm 1
            m20 = v17;  // warm 1
        }
        m24 = m21;  // warm 2
        m23 = m20;  // warm 2
    } else {
        m24 = v13;
        m23 = v12;
    }
    u32 v19 = self->mUnk18;
    f32 t6 = v1 * v0;
    f32 t7 = m24 * m23;
    u32 v20 = At<u32>(a3, 0x0);
    u32 t8 = (u32)(((u32)(v19 + 0x1u) == 0) ? v20 : v19);
    u64 m44;
    if ((u32)(t8 + 0x1u) == 0) {
        goto tail3;
    }
    {
        u32 t9 = (u32)(t8 & 0x1FFFFu);
        u64 t10 = (u64)((u64)a1 + ((u64)(u32)t9 << 4));
        u64 t11 = (u64)((u8*)t10) + 0x570160ull;
        u64 v21 = At<u64>((void*)t11, 0x0);
        if (v21 == 0) {
            goto tail3;
        }
        u32 v22 = At<u32>((void*)v21, 0x18);
        if (v22 != t8) {
            goto tail3;
        }
        u32 v23 = (u32)At<u8>((void*)v21, 0x1C);
        u32 t12 = (u32)(v23 & 0x6u);
        if (t12 != 0x2u) {
            goto tail3;
        }
        u64 v24 = At<u64>((void*)v21, 0x0);
        u64 v25 = At<u64>((void*)v24, 0x18);
        u64 r3 = ((u64 (*)(u64, f32, f32, f32))v25)(v21, m23, m24, JUNK_S(2));
        if ((u32)r3 != 0x7AA90231u) {
            goto tail3;
        }
        m44 = v21;
        goto tail5;
    }
    tail3:;
    {
        m44 = 0x0;
    }
    tail5:;
    u32 v26 = (u32)self->mUnk78;
    Fn_7100432CF0((u8*)self + 0x38, m44, (u64)v26, f0, t7, t6);
    f32 v27 = self->mUnk1C;
    u32 v28 = At<u32>(a2, 0x3B0);
    f32 m154;
    void* m158;
    if ((s32)v28 < (s32)0x9u) {
        m154 = v27;
        m158 = a1;
    } else {
        u32 v29 = At<u32>(a2, 0x3D4);
        u32 m49;
        void* m48;
        f32 m139;
        void* m143;
        if (!((u32)(v29 + 0x1u) == 0)) {
            m49 = v29;
            m48 = a1;
            goto tail6;
        }
        {
            u64 t13 = (u64)(a1) + 0x6F0298ull;
            u64 v30 = At<u64>((void*)t13, 0x0);
            u64 v31 = At<u64>((void*)v30, 0x8);
            u32 v32 = At<u32>((void*)v31, 0x20);
            void* m47;
            if ((s32)v32 >= (s32)0x9u) {
                m47 = (u8*)v31 + 0x44;  // warm 3
            } else {
                m47 = G_71013CE3C0;
            }
            u32 v33 = At<u32>((void*)m47, 0x0);
            if ((u32)(v33 + 0x1u) != 0) {
                m49 = v33;
                m48 = a1;
                goto tail6;
            }
            m139 = v27;
            m143 = a1;
            goto tail7;
        }
        tail6:;
        {
            u32 t14 = (u32)(m49 & 0x1FFFFu);
            u64 t15 = (u64)((u64)(u64)m48 + ((u64)(u32)t14 << 4));
            u64 t16 = (u64)((u8*)t15) + 0x570160ull;
            u64 v34 = At<u64>((void*)t16, 0x0);
            f32 m126;
            if (v34 == 0) {
                m126 = v27;
            } else {
                u32 v35 = At<u32>((void*)v34, 0x18);
                f32 m113;
                if (v35 != m49) {
                    m113 = v27;
                } else {
                    u32 v36 = (u32)At<u8>((void*)v34, 0x1C);
                    u32 t17 = (u32)(v36 & 0x6u);
                    f32 m100;
                    if (t17 != 0x2u) {
                        m100 = v27;
                    } else {
                        u64 v37 = At<u64>((void*)v34, 0x0);
                        u64 v38 = At<u64>((void*)v37, 0x10);
                        u64 r5 = ((u64 (*)(u64))v38)(v34);
                        f32 m89;
                        if ((u32)r5 != 0xF0240D23u) {
                            m89 = v27;
                        } else {
                            u64 v39 = self->mUnk10;
                            u32 v40 = (u32)At<u8>((void*)v39, 0xA4);
                            u64 m52;
                            f32 m55;
                            if (v40 == 0) {
                                m52 = (u64)((u64)self + 0x24);
                                goto tail8;
                            }
                            {
                                u32 v41 = At<u32>((void*)v39, 0x48);
                                if (!(v41 == 0)) {
                                    u64 v42 = At<u64>((void*)v39, 0x50);
                                    u32 t18 = (u32)(v41 - 0x1u);
                                    u64 t19 = (u64)(v42 + (u64)(s64)(s32)t18 * (u64)(s64)(s32)0x1Cu);
                                    m52 = t19;
                                    goto tail8;
                                }
                                m55 = 0.0f;
                                goto tail9;
                            }
                            tail8:;
                            {
                                f32 v43 = At<f32>((void*)m52, 0x0);
                                m55 = v43;
                            }
                            tail9:;
                            f32 v44 = self->mUnk20;
                            f32 t20 = m55 * v44;
                            f32 r6 = Fn_EvaluateCurveRaw((u8*)v39 + 0x38, 0x0, t20);
                            u32 v45 = (u32)(s8)At<u8>((void*)v39, 0x62);
                            f32 m78;
                            if (v45 == 0x1u) {
                                f32 v46 = At<f32>((void*)v39, 0x58);
                                f32 v47 = At<f32>((void*)v39, 0x5C);
                                f32 t21 = v46 - r6;
                                f32 t22 = (t21 >= 0.0f) ? v46 : r6;
                                f32 t23 = t22 - v47;
                                f32 t24 = (t23 >= 0.0f) ? v47 : t22;
                                m78 = t24;
                            } else {
                                f32 m72;
                                if (v45 == 0x2u) {
                                    f32 v48 = At<f32>((void*)v39, 0x58);  // warm 4
                                    f32 v49 = At<f32>((void*)v39, 0x5C);  // warm 4
                                    f32 t25 = v49 - v48;  // warm 4
                                    f32 m67;  // warm 4
                                    if (!(t25 > 0.0f)) {  // warm 4
                                        m67 = v48;  // warm 4
                                    } else {
                                        f32 t26 = v49 + 1.1920928955078125e-07f;  // warm 5
                                        f32 m63;  // warm 5
                                        if (r6 > t26) {  // warm 5
                                            f32 t27 = r6 - v49;  // warm 5
                                            f32 t28 = t27 / t25;  // warm 5
                                            u32 t29 = (u32)(t28 != t28 ? 0 : t28 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t28 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t28);  // warm 5
                                            u32 t30 = (u32)(t29 + 0x1u);  // warm 5
                                            f32 t31 = (f32)(s32)t30;  // warm 5
                                            f32 t32 = __builtin_elementwise_fma(-(t25), t31, r6);  // warm 5
                                            m63 = t32;  // warm 5
                                        } else {
                                            f32 t33 = v48 + -1.1920928955078125e-07f;  // warm 6
                                            f32 m60;  // warm 6
                                            if (!(r6 < t33)) {  // warm 6
                                                m60 = r6;  // warm 6
                                            } else {
                                                f32 t34 = r6 - v48;  // warm 7
                                                f32 t35 = t34 / t25;  // warm 7
                                                u32 t36 = (u32)(t35 != t35 ? 0 : t35 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t35 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t35);  // warm 7
                                                u32 t37 = (u32)(((s32)(t36 - 0x0u) < 0) ? -t36 : t36);  // warm 7
                                                u32 t38 = (u32)(t37 + 0x1u);  // warm 7
                                                f32 t39 = (f32)(s32)t38;  // warm 7
                                                f32 t40 = __builtin_elementwise_fma(t25, t39, r6);  // warm 7
                                                m60 = t40;  // warm 7
                                            }
                                            m63 = m60;  // warm 8
                                        }
                                        m67 = m63;  // warm 9
                                    }
                                    m72 = m67;  // warm 10
                                } else {
                                    m72 = r6;
                                }
                                m78 = m72;
                            }
                            f32 v50 = At<f32>((void*)v34, 0x168);
                            f32 t41 = m78 * v50;
                            m89 = t41;
                        }
                        m100 = m89;
                    }
                    m113 = m100;
                }
                m126 = m113;
            }
            m139 = m126;
            m143 = m48;
        }
        tail7:;
        m154 = m139;
        m158 = m143;
    }
    f32 v51 = self->mUnk70;
    f32 r7 = Fn_EvaluateCurveRaw((u8*)self + 0x38, 0x0, v51);
    u32 v52 = (u32)(s8)self->mUnk62;
    f32 m182;
    f32 m186;
    if (v52 == 0x1u) {
        f32 v53 = self->mUnk58;
        f32 v54 = self->mUnk5C;
        f32 t42 = v53 - r7;
        f32 t43 = (t42 >= 0.0f) ? v53 : r7;
        f32 t44 = t43 - v54;
        f32 t45 = (t44 >= 0.0f) ? v54 : t43;
        m182 = t45;
        m186 = 0.0f;
    } else {
        f32 m176;
        f32 m180;
        if (v52 == 0x2u) {
            f32 v55 = self->mUnk58;  // warm 11
            f32 v56 = self->mUnk5C;  // warm 11
            f32 t46 = v56 - v55;  // warm 11
            f32 m171;  // warm 11
            f32 m174;  // warm 11
            if (!(t46 > 0.0f)) {  // warm 11
                m171 = v55;  // warm 11
                m174 = 0.0f;  // warm 11
            } else {
                f32 t47 = v56 + 1.1920928955078125e-07f;  // warm 12
                f32 m167;  // warm 12
                if (r7 > t47) {  // warm 12
                    f32 t48 = r7 - v56;  // warm 12
                    f32 t49 = t48 / t46;  // warm 12
                    u32 t50 = (u32)(t49 != t49 ? 0 : t49 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t49 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t49);  // warm 12
                    u32 t51 = (u32)(t50 + 0x1u);  // warm 12
                    f32 t52 = (f32)(s32)t51;  // warm 12
                    f32 t53 = __builtin_elementwise_fma(-(t46), t52, r7);  // warm 12
                    m167 = t53;  // warm 12
                } else {
                    f32 t54 = v55 + -1.1920928955078125e-07f;  // warm 13
                    f32 m164;  // warm 13
                    if (!(r7 < t54)) {  // warm 13
                        m164 = r7;  // warm 13
                    } else {
                        f32 t55 = r7 - v55;  // warm 14
                        f32 t56 = t55 / t46;  // warm 14
                        u32 t57 = (u32)(t56 != t56 ? 0 : t56 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t56 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t56);  // warm 14
                        u32 t58 = (u32)(((s32)(t57 - 0x0u) < 0) ? -t57 : t57);  // warm 14
                        u32 t59 = (u32)(t58 + 0x1u);  // warm 14
                        f32 t60 = (f32)(s32)t59;  // warm 14
                        f32 t61 = __builtin_elementwise_fma(t46, t60, r7);  // warm 14
                        m164 = t61;  // warm 14
                    }
                    m167 = m164;  // warm 15
                }
                m171 = m167;  // warm 16
                m174 = t47;  // warm 16
            }
            m176 = m171;  // warm 17
            m180 = m174;  // warm 17
        } else {
            m176 = r7;
            m180 = 0.0f;
        }
        m182 = m176;
        m186 = m180;
    }
    f32 t62 = m154 + m182;
    u64 v57 = self->mUnk28;
    f32 m194;
    f32 m193;
    u64 m195;
    if (v57 == 0) {
        m194 = t62;
        m193 = m186;
        m195 = v57;
    } else {
        f32 v58 = self->mUnk1C;
        f32 t63 = t62 - v58;
        u64 v59 = At<u64>((void*)v57, 0x0);
        f32 t64 = __builtin_fabsf(t62 - v58);
        u64 v60 = At<u64>((void*)v59, 0x38);
        ((void (*)(u64, f32, f32, f32, f32, f32))v60)(v57, t64, JUNK_S(1), JUNK_S(2), JUNK_S(3), m186);
        u64 v61 = self->mUnk28;
        f32 t65 = (t63 >= 0.0f) ? 1.0f : -1.0f;
        u64 v62 = At<u64>((void*)v61, 0x0);
        u64 v63 = At<u64>((void*)v62, 0x20);
        f32 r9 = ((f32 (*)(u64, f32, f32))v63)(v61, f0, 1.0f);
        u64 xj9_0 = JUNK_X(0);
        f32 t66 = __builtin_elementwise_fma(-(t65), r9, t62);
        m194 = t66;
        m193 = 0.0f;
        m195 = xj9_0;
    }
    self->mUnk1C = m194;
    u32 v64 = At<u32>(a2, 0x3B0);
    u64 m311;
    if ((s32)v64 < (s32)0x9u) {
        m311 = m195;
    } else {
        u32 v65 = At<u32>(a2, 0x3D4);
        u32 m199;
        u64 m298;
        if (!((u32)(v65 + 0x1u) == 0)) {
            m199 = v65;
            goto tail10;
        }
        {
            u64 t67 = (u64)((u8*)m158) + 0x6F0298ull;
            u64 v66 = At<u64>((void*)t67, 0x0);
            u64 v67 = At<u64>((void*)v66, 0x8);
            u32 v68 = At<u32>((void*)v67, 0x20);
            void* m198;
            if ((s32)v68 >= (s32)0x9u) {
                m198 = (u8*)v67 + 0x44;  // warm 18
            } else {
                m198 = G_71013CE3C0;
            }
            u32 v69 = At<u32>((void*)m198, 0x0);
            if ((u32)(v69 + 0x1u) != 0) {
                m199 = v69;
                goto tail10;
            }
            m298 = m195;
            goto tail11;
        }
        tail10:;
        {
            u32 t68 = (u32)(m199 & 0x1FFFFu);
            u64 t69 = (u64)((u64)(u64)m158 + ((u64)(u32)t68 << 4));
            u64 t70 = (u64)((u8*)t69) + 0x570160ull;
            u64 v70 = At<u64>((void*)t70, 0x0);
            u64 m286;
            if (v70 == 0) {
                m286 = m195;
            } else {
                u32 v71 = At<u32>((void*)v70, 0x18);
                u64 m274;
                if (v71 != m199) {
                    m274 = m195;
                } else {
                    u32 v72 = (u32)At<u8>((void*)v70, 0x1C);
                    u32 t71 = (u32)(v72 & 0x6u);
                    u64 m262;
                    if (t71 != 0x2u) {
                        m262 = m195;
                    } else {
                        u64 v73 = At<u64>((void*)v70, 0x0);
                        u64 v74 = At<u64>((void*)v73, 0x10);
                        u64 r10 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v74)(v70, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m193);
                        u64 m251;
                        if ((u32)r10 != 0xF0240D23u) {
                            m251 = r10;
                        } else {
                            f32 v75 = self->mUnk1C;
                            f32 v76 = G_71013BEF18;
                            f32 t72 = __builtin_fabsf(v75);
                            f32 m209;
                            f32 m210;
                            f32 m211;
                            f32 m212;
                            f32 m213;
                            if (t72 < v76) {
                                m209 = 0.0f;
                                m210 = t72;
                                m211 = v75;
                                m212 = v76;
                                m213 = 0.0f;
                            } else {
                                f32 v77 = At<f32>((void*)v70, 0x168);
                                u32 v78 = (u32)At<u8>((void*)v70, 0xC8);
                                f32 m205;
                                f32 m206;
                                f32 m207;
                                f32 m208;
                                if (((v78 >> 0) & 1) == 0) {
                                    f32 t73 = 0.0f - v75;
                                    f32 t74 = (t73 >= 0.0f) ? 0.0f : v75;
                                    f32 t75 = t74 - v77;
                                    f32 t76 = (t75 >= 0.0f) ? v77 : t74;
                                    m205 = t76;
                                    m206 = t75;
                                    m207 = t73;
                                    m208 = 0.0f;
                                } else {
                                    f32 t77 = __builtin_fabsf(v75 - v77);
                                    f32 m204;
                                    if (t77 < v76) {
                                        m204 = 0.0f;
                                    } else {
                                        f32 m202;
                                        if (v77 <= v75) {
                                            f32 m201;
                                            f32 l0 = v75;
                                            for (;;) {
                                                f32 t78 = l0 - v77;
                                                if (t78 >= v77) {
                                                    l0 = t78;
                                                    continue;
                                                } else {
                                                    m201 = t78;
                                                    break;
                                                }
                                            }
                                            m202 = m201;
                                        } else {
                                            m202 = v75;
                                        }
                                        f32 m203;
                                        if (!(v75 < 0.0f)) {
                                            m203 = m202;
                                        } else {
                                            f32 l1 = m202;
                                            for (;;) {
                                                if (!(l1 < 0.0f)) {
                                                    break;
                                                } else {
                                                    f32 t79 = v77 + l1;
                                                    l1 = t79;
                                                    continue;
                                                }
                                            }
                                            m203 = l1;
                                        }
                                        m204 = m203;
                                    }
                                    m205 = m204;
                                    m206 = v75;
                                    m207 = v76;
                                    m208 = t77;
                                }
                                m209 = m205;
                                m210 = v77;
                                m211 = m206;
                                m212 = m207;
                                m213 = m208;
                            }
                            self->mUnk1C = m209;
                            Floats3f r11 = Fn_710009BEF8((u8*)v70 + 0xC0, m209);
                            u64 xj11_0 = JUNK_X(0);
                            u64 v79 = self->mUnk10;
                            At<f32>(loc8, 0x0) = r11.f0;
                            At<f32>(loc8, 0x4) = r11.f1;
                            At<f32>(loc8, 0x8) = r11.f2;
                            u32 v80 = (u32)At<u8>((void*)v79, 0xA6);
                            f32 m215;
                            f32 m216;
                            f32 m217;
                            u64 m219;
                            if (v80 != 0) {
                                u64 r12 = Fn_7100B783FC(self, m158, v70, (loc8 + 0x0));  // warm 19
                                f32 v81 = At<f32>(loc8, 0x0);  // warm 19
                                f32 v82 = At<f32>(loc8, 0x4);  // warm 19
                                f32 v83 = At<f32>(loc8, 0x8);  // warm 19
                                m215 = v81;  // warm 19
                                m216 = v82;  // warm 19
                                m217 = v83;  // warm 19
                                m219 = r12;  // warm 19
                            } else {
                                m215 = r11.f0;
                                m216 = r11.f1;
                                m217 = r11.f2;
                                m219 = xj11_0;
                            }
                            f32 v84 = At<f32>(a3, 0x54);
                            f32 t80 = m215 - v84;
                            f32 v85 = At<f32>(a3, 0x64);
                            At<f32>(loc14, 0x30) = v84;
                            At<f32>(loc14, 0x34) = v85;
                            f32 t81 = m216 - v85;
                            f32 v86 = At<f32>(a3, 0x74);
                            f32 t82 = m217 - v86;
                            At<f32>(loc14, 0x38) = v86;
                            u32 t83 = __builtin_bit_cast(u32, t80);
                            u32 t84 = (u32)(0x7F800000u & ~ t83);
                            u32 t85 = __builtin_bit_cast(u32, t81);
                            u32 t86 = (u32)(0x7F800000u & ~ t85);
                            u32 t87 = __builtin_bit_cast(u32, t82);
                            u32 t88 = (u32)(0x7F800000u & ~ t87);
                            u64 m240;
                            if (((t84 != 0x0u) ? t86 != 0x0u : 0) ? t88 == 0x0u : 1) {
                                m240 = m219;
                            } else {
                                f32 t89 = t81 * t81;
                                f32 t90 = __builtin_elementwise_fma(t80, t80, t89);
                                f32 t91 = __builtin_elementwise_fma(t82, t82, t90);
                                f32 v87 = G_71013BE960;
                                u64 m229;
                                if (!(t91 >= v87)) {
                                    m229 = m219;
                                } else {
                                    u64 v88 = At<u64>(loc8, 0x0);
                                    At<u64>(a3, 0x28) = v88;
                                    u32 v89 = (u32)At<u8>(a3, 0x34);
                                    u32 v90 = At<u32>(loc8, 0x8);
                                    At<u32>(a3, 0x30) = v90;
                                    if (!(v89 != 0)) {
                                        At<u8>(a3, 0x34) = 0x1;
                                    }
                                    new ((loc14 + 0x0)) Result(Fn_LookAt12CDEC((loc14 + 0x30), (loc8 + 0x0), G_71013BFA88, 1.9073486328125e-06f));
                                    u64 r14 = Fn_memcpy((u8*)a3 + 0x48, (loc14 + 0x0), 0x30);
                                    m229 = r14;
                                }
                                m240 = m229;
                            }
                            m251 = m240;
                        }
                        m262 = m251;
                    }
                    m274 = m262;
                }
                m286 = m274;
            }
            m298 = m286;
        }
        tail11:;
        m311 = m298;
    }
    return m311;
}

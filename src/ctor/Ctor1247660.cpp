// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_7101809EB8[] __asm__("g_7101809EB8");
extern u32 G_7101A117E0 __asm__("g_7101A117E0");
u64 Fn_710008307C(void*, void*, u64, void*) __asm__("Fn_710008307C") NOCAPTURE;
void Fn_710011D5C0(u64, void*, f32) __asm__("Fn_710011D5C0");
u64 Fn_710022F6C0(u64) __asm__("Fn_710022F6C0");
void Fn_7100AD76F8(u64, void*) __asm__("Fn_7100AD76F8");
u64 Fn_7100CCD904(u64, void*, void*, u64, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100CCD904") NOCAPTURE;
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
Floats3f Fn_Get3CC28C(u64, void*) __asm__("_Z9Get3CC28CP9Obj3CC28Cm");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj") NOCAPTURE;
u64 Fn_ResolveTargetDF31EC16(void*, u64) __asm__("_Z21ResolveTargetDF31EC16P11ObjectTablej");

struct Obj1247660 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xE8];
    u32 mUnk120;  // 0x120
    u8 mPad124[0x10];
    f32 mUnk134;  // 0x134
    f32 mUnk138;  // 0x138
    f32 mUnk13C;  // 0x13C
    u8 mPad140[0x4];
    f32 mUnk144;  // 0x144
    u8 mPad148[0x4];
    u8 mUnk14C;  // 0x14C
    u8 mPad14D[0x3];
    u64 mUnk150;  // 0x150
    u8 mUnk158;  // 0x158
    u8 mPad159[0x3];
    u32 mUnk15C;  // 0x15C
};

u64 Init1247660(Obj1247660* self, u8* a1, f32 f0);

// 0x7101247660
u64 Init1247660(Obj1247660* self, u8* a1, f32 f0) {
    alignas(4) u8 locC[0x4];
    alignas(16) u8 loc10[0x30];
    u32 v0 = (u32)self->mUnk158;
    u64 m95;
    if (v0 != 0) {
        m95 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk150;
        u64 v2 = At<u64>((void*)v1, 0xD8);
        u64 m4;
        u32 m5;
        if (v2 == 0) {
            m4 = (u64)(u64)self;
            m5 = 0x1;
        } else {
            u64 v3 = (u64)(s32)At<u32>((void*)v2, 0x28);
            u64 m3;
            if ((u32)v3 != 0) {
                u64 v4 = At<u64>((void*)v2, 0x30);
                u64 t0 = (u64)(v3 << 3);
                u64 m1;
                f32 l0 = f0;
                u64 l1 = (u64)(u64)self;
                u64 l2 = v4;
                u64 l3 = t0;
                for (;;) {
                    u64 v5 = At<u64>((void*)l2, 0x0);
                    u64 v6 = At<u64>((void*)v5, 0x0);
                    u8 t1 = __atomic_load_n((u8*)((u8*)v6 + 0x178), __ATOMIC_ACQUIRE);
                    u64 m0;
                    if ((((u32)t1 >> 0) & 1) != 0) {
                        u64 r0 = Fn_710022F6C0(v6);
                        m0 = r0;
                    } else {
                        m0 = v6;
                    }
                    u64 t2 = (u64)(l3 - 0x8ull);
                    if (l3 == 0x8ull) {
                        m1 = m0;
                        break;
                    } else {
                        u64 nl1 = m0;
                        u64 nl2 = (u64)((u64)l2 + 0x8);
                        u64 nl3 = t2;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    }
                }
                m3 = m1;
            } else {
                m3 = (u64)(u64)self;
            }
            u64 v7 = At<u64>((void*)v2, 0x8);
            u32 t3 = (u32)((v7 == 0x0ull) ? 1 : 0);
            m4 = m3;
            m5 = t3;
        }
        u64 v8 = At<u64>((void*)v1, 0x0);
        u32 m12;
        u64 m11;
        if (v8 == 0) {
            m12 = 0x1;
            m11 = m4;
        } else {
            u64 v9 = (u64)(s32)At<u32>((void*)v8, 0x28);
            u64 m10;
            if ((u32)v9 != 0) {
                u64 v10 = At<u64>((void*)v8, 0x30);
                u64 t4 = (u64)(v9 << 3);
                u64 m8;
                u64 l4 = m4;
                u64 l5 = v10;
                u64 l6 = t4;
                for (;;) {
                    u64 v11 = At<u64>((void*)l5, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x0);
                    u8 t5 = __atomic_load_n((u8*)((u8*)v12 + 0x178), __ATOMIC_ACQUIRE);
                    u64 m7;
                    if ((((u32)t5 >> 0) & 1) != 0) {
                        u64 r1 = Fn_710022F6C0(v12);
                        m7 = r1;
                    } else {
                        m7 = v12;
                    }
                    u64 t6 = (u64)(l6 - 0x8ull);
                    if (l6 == 0x8ull) {
                        m8 = m7;
                        break;
                    } else {
                        u64 nl4 = m7;
                        u64 nl5 = (u64)((u64)l5 + 0x8);
                        u64 nl6 = t6;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    }
                }
                m10 = m8;
            } else {
                m10 = m4;
            }
            u64 v13 = At<u64>((void*)v8, 0x8);
            u32 t7 = (u32)((v13 == 0x0ull) ? 1 : 0);
            m12 = t7;
            m11 = m10;
        }
        u32 t8 = (u32)(m5 & m12);
        u64 m90;
        if (t8 != 0x1u) {
            u32 v14 = self->mUnk120;
            u32 v15 = self->mUnk15C;
            u32 t9 = (u32)(((u32)(v14 + 0x1u) == 0) ? v15 : v14);
            u64 m71;
            u64 m85;
            if ((u32)(t9 + 0x1u) == 0) {
                m71 = m11;
                goto tail0;
            }
            {
                u32 t10 = (u32)(t9 & 0x1FFFFu);
                u64 t11 = (u64)(((u64)t10 & 0xFFFFFFFF) << 4);
                u64 t12 = (u64)((u8*)a1 + 0x570160) + t11;
                u64 v16 = At<u64>((void*)t12, 0x0);
                if (v16 == 0) {
                    m71 = m11;
                    goto tail0;
                }
                u32 v17 = At<u32>((void*)v16, 0x18);
                if (v17 != t9) {
                    m71 = m11;
                    goto tail0;
                }
                u32 v18 = (u32)At<u8>((void*)v16, 0x1C);
                u32 t13 = (u32)(v18 & 0x6u);
                if (t13 != 0x2u) {
                    m71 = m11;
                    goto tail0;
                }
                u64 v19 = At<u64>((void*)v16, 0x0);
                u64 v20 = At<u64>((void*)v19, 0x10);
                u64 r2 = ((u64 (*)(u64))v20)(v16);
                if ((u32)r2 != 0x92A21416u) {
                    m71 = r2;
                    goto tail0;
                }
                u64 v21 = self->mUnk20;
                u32 v22 = At<u32>((void*)v21, 0x18);
                u64 r3 = Fn_ResolveTargetDF31EC16(a1, (u64)v22);
                u64 m66;
                if (r3 == 0) {
                    m66 = r3;
                } else {
                    u64 v23 = At<u64>((void*)r3, 0x8);
                    u64 v24 = At<u64>((void*)v23, 0x18);
                    u64 v25 = At<u64>((void*)v24, 0x18);
                    u64 v26 = At<u64>((void*)v25, 0x8);
                    u32 v27 = (u32)At<u16>((void*)v26, 0x0);
                    u64 m61;
                    if ((u64)v27 == 0) {
                        m61 = r3;
                    } else {
                        u64 m56;
                        u64 l7 = (u64)((u64)v25 + 0x10);
                        u64 l8 = (u64)((u64)v26 + 0x8);
                        u64 l9 = (u64)v27;
                        for (;;) {
                            u32 v28 = At<u32>((void*)l8, 0x0);
                            if (v28 == 0xA5BB6BFEu) {
                                u32 v29 = At<u32>((void*)l7, 0x0);
                                if ((u32)(v29 + 0x1u) == 0) {
                                    m56 = r3;
                                    break;
                                } else {
                                    new ((loc10 + 0x0)) Result(Fn_NodeMatrixA7714(r3, (u64)v29));
                                    f32 v30 = At<f32>(loc10, 0xC);
                                    f32 v31 = At<f32>(loc10, 0x1C);
                                    f32 v32 = At<f32>(loc10, 0x2C);
                                    Floats3f r5 = Fn_Get3CC28C(v16, a1);
                                    u32 v33 = (u32)self->mUnk14C;
                                    u32 t14 = (u32)(v33 - 0x2u);
                                    if (t14 >= 0x3u) {
                                        if (v33 != 0x1u) {
                                            u32 t15 = (u32)(v33 - 0x5u);
                                            if (t15 >= 0x3u) {
                                                if (!(v33 != 0)) {
                                                    At<u32>(self, 0x148) = 0x0;
                                                }
                                            } else {
                                                u64 v34 = self->mUnk30;
                                                f32 v35 = At<f32>(self, 0x148);
                                                f32 v36 = At<f32>((void*)v34, 0x198);
                                                f32 t16 = v36 * v35;
                                                At<f32>(self, 0x148) = t16;
                                            }
                                        } else {
                                            f32 v37 = self->mUnk13C;
                                            f32 t17 = __builtin_fabsf(v37);
                                            f32 v38 = G_71013BEEAC;
                                            f32 v39 = At<f32>(self, 0x148);
                                            u64 v40 = self->mUnk30;
                                            f32 m16;
                                            f32 m17;
                                            if (t17 < v38) {
                                                m16 = 1.0f;
                                                m17 = t17;
                                            } else {
                                                f32 v41 = self->mUnk144;
                                                f32 t18 = v41 / v37;
                                                m16 = t18;
                                                m17 = v41;
                                            }
                                            f32 t19 = __builtin_fabsf(v39);
                                            At<f32>(locC, 0x0) = t19;
                                            f32 r6 = Fn_EvaluateCurveRaw((u8*)v40 + 0x50, 0x0, m16, t19, m17);
                                            u32 v42 = (u32)(s8)At<u8>((void*)v40, 0x7A);
                                            f32 m29;
                                            f32 m21;
                                            f32 m26;
                                            if (v42 == 0x1u) {
                                                f32 v43 = At<f32>((void*)v40, 0x70);
                                                f32 v44 = At<f32>((void*)v40, 0x74);
                                                f32 t20 = v43 - r6;
                                                f32 t21 = (t20 >= 0.0f) ? v43 : r6;
                                                f32 t22 = t21 - v44;
                                                f32 t23 = (t22 >= 0.0f) ? v44 : t21;
                                                m21 = t23;
                                                goto tail4;
                                            }
                                            {
                                                if (!(v42 == 0x2u)) {
                                                    m21 = r6;
                                                    goto tail4;
                                                }
                                                f32 v45 = At<f32>((void*)v40, 0x70);
                                                f32 v46 = At<f32>((void*)v40, 0x74);
                                                f32 t24 = v46 - v45;
                                                if (!(t24 > 0.0f)) {
                                                    m21 = v45;
                                                    goto tail4;
                                                }
                                                f32 t25 = v46 + 1.1920928955078125e-07f;
                                                if (r6 > t25) {
                                                    f32 t26 = r6 - v46;
                                                    f32 t27 = t26 / t24;
                                                    u32 t28 = (u32)(t27 != t27 ? 0 : t27 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t27 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t27);
                                                    u32 t29 = (u32)(t28 + 0x1u);
                                                    f32 t30 = (f32)(s32)t29;
                                                    f32 t31 = __builtin_elementwise_fma(-(t24), t30, r6);
                                                    m21 = t31;
                                                    goto tail4;
                                                }
                                                f32 t32 = v45 + -1.1920928955078125e-07f;
                                                f32 v47 = At<f32>(locC, 0x0);
                                                f32 m18;
                                                if (!(r6 < t32)) {
                                                    m18 = r6;
                                                } else {
                                                    f32 t33 = r6 - v45;
                                                    f32 t34 = t33 / t24;
                                                    u32 t35 = (u32)(t34 != t34 ? 0 : t34 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t34 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t34);
                                                    u32 t36 = (u32)(((s32)(t35 - 0x0u) < 0) ? -t35 : t35);
                                                    u32 t37 = (u32)(t36 + 0x1u);
                                                    f32 t38 = (f32)(s32)t37;
                                                    f32 t39 = __builtin_elementwise_fma(t24, t38, r6);
                                                    m18 = t39;
                                                }
                                                m29 = v47;
                                                m26 = m18;
                                                goto tail5;
                                            }
                                            tail4:;
                                            {
                                                f32 v48 = At<f32>(locC, 0x0);
                                                m29 = v48;
                                                m26 = m21;
                                            }
                                            tail5:;
                                            At<f32>(self, 0x148) = m26;
                                            if (!(!(m29 < v38))) {
                                                f32 t40 = __builtin_fabsf(m26);
                                                if (!(t40 < v38)) {
                                                    u64 v49 = self->mUnk150;
                                                    Fn_7100AD76F8(v49, a1);
                                                }
                                            }
                                        }
                                    } else {
                                        At<u32>(self, 0x148) = 0x3F800000;
                                        u64 v50 = self->mUnk150;
                                        u32 v51 = (u32)(s16)At<u16>((void*)v50, 0x78);
                                        if (!((u32)(v51 + 0x1u) == 0)) {
                                            f32 v52 = self->mUnk134;
                                            f32 t41 = __builtin_fabsf(v52);
                                            f32 v53 = self->mUnk138;
                                            f32 t42 = __builtin_fabsf(v53);
                                            u64 v54 = At<u64>((void*)v50, 0x0);
                                            f32 t43 = t41 - t42;
                                            f32 t44 = (t43 >= 0.0f) ? t41 : t42;
                                            f32 t45 = 0.0f - t44;
                                            f32 t46 = (t45 >= 0.0f) ? 0.0f : t44;
                                            f32 t47 = t46 + -1.0f;
                                            f32 t48 = (t47 >= 0.0f) ? 1.0f : t46;
                                            Fn_710011D5C0(v54, (u8*)v50 + 0x78, t48);
                                        }
                                    }
                                    f32 v55 = At<f32>(self, 0x148);
                                    f32 v56 = G_71013BEEAC;
                                    u32 v57 = G_7101A117E0;
                                    At<void*>(loc10, 0x0) = G_7101809EB8;
                                    f32 t49 = __builtin_fabsf(v55);
                                    f32 t50 = (t49 < v56) ? 1.1920928955078125e-07f : v55;
                                    f32 t51 = 1.0f - t50;
                                    f32 t52 = r5.f0 * t50;
                                    f32 t53 = r5.f1 * t50;
                                    f32 t54 = __builtin_elementwise_fma(v30, t51, t52);
                                    f32 t55 = __builtin_elementwise_fma(v31, t51, t53);
                                    [[gnu::nodebug]] f32 t56 = r5.f2 * t50;
                                    f32 t57 = __builtin_elementwise_fma(v32, t51, t56);
                                    u64 r9 = Fn_710008307C(self, (u8*)a1 + 0x38, (u64)v57, (loc10 + 0x0));
                                    if ((u32)((u32)r9 + 0x1u) == 0) {
                                        goto tail6;
                                    } else {
                                        u32 t58 = (u32)((u32)r9 & 0x1FFFFu);
                                        u64 t59 = (u64)(((u64)t58 & 0xFFFFFFFF) << 4);
                                        u64 t60 = (u64)((u8*)a1 + 0x570160) + t59;
                                        u64 v58 = At<u64>((void*)t60, 0x0);
                                        if (v58 == 0) {
                                            goto tail6;
                                        } else {
                                            u32 v59 = At<u32>((void*)v58, 0x18);
                                            if (v59 != (u32)r9) {
                                                goto tail6;
                                            } else {
                                                u32 v60 = (u32)At<u8>((void*)v58, 0x1C);
                                                u32 t61 = (u32)(v60 & 0x6u);
                                                if (t61 != 0x2u) {
                                                    goto tail6;
                                                } else {
                                                    u64 v61 = At<u64>((void*)v58, 0x20);
                                                    if (v61 != 0) {
                                                        u64 v62 = At<u64>((void*)v61, 0x38);
                                                        f32 v63 = At<f32>((void*)v62, 0x3C);
                                                        f32 t62 = __builtin_fabsf(t54 - v63);
                                                        f32 m45;
                                                        if (t62 < 1.1920928955078125e-07f) {
                                                            f32 v64 = At<f32>((void*)v62, 0x40);
                                                            f32 t63 = __builtin_fabsf(t55 - v64);
                                                            if (!(t63 < 1.1920928955078125e-07f)) {
                                                                m45 = t63;
                                                                goto tail10;
                                                            } else {
                                                                f32 v65 = At<f32>((void*)v62, 0x44);
                                                                f32 t64 = __builtin_fabsf(t57 - v65);
                                                                if (t64 < 1.1920928955078125e-07f) {
                                                                    m56 = r9;
                                                                    break;
                                                                } else {
                                                                    m45 = t64;
                                                                    goto tail10;
                                                                }
                                                            }
                                                        } else {
                                                            m45 = t62;
                                                            goto tail10;
                                                        }
                                                        tail10:;
                                                        {
                                                            At<f32>((void*)v62, 0xC) = t54;
                                                            At<f32>((void*)v62, 0x1C) = t55;
                                                            At<f32>((void*)v62, 0x2C) = t57;
                                                            u64 v66 = At<u64>((void*)v61, 0x38);
                                                            At<f32>((void*)v66, 0x3C) = t54;
                                                            At<f32>((void*)v66, 0x40) = t55;
                                                            At<f32>((void*)v66, 0x44) = t57;
                                                            u64 v67 = At<u64>((void*)v61, 0x178);
                                                            if (v67 == 0) {
                                                                m56 = r9;
                                                                break;
                                                            } else {
                                                                u64 m52;
                                                                f32 l10 = m45;
                                                                u64 l11 = v67;
                                                                for (;;) {
                                                                    u64 v68 = At<u64>((void*)l11, 0x18);
                                                                    u64 v69 = At<u64>((void*)l11, 0x20);
                                                                    u64 v70 = At<u64>((void*)l11, 0x28);
                                                                    u64 t65 = (u64)(v68 + (u64)((s64)v70 >> 1));
                                                                    u64 m46;
                                                                    if ((((u32)v70 >> 0) & 1) == 0) {
                                                                        m46 = v69;
                                                                    } else {
                                                                        u64 v71 = At<u64>((void*)t65, 0x0);
                                                                        u64 t66 = (u64)((u8*)v71) + v69;
                                                                        u64 v72 = At<u64>((void*)t66, 0x0);
                                                                        m46 = v72;
                                                                    }
                                                                    u64 v73 = At<u64>((void*)l11, 0x10);
                                                                    f32 r10 = ((f32 (*)(u64, u64, f32, f32))m46)(t65, v61, l10, JUNK_S(1));
                                                                    u64 xj10_0 = JUNK_X(0);
                                                                    if (v73 == 0) {
                                                                        m52 = xj10_0;
                                                                        break;
                                                                    } else {
                                                                        f32 nl10 = r10;
                                                                        u64 nl11 = v73;
                                                                        l10 = nl10;
                                                                        l11 = nl11;
                                                                        continue;
                                                                    }
                                                                }
                                                                m56 = m52;
                                                                break;
                                                            }
                                                        }
                                                    } else {
                                                        goto tail6;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    tail6:;
                                    {
                                        u64 v74 = self->mUnk150;
                                        At<u32>(loc10, 0x8) = 0x0;
                                        At<u64>(loc10, 0x10) = 0x3F80000000000000;
                                        At<f32>(loc10, 0xC) = t54;
                                        At<u32>(loc10, 0x18) = 0x0;
                                        At<f32>(loc10, 0x1C) = t55;
                                        At<u64>(loc10, 0x20) = 0x0;
                                        At<f32>((void*)v74, 0x7C) = v30;
                                        At<f32>((void*)v74, 0x80) = v31;
                                        At<f32>((void*)v74, 0x84) = v32;
                                        At<f32>((void*)v74, 0x88) = t54;
                                        At<f32>((void*)v74, 0x8C) = t55;
                                        At<f32>((void*)v74, 0x90) = t57;
                                        u64 v75 = self->mUnk150;
                                        At<u64>(loc10, 0x0) = 0x3F800000;
                                        At<u32>(loc10, 0x28) = 0x3F800000;
                                        u64 v76 = self->mUnk20;
                                        u64 v77 = At<u64>((void*)v76, 0x90);
                                        u64 t67 = (u64)(v77 + 0x3ECFull);
                                        At<f32>(loc10, 0x2C) = t57;
                                        u32 v78 = (u32)At<u8>((void*)t67, 0x0);
                                        u32 v79 = (u32)At<u8>((void*)t67, 0x1);
                                        u32 t68 = (u32)(((v78 != 0x0u) ? v79 == 0x0u : 0) ? 1 : 0);
                                        u64 r11 = Fn_7100CCD904(v75, a1, (loc10 + 0x0), (u64)t68, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
                                        m56 = r11;
                                        break;
                                    }
                                }
                            } else {
                                u64 t69 = (u64)(l9 - 0x1ull);
                                if (l9 != 0x1ull) {
                                    u64 nl7 = (u64)((u64)l7 + 0x4);
                                    u64 nl8 = (u64)((u64)l8 + 0x4);
                                    u64 nl9 = t69;
                                    l7 = nl7;
                                    l8 = nl8;
                                    l9 = nl9;
                                    continue;
                                } else {
                                    m56 = r3;
                                    break;
                                }
                            }
                        }
                        m61 = m56;
                    }
                    m66 = m61;
                }
                m85 = m66;
                goto tail14;
            }
            tail0:;
            {
                u64 v80 = self->mUnk150;
                u64 v81 = At<u64>((void*)v80, 0x0);
                u64 m82;
                if (v81 == 0) {
                    m82 = m71;
                } else {
                    u64 v82 = (u64)(s32)At<u32>((void*)v81, 0x28);
                    u64 m78;
                    if ((u32)v82 != 0) {
                        u64 v83 = At<u64>((void*)v81, 0x30);
                        u64 t70 = (u64)(v82 << 3);
                        u64 m76;
                        u64 l12 = m71;
                        u64 l13 = v83;
                        u64 l14 = t70;
                        for (;;) {
                            u64 v84 = At<u64>((void*)l13, 0x0);
                            u64 v85 = At<u64>((void*)v84, 0x0);
                            u8 t71 = __atomic_load_n((u8*)((u8*)v85 + 0x178), __ATOMIC_ACQUIRE);
                            u64 m75;
                            if ((((u32)t71 >> 0) & 1) != 0) {
                                u64 r12 = Fn_710022F6C0(v85);
                                m75 = r12;
                            } else {
                                m75 = v85;
                            }
                            u64 t72 = (u64)(l14 - 0x8ull);
                            if (l14 == 0x8ull) {
                                m76 = m75;
                                break;
                            } else {
                                u64 nl12 = m75;
                                u64 nl13 = (u64)((u64)l13 + 0x8);
                                u64 nl14 = t72;
                                l12 = nl12;
                                l13 = nl13;
                                l14 = nl14;
                                continue;
                            }
                        }
                        m78 = m76;
                    } else {
                        m78 = m71;
                    }
                    u64 v86 = At<u64>((void*)v81, 0x8);
                    u64 m81;
                    if (v86 == 0) {
                        m81 = m78;
                    } else {
                        u64 v87 = At<u64>((void*)v80, 0x0);
                        u64 v88 = At<u64>((void*)v87, 0x0);
                        u64 v89 = At<u64>((void*)v88, 0x30);
                        u64 r13 = ((u64 (*)(u64, u64))v89)(v87, 0x2);
                        At<u64>((void*)v80, 0x7C) = 0x0;
                        At<u64>((void*)v80, 0x84) = 0x0;
                        At<u64>((void*)v80, 0x8C) = 0x0;
                        m81 = r13;
                    }
                    m82 = m81;
                }
                m85 = m82;
            }
            tail14:;
            m90 = m85;
        } else {
            self->mUnk158 = (u8)t8;
            self->mUnk15C = 0xFFFFFFFF;
            m90 = m11;
        }
        m95 = m90;
    }
    return m95;
}

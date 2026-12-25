// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

Result Fn_710029A110(void*, u64, u64, u64, u64, u64, u64, u64, f32) __asm__("Fn_710029A110");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj299E70 {
    u8 mData[1];
};

void Init299E70(Obj299E70* self, u64 a1, u8* a2, u8* a3, u64 a4, u8* a5, u64 a6, f32 f0);

// 0x7100299E70
void Init299E70(Obj299E70* self, u64 a1, u8* a2, u8* a3, u64 a4, u8* a5, u64 a6, f32 f0) {
    alignas(16) u8 frame[0x20];
    u64 v0 = At<u64>(a2, 0x8);
    u64 v1 = At<u64>(a2, 0x30);
    u64 v2 = At<u64>(a2, 0x18);
    u64 v3 = At<u64>(a2, 0x20);
    new ((frame + 0x8)) Result(Fn_710029A110(self, a1, v0, v2, v3, v1, a4, (u64)(u32)a6, 2.0f));
    u32 v4 = (u32)At<u8>(frame, 0x1C);
    u32 v5 = (u32)At<u8>(a3, 0x14);
    if (v4 == 0) {
        u32 t0 = (u32)((v5 != 0x0u) ? 1 : 0);
        u32 t1 = (u32)((v4 != 0x0u) ? 1 : 0);
        if (!(t1 == t0)) {
            if (v4 != 0) {
                if (v5 != 0) {
                    u32 v6 = (u32)At<u8>(a3, 0x2C);
                    if (v6 == 0) {
                        if (!((u64)((u64)a3 + 0x18) == (u64)(u64)((frame + 0x8)))) {
                            u64 v7 = At<u64>(frame, 0x8);
                            u64 v8 = At<u64>(frame, 0x10);
                            At<u64>(a3, 0x18) = v7;
                            At<u64>(a3, 0x20) = v8;
                            u32 v9 = At<u32>(frame, 0x18);
                            At<u32>(a3, 0x28) = v9;
                            At<u8>(a3, 0x2C) = 0x1;
                        }
                        At<u32>(a3, 0x38) = 0x0;
                    } else {
                        u32 v10 = At<u32>(frame, 0x8);
                        u32 v11 = At<u32>(a3, 0x18);
                        if (v10 != v11) {
                            if (!((u64)((u64)a3 + 0x18) == (u64)(u64)((frame + 0x8)))) {
                                u64 v12 = At<u64>(frame, 0x8);
                                u64 v13 = At<u64>(frame, 0x10);
                                At<u64>(a3, 0x18) = v12;
                                At<u64>(a3, 0x20) = v13;
                                u32 v14 = At<u32>(frame, 0x18);
                                At<u32>(a3, 0x28) = v14;
                            }
                            At<u32>(a3, 0x38) = 0x0;
                        } else {
                            f32 v15 = At<f32>(a2, 0x40);
                            f32 v16 = At<f32>(a3, 0x38);
                            f32 t2 = v15 + v16;
                            At<f32>(a3, 0x38) = t2;
                            f32 r1 = Fn_EvaluateCurveRaw(a5, 0x0, f0, v16, JUNK_S(2));
                            u32 v17 = (u32)(s8)At<u8>(a5, 0x2A);
                            f32 m20;
                            if (v17 == 0x1u) {
                                f32 v18 = At<f32>(a5, 0x20);
                                f32 v19 = At<f32>(a5, 0x24);
                                f32 t3 = v18 - r1;
                                f32 t4 = (t3 >= 0.0f) ? v18 : r1;
                                f32 t5 = t4 - v19;
                                f32 t6 = (t5 >= 0.0f) ? v19 : t4;
                                m20 = t6;
                            } else {
                                f32 m15;
                                if (v17 == 0x2u) {
                                    f32 v20 = At<f32>(a5, 0x20);
                                    f32 v21 = At<f32>(a5, 0x24);
                                    f32 t7 = v21 - v20;
                                    f32 m11;
                                    if (!(t7 > 0.0f)) {
                                        m11 = v20;
                                    } else {
                                        f32 t8 = v21 + 1.1920928955078125e-07f;
                                        f32 m7;
                                        if (r1 > t8) {
                                            f32 t9 = r1 - v21;
                                            f32 t10 = t9 / t7;
                                            u32 t11 = (u32)(t10 != t10 ? 0 : t10 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t10 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t10);
                                            u32 t12 = (u32)(t11 + 0x1u);
                                            f32 t13 = (f32)(s32)t12;
                                            f32 t14 = __builtin_elementwise_fma(-(t7), t13, r1);
                                            m7 = t14;
                                        } else {
                                            f32 t15 = v20 + -1.1920928955078125e-07f;
                                            f32 m4;
                                            if (!(r1 < t15)) {
                                                m4 = r1;
                                            } else {
                                                f32 t16 = r1 - v20;
                                                f32 t17 = t16 / t7;
                                                u32 t18 = (u32)(t17 != t17 ? 0 : t17 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t17 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t17);
                                                u32 t19 = (u32)(((s32)(t18 - 0x0u) < 0) ? -t18 : t18);
                                                u32 t20 = (u32)(t19 + 0x1u);
                                                f32 t21 = (f32)(s32)t20;
                                                f32 t22 = __builtin_elementwise_fma(t7, t21, r1);
                                                m4 = t22;
                                            }
                                            m7 = m4;
                                        }
                                        m11 = m7;
                                    }
                                    m15 = m11;
                                } else {
                                    m15 = r1;
                                }
                                m20 = m15;
                            }
                            f32 v22 = At<f32>(a3, 0x38);
                            if (!(!(m20 <= v22))) {
                                u32 v23 = (u32)At<u8>(a3, 0x2C);
                                At<u32>(a3, 0x38) = 0x0;
                                if (v23 == 0) {
                                    At<u8>(a3, 0x14) = (u8)v23;
                                } else {
                                    u64 v24 = At<u64>(a3, 0x18);
                                    u64 v25 = At<u64>(a3, 0x20);
                                    u32 v26 = (u32)At<u8>(a3, 0x14);
                                    At<u64>(a3, 0x0) = v24;
                                    At<u64>(a3, 0x8) = v25;
                                    u32 v27 = At<u32>(a3, 0x28);
                                    At<u32>(a3, 0x10) = v27;
                                    if (!(v26 != 0)) {
                                        At<u8>(a3, 0x14) = 0x1;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    void* m35;
                    if ((u64)((u64)a3 + 0x18) == (u64)(u64)((frame + 0x8))) {
                        m35 = (frame + 0x8);
                    } else {
                        u64 v28 = At<u64>(frame, 0x8);
                        u64 v29 = At<u64>(frame, 0x10);
                        u32 v30 = (u32)At<u8>(a3, 0x2C);
                        At<u64>(a3, 0x18) = v28;
                        At<u64>(a3, 0x20) = v29;
                        u32 v31 = At<u32>(frame, 0x18);
                        At<u32>(a3, 0x28) = v31;
                        if (!(v30 != 0)) {
                            At<u8>(a3, 0x2C) = 0x1;
                        }
                        m35 = (u8*)a3 + 0x18;
                    }
                    u32 v32 = (u32)At<u8>((void*)m35, 0x14);
                    if (v32 == 0) {
                        At<u8>(a3, 0x14) = 0x0;
                    } else {
                        u64 v33 = At<u64>((void*)m35, 0x0);
                        u64 v34 = At<u64>((void*)m35, 0x8);
                        u32 v35 = At<u32>((void*)m35, 0x10);
                        At<u32>(a3, 0x10) = v35;
                        At<u64>(a3, 0x0) = v33;
                        At<u64>(a3, 0x8) = v34;
                        if (!(v5 != 0)) {
                            At<u8>(a3, 0x14) = 0x1;
                        }
                    }
                    At<u32>(a3, 0x38) = 0x0;
                }
            } else {
                void* m45;
                if ((u64)((u64)a3 + 0x18) == (u64)(u64)((frame + 0x8))) {
                    m45 = (frame + 0x8);
                } else {
                    At<u8>(a3, 0x2C) = 0x0;
                    m45 = (u8*)a3 + 0x18;
                }
                u32 v36 = (u32)At<u8>((void*)m45, 0x14);
                if (v36 == 0) {
                    At<u8>(a3, 0x14) = 0x0;
                } else {
                    u64 v37 = At<u64>((void*)m45, 0x0);
                    u64 v38 = At<u64>((void*)m45, 0x8);
                    u32 v39 = At<u32>((void*)m45, 0x10);
                    At<u32>(a3, 0x10) = v39;
                    At<u64>(a3, 0x0) = v37;
                    At<u64>(a3, 0x8) = v38;
                    if (!(v5 != 0)) {
                        At<u8>(a3, 0x14) = 0x1;
                    }
                }
                At<u32>(a3, 0x38) = 0x0;
            }
        }
    } else {
        if (v5 == 0) {
            u32 t23 = (u32)((v5 != 0x0u) ? 1 : 0);
            u32 t24 = (u32)((v4 != 0x0u) ? 1 : 0);
            if (!(t24 == t23)) {
                if (v4 != 0) {
                    if (v5 != 0) {
                        u32 v40 = (u32)At<u8>(a3, 0x2C);
                        if (v40 == 0) {
                            if (!((u64)((u64)a3 + 0x18) == (u64)(u64)((frame + 0x8)))) {
                                u64 v41 = At<u64>(frame, 0x8);
                                u64 v42 = At<u64>(frame, 0x10);
                                At<u64>(a3, 0x18) = v41;
                                At<u64>(a3, 0x20) = v42;
                                u32 v43 = At<u32>(frame, 0x18);
                                At<u32>(a3, 0x28) = v43;
                                At<u8>(a3, 0x2C) = 0x1;
                            }
                            At<u32>(a3, 0x38) = 0x0;
                        } else {
                            u32 v44 = At<u32>(frame, 0x8);
                            u32 v45 = At<u32>(a3, 0x18);
                            if (v44 != v45) {
                                if (!((u64)((u64)a3 + 0x18) == (u64)(u64)((frame + 0x8)))) {
                                    u64 v46 = At<u64>(frame, 0x8);
                                    u64 v47 = At<u64>(frame, 0x10);
                                    At<u64>(a3, 0x18) = v46;
                                    At<u64>(a3, 0x20) = v47;
                                    u32 v48 = At<u32>(frame, 0x18);
                                    At<u32>(a3, 0x28) = v48;
                                }
                                At<u32>(a3, 0x38) = 0x0;
                            } else {
                                f32 v49 = At<f32>(a2, 0x40);
                                f32 v50 = At<f32>(a3, 0x38);
                                f32 t25 = v49 + v50;
                                At<f32>(a3, 0x38) = t25;
                                f32 r2 = Fn_EvaluateCurveRaw(a5, 0x0, f0, v50, JUNK_S(2));
                                u32 v51 = (u32)(s8)At<u8>(a5, 0x2A);
                                f32 m75;
                                if (v51 == 0x1u) {
                                    f32 v52 = At<f32>(a5, 0x20);
                                    f32 v53 = At<f32>(a5, 0x24);
                                    f32 t26 = v52 - r2;
                                    f32 t27 = (t26 >= 0.0f) ? v52 : r2;
                                    f32 t28 = t27 - v53;
                                    f32 t29 = (t28 >= 0.0f) ? v53 : t27;
                                    m75 = t29;
                                } else {
                                    f32 m70;
                                    if (v51 == 0x2u) {
                                        f32 v54 = At<f32>(a5, 0x20);
                                        f32 v55 = At<f32>(a5, 0x24);
                                        f32 t30 = v55 - v54;
                                        f32 m66;
                                        if (!(t30 > 0.0f)) {
                                            m66 = v54;
                                        } else {
                                            f32 t31 = v55 + 1.1920928955078125e-07f;
                                            f32 m62;
                                            if (r2 > t31) {
                                                f32 t32 = r2 - v55;
                                                f32 t33 = t32 / t30;
                                                u32 t34 = (u32)(t33 != t33 ? 0 : t33 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t33 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t33);
                                                u32 t35 = (u32)(t34 + 0x1u);
                                                f32 t36 = (f32)(s32)t35;
                                                f32 t37 = __builtin_elementwise_fma(-(t30), t36, r2);
                                                m62 = t37;
                                            } else {
                                                f32 t38 = v54 + -1.1920928955078125e-07f;
                                                f32 m59;
                                                if (!(r2 < t38)) {
                                                    m59 = r2;
                                                } else {
                                                    f32 t39 = r2 - v54;
                                                    f32 t40 = t39 / t30;
                                                    u32 t41 = (u32)(t40 != t40 ? 0 : t40 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t40 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t40);
                                                    u32 t42 = (u32)(((s32)(t41 - 0x0u) < 0) ? -t41 : t41);
                                                    u32 t43 = (u32)(t42 + 0x1u);
                                                    f32 t44 = (f32)(s32)t43;
                                                    f32 t45 = __builtin_elementwise_fma(t30, t44, r2);
                                                    m59 = t45;
                                                }
                                                m62 = m59;
                                            }
                                            m66 = m62;
                                        }
                                        m70 = m66;
                                    } else {
                                        m70 = r2;
                                    }
                                    m75 = m70;
                                }
                                f32 v56 = At<f32>(a3, 0x38);
                                if (!(!(m75 <= v56))) {
                                    u32 v57 = (u32)At<u8>(a3, 0x2C);
                                    At<u32>(a3, 0x38) = 0x0;
                                    if (v57 == 0) {
                                        At<u8>(a3, 0x14) = (u8)v57;
                                    } else {
                                        u64 v58 = At<u64>(a3, 0x18);
                                        u64 v59 = At<u64>(a3, 0x20);
                                        u32 v60 = (u32)At<u8>(a3, 0x14);
                                        At<u64>(a3, 0x0) = v58;
                                        At<u64>(a3, 0x8) = v59;
                                        u32 v61 = At<u32>(a3, 0x28);
                                        At<u32>(a3, 0x10) = v61;
                                        if (!(v60 != 0)) {
                                            At<u8>(a3, 0x14) = 0x1;
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        void* m90;
                        if ((u64)((u64)a3 + 0x18) == (u64)(u64)((frame + 0x8))) {
                            m90 = (frame + 0x8);
                        } else {
                            u64 v62 = At<u64>(frame, 0x8);
                            u64 v63 = At<u64>(frame, 0x10);
                            u32 v64 = (u32)At<u8>(a3, 0x2C);
                            At<u64>(a3, 0x18) = v62;
                            At<u64>(a3, 0x20) = v63;
                            u32 v65 = At<u32>(frame, 0x18);
                            At<u32>(a3, 0x28) = v65;
                            if (!(v64 != 0)) {
                                At<u8>(a3, 0x2C) = 0x1;
                            }
                            m90 = (u8*)a3 + 0x18;
                        }
                        u32 v66 = (u32)At<u8>((void*)m90, 0x14);
                        if (v66 == 0) {
                            At<u8>(a3, 0x14) = 0x0;
                        } else {
                            u64 v67 = At<u64>((void*)m90, 0x0);
                            u64 v68 = At<u64>((void*)m90, 0x8);
                            u32 v69 = At<u32>((void*)m90, 0x10);
                            At<u32>(a3, 0x10) = v69;
                            At<u64>(a3, 0x0) = v67;
                            At<u64>(a3, 0x8) = v68;
                            if (!(v5 != 0)) {
                                At<u8>(a3, 0x14) = 0x1;
                            }
                        }
                        At<u32>(a3, 0x38) = 0x0;
                    }
                } else {
                    void* m100;
                    if ((u64)((u64)a3 + 0x18) == (u64)(u64)((frame + 0x8))) {
                        m100 = (frame + 0x8);
                    } else {
                        At<u8>(a3, 0x2C) = 0x0;
                        m100 = (u8*)a3 + 0x18;
                    }
                    u32 v70 = (u32)At<u8>((void*)m100, 0x14);
                    if (v70 == 0) {
                        At<u8>(a3, 0x14) = 0x0;
                    } else {
                        u64 v71 = At<u64>((void*)m100, 0x0);
                        u64 v72 = At<u64>((void*)m100, 0x8);
                        u32 v73 = At<u32>((void*)m100, 0x10);
                        At<u32>(a3, 0x10) = v73;
                        At<u64>(a3, 0x0) = v71;
                        At<u64>(a3, 0x8) = v72;
                        if (!(v5 != 0)) {
                            At<u8>(a3, 0x14) = 0x1;
                        }
                    }
                    At<u32>(a3, 0x38) = 0x0;
                }
            }
        } else {
            u32 v74 = At<u32>(frame, 0x8);
            u32 v75 = At<u32>(a3, 0x0);
            if (v74 != v75) {
                u32 v76 = (u32)At<u8>(a3, 0x2C);
                if (v76 == 0) {
                    if (!((u64)((u64)a3 + 0x18) == (u64)(u64)((frame + 0x8)))) {
                        u64 v77 = At<u64>(frame, 0x8);
                        u64 v78 = At<u64>(frame, 0x10);
                        At<u64>(a3, 0x18) = v77;
                        At<u64>(a3, 0x20) = v78;
                        u32 v79 = At<u32>(frame, 0x18);
                        At<u32>(a3, 0x28) = v79;
                        At<u8>(a3, 0x2C) = 0x1;
                    }
                    At<u32>(a3, 0x38) = 0x0;
                } else {
                    u32 v80 = At<u32>(frame, 0x8);
                    u32 v81 = At<u32>(a3, 0x18);
                    if (v80 != v81) {
                        if (!((u64)((u64)a3 + 0x18) == (u64)(u64)((frame + 0x8)))) {
                            u64 v82 = At<u64>(frame, 0x8);
                            u64 v83 = At<u64>(frame, 0x10);
                            At<u64>(a3, 0x18) = v82;
                            At<u64>(a3, 0x20) = v83;
                            u32 v84 = At<u32>(frame, 0x18);
                            At<u32>(a3, 0x28) = v84;
                        }
                        At<u32>(a3, 0x38) = 0x0;
                    } else {
                        f32 v85 = At<f32>(a2, 0x40);
                        f32 v86 = At<f32>(a3, 0x38);
                        f32 t46 = v85 + v86;
                        At<f32>(a3, 0x38) = t46;
                        f32 r3 = Fn_EvaluateCurveRaw(a5, 0x0, f0, v86, JUNK_S(2));
                        u32 v87 = (u32)(s8)At<u8>(a5, 0x2A);
                        f32 m130;
                        if (v87 == 0x1u) {
                            f32 v88 = At<f32>(a5, 0x20);
                            f32 v89 = At<f32>(a5, 0x24);
                            f32 t47 = v88 - r3;
                            f32 t48 = (t47 >= 0.0f) ? v88 : r3;
                            f32 t49 = t48 - v89;
                            f32 t50 = (t49 >= 0.0f) ? v89 : t48;
                            m130 = t50;
                        } else {
                            f32 m125;
                            if (v87 == 0x2u) {
                                f32 v90 = At<f32>(a5, 0x20);
                                f32 v91 = At<f32>(a5, 0x24);
                                f32 t51 = v91 - v90;
                                f32 m121;
                                if (!(t51 > 0.0f)) {
                                    m121 = v90;
                                } else {
                                    f32 t52 = v91 + 1.1920928955078125e-07f;
                                    f32 m117;
                                    if (r3 > t52) {
                                        f32 t53 = r3 - v91;
                                        f32 t54 = t53 / t51;
                                        u32 t55 = (u32)(t54 != t54 ? 0 : t54 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t54 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t54);
                                        u32 t56 = (u32)(t55 + 0x1u);
                                        f32 t57 = (f32)(s32)t56;
                                        f32 t58 = __builtin_elementwise_fma(-(t51), t57, r3);
                                        m117 = t58;
                                    } else {
                                        f32 t59 = v90 + -1.1920928955078125e-07f;
                                        f32 m114;
                                        if (!(r3 < t59)) {
                                            m114 = r3;
                                        } else {
                                            f32 t60 = r3 - v90;
                                            f32 t61 = t60 / t51;
                                            u32 t62 = (u32)(t61 != t61 ? 0 : t61 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t61 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t61);
                                            u32 t63 = (u32)(((s32)(t62 - 0x0u) < 0) ? -t62 : t62);
                                            u32 t64 = (u32)(t63 + 0x1u);
                                            f32 t65 = (f32)(s32)t64;
                                            f32 t66 = __builtin_elementwise_fma(t51, t65, r3);
                                            m114 = t66;
                                        }
                                        m117 = m114;
                                    }
                                    m121 = m117;
                                }
                                m125 = m121;
                            } else {
                                m125 = r3;
                            }
                            m130 = m125;
                        }
                        f32 v92 = At<f32>(a3, 0x38);
                        if (!(!(m130 <= v92))) {
                            u32 v93 = (u32)At<u8>(a3, 0x2C);
                            At<u32>(a3, 0x38) = 0x0;
                            if (v93 == 0) {
                                At<u8>(a3, 0x14) = (u8)v93;
                            } else {
                                u64 v94 = At<u64>(a3, 0x18);
                                u64 v95 = At<u64>(a3, 0x20);
                                u32 v96 = (u32)At<u8>(a3, 0x14);
                                At<u64>(a3, 0x0) = v94;
                                At<u64>(a3, 0x8) = v95;
                                u32 v97 = At<u32>(a3, 0x28);
                                At<u32>(a3, 0x10) = v97;
                                if (!(v96 != 0)) {
                                    At<u8>(a3, 0x14) = 0x1;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

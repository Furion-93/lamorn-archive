// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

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
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE5A4 __asm__("g_71013BE5A4");
extern const f32 G_71013BE69C __asm__("g_71013BE69C");
extern const f32 G_71013BE6E4 __asm__("g_71013BE6E4");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEB2C __asm__("g_71013BEB2C");
extern const f32 G_71013BEC34 __asm__("g_71013BEC34");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern const f32 G_71013BEF78 __asm__("g_71013BEF78");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats3f Fn_710035ED90(u64, u64, f32) __asm__("Fn_710035ED90");
Result Fn_710063A490(u64, u64, u64) __asm__("Fn_710063A490");
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
f32 Fn_atan2f(u64, u64, f32, f32) __asm__("atan2f");
Pair2 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj639E80 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 Get639E80(Obj639E80* self, u64 a1, u8* a2, u8* a3);

// 0x7100639E80
u32 Get639E80(Obj639E80* self, u64 a1, u8* a2, u8* a3) {
    alignas(16) u8 loc0[0x24];
    alignas(16) u8 loc40[0x30];
    alignas(16) u8 loc30[0x10];
    alignas(4) u8 loc24[0xC];
    if ((u64)a3 == 0) {
        return 0x0;
    } else {
        u64 v0 = self->mUnk08;
        u32 v1 = At<u32>((void*)v0, 0x18);
        f32 m105;
        f32 m106;
        f32 m102;
        u64 m107;
        u64 m108;
        u32 m297;
        if (!(v1 != 0)) {
            u64 v37 = At<u64>(a2, 0x0);
            u64 v38 = At<u64>((void*)v37, 0x18);
            u64 r7 = ((u64 (*)(void*))v38)(a2);
            Pair2 p8 = Fn_memcpy((loc40 + 0x0), r7, 0x30);
            u64 r8 = p8.x;
            u64 y8 = p8.y;
            u32 v39 = (u32)At<u8>(a3, 0x40);
            u64 m99;
            if (v39 != 0) {
                m99 = (u64)((u64)a3 + 0x10);
            } else {
                u64 v40 = At<u64>(a3, 0x8);
                u64 v41 = At<u64>((void*)v40, 0x38);
                m99 = v41;
            }
            f32 v42 = At<f32>((void*)m99, 0xC);
            f32 v43 = At<f32>((void*)m99, 0x1C);
            f32 v44 = At<f32>((void*)m99, 0x2C);
            m105 = v42;
            m106 = v43;
            m102 = v44;
            m107 = r8;
            m108 = y8;
            goto tail0;
        }
        {
            if (!(v1 != 0x1u)) {
                u64 v10 = At<u64>(a2, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x20);
                new ((loc40 + 0x0)) Result(((Result (*)(void*, u64))v11)(a2, a1));
                u32 v12 = (u32)At<u8>(a3, 0x40);
                u64 m2;
                if (v12 != 0) {
                    m2 = (u64)((u64)a3 + 0x10);
                } else {
                    u64 v13 = At<u64>(a3, 0x8);
                    u64 v14 = At<u64>((void*)v13, 0x38);
                    m2 = v14;
                }
                f32 v15 = At<f32>((void*)m2, 0xC);
                f32 v16 = At<f32>((void*)m2, 0x1C);
                f32 v17 = At<f32>((void*)m2, 0x2C);
                u64 v18 = At<u64>(a2, 0x0);
                u64 v19 = At<u64>((void*)v18, 0x10);
                Pair2 p3 = ((Pair2 (*)(void*))v19)(a2);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                u64 v20 = At<u64>((void*)r3, 0xF0);
                u64 v21 = (u64)(s32)At<u32>((void*)r3, 0xE8);
                u64 m6;
                u64 m12;
                if ((u32)v21 == 0) {
                    m6 = v20;
                    goto tail4;
                }
                {
                    u64 t0 = (u64)(v21 << 2);
                    u64 l0 = v20;
                    u64 l1 = t0;
                    for (;;) {
                        u32 v22 = At<u32>((void*)l0, 0x0);
                        if (v22 == 0x87CF06DFu) {
                            m6 = l0;
                            goto tail4;
                        } else {
                            u64 t1 = (u64)(l1 - 0x4ull);
                            if (l1 != 0x4ull) {
                                u64 nl0 = (u64)((u64)l0 + 0x4);
                                u64 nl1 = t1;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m12 = (u64)(u64)G_71013CE3C0;
                    goto tail5;
                }
                tail4:;
                {
                    u64 t2 = (u64)&((f32*)(v20))[v21];
                    u64 m9;
                    if (m6 == t2) {
                        m9 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v23 = At<u64>((void*)r3, 0xB0);
                        u64 t3 = (u64)(m6 - v20);
                        u64 t4 = (u64)(v23 + t3);
                        m9 = t4;
                    }
                    m12 = m9;
                }
                tail5:;
                u32 v24 = At<u32>((void*)m12, 0x0);
                f32 m88;
                f32 m89;
                f32 m85;
                u64 m90;
                u64 m91;
                if ((u32)(v24 + 0x1u) == 0) {
                    m88 = v15;
                    m89 = v16;
                    m85 = v17;
                    m90 = r3;
                    m91 = y3;
                } else {
                    u64 t5 = (u64)((u64)v24 & 0x1FFFFull);
                    u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
                    u64 t7 = (u64)((u8*)t6) + 0x570160ull;
                    u64 v25 = At<u64>((void*)t7, 0x0);
                    f32 m73;
                    f32 m74;
                    f32 m70;
                    u64 m75;
                    u64 m76;
                    if (v25 == 0) {
                        m73 = v15;
                        m74 = v16;
                        m70 = v17;
                        m75 = r3;
                        m76 = y3;
                    } else {
                        u32 v26 = At<u32>((void*)v25, 0x18);
                        f32 m58;
                        f32 m59;
                        f32 m55;
                        u64 m60;
                        u64 m61;
                        if (v26 != v24) {
                            m58 = v15;
                            m59 = v16;
                            m55 = v17;
                            m60 = r3;
                            m61 = y3;
                        } else {
                            u32 v27 = (u32)At<u8>((void*)v25, 0x1C);
                            u32 t8 = (u32)(v27 & 0x6u);
                            f32 m43;
                            f32 m44;
                            f32 m40;
                            u64 m45;
                            u64 m46;
                            if (t8 != 0x2u) {
                                m43 = v15;
                                m44 = v16;
                                m40 = v17;
                                m45 = r3;
                                m46 = y3;
                            } else {
                                u64 v28 = At<u64>((void*)v25, 0x0);
                                u64 v29 = At<u64>((void*)v28, 0x10);
                                Pair2 p4 = ((Pair2 (*)(u64))v29)(v25);
                                u64 r4 = p4.x;
                                u64 y4 = p4.y;
                                f32 m33;
                                f32 m34;
                                f32 m30;
                                u64 m35;
                                u64 m36;
                                if ((u32)r4 != 0x87CF06DFu) {
                                    m33 = v15;
                                    m34 = v16;
                                    m30 = v17;
                                    m35 = r4;
                                    m36 = y4;
                                } else {
                                    u64 v30 = At<u64>((void*)v25, 0x0);
                                    u64 v31 = At<u64>((void*)v30, 0x10);
                                    Pair2 p5 = ((Pair2 (*)(u64))v31)(v25);
                                    u64 r5 = p5.x;
                                    u64 y5 = p5.y;
                                    f32 m23;
                                    f32 m24;
                                    f32 m20;
                                    u64 m25;
                                    u64 m26;
                                    if ((u32)r5 != 0x87CF06DFu) {
                                        m23 = v15;
                                        m24 = v16;
                                        m20 = v17;
                                        m25 = r5;
                                        m26 = y5;
                                    } else {
                                        u64 v32 = At<u64>(a3, 0x8);
                                        new ((loc30 + 0x0)) Result(Fn_710063A490(v25, a1, v32));
                                        u32 v33 = (u32)At<u8>(loc30, 0xC);
                                        f32 v34 = At<f32>(loc30, 0x8);
                                        f32 v35 = At<f32>(loc30, 0x0);
                                        f32 v36 = At<f32>(loc30, 0x4);
                                        f32 t9 = (v33 == 0x0u) ? v15 : v35;
                                        f32 t10 = (v33 == 0x0u) ? v16 : v36;
                                        f32 t11 = (v33 == 0x0u) ? v17 : v34;
                                        m23 = t9;
                                        m24 = t10;
                                        m20 = t11;
                                        m25 = 0x0;
                                        m26 = 0x0;
                                    }
                                    m33 = m23;
                                    m34 = m24;
                                    m30 = m20;
                                    m35 = m25;
                                    m36 = m26;
                                }
                                m43 = m33;
                                m44 = m34;
                                m40 = m30;
                                m45 = m35;
                                m46 = m36;
                            }
                            m58 = m43;
                            m59 = m44;
                            m55 = m40;
                            m60 = m45;
                            m61 = m46;
                        }
                        m73 = m58;
                        m74 = m59;
                        m70 = m55;
                        m75 = m60;
                        m76 = m61;
                    }
                    m88 = m73;
                    m89 = m74;
                    m85 = m70;
                    m90 = m75;
                    m91 = m76;
                }
                m105 = m88;
                m106 = m89;
                m102 = m85;
                m107 = m90;
                m108 = m91;
                goto tail0;
            }
            if (v1 != 0x2u) {
                goto tail2;
            } else {
                u32 v2 = (u32)At<u8>(a3, 0x40);
                u64 m0;
                if (v2 != 0) {
                    m0 = (u64)((u64)a3 + 0x10);
                } else {
                    u64 v3 = At<u64>(a3, 0x8);
                    u64 v4 = At<u64>((void*)v3, 0x38);
                    m0 = v4;
                }
                Fn_memcpy((loc40 + 0x0), m0, 0x30);
                u64 v5 = At<u64>(a2, 0x0);
                u64 v6 = At<u64>((void*)v5, 0x18);
                Pair2 p1 = ((Pair2 (*)(void*))v6)(a2);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                f32 v7 = At<f32>((void*)r1, 0xC);
                f32 v8 = At<f32>((void*)r1, 0x1C);
                f32 v9 = At<f32>((void*)r1, 0x2C);
                m105 = v7;
                m106 = v8;
                m102 = v9;
                m107 = r1;
                m108 = y1;
                goto tail0;
            }
            tail2:;
            {
            }
            m297 = 0x0;
            goto tail6;
        }
        tail0:;
        {
            u64 v45 = self->mUnk08;
            f32 v46 = At<f32>(loc40, 0x8);
            f32 v47 = At<f32>(loc40, 0x28);
            u32 v48 = (u32)At<u8>((void*)v45, 0x24);
            f32 m155;
            v4f m154;
            if (v48 != 0) {
                u32 t12 = __builtin_bit_cast(u32, v46);
                f32 m146;
                v4f m145;
                if ((u32)(0x7F800000u & (u32)~t12) == 0) {
                    m146 = v47;
                    m145 = vsetq_lane_f32(v46, vdupq_n_f32(0), 0);
                } else {
                    u32 t13 = __builtin_bit_cast(u32, v47);
                    u32 t14 = (u32)(t13 & 0x7F800000u);
                    f32 m137;
                    v4f m136;
                    if (t14 == 0x7F800000u) {
                        m137 = v47;
                        m136 = vsetq_lane_f32(v46, vdupq_n_f32(0), 0);
                    } else {
                        f32 t15 = v47 * v47;
                        f32 t16 = __builtin_elementwise_fma(v46, v46, t15);
                        f32 v49 = G_71013BE960;
                        f32 m128;
                        v4f m127;
                        if (!(t16 >= v49)) {
                            m128 = v47;
                            m127 = vsetq_lane_f32(v46, vdupq_n_f32(0), 0);
                        } else {
                            f32 t17 = __builtin_elementwise_fma(v46, v46, 0.0f);
                            f32 t18 = __builtin_elementwise_fma(v47, v47, t17);
                            f32 m119;
                            v4f m118;
                            if (!(t18 >= v49)) {
                                m119 = v47;
                                m118 = vsetq_lane_f32(v46, vdupq_n_f32(0), 0);
                            } else {
                                At<u32>(loc40, 0x4) = 0x0;
                                At<u32>(loc40, 0x24) = 0x0;
                                v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v47, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v46, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                v4f t21 = vcombine_f32(vget_low_f32(vmulq_f32(t19, t19)), vdup_n_f32(0));
                                v4f t22 = vcombine_f32(vget_low_f32(vmulq_f32(t20, t20)), vdup_n_f32(0));
                                v4f t23 = vcombine_f32(vget_low_f32(vaddq_f32(t21, t22)), vdup_n_f32(0));
                                v4f t24 = vcombine_f32(vpadd_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
                                v4f t25 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t24)), vdup_n_f32(0));
                                v4f t26 = vcombine_f32(vget_low_f32(vmulq_f32(t25, t25)), vdup_n_f32(0));
                                v4f t27 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t24, t26)), vdup_n_f32(0));
                                v4f t28 = vcombine_f32(vget_low_f32(vmulq_f32(t25, t27)), vdup_n_f32(0));
                                v4f t29 = vcombine_f32(vget_low_f32(vmulq_f32(t28, t28)), vdup_n_f32(0));
                                v4f t30 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v46, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                v4f t31 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t24, t29)), vdup_n_f32(0));
                                v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v47, vdupq_n_f32(0), 0), 0), t30, 2);
                                v4f t33 = vcombine_f32(vget_low_f32(vmulq_f32(t28, t31)), vdup_n_f32(0));
                                v4f t34 = vmulxq_laneq_f32(t32, t33, 0);
                                f32 t35 = -0.0f * vgetq_lane_f32(t34, 1);
                                f32 t36 = vgetq_lane_f32(t34, 2);
                                f32 t37 = vgetq_lane_f32(t34, 1);
                                f32 t38 = -0.0f * vgetq_lane_f32(t34, 0);
                                At<f32>(loc40, 0x28) = vgetq_lane_f32(t34, 2);
                                At<f32>(loc40, 0x18) = vgetq_lane_f32(t34, 1);
                                At<f32>(loc40, 0x8) = vgetq_lane_f32(t34, 0);
                                At<u32>(loc40, 0x14) = 0x3F800000;
                                f32 t39 = vgetq_lane_f32(t34, 0) + t35;
                                f32 t40 = -(t36);
                                f32 t41 = __builtin_elementwise_fma(-(t36), 0.0f, -(t38));
                                f32 t42 = -(t39);
                                At<f32>(loc40, 0x20) = t42;
                                f32 t43 = __builtin_elementwise_fma(-(t37), 0.0f, -(t40));
                                At<f32>(loc40, 0x10) = t41;
                                At<f32>(loc40, 0x0) = t43;
                                m119 = t36;
                                m118 = t34;
                            }
                            m128 = m119;
                            m127 = m118;
                        }
                        m137 = m128;
                        m136 = m127;
                    }
                    m146 = m137;
                    m145 = m136;
                }
                m155 = m146;
                m154 = m145;
            } else {
                m155 = v47;
                m154 = vsetq_lane_f32(v46, vdupq_n_f32(0), 0);
            }
            f32 v50 = At<f32>(loc40, 0x18);
            f32 v51 = At<f32>(loc40, 0x1C);
            At<f32>(loc30, 0x8) = m155;
            f32 v52 = At<f32>(loc40, 0x2C);
            At<f32>(loc30, 0x0) = vgetq_lane_f32(m154, 0);
            At<f32>(loc30, 0x4) = v50;
            f32 v53 = At<f32>(loc40, 0xC);
            u32 v54 = (u32)At<u8>((void*)v45, 0x26);
            f32 m187;
            f32 m188;
            f32 m181;
            u64 m195;
            v4f m182;
            f32 m183;
            u64 m189;
            u64 m190;
            if (v54 != 0) {
                u64 v55 = At<u64>(a3, 0x8);
                u32 v56 = (u32)At<u16>((void*)v55, 0x8C);
                f32 m169;
                f32 m170;
                f32 m163;
                u64 m177;
                v4f m164;
                f32 m165;
                u64 m171;
                u64 m172;
                if (((v56 >> 7) & 1) == 0) {
                    m169 = m105;
                    m170 = m106;
                    m163 = m102;
                    m177 = v45;
                    m164 = m154;
                    m165 = m155;
                    m171 = m107;
                    m172 = v55;
                } else {
                    f32 v57 = At<f32>((void*)v45, 0x14);
                    At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, m155);
                    At<u64>(loc0, 0x8) = 0x0;
                    At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m154), 0);
                    At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m154), 1);
                    Floats3f r9 = Fn_710035ED90(a1, v55, v57);
                    u64 xj9_0 = JUNK_X(0);
                    u64 xj9_1 = JUNK_X(1);
                    u64 v58 = At<u64>(loc0, 0x0);
                    u64 v59 = At<u64>(loc0, 0x8);
                    u64 v60 = At<u64>(loc0, 0x10);
                    u64 v61 = At<u64>(loc0, 0x18);
                    u64 v62 = self->mUnk08;
                    m169 = r9.f0;
                    m170 = r9.f1;
                    m163 = r9.f2;
                    m177 = v62;
                    m164 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61)));
                    m165 = __builtin_bit_cast(f32, (u32)v58);
                    m171 = xj9_0;
                    m172 = xj9_1;
                }
                m187 = m169;
                m188 = m170;
                m181 = m163;
                m195 = m177;
                m182 = m164;
                m183 = m165;
                m189 = m171;
                m190 = m172;
            } else {
                m187 = m105;
                m188 = m106;
                m181 = m102;
                m195 = v45;
                m182 = m154;
                m183 = m155;
                m189 = m107;
                m190 = m108;
            }
            f32 v63 = At<f32>(loc40, 0x4);
            f32 t44 = m187 - v53;
            f32 t45 = m188 - v51;
            f32 v64 = At<f32>(loc40, 0x14);
            f32 t46 = m181 - v52;
            f32 v65 = At<f32>(loc40, 0x24);
            f32 t47 = t45 * v64;
            f32 t48 = __builtin_elementwise_fma(t44, v63, t47);
            u32 v66 = (u32)At<u8>((void*)m195, 0x25);
            f32 t49 = __builtin_elementwise_fma(t46, v65, t48);
            f32 t50 = v63 * t49;
            f32 t51 = v64 * t49;
            f32 t52 = v65 * t49;
            f32 t53 = t44 - t50;
            f32 t54 = t45 - t51;
            f32 t55 = t46 - t52;
            At<f32>(loc24, 0x0) = t53;
            At<f32>(loc24, 0x4) = t54;
            At<f32>(loc24, 0x8) = t55;
            u64 m237;
            u64 m231;
            u64 m232;
            u32 m272;
            if (v66 == 0) {
                f32 v67 = At<f32>(loc40, 0x0);
                f32 v68 = At<f32>(loc40, 0x10);
                f32 t56 = t54 * v68;
                f32 v69 = At<f32>(loc40, 0x20);
                f32 t57 = __builtin_elementwise_fma(v67, t53, t56);
                f32 t58 = __builtin_elementwise_fma(v69, t55, t57);
                f32 r10 = Fn_AngleBetween((loc24 + 0x0), (loc30 + 0x0));
                u64 xj10_0 = JUNK_X(0);
                u64 xj10_1 = JUNK_X(1);
                u64 v70 = self->mUnk08;
                f32 t59 = -(r10);
                f32 t60 = (t58 >= 0.0f) ? r10 : t59;
                f32 v71 = G_71013BEF24;
                f32 v72 = At<f32>((void*)v70, 0x8);
                f32 v73 = At<f32>((void*)v70, 0xC);
                f32 t61 = v72 * v71;
                f32 t62 = v73 * v71;
                if ((!(t60 < t61)) ? !(t60 > t62) : 0) {
                    m237 = v70;
                    m231 = xj10_0;
                    m232 = xj10_1;
                    goto tail7;
                }
            } else {
                f32 v74 = At<f32>((void*)m195, 0x10);
                f32 v75 = G_71013BEF24;
                f32 t63 = v74 * v75;
                f32 v76 = G_71013BED30;
                if (t63 > v76) {
                    m237 = m195;
                    m231 = m189;
                    m232 = m190;
                    goto tail7;
                }
                f32 t64 = t54 * v50;
                f32 t65 = __builtin_elementwise_fma(t53, vgetq_lane_f32(m182, 0), t64);
                f32 t66 = __builtin_fabsf(t63);
                f32 t67 = __builtin_elementwise_fma(t55, m183, t65);
                f32 m198;
                if (t66 <= v76) {
                    m198 = t63;
                } else {
                    f32 v77 = G_71013BEE04;
                    f32 v78 = G_71013BEC34;
                    f32 t68 = t63 * v77;
                    f32 t69 = __builtin_bit_cast(f32, (u32)(t68 != t68 ? 0 : t68 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t68 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t68));
                    f32 t70 = (f32)__builtin_bit_cast(s32, t69);
                    f32 t71 = __builtin_elementwise_fma(t70, v78, t63);
                    f32 t72 = t71 + v78;
                    f32 v79 = G_71013BE478;
                    f32 v80 = G_71013BEB2C;
                    f32 t73 = t71 + v79;
                    f32 t74 = t71 + v80;
                    f32 t75 = v80 - t71;
                    f32 t76 = (t75 >= 0.0f) ? t73 : t71;
                    f32 t77 = (t74 >= 0.0f) ? t72 : t76;
                    m198 = t77;
                }
                f32 t78 = m198 * m198;
                f32 v81 = G_71013BE5A4;
                f32 t79 = t54 * t54;
                f32 v82 = G_71013BE69C;
                f32 t80 = __builtin_elementwise_fma(t53, t53, t79);
                f32 t81 = __builtin_elementwise_fma(t55, t55, t80);
                f32 t82 = v50 * v50;
                f32 t83 = __builtin_elementwise_fma(vgetq_lane_f32(m182, 0), vgetq_lane_f32(m182, 0), t82);
                f32 t84 = __builtin_elementwise_fma(t78, v81, 1.0f);
                f32 t85 = t78 * t78;
                f32 t86 = __builtin_elementwise_fma(m183, m183, t83);
                f32 t87 = __builtin_elementwise_fma(t85, v82, t84);
                f32 t88 = t78 * t85;
                f32 v83 = G_71013BE6E4;
                f32 t89 = __builtin_elementwise_fma(t88, v83, t87);
                f32 t90 = t78 * t88;
                f32 v84 = G_71013BEF78;
                f32 t91 = -(t67 * t67);
                f32 t92 = __builtin_elementwise_fma(t90, v84, t89);
                f32 t93 = t67 * t67;
                f32 t94 = (t67 >= 0.0f) ? t93 : t91;
                f32 t95 = t92 * t92;
                f32 t96 = -(t92 * t92);
                f32 t97 = (t92 >= 0.0f) ? t95 : t96;
                f32 t98 = t81 * t97;
                f32 t99 = t86 * t98;
                if (!(!(t94 > t99))) {
                    m237 = m195;
                    m231 = m189;
                    m232 = m190;
                    goto tail7;
                }
            }
            m272 = 0x0;
            goto tail9;
            tail7:;
            {
                u32 v85 = (u32)At<u8>((void*)m237, 0x27);
                u32 m253;
                if (v85 != 0) {
                    f32 v86 = At<f32>(loc24, 0x0);
                    f32 v87 = At<f32>(loc24, 0x4);
                    f32 t100 = v86 * v86;
                    f32 t101 = __builtin_elementwise_fma(v87, v87, t100);
                    f32 v88 = At<f32>(loc24, 0x8);
                    f32 t102 = __builtin_elementwise_fma(v88, v88, t101);
                    f32 m239;
                    if (!(t102 > 0.0f)) {
                        m239 = 0.0f;
                    } else {
                        v4f t103 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        f64 v89 = G_71013BF2E0;
                        v4f t104 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t102, vdupq_n_f32(0), 0), 0), t103, 0);
                        v4f t105 = vcombine_f32(vget_low_f32(vmaxq_f32(t104, vreinterpretq_f32_f64(vsetq_lane_f64(v89, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t106 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t105)), vdup_n_f32(0));
                        v4f t107 = vcombine_f32(vget_low_f32(vmulq_f32(t106, t106)), vdup_n_f32(0));
                        v4f t108 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t105, t107)), vdup_n_f32(0));
                        v4f t109 = vcombine_f32(vget_low_f32(vmulq_f32(t106, t108)), vdup_n_f32(0));
                        v4f t110 = vcombine_f32(vget_low_f32(vmulq_f32(t109, t109)), vdup_n_f32(0));
                        v4f t111 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t105, t110)), vdup_n_f32(0));
                        v4f t112 = vcombine_f32(vget_low_f32(vmulq_f32(t109, t111)), vdup_n_f32(0));
                        f32 t113 = t102 * vgetq_lane_f32(t112, 0);
                        m239 = t113;
                    }
                    f32 r11 = Fn_atan2f(m231, m232, t49, m239);
                    u64 v90 = self->mUnk08;
                    f32 v91 = G_71013BEF24;
                    f32 v92 = At<f32>((void*)v90, 0x1C);
                    f32 v93 = At<f32>((void*)v90, 0x20);
                    f32 t114 = v92 * v91;
                    f32 t115 = v93 * v91;
                    u32 t116 = (u32)((!(r11 < t114)) ? 1 : 0);
                    u32 t117 = (u32)((r11 > t115) ? 0x0u : t116);
                    m253 = t117;
                } else {
                    m253 = 0x1;
                }
                m272 = m253;
            }
            tail9:;
            m297 = m272;
        }
        tail6:;
        return m297;
    }
}

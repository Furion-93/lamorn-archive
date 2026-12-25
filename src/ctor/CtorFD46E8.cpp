// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_7101833118[] __asm__("g_7101833118");
void Fn_710005BED8(void*, u64, u64) __asm__("Fn_710005BED8");
u64 Fn_71000EB560(u64, u64) __asm__("Fn_71000EB560");
Result Fn_710020E140(u64, u64, u64, u64, f32, f32) __asm__("Fn_710020E140");
void Fn_7100C32700(void*, u64) __asm__("Fn_7100C32700");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");

struct ObjFD46E8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x94];
    u32 mUnkCC;  // 0xCC
    u32 mUnkD0;  // 0xD0
    u32 mUnkD4;  // 0xD4
    f64 mUnkD8;  // 0xD8
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x74];
    u64 mUnk158;  // 0x158
    u32 mUnk160;  // 0x160
    u8 mPad164[0xC58];
    f32 mUnkDBC;  // 0xDBC
    u8 mPadDC0[0xB];
    u8 mUnkDCB;  // 0xDCB
};

void InitFD46E8(ObjFD46E8* self, u64 a1, f32 f0);

// 0x7100FD46E8
void InitFD46E8(ObjFD46E8* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x90];
    u64 v0 = self->mUnk30;
    u64 v1 = self->mUnk20;
    u32 v2 = (u32)At<u8>((void*)v0, 0x81);
    if (!(v2 == 0)) {
        u32 v3 = self->mUnkCC;
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v3);
        if (ent0) {
            u64 v4 = (u64)ent0;
            u64 v7 = At<u64>((void*)v4, 0x20);
            if (!(v7 == 0)) {
                u64 v8 = At<u64>((void*)v0, 0x60);
                if (v8 == 0) {
                    goto tail0;
                }
                {
                    u64 r0 = Fn_71000EB560(a1, v7);
                    if (r0 == 0) {
                        goto tail0;
                    }
                    u32 v9 = self->mUnkD0;
                    f32 m0;
                    f32 m1;
                    f32 m2;
                    if ((u32)(v9 + 0x1u) == 0) {
                        goto tail0;
                    } else {
                        new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(r0, (u64)v9));
                        f32 v10 = At<f32>(frame, 0xC);
                        f32 v11 = At<f32>(frame, 0x1C);
                        f32 v12 = At<f32>(frame, 0x2C);
                        m0 = v10;
                        m1 = v11;
                        m2 = v12;
                        goto tail2;
                    }
                    tail2:;
                    {
                        u64 v13 = self->mUnk20;
                        u64 v14 = At<u64>((void*)v13, 0x38);
                        f32 v15 = At<f32>((void*)v14, 0x3C);
                        f32 t4 = __builtin_fabsf(m0 - v15);
                        f32 m3;
                        if (!(t4 < 1.1920928955078125e-07f)) {
                            m3 = t4;
                            goto tail4;
                        }
                        {
                            f32 v16 = At<f32>((void*)v14, 0x40);
                            f32 t5 = __builtin_fabsf(m1 - v16);
                            if (!(t5 < 1.1920928955078125e-07f)) {
                                m3 = t5;
                                goto tail4;
                            }
                            f32 v17 = At<f32>((void*)v14, 0x44);
                            f32 t6 = __builtin_fabsf(m2 - v17);
                            if (!(t6 < 1.1920928955078125e-07f)) {
                                m3 = t6;
                                goto tail4;
                            }
                            goto tail6;
                        }
                        tail4:;
                        {
                            At<f32>((void*)v14, 0xC) = m0;
                            At<f32>((void*)v14, 0x1C) = m1;
                            At<f32>((void*)v14, 0x2C) = m2;
                            u64 v18 = At<u64>((void*)v13, 0x38);
                            At<f32>((void*)v18, 0x3C) = m0;
                            At<f32>((void*)v18, 0x40) = m1;
                            At<f32>((void*)v18, 0x44) = m2;
                            u64 v19 = At<u64>((void*)v13, 0x178);
                            if (!(v19 == 0)) {
                                f32 l0 = m0;
                                f32 l1 = m1;
                                f32 l2 = m2;
                                f32 l3 = m3;
                                u64 l4 = v19;
                                for (;;) {
                                    u64 v20 = At<u64>((void*)l4, 0x18);
                                    u64 v21 = At<u64>((void*)l4, 0x20);
                                    u64 v22 = At<u64>((void*)l4, 0x28);
                                    u64 t7 = (u64)(v20 + (u64)((s64)v22 >> 1));
                                    u64 m4;
                                    if ((((u32)v22 >> 0) & 1) == 0) {
                                        m4 = v21;
                                    } else {
                                        u64 v23 = At<u64>((void*)t7, 0x0);
                                        u64 t8 = (u64)((u8*)v23) + v21;
                                        u64 v24 = At<u64>((void*)t8, 0x0);
                                        m4 = v24;
                                    }
                                    u64 v25 = At<u64>((void*)l4, 0x10);
                                    Floats4f r2 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32))m4)(t7, v13, l0, l1, l2, l3, JUNK_S(4));
                                    if (v25 == 0) {
                                        break;
                                    } else {
                                        f32 nl0 = r2.f0;
                                        f32 nl1 = r2.f1;
                                        f32 nl2 = r2.f2;
                                        f32 nl3 = r2.f3;
                                        u64 nl4 = v25;
                                        l0 = nl0;
                                        l1 = nl1;
                                        l2 = nl2;
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    }
                                }
                            }
                        }
                        tail6:;
                    }
                    goto tail7;
                }
                tail0:;
                {
                    new ((frame + 0x0)) Result(Fn_710020E140(a1, v7, 0xFFFFFFFF, 0x0, 0.0f, -1.0f));
                    u32 v26 = (u32)At<u8>(frame, 0x24);
                    if (!(v26 == 0)) {
                        f32 v27 = At<f32>(frame, 0x0);
                        f32 v28 = At<f32>(frame, 0x4);
                        f32 v29 = At<f32>(frame, 0x8);
                        u64 v30 = self->mUnk20;
                        u64 v31 = At<u64>((void*)v30, 0x38);
                        f32 v32 = At<f32>((void*)v31, 0x3C);
                        f32 t9 = __builtin_fabsf(v27 - v32);
                        f32 m29;
                        if (!(t9 < 1.1920928955078125e-07f)) {
                            m29 = t9;
                            goto tail8;
                        }
                        {
                            f32 v33 = At<f32>((void*)v31, 0x40);
                            f32 t10 = __builtin_fabsf(v28 - v33);
                            if (!(t10 < 1.1920928955078125e-07f)) {
                                m29 = t10;
                                goto tail8;
                            }
                            f32 v34 = At<f32>((void*)v31, 0x44);
                            f32 t11 = __builtin_fabsf(v29 - v34);
                            if (!(t11 < 1.1920928955078125e-07f)) {
                                m29 = t11;
                                goto tail8;
                            }
                            goto tail10;
                        }
                        tail8:;
                        {
                            At<f32>((void*)v31, 0xC) = v27;
                            At<f32>((void*)v31, 0x1C) = v28;
                            At<f32>((void*)v31, 0x2C) = v29;
                            u64 v35 = At<u64>((void*)v30, 0x38);
                            At<f32>((void*)v35, 0x3C) = v27;
                            At<f32>((void*)v35, 0x40) = v28;
                            At<f32>((void*)v35, 0x44) = v29;
                            u64 v36 = At<u64>((void*)v30, 0x178);
                            if (!(v36 == 0)) {
                                f32 l5 = v27;
                                f32 l6 = v28;
                                f32 l7 = v29;
                                f32 l8 = m29;
                                u64 l9 = v36;
                                for (;;) {
                                    u64 v37 = At<u64>((void*)l9, 0x18);
                                    u64 v38 = At<u64>((void*)l9, 0x20);
                                    u64 v39 = At<u64>((void*)l9, 0x28);
                                    u64 t12 = (u64)(v37 + (u64)((s64)v39 >> 1));
                                    u64 m30;
                                    if ((((u32)v39 >> 0) & 1) == 0) {
                                        m30 = v38;
                                    } else {
                                        u64 v40 = At<u64>((void*)t12, 0x0);
                                        u64 t13 = (u64)((u8*)v40) + v38;
                                        u64 v41 = At<u64>((void*)t13, 0x0);
                                        m30 = v41;
                                    }
                                    u64 v42 = At<u64>((void*)l9, 0x10);
                                    Floats4f r4 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32))m30)(t12, v30, l5, l6, l7, l8, JUNK_S(4));
                                    if (v42 == 0) {
                                        break;
                                    } else {
                                        f32 nl5 = r4.f0;
                                        f32 nl6 = r4.f1;
                                        f32 nl7 = r4.f2;
                                        f32 nl8 = r4.f3;
                                        u64 nl9 = v42;
                                        l5 = nl5;
                                        l6 = nl6;
                                        l7 = nl7;
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    }
                                }
                            }
                        }
                        tail10:;
                    }
                }
                tail7:;
            }
        }
    }
    u32 v43 = self->mUnkD4;
    if (!((u32)(v43 + 0x1u) == 0)) {
        u64 t14 = (u64)((u64)v43 & 0x1FFFFull);
        u64 t15 = (u64)((Stride<16>*)(u64)a1 + t14);
        u64 t16 = (u64)((u8*)t15) + 0x570160ull;
        u64 v44 = At<u64>((void*)t16, 0x0);
        if (v44 == 0) {
            goto tail11;
        }
        {
            u32 v45 = At<u32>((void*)v44, 0x18);
            if (v45 != v43) {
                goto tail11;
            }
            u32 v46 = (u32)At<u8>((void*)v44, 0x1C);
            u32 t17 = (u32)(v46 & 0x6u);
            if (t17 != 0x2u) {
                goto tail11;
            }
            u64 v47 = At<u64>((void*)v44, 0x20);
            u64 m90;
            f32 m81;
            f32 m82;
            f32 m85;
            f32 m86;
            f32 m87;
            f32 m88;
            if (v47 == 0) {
                goto tail11;
            }
            {
                u64 v48 = At<u64>((void*)v47, 0x38);
                u32 v49 = self->mUnkE0;
                u64 v50 = self->mUnk20;
                u64 v51 = At<u64>((void*)v48, 0x20);
                u64 v52 = At<u64>((void*)v48, 0x28);
                u64 v53 = At<u64>((void*)v48, 0x0);
                u64 v54 = At<u64>((void*)v48, 0x8);
                u64 v55 = At<u64>((void*)v48, 0x10);
                u64 v56 = At<u64>((void*)v48, 0x18);
                v4f t18 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v55), vcreate_u64(v56))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                v4f t19 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v55), vcreate_u64(v56))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                u64 v57 = At<u64>((void*)v50, 0x38);
                f32 v58 = At<f32>((void*)v57, 0x3C);
                f32 v59 = At<f32>((void*)v57, 0x40);
                f32 v60 = At<f32>((void*)v57, 0x44);
                v4f t20 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v53), vcreate_u64(v54))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v51), vcreate_u64(v52))));
                v4f t21 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v53), vcreate_u64(v54))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v51), vcreate_u64(v52))));
                f64 v61 = self->mUnkD8;
                v4f t22 = vzip1q_f32(t20, t18);
                v4f t23 = vzip2q_f32(t20, t18);
                v4f t24 = vzip1q_f32(t21, t19);
                v4f t25 = vzip2q_f32(t21, t19);
                v4f t26 = vmulq_laneq_f32(t22, vreinterpretq_f32_f64(vsetq_lane_f64(v61, vdupq_n_f64(0), 0)), 0);
                v4f t27 = vfmaq_laneq_f32(t26, t23, vreinterpretq_f32_f64(vsetq_lane_f64(v61, vdupq_n_f64(0), 0)), 1);
                f64 t28 = __builtin_bit_cast(f64, (u64)v49);
                v4f t29 = vfmaq_laneq_f32(t27, t24, vreinterpretq_f32_f64(vsetq_lane_f64(t28, vdupq_n_f64(0), 0)), 0);
                v4f t30 = vaddq_f32(t25, t29);
                f32 t31 = __builtin_fabsf(vgetq_lane_f32(t30, 0) - v58);
                f32 t32 = vgetq_lane_f32(t30, 1);
                f32 t33 = vgetq_lane_f32(t30, 2);
                f32 t34 = __builtin_fabsf(t32 - v59);
                f32 t35 = __builtin_fabsf(t33 - v60);
                if (!(((t31 < 1.1920928955078125e-07f) ? t34 < 1.1920928955078125e-07f : 0) ? t35 < 1.1920928955078125e-07f : 0)) {
                    At<f32>((void*)v57, 0xC) = vgetq_lane_f32(t30, 0);
                    At<f32>((void*)v57, 0x1C) = t32;
                    At<f32>((void*)v57, 0x2C) = t33;
                    u64 v62 = At<u64>((void*)v50, 0x38);
                    At<f32>((void*)v62, 0x3C) = vgetq_lane_f32(t30, 0);
                    At<f32>((void*)v62, 0x40) = t32;
                    At<f32>((void*)v62, 0x44) = t33;
                    u64 v63 = At<u64>((void*)v50, 0x178);
                    if (!(v63 == 0)) {
                        f32 l10 = t33;
                        v4f l11 = t30;
                        f32 l12 = t32;
                        f32 l13 = t35;
                        v4f l14 = t24;
                        u64 l15 = v63;
                        for (;;) {
                            u64 v64 = At<u64>((void*)l15, 0x18);
                            u64 v65 = At<u64>((void*)l15, 0x20);
                            u64 v66 = At<u64>((void*)l15, 0x28);
                            u64 t36 = (u64)(v64 + (u64)((s64)v66 >> 1));
                            u64 m51;
                            if ((((u32)v66 >> 0) & 1) == 0) {
                                m51 = v65;
                            } else {
                                u64 v67 = At<u64>((void*)t36, 0x0);
                                u64 t37 = (u64)((u8*)v67) + v65;
                                u64 v68 = At<u64>((void*)t37, 0x0);
                                m51 = v68;
                            }
                            u64 v69 = At<u64>((void*)l15, 0x10);
                            Floats4f r5 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32, f32))m51)(t36, v50, l10, vgetq_lane_f32(l11, 0), l12, l13, JUNK_S(4), vgetq_lane_f32(l14, 0));
                            if (v69 != 0) {
                                f32 nl10 = r5.f0;
                                v4f nl11 = vsetq_lane_f32(r5.f1, vdupq_n_f32(0), 0);
                                f32 nl12 = r5.f2;
                                f32 nl13 = r5.f3;
                                u64 nl15 = v69;
                                l10 = nl10;
                                l11 = nl11;
                                l12 = nl12;
                                l13 = nl13;
                                l15 = nl15;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
                u64 v70 = self->mUnk158;
                if (!(v70 == 0)) {
                    u64 v71 = self->mUnk20;
                    u64 v72 = At<u64>((void*)v71, 0x38);
                    f32 v73 = At<f32>((void*)v72, 0x44);
                    f32 v74 = At<f32>((void*)v72, 0x3C);
                    f32 v75 = At<f32>((void*)v72, 0x40);
                    f32 t38 = v75 - v59;
                    f32 t39 = v74 - v58;
                    f32 t40 = v73 - v60;
                    At<f32>(frame, 0x0) = t39;
                    At<f32>(frame, 0x4) = t38;
                    At<f32>(frame, 0x8) = t40;
                    f32 t41 = __builtin_fabsf(v74 - v58);
                    u64 v76 = At<u64>((void*)v70, 0x0);
                    f32 v77 = G_71013BEE0C;
                    f32 m69;
                    f32 m70;
                    if (!(t41 < v77)) {
                        m69 = v73;
                        m70 = v75;
                        goto tail15;
                    } else {
                        f32 t42 = __builtin_fabsf(v75 - v59);
                        if (!(t42 < v77)) {
                            m69 = v73;
                            m70 = t42;
                            goto tail15;
                        } else {
                            f32 t43 = __builtin_fabsf(v73 - v60);
                            if (t43 < v77) {
                                m90 = v76;
                                m81 = t43;
                                m82 = t42;
                                m85 = v77;
                                m86 = t41;
                                m87 = t38;
                                m88 = t40;
                                goto tail14;
                            } else {
                                m69 = t43;
                                m70 = t42;
                                goto tail15;
                            }
                        }
                    }
                    tail15:;
                    {
                        u64 v78 = At<u64>((void*)v76, 0x0);
                        u64 v79 = At<u64>((void*)v78, 0x120);
                        ((void (*)(u64, void*, f32, f32, f32, f32, f32, f32))v79)(v76, (frame + 0x0), m69, m70, v77, t41, t38, t40);
                    }
                }
                goto tail18;
            }
            tail14:;
            {
                u32 v80 = (u32)At<u8>((void*)m90, 0xAC);
                if (!(v80 == 0)) {
                    u64 v81 = At<u64>((void*)m90, 0x0);
                    u64 v82 = At<u64>((void*)v81, 0x128);
                    ((void (*)(u64, f32, f32, f32, f32, f32, f32))v82)(m90, m81, m82, m85, m86, m87, m88);
                }
            }
            tail18:;
            goto tail19;
        }
        tail11:;
        {
            u64 v83 = self->mUnk158;
            if (!(v83 == 0)) {
                u64 v84 = At<u64>((void*)v83, 0x0);
                u32 v85 = (u32)At<u8>((void*)v84, 0xAC);
                if (!(v85 == 0)) {
                    u64 v86 = At<u64>((void*)v84, 0x0);
                    u64 v87 = At<u64>((void*)v86, 0x128);
                    ((void (*)(u64, f32, f32, f32, f32, f32))v87)(v84, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                }
            }
        }
        tail19:;
    }
    u32 v88 = (u32)self->mUnkDCB;
    if (!(v88 == 0)) {
        f32 v92 = self->mUnkDBC;
        f32 t44 = __builtin_fabsf(v92);
        f32 v93 = G_71013BEEAC;
        if (!(!(t44 < v93))) {
            self->mUnkDBC = f0;
        }
        goto tail20;
    }
    {
        u64 v89 = self->mUnk30;
        u32 v90 = (u32)At<u8>((void*)v89, 0x81);
        if (v90 != 0) {
            goto tail20;
        }
        u32 v91 = self->mUnkD4;
        if (!((u32)(v91 + 0x1u) == 0)) {
            goto tail20;
        }
        goto tail22;
    }
    tail20:;
    {
        Fn_7100C32700(self, a1);
    }
    tail22:;
    u32 v94 = self->mUnk160;
    if (!((u32)(v94 + 0x1u) == 0)) {
        u64 v95 = self->mUnk30;
        u32 v96 = (u32)At<u8>((void*)v95, 0x7D);
        if (v96 == 0) {
            u64 t45 = (u64)((u64)v94 & 0x7Full);
            u64 t46 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t45 * (u64)(u64)(u32)0x3B8u);
            u32 v97 = At<u32>((void*)t46, 0x8);
            if (!(v97 != v94)) {
                u64 t47 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t45 * (u64)(u64)(u32)0x3B8u);
                u32 v98 = (u32)At<u16>((void*)t47, 0x62);
                if (!(((v98 >> 4) & 1) != 0)) {
                    u64 v99 = At<u64>((void*)v1, 0x38);
                    At<u32>(frame, 0x0) = v94;
                    Fn_710005BED8((frame + 0x0), 0x3, v99);
                }
            }
        }
    }
}

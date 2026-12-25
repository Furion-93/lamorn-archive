// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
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

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB16C[] __asm__("g_71013CB16C");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
extern u8 G_7101832FEC[] __asm__("g_7101832FEC");
extern u32 G_7101832FF0 __asm__("g_7101832FF0");
extern u32 G_7101832FF4 __asm__("g_7101832FF4");
extern u32 G_7101832FF8 __asm__("g_7101832FF8");
extern u32 G_7101832FFC __asm__("g_7101832FFC");
extern u32 G_7101833000 __asm__("g_7101833000");
extern u32 G_7101833004 __asm__("g_7101833004");
extern u32 G_7101833008 __asm__("g_7101833008");
extern u32 G_710183300C __asm__("g_710183300C");
extern u32 G_7101833010 __asm__("g_7101833010");
extern u32 G_7101833014 __asm__("g_7101833014");
extern u32 G_7101833018 __asm__("g_7101833018");
extern u8 G_7101850DD9 __asm__("g_7101850DD9");
extern u8 G_7101AC7E90[] __asm__("g_7101AC7E90");
extern u64 G_7101AC7E98 __asm__("g_7101AC7E98");
extern u32 G_7101AC9B08 __asm__("g_7101AC9B08");
extern u32 G_7101AC9B0C __asm__("g_7101AC9B0C");
u64 Fn_71000C3ED4(u64, u64, void*, void*, f32) __asm__("Fn_71000C3ED4");
u64 Fn_7100195890(u64, void*, void*, void*, void*) __asm__("Fn_7100195890");
u64 Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
f32 Fn_EvaluateCurveRaw(void*, void*, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
Result Fn_GuidSharedMap_Find(u64, void*) __asm__("_ZNK13GuidSharedMap4FindEPK4Guid");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjD2F238 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x38];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x4];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x304];
    u32 mUnk3D0;  // 0x3D0
    u8 mPad3D4[0xC];
    u64 mUnk3E0;  // 0x3E0
    f32 mUnk3E8;  // 0x3E8
    f32 mUnk3EC;  // 0x3EC
    u8 mUnk3F0;  // 0x3F0
    u8 mUnk3F1;  // 0x3F1
    u8 mPad3F2[0x6];
    f32 mUnk3F8;  // 0x3F8
};

u64 InitD2F238(ObjD2F238* self, u64 a1, f32 f0);

// 0x7100D2F238
u64 InitD2F238(ObjD2F238* self, u64 a1, f32 f0) {
    alignas(16) u8 loc0[0x28];
    alignas(8) u8 loc28[0x2F8];
    u32 v0 = (u32)G_7101850DD9;
    At<u64>(loc0, 0x8) = a1;
    void* m1;
    if (v0 != 0x1u) {
        goto tail0;
    }
    {
        u32 v1 = At<u32>(G_7101832FEC, 0);
        if ((u32)(0x7F800000u & (u32)~v1) == 0) {
            goto tail0;
        }
        u32 v2 = G_7101832FF0;
        if ((u32)(0x7F800000u & (u32)~v2) == 0) {
            goto tail0;
        }
        u32 v3 = G_7101832FF4;
        if ((u32)(0x7F800000u & (u32)~v3) == 0) {
            goto tail0;
        }
        u32 v4 = G_7101832FF8;
        if ((u32)(0x7F800000u & (u32)~v4) == 0) {
            goto tail0;
        }
        u32 v5 = G_7101832FFC;
        if ((u32)(0x7F800000u & (u32)~v5) == 0) {
            goto tail0;
        }
        u32 v6 = G_7101833000;
        if ((u32)(0x7F800000u & (u32)~v6) == 0) {
            goto tail0;
        }
        u32 v7 = G_7101833004;
        if ((u32)(0x7F800000u & (u32)~v7) == 0) {
            goto tail0;
        }
        u32 v8 = G_7101833008;
        if ((u32)(0x7F800000u & (u32)~v8) == 0) {
            goto tail0;
        }
        u32 v9 = G_710183300C;
        if ((u32)(0x7F800000u & (u32)~v9) == 0) {
            goto tail0;
        }
        u32 v10 = G_7101833010;
        if ((u32)(0x7F800000u & (u32)~v10) == 0) {
            goto tail0;
        }
        u32 v11 = G_7101833014;
        if ((u32)(0x7F800000u & (u32)~v11) == 0) {
            goto tail0;
        }
        u32 v12 = G_7101833018;
        if ((u32)(0x7F800000u & (u32)~v12) == 0) {
            goto tail0;
        }
        m1 = G_7101832FEC;
        goto tail3;
    }
    tail0:;
    {
        m1 = G_71013C0168;
    }
    tail3:;
    u64 v13 = self->mUnk30;
    At<u32>(loc28, 0x48) = 0x0;
    u64 v14 = At<u64>(loc0, 0x8);
    At<u8>(loc28, 0x4C) = 0x0;
    At<u32>(loc28, 0x50) = 0x0;
    At<u64>(loc0, 0x0) = v13;
    At<u64>(loc28, 0x258) = 0x0;
    At<u64>(loc28, 0x260) = 0x0;
    At<void*>(loc28, 0x268) = (loc28 + 0x54);
    u64 v15 = At<u64>(G_7101AC7E90, 0);
    u64 v16 = G_7101AC7E98;
    u64 t0 = (u64)(v15 | v16);
    u64 m7;
    if (t0 == 0) {
        m7 = (u64)(u64)self;
    } else {
        u64 v17 = At<u64>((void*)v14, 0x6F0268);
        u64 v18 = At<u64>((void*)v17, 0x7B0);
        new ((loc28 + 0x0)) Result(Fn_GuidSharedMap_Find(v18, G_7101AC7E90));
        u64 v19 = At<u64>(loc28, 0x0);
        u64 m3;
        if (v19 == 0) {
            m3 = v19;
        } else {
            u64 r1 = Fn_7100195890(v19, (u8*)self + 0x88, m1, G_71013CB16C, (loc28 + 0x48));
            m3 = r1;
        }
        u64 v20 = At<u64>(loc28, 0x8);
        u32 m5;
        for (;;) {
            u32 t1 = __atomic_load_n((u32*)((u8*)v20 + 0x8), __ATOMIC_ACQUIRE);
            u32 t2 = (u32)(t1 - 0x1u);
            u32 t3 = t1;
            u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v20 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t4 != 0) {
                continue;
            } else {
                m5 = t2;
                break;
            }
        }
        u64 m6;
        if ((s32)m5 <= (s32)0x0u) {
            u64 v21 = At<u64>(loc28, 0x8);
            u64 v22 = At<u64>((void*)v21, 0x0);
            u64 v23 = At<u64>((void*)v22, 0x8);
            u64 r2 = ((u64 (*)(u64))v23)(v21);
            m6 = r2;
        } else {
            m6 = m3;
        }
        m7 = m6;
    }
    u64 v24 = At<u64>((void*)v14, 0x6F0268);
    f32 v25 = self->mUnk3E8;
    u64 v26 = At<u64>((void*)v24, 0x20);
    v4f m40;
    u64 m41;
    if (v26 == 0) {
        m40 = vsetq_lane_f32(v25, vdupq_n_f32(0), 0);
        m41 = m7;
    } else {
        u64 v27 = (u64)(s32)At<u32>(loc28, 0x48);
        v4f m37;
        u64 m38;
        if ((u32)v27 == 0) {
            m37 = vsetq_lane_f32(v25, vdupq_n_f32(0), 0);
            m38 = m7;
        } else {
            u64 v28 = At<u64>(loc28, 0x268);
            u64 v29 = At<u64>(loc0, 0x8);
            u64 t5 = (u64)(v28 + (v27 << 2));
            v4f m35;
            u64 m36;
            f32 l0 = v25;
            u64 l1 = m7;
            u64 l2 = v28;
            for (;;) {
                u32 v30 = At<u32>((void*)l2, 0x0);
                v4f m33;
                u64 m34;
                if ((u32)(v30 + 0x1u) == 0) {
                    m33 = vsetq_lane_f32(l0, vdupq_n_f32(0), 0);
                    m34 = l1;
                } else {
                    u64 t6 = (u64)((u64)v30 & 0x1FFFFull);
                    u64 t8 = (u64)&((Elem10*)((u8*)v29 + 0x570160))[t6];
                    u64 v31 = At<u64>((void*)t8, 0x0);
                    v4f m31;
                    u64 m32;
                    if (v31 == 0) {
                        m31 = vsetq_lane_f32(l0, vdupq_n_f32(0), 0);
                        m32 = l1;
                    } else {
                        u32 v32 = At<u32>((void*)v31, 0x18);
                        v4f m29;
                        u64 m30;
                        if (v32 != v30) {
                            m29 = vsetq_lane_f32(l0, vdupq_n_f32(0), 0);
                            m30 = l1;
                        } else {
                            u32 v33 = (u32)At<u8>((void*)v31, 0x1C);
                            u32 t9 = (u32)(v33 & 0x6u);
                            v4f m27;
                            u64 m28;
                            if (t9 != 0x2u) {
                                m27 = vsetq_lane_f32(l0, vdupq_n_f32(0), 0);
                                m28 = l1;
                            } else {
                                u64 v34 = At<u64>((void*)v31, 0x0);
                                u64 v35 = At<u64>((void*)v34, 0x10);
                                At<u64>(loc0, 0x10) = (u64)__builtin_bit_cast(u32, l0);
                                At<u64>(loc0, 0x18) = 0x0;
                                u64 r3 = ((u64 (*)(u64))v35)(v31);
                                v4f m23;
                                u64 m20;
                                u64 m25;
                                if ((u32)r3 != 0x351763D9u) {
                                    m20 = r3;
                                    goto tail4;
                                }
                                {
                                    u64 v36 = At<u64>((void*)v31, 0x20);
                                    u64 v37 = At<u64>((void*)v36, 0x38);
                                    f32 v38 = At<f32>((void*)v37, 0x30);
                                    f32 v39 = At<f32>((void*)v37, 0x34);
                                    f32 t10 = __builtin_fabsf(v39);
                                    f32 t11 = __builtin_fabsf(v38);
                                    f32 v40 = At<f32>((void*)v37, 0x38);
                                    f32 t12 = __builtin_fabsf(v40);
                                    Fn_memcpy((loc28 + 0x0), v37, 0x30);
                                    self->mUnkC0 = 0x0;
                                    self->mUnkC8 = 0x0;
                                    self->mUnk3D0 = 0x0;
                                    u64 v41 = At<u64>((void*)v31, 0x70);
                                    At<f32>(loc28, 0x30) = t11;
                                    At<f32>(loc28, 0x34) = t10;
                                    At<f32>(loc28, 0x38) = t12;
                                    At<u64>(loc28, 0x3C) = 0x0;
                                    At<u32>(loc28, 0x44) = 0x0;
                                    if (v41 == 0) {
                                        m20 = v41;
                                        goto tail4;
                                    }
                                    u64 v42 = At<u64>((void*)v31, 0x30);
                                    u64 v43 = At<u64>(loc0, 0x8);
                                    u32 v44 = (u32)At<u8>((void*)v42, 0x53);
                                    u64 v45 = At<u64>((void*)v41, 0x0);
                                    u64 v46 = At<u64>((void*)v45, 0x30);
                                    Floats3f r5 = ((Floats3f (*)(u64, u64, u64, void*, void*, void*, u64))v46)(v41, v43, v26, (u8*)self + 0x88, (loc28 + 0x0), (u8*)self + 0xC0, (u64)v44);
                                    u64 xj5_0 = JUNK_X(0);
                                    u64 v47 = (u64)(s32)self->mUnkC0;
                                    if ((u32)v47 == 0) {
                                        m20 = xj5_0;
                                        goto tail4;
                                    }
                                    u64 v48 = At<u64>(loc0, 0x0);
                                    u64 t13 = (u64)(v47 + (v47 << 1));
                                    u64 t14 = (u64)(t13 << 4);
                                    u64 v49 = self->mUnk3E0;
                                    u64 v50 = At<u64>(loc0, 0x10);
                                    u64 v51 = At<u64>(loc0, 0x18);
                                    u32 v52 = At<u32>((void*)v48, 0x38);
                                    v4f m12;
                                    f32 l3 = r5.f1;
                                    v4f l4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51)));
                                    f32 l5 = r5.f2;
                                    u64 l6 = (u64)((u64)v49 + 0x14);
                                    u64 l7 = t14;
                                    for (;;) {
                                        u32 v53 = At<u32>((void*)l6, 0x10);
                                        f32 m8;
                                        v4f m9;
                                        f32 m10;
                                        if ((u32)(v53 & v52) == 0) {
                                            m8 = l3;
                                            m9 = l4;
                                            m10 = l5;
                                        } else {
                                            f32 v54 = At<f32>((void*)l6, -0x8);
                                            f32 v55 = At<f32>((void*)l6, -0x4);
                                            f32 v56 = At<f32>((void*)m1, 0x10);
                                            f32 v57 = At<f32>((void*)m1, 0x8);
                                            f32 v58 = At<f32>((void*)m1, 0xC);
                                            f32 t15 = v54 - v58;
                                            f32 v59 = At<f32>((void*)m1, 0x18);
                                            f32 v60 = At<f32>((void*)m1, 0x1C);
                                            f32 t16 = v55 - v60;
                                            f32 v61 = At<f32>((void*)l6, 0x0);
                                            f32 v62 = At<f32>((void*)m1, 0x28);
                                            f32 v63 = At<f32>((void*)m1, 0x2C);
                                            f32 t17 = v61 - v63;
                                            f32 v64 = At<f32>((void*)m1, 0x0);
                                            f32 t18 = t16 * v56;
                                            [[gnu::nodebug]] f32 t19 = t16 * v59;
                                            f32 t20 = __builtin_elementwise_fma(v64, t15, t18);
                                            f32 v65 = At<f32>((void*)m1, 0x20);
                                            f32 t21 = __builtin_elementwise_fma(v57, t15, t19);
                                            f32 t22 = __builtin_elementwise_fma(v62, t17, t21);
                                            f32 t23 = __builtin_elementwise_fma(v65, t17, t20);
                                            f32 t24 = t22 * t22;
                                            f32 t25 = __builtin_elementwise_fma(t23, t23, t24);
                                            f32 t26 = (t25 < vgetq_lane_f32(l4, 0)) ? t25 : vgetq_lane_f32(l4, 0);
                                            m8 = t16;
                                            m9 = vsetq_lane_f32(t26, vdupq_n_f32(0), 0);
                                            m10 = t17;
                                        }
                                        u64 t27 = (u64)(l7 - 0x30ull);
                                        if (l7 != 0x30ull) {
                                            f32 nl3 = m8;
                                            v4f nl4 = m9;
                                            f32 nl5 = m10;
                                            u64 nl6 = (u64)((u64)l6 + 0x30);
                                            u64 nl7 = t27;
                                            l3 = nl3;
                                            l4 = nl4;
                                            l5 = nl5;
                                            l6 = nl6;
                                            l7 = nl7;
                                            continue;
                                        } else {
                                            m12 = m9;
                                            break;
                                        }
                                    }
                                    m23 = m12;
                                    m25 = xj5_0;
                                    goto tail5;
                                }
                                tail4:;
                                {
                                    u64 v66 = At<u64>(loc0, 0x10);
                                    u64 v67 = At<u64>(loc0, 0x18);
                                    m23 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67)));
                                    m25 = m20;
                                }
                                tail5:;
                                m27 = m23;
                                m28 = m25;
                            }
                            m29 = m27;
                            m30 = m28;
                        }
                        m31 = m29;
                        m32 = m30;
                    }
                    m33 = m31;
                    m34 = m32;
                }
                if ((u64)((u64)l2 + 0x4) != t5) {
                    f32 nl0 = vgetq_lane_f32(m33, 0);
                    u64 nl1 = m34;
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m35 = m33;
                    m36 = m34;
                    break;
                }
            }
            m37 = m35;
            m38 = m36;
        }
        m40 = m37;
        m41 = m38;
    }
    u64 v68 = At<u64>(loc28, 0x260);
    v4f m46;
    u64 m47;
    if (v68 != 0) {
        u64 v69 = G_710182C358;
        u64 v70 = G_710182C348;
        u64 t28 = (u64)(v68 - v70);
        u64 t29 = (u64)(t28 >> 17);
        u64 t30 = (u64)(t29 & 0x7FFFFFFFFFF8ull);
        u64 t31 = (u64)((u8*)v69) + t30;
        u64 v71 = At<u64>((void*)t31, 0x0);
        u64 v72 = G_710182C368;
        u64 t32 = (u64)((v71 == 0x0ull) ? v72 : v71);
        v4f m43;
        u64 m44;
        if (t32 == 0) {
            m43 = m40;
            m44 = t32;
        } else {
            u64 v73 = At<u64>((void*)t32, 0x0);
            u64 v74 = At<u64>((void*)v73, 0x30);
            At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m40), 0);
            At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m40), 1);
            u64 r6 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v74)(t32, v68, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
            u64 v75 = At<u64>(loc0, 0x10);
            u64 v76 = At<u64>(loc0, 0x18);
            m43 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v75), vcreate_u64(v76)));
            m44 = r6;
        }
        m46 = m43;
        m47 = m44;
    } else {
        m46 = m40;
        m47 = m41;
    }
    u32 v77 = (u32)self->mUnk3F0;
    v4f m53;
    u64 m97;
    u64 m50;
    if (v77 == 0) {
        f32 v78 = self->mUnk3EC;
        if (!(!(v78 >= vgetq_lane_f32(m46, 0)))) {
            u64 v79 = At<u64>(loc0, 0x8);
            u32 v80 = G_7101AC9B08;
            At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m46), 0);
            At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m46), 1);
            Fn_CEntityComponent_SendState(self, (u64)v80, v79);
            u64 v81 = At<u64>(loc0, 0x10);
            u64 v82 = At<u64>(loc0, 0x18);
            self->mUnk3F0 = 0x1;
            m53 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v81), vcreate_u64(v82)));
            goto tail6;
        }
        m50 = m47;
    } else {
        f32 v83 = self->mUnk3E8;
        if (!(v83 <= vgetq_lane_f32(m46, 0))) {
            At<u32>(self, 0x3F4) = 0x0;
            m53 = m46;
            goto tail6;
        }
        f32 v84 = At<f32>(self, 0x3F4);
        f32 t33 = v84 + f0;
        u64 v85 = self->mUnk30;
        At<f32>(self, 0x3F4) = t33;
        f32 v86 = At<f32>((void*)v85, 0x44);
        if (!(t33 >= v86)) {
            m53 = m46;
            goto tail6;
        }
        u64 v87 = At<u64>(loc0, 0x8);
        u32 v88 = G_7101AC9B0C;
        u64 r8 = Fn_CEntityComponent_SendState(self, (u64)v88, v87);
        self->mUnk3F0 = 0x0;
        At<u32>(self, 0x3F4) = 0x0;
        m50 = r8;
    }
    m97 = m50;
    goto tail8;
    tail6:;
    {
        f32 m57;
        if (!(vgetq_lane_f32(m53, 0) > 0.0f)) {
            m57 = 0.0f;
        } else {
            v4f t34 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f64 v89 = G_71013BF2E0;
            v4f t35 = vsetq_lane_f32(vgetq_lane_f32(m53, 0), t34, 0);
            v4f t36 = vcombine_f32(vget_low_f32(vmaxq_f32(t35, vreinterpretq_f32_f64(vsetq_lane_f64(v89, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t37 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t36)), vdup_n_f32(0));
            v4f t38 = vcombine_f32(vget_low_f32(vmulq_f32(t37, t37)), vdup_n_f32(0));
            v4f t39 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t36, t38)), vdup_n_f32(0));
            v4f t40 = vcombine_f32(vget_low_f32(vmulq_f32(t37, t39)), vdup_n_f32(0));
            v4f t41 = vcombine_f32(vget_low_f32(vmulq_f32(t40, t40)), vdup_n_f32(0));
            v4f t42 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t36, t41)), vdup_n_f32(0));
            v4f t43 = vcombine_f32(vget_low_f32(vmulq_f32(t40, t42)), vdup_n_f32(0));
            f32 t44 = vgetq_lane_f32(m53, 0) * vgetq_lane_f32(t43, 0);
            m57 = t44;
        }
        u32 v90 = (u32)self->mUnk3F1;
        f32 m90;
        if (v90 != 0) {
            f32 m63;
            if (v90 != 0x1u) {
                m63 = 0.0f;
            } else {
                u64 v91 = self->mUnk30;
                f32 v92 = At<f32>((void*)v91, 0x3C);
                f32 m61;
                if (!(v92 > m57)) {
                    m61 = 0.0f;
                } else {
                    f32 t45 = m57 / v92;
                    f32 t46 = 1.0f - t45;
                    m61 = t46;
                }
                m63 = m61;
            }
            m90 = m63;
        } else {
            u64 v93 = self->mUnk30;
            f32 r9 = Fn_EvaluateCurveRaw((u8*)v93 + 0x8, (u8*)self + 0x3FC, m57, JUNK_S(1), JUNK_S(2));
            u32 v94 = (u32)(s8)At<u8>((void*)v93, 0x32);
            f32 m87;
            if (v94 == 0x1u) {
                f32 v95 = At<f32>((void*)v93, 0x28);
                f32 v96 = At<f32>((void*)v93, 0x2C);
                f32 t47 = v95 - r9;
                f32 t48 = (t47 >= 0.0f) ? v95 : r9;
                f32 t49 = t48 - v96;
                f32 t50 = (t49 >= 0.0f) ? v96 : t48;
                m87 = t50;
            } else {
                f32 m81;
                if (v94 == 0x2u) {
                    f32 v97 = At<f32>((void*)v93, 0x28);
                    f32 v98 = At<f32>((void*)v93, 0x2C);
                    f32 t51 = v98 - v97;
                    f32 m75;
                    if (!(t51 > 0.0f)) {
                        m75 = v97;
                    } else {
                        f32 t52 = v98 + 1.1920928955078125e-07f;
                        f32 m70;
                        if (r9 > t52) {
                            f32 t53 = r9 - v98;
                            f32 t54 = t53 / t51;
                            u32 t55 = (u32)(t54 != t54 ? 0 : t54 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t54 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t54);
                            u32 t56 = (u32)(t55 + 0x1u);
                            f32 t57 = (f32)(s32)t56;
                            f32 t58 = __builtin_elementwise_fma(-(t51), t57, r9);
                            m70 = t58;
                        } else {
                            f32 t59 = v97 + -1.1920928955078125e-07f;
                            f32 m66;
                            if (!(r9 < t59)) {
                                m66 = r9;
                            } else {
                                f32 t60 = r9 - v97;
                                f32 t61 = t60 / t51;
                                u32 t62 = (u32)(t61 != t61 ? 0 : t61 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t61 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t61);
                                u32 t63 = (u32)(((s32)(t62 - 0x0u) < 0) ? -t62 : t62);
                                u32 t64 = (u32)(t63 + 0x1u);
                                f32 t65 = (f32)(s32)t64;
                                f32 t66 = __builtin_elementwise_fma(t51, t65, r9);
                                m66 = t66;
                            }
                            m70 = m66;
                        }
                        m75 = m70;
                    }
                    m81 = m75;
                } else {
                    m81 = r9;
                }
                m87 = m81;
            }
            m90 = m87;
        }
        u64 v99 = self->mUnk20;
        self->mUnk3F8 = m90;
        u32 v100 = self->mUnk18;
        At<u32>(loc28, 0x48) = v100;
        u64 v101 = At<u64>((void*)v99, 0x38);
        At<u8>(loc28, 0x7C) = 0x1;
        Fn_memcpy((loc28 + 0x4C), v101, 0x30);
        u64 v102 = self->mUnk80;
        u64 v103 = At<u64>(loc0, 0x8);
        u64 r11 = Fn_71000C3ED4(v102, v103, self, (loc28 + 0x48), m90);
        m97 = r11;
    }
    tail8:;
    return m97;
}

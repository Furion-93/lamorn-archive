// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71018F97F8[] __asm__("g_71018F97F8");
extern u8 G_71018F9D00[] __asm__("g_71018F9D00");
Result Fn_71002C0570(void*, void*, u64, u64, f32, f32, f32, f32, f32, f32) __asm__("Fn_71002C0570");
u32 Fn_710088BE80(u64) __asm__("Fn_710088BE80");
void Fn_Init88BEA8(void*, u64, void*, void*, u64, f32) __asm__("_Z10Init88BEA8P9Obj88BEA8mmPhS1_f");
Floats3f Fn_LocalPoint2BAD3C_WorldPoint(u64) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");

struct Obj88B9B4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xF0];
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x8];
    u32 mUnk124;  // 0x124
    u8 mPad128[0x12C];
    u8 mUnk254;  // 0x254
};

void Fn_710088B9B4(Obj88B9B4* self, u8* a1) __asm__("Fn_710088B9B4");

// 0x710088B9B4
void Fn_710088B9B4(Obj88B9B4* self, u8* a1) {
    alignas(16) u8 loc0[0x20];
    alignas(16) u8 loc20[0xF0];
    u32 v0 = self->mUnk118;
    self->mUnk254 = 0x0;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0xD0368513u);
    if (ent0) {
        u64 v1 = (u64)ent0;
        u64 v6 = At<u64>((void*)v1, 0xA8);
        u64 v7 = At<u64>((void*)v6, 0x8);
        void* m0;
        if (v7 != 0) {
            m0 = (u8*)v7 + 0x10;
        } else {
            m0 = G_71018F97F8;
        }
        u32 v8 = At<u32>((void*)m0, 0x0);
        void* m1;
        if ((s32)v8 >= (s32)0x1u) {
            m1 = (u8*)v7 + 0x518;  // warm 1
        } else {
            m1 = G_71018F9D00;
        }
        u32 v9 = self->mUnk124;
        EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v9, 0x228A335Du);
        if (ent1) {
            u64 v10 = (u64)ent1;
            u64 v15 = (u64)(s32)At<u32>((void*)v10, 0x100);
            u64 v16 = At<u64>((void*)v10, 0xF8);
            u64 t9 = (u64)&((Elem10*)((u8*)v16))[v15];
            u64 v17 = At<u64>((void*)t9, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x60);
            f32 r2 = ((f32 (*)(u64, void*))v19)(v17, a1);
            u64 v20 = (u64)(s32)At<u32>((void*)v6, 0xB20);
            if ((u32)v20 != 0) {
                u64 v21 = At<u64>((void*)v6, 0xB80);
                v4f t10 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                At<void*>(loc0, 0x18) = (u8*)v6 + 0x20;
                u64 t11 = (u64)(v21 + (v20 << 3));
                At<u64>(loc20, 0x78) = t11;
                f64 v22 = At<f64>(G_71013BF2E0, 0);
                At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t10), 0);
                At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t10), 1);
                f32 v23 = At<f32>(G_71013BEEAC, 0);
                v4f l0 = t10;
                u64 l1 = (u64)((u64)v6 + 0x20);
                u64 l2 = v21;
                for (;;) {
                    At<u64>(loc20, 0x10) = v1;
                    At<void*>(loc20, 0x18) = (u8*)v6 + 0x18;
                    At<void*>(loc20, 0x20) = m0;
                    u32 v24 = At<u32>((void*)l2, 0x0);
                    At<u32>(loc20, 0x28) = v24;
                    u32 v25 = At<u32>((void*)l2, 0x4);
                    At<u64>(loc20, 0x54) = 0x0;
                    At<f32>(loc20, 0x5C) = r2;
                    At<u16>(loc20, 0x60) = 0x0;
                    At<u8>(loc20, 0x62) = 0x0;
                    At<u32>(loc20, 0x2C) = v25;
                    if ((s32)v24 < (s32)0x1u) {
                        break;
                    } else {
                        u32 v26 = At<u32>((void*)v6, 0x18);
                        u32 t12 = (u32)(v26 - 0x1u);
                        if ((s32)v24 >= (s32)t12) {
                            break;
                        } else {
                            if ((s32)v25 <= (s32)v24) {
                                break;
                            } else {
                                if ((s32)v25 >= (s32)v26) {
                                    break;
                                } else {
                                    u64 t13 = (u64)(l1 + (u64)(u64)(u32)v24 * (u64)(u64)(u32)0x58u);
                                    Floats3f r3 = Fn_LocalPoint2BAD3C_WorldPoint(t13);
                                    u32 v27 = (u64)(s32)At<u32>(loc20, 0x2C);
                                    At<f32>(loc20, 0x30) = r3.f0;
                                    At<f32>(loc20, 0x34) = r3.f1;
                                    At<f32>(loc20, 0x38) = r3.f2;
                                    u64 t14 = (u64)(l1 + (u64)(s64)(s32)(u32)v27 * (u64)(s64)(s32)0x58u);
                                    Floats3f r4 = Fn_LocalPoint2BAD3C_WorldPoint(t14);
                                    f32 v28 = At<f32>(loc20, 0x30);
                                    f32 v29 = At<f32>(loc20, 0x34);
                                    At<f32>(loc20, 0x3C) = r4.f0;
                                    At<f32>(loc20, 0x40) = r4.f1;
                                    f32 t15 = r4.f1 - v29;
                                    f32 t16 = r4.f0 - v28;
                                    f32 v30 = At<f32>(loc20, 0x38);
                                    At<f32>(loc20, 0x54) = t15;
                                    f32 t17 = r4.f2 - v30;
                                    At<f32>(loc20, 0x44) = r4.f2;
                                    At<f32>(loc20, 0x48) = t16;
                                    f32 t18 = t16 * t16;
                                    f32 t19 = __builtin_elementwise_fma(t17, t17, t18);
                                    At<f32>(loc20, 0x4C) = t15;
                                    At<f32>(loc20, 0x50) = t17;
                                    f32 m2;
                                    if (!(t19 > 0.0f)) {
                                        m2 = 0.0f;
                                    } else {
                                        u64 v31 = At<u64>(loc0, 0x0);
                                        u64 v32 = At<u64>(loc0, 0x8);
                                        v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), 0);
                                        v4f t21 = vcombine_f32(vget_low_f32(vmaxq_f32(t20, vreinterpretq_f32_f64(vsetq_lane_f64(v22, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t22 = vcombine_f32(vrsqrte_f32(vget_low_f32(t21)), vdup_n_f32(0));
                                        v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
                                        v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                                        v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                                        v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
                                        v4f t27 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t26)), vdup_n_f32(0));
                                        v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
                                        f32 t29 = t19 * vgetq_lane_f32(t28, 0);
                                        m2 = t29;
                                    }
                                    At<f32>(loc20, 0x58) = m2;
                                    f32 t30 = __builtin_fabsf(t15);
                                    At<u8>(loc20, 0x62) = 0x1;
                                    u64 m67;
                                    if (t30 < v23) {
                                        m67 = l1;
                                    } else {
                                        u64 m66;
                                        if (!(t16 == 0.0f)) {
                                            u32 v33 = (u64)(s32)At<u32>(loc20, 0x28);
                                            u64 t31 = (u64)(l1 + (u64)(s64)(s32)(u32)v33 * (u64)(s64)(s32)0x58u);
                                            u32 r5 = Fn_710088BE80(t31);
                                            f32 v34 = At<f32>(loc20, 0x30);
                                            f32 v35 = At<f32>(loc20, 0x34);
                                            f32 v36 = At<f32>(loc20, 0x38);
                                            f32 v37 = At<f32>(loc20, 0x3C);
                                            f32 v38 = At<f32>(loc20, 0x40);
                                            f32 v39 = At<f32>(loc20, 0x44);
                                            new ((loc20 + 0x0)) Result(Fn_71002C0570(self, a1, 0x1, (u64)(u32)r5, v34, v35, v36, v37, v38, v39));
                                            u64 v40 = At<u64>(loc20, 0x0);
                                            if (!(v40 == 0)) {
                                                u64 v41 = At<u64>((void*)v40, 0x0);
                                                u64 v42 = At<u64>((void*)v41, 0x20);
                                                u64 r7 = ((u64 (*)(u64))v42)(v40);
                                                u32 v43 = (u32)At<u8>((void*)r7, 0x135);
                                                if (!(v43 == 0)) {
                                                    u64 v44 = At<u64>((void*)v40, 0x0);
                                                    u64 v45 = At<u64>((void*)v44, 0x70);
                                                    u32 r8 = ((u32 (*)(u64))v45)(v40);
                                                    if ((((u32)r8 >> 0) & 1) == 0) {
                                                        u64 v46 = At<u64>((void*)v40, 0x0);
                                                        u64 v47 = self->mUnk20;
                                                        u64 v48 = At<u64>((void*)v46, 0x68);
                                                        ((void (*)(u64, void*, u64, void*))v48)(v40, a1, v47, (loc20 + 0x10));
                                                    } else {
                                                        u32 v49 = (u32)At<u8>((void*)v10, 0x54F);
                                                        if (v49 == 0) {
                                                            self->mUnk254 = 0x1;
                                                        } else {
                                                            u64 v50 = At<u64>((void*)v40, 0x0);
                                                            u64 v51 = self->mUnk20;
                                                            u64 v52 = At<u64>((void*)v50, 0x68);
                                                            ((void (*)(u64, void*, u64, void*))v52)(v40, a1, v51, (loc20 + 0x10));
                                                        }
                                                    }
                                                }
                                            }
                                            u64 v53 = At<u64>(loc20, 0x8);
                                            u32 m23;
                                            u32 t33 = __atomic_sub_fetch((u32*)((u8*)v53 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m23 = t33;
                                            u64 v54 = At<u64>(loc0, 0x18);
                                            if ((s32)m23 <= (s32)0x0u) {
                                                u64 v55 = At<u64>(loc20, 0x8);
                                                u64 v56 = At<u64>((void*)v55, 0x0);
                                                u64 v57 = At<u64>((void*)v56, 0x8);
                                                ((void (*)(u64))v57)(v55);
                                            }
                                            m66 = v54;
                                        } else {
                                            u64 m65;
                                            if (!(t15 == 0.0f)) {
                                                u32 v58 = (u64)(s32)At<u32>(loc20, 0x28);
                                                u64 t36 = (u64)(l1 + (u64)(s64)(s32)(u32)v58 * (u64)(s64)(s32)0x58u);
                                                u32 r12 = Fn_710088BE80(t36);
                                                f32 v59 = At<f32>(loc20, 0x30);
                                                f32 v60 = At<f32>(loc20, 0x34);
                                                f32 v61 = At<f32>(loc20, 0x38);
                                                f32 v62 = At<f32>(loc20, 0x3C);
                                                f32 v63 = At<f32>(loc20, 0x40);
                                                f32 v64 = At<f32>(loc20, 0x44);
                                                new ((loc20 + 0x0)) Result(Fn_71002C0570(self, a1, 0x1, (u64)(u32)r12, v59, v60, v61, v62, v63, v64));
                                                u64 v65 = At<u64>(loc20, 0x0);
                                                if (!(v65 == 0)) {
                                                    u64 v66 = At<u64>((void*)v65, 0x0);
                                                    u64 v67 = At<u64>((void*)v66, 0x20);
                                                    u64 r14 = ((u64 (*)(u64))v67)(v65);
                                                    u32 v68 = (u32)At<u8>((void*)r14, 0x135);
                                                    if (!(v68 == 0)) {
                                                        u64 v69 = At<u64>((void*)v65, 0x0);
                                                        u64 v70 = At<u64>((void*)v69, 0x70);
                                                        u32 r15 = ((u32 (*)(u64))v70)(v65);
                                                        if ((((u32)r15 >> 0) & 1) == 0) {
                                                            u64 v71 = At<u64>((void*)v65, 0x0);
                                                            u64 v72 = self->mUnk20;
                                                            u64 v73 = At<u64>((void*)v71, 0x68);
                                                            ((void (*)(u64, void*, u64, void*))v73)(v65, a1, v72, (loc20 + 0x10));
                                                        } else {
                                                            u32 v74 = (u32)At<u8>((void*)v10, 0x54F);
                                                            if (v74 == 0) {
                                                                self->mUnk254 = 0x1;
                                                            } else {
                                                                u64 v75 = At<u64>((void*)v65, 0x0);
                                                                u64 v76 = self->mUnk20;
                                                                u64 v77 = At<u64>((void*)v75, 0x68);
                                                                ((void (*)(u64, void*, u64, void*))v77)(v65, a1, v76, (loc20 + 0x10));
                                                            }
                                                        }
                                                    }
                                                }
                                                u64 v78 = At<u64>(loc20, 0x8);
                                                u32 m43;
                                                u32 t38 = __atomic_sub_fetch((u32*)((u8*)v78 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m43 = t38;
                                                u64 v79 = At<u64>(loc0, 0x18);
                                                if ((s32)m43 <= (s32)0x0u) {
                                                    u64 v80 = At<u64>(loc20, 0x8);
                                                    u64 v81 = At<u64>((void*)v80, 0x0);
                                                    u64 v82 = At<u64>((void*)v81, 0x8);
                                                    ((void (*)(u64))v82)(v80);
                                                }
                                                m65 = v79;
                                            } else {
                                                u64 m64;
                                                if (t17 == 0.0f) {
                                                    m64 = l1;
                                                } else {
                                                    u32 v83 = (u64)(s32)At<u32>(loc20, 0x28);
                                                    u64 t41 = (u64)(l1 + (u64)(s64)(s32)(u32)v83 * (u64)(s64)(s32)0x58u);
                                                    u32 r19 = Fn_710088BE80(t41);
                                                    f32 v84 = At<f32>(loc20, 0x30);
                                                    f32 v85 = At<f32>(loc20, 0x34);
                                                    f32 v86 = At<f32>(loc20, 0x38);
                                                    f32 v87 = At<f32>(loc20, 0x3C);
                                                    f32 v88 = At<f32>(loc20, 0x40);
                                                    f32 v89 = At<f32>(loc20, 0x44);
                                                    new ((loc20 + 0x0)) Result(Fn_71002C0570(self, a1, 0x1, (u64)(u32)r19, v84, v85, v86, v87, v88, v89));
                                                    u64 v90 = At<u64>(loc20, 0x0);
                                                    if (!(v90 == 0)) {
                                                        u64 v91 = At<u64>((void*)v90, 0x0);
                                                        u64 v92 = At<u64>((void*)v91, 0x20);
                                                        u64 r21 = ((u64 (*)(u64))v92)(v90);
                                                        u32 v93 = (u32)At<u8>((void*)r21, 0x135);
                                                        if (!(v93 == 0)) {
                                                            u64 v94 = At<u64>((void*)v90, 0x0);
                                                            u64 v95 = At<u64>((void*)v94, 0x70);
                                                            u32 r22 = ((u32 (*)(u64))v95)(v90);
                                                            if ((((u32)r22 >> 0) & 1) == 0) {
                                                                u64 v96 = At<u64>((void*)v90, 0x0);
                                                                u64 v97 = self->mUnk20;
                                                                u64 v98 = At<u64>((void*)v96, 0x68);
                                                                ((void (*)(u64, void*, u64, void*))v98)(v90, a1, v97, (loc20 + 0x10));
                                                            } else {
                                                                u32 v99 = (u32)At<u8>((void*)v10, 0x54F);
                                                                if (v99 == 0) {
                                                                    self->mUnk254 = 0x1;
                                                                } else {
                                                                    u64 v100 = At<u64>((void*)v90, 0x0);
                                                                    u64 v101 = self->mUnk20;
                                                                    u64 v102 = At<u64>((void*)v100, 0x68);
                                                                    ((void (*)(u64, void*, u64, void*))v102)(v90, a1, v101, (loc20 + 0x10));
                                                                }
                                                            }
                                                        }
                                                    }
                                                    u64 v103 = At<u64>(loc20, 0x8);
                                                    u32 m63;
                                                    u32 t43 = __atomic_sub_fetch((u32*)((u8*)v103 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                    m63 = t43;
                                                    u64 v104 = At<u64>(loc0, 0x18);
                                                    if ((s32)m63 <= (s32)0x0u) {
                                                        u64 v105 = At<u64>(loc20, 0x8);
                                                        u64 v106 = At<u64>((void*)v105, 0x0);
                                                        u64 v107 = At<u64>((void*)v106, 0x8);
                                                        ((void (*)(u64))v107)(v105);
                                                    }
                                                    m64 = v104;
                                                }
                                                m65 = m64;
                                            }
                                            m66 = m65;
                                        }
                                        m67 = m66;
                                    }
                                    u64 v108 = At<u64>(loc20, 0x78);
                                    if ((u64)((u64)l2 + 0x8) == v108) {
                                        break;
                                    } else {
                                        u64 nl1 = m67;
                                        u64 nl2 = (u64)((u64)l2 + 0x8);
                                        l1 = nl1;
                                        l2 = nl2;
                                        continue;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            u32 v109 = (u32)At<u8>((void*)v1, 0x1E4);
            if (v109 != 0) {
                u64 v110 = (u64)(s32)At<u32>((void*)m1, 0x0);
                if (!((u32)v110 == 0)) {
                    u64 v111 = At<u64>((void*)m1, 0x60);
                    u64 t46 = (u64)(v111 + (v110 << 3));
                    f32 v112 = At<f32>(G_71013BEEAC, 0);
                    u64 l3 = v111;
                    for (;;) {
                        Fn_Init88BEA8((loc20 + 0x10), v1, (u8*)v6 + 0x18, m0, l3, r2);
                        u32 v113 = (u32)At<u8>(loc20, 0x62);
                        if (v113 == 0) {
                            break;
                        } else {
                            f32 v114 = At<f32>(loc20, 0x54);
                            f32 t47 = __builtin_fabsf(v114);
                            if (!(t47 < v112)) {
                                f32 v115 = At<f32>(loc20, 0x48);
                                if (!(v115 == 0.0f)) {
                                    u32 v116 = (u64)(s32)At<u32>(loc20, 0x28);
                                    u64 t48 = (u64)(v6 + (u64)(s64)(s32)(u32)v116 * (u64)(s64)(s32)0x58u);
                                    u64 t49 = (u64)(t48 + 0x20ull);
                                    u32 r27 = Fn_710088BE80(t49);
                                    f32 v117 = At<f32>(loc20, 0x30);
                                    f32 v118 = At<f32>(loc20, 0x34);
                                    f32 v119 = At<f32>(loc20, 0x38);
                                    f32 v120 = At<f32>(loc20, 0x3C);
                                    f32 v121 = At<f32>(loc20, 0x40);
                                    f32 v122 = At<f32>(loc20, 0x44);
                                    new ((loc20 + 0x0)) Result(Fn_71002C0570(self, a1, 0x1, (u64)(u32)r27, v117, v118, v119, v120, v121, v122));
                                    u64 v123 = At<u64>(loc20, 0x0);
                                    if (!(v123 == 0)) {
                                        u64 v124 = At<u64>((void*)v123, 0x0);
                                        u64 v125 = At<u64>((void*)v124, 0x20);
                                        u64 r29 = ((u64 (*)(u64))v125)(v123);
                                        u32 v126 = (u32)At<u8>((void*)r29, 0x135);
                                        if (v126 != 0) {
                                            u64 v127 = At<u64>((void*)v123, 0x0);
                                            u64 v128 = self->mUnk20;
                                            u64 v129 = At<u64>((void*)v127, 0x68);
                                            ((void (*)(u64, void*, u64, void*))v129)(v123, a1, v128, (loc20 + 0x10));
                                        }
                                    }
                                    u64 v130 = At<u64>(loc20, 0x8);
                                    u32 m79;
                                    u32 t51 = __atomic_sub_fetch((u32*)((u8*)v130 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m79 = t51;
                                    if (!((s32)m79 > (s32)0x0u)) {
                                        u64 v131 = At<u64>(loc20, 0x8);
                                        u64 v132 = At<u64>((void*)v131, 0x0);
                                        u64 v133 = At<u64>((void*)v132, 0x8);
                                        ((void (*)(u64))v133)(v131);
                                    }
                                } else {
                                    f32 v134 = At<f32>(loc20, 0x4C);
                                    if (!(v134 == 0.0f)) {
                                        u32 v135 = (u64)(s32)At<u32>(loc20, 0x28);
                                        u64 t54 = (u64)(v6 + (u64)(s64)(s32)(u32)v135 * (u64)(s64)(s32)0x58u);
                                        u64 t55 = (u64)(t54 + 0x20ull);
                                        u32 r32 = Fn_710088BE80(t55);
                                        f32 v136 = At<f32>(loc20, 0x30);
                                        f32 v137 = At<f32>(loc20, 0x34);
                                        f32 v138 = At<f32>(loc20, 0x38);
                                        f32 v139 = At<f32>(loc20, 0x3C);
                                        f32 v140 = At<f32>(loc20, 0x40);
                                        f32 v141 = At<f32>(loc20, 0x44);
                                        new ((loc20 + 0x0)) Result(Fn_71002C0570(self, a1, 0x1, (u64)(u32)r32, v136, v137, v138, v139, v140, v141));
                                        u64 v142 = At<u64>(loc20, 0x0);
                                        if (!(v142 == 0)) {
                                            u64 v143 = At<u64>((void*)v142, 0x0);
                                            u64 v144 = At<u64>((void*)v143, 0x20);
                                            u64 r34 = ((u64 (*)(u64))v144)(v142);
                                            u32 v145 = (u32)At<u8>((void*)r34, 0x135);
                                            if (v145 != 0) {
                                                u64 v146 = At<u64>((void*)v142, 0x0);
                                                u64 v147 = self->mUnk20;
                                                u64 v148 = At<u64>((void*)v146, 0x68);
                                                ((void (*)(u64, void*, u64, void*))v148)(v142, a1, v147, (loc20 + 0x10));
                                            }
                                        }
                                        u64 v149 = At<u64>(loc20, 0x8);
                                        u32 m87;
                                        u32 t57 = __atomic_sub_fetch((u32*)((u8*)v149 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m87 = t57;
                                        if (!((s32)m87 > (s32)0x0u)) {
                                            u64 v150 = At<u64>(loc20, 0x8);
                                            u64 v151 = At<u64>((void*)v150, 0x0);
                                            u64 v152 = At<u64>((void*)v151, 0x8);
                                            ((void (*)(u64))v152)(v150);
                                        }
                                    } else {
                                        f32 v153 = At<f32>(loc20, 0x50);
                                        if (!(v153 == 0.0f)) {
                                            u32 v154 = (u64)(s32)At<u32>(loc20, 0x28);
                                            u64 t60 = (u64)(v6 + (u64)(s64)(s32)(u32)v154 * (u64)(s64)(s32)0x58u);
                                            u64 t61 = (u64)(t60 + 0x20ull);
                                            u32 r37 = Fn_710088BE80(t61);
                                            f32 v155 = At<f32>(loc20, 0x30);
                                            f32 v156 = At<f32>(loc20, 0x34);
                                            f32 v157 = At<f32>(loc20, 0x38);
                                            f32 v158 = At<f32>(loc20, 0x3C);
                                            f32 v159 = At<f32>(loc20, 0x40);
                                            f32 v160 = At<f32>(loc20, 0x44);
                                            new ((loc20 + 0x0)) Result(Fn_71002C0570(self, a1, 0x1, (u64)(u32)r37, v155, v156, v157, v158, v159, v160));
                                            u64 v161 = At<u64>(loc20, 0x0);
                                            if (!(v161 == 0)) {
                                                u64 v162 = At<u64>((void*)v161, 0x0);
                                                u64 v163 = At<u64>((void*)v162, 0x20);
                                                u64 r39 = ((u64 (*)(u64))v163)(v161);
                                                u32 v164 = (u32)At<u8>((void*)r39, 0x135);
                                                if (v164 != 0) {
                                                    u64 v165 = At<u64>((void*)v161, 0x0);
                                                    u64 v166 = self->mUnk20;
                                                    u64 v167 = At<u64>((void*)v165, 0x68);
                                                    ((void (*)(u64, void*, u64, void*))v167)(v161, a1, v166, (loc20 + 0x10));
                                                }
                                            }
                                            u64 v168 = At<u64>(loc20, 0x8);
                                            u32 m95;
                                            u32 t63 = __atomic_sub_fetch((u32*)((u8*)v168 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m95 = t63;
                                            if (!((s32)m95 > (s32)0x0u)) {
                                                u64 v169 = At<u64>(loc20, 0x8);
                                                u64 v170 = At<u64>((void*)v169, 0x0);
                                                u64 v171 = At<u64>((void*)v170, 0x8);
                                                ((void (*)(u64))v171)(v169);
                                            }
                                        }
                                    }
                                }
                            }
                            if ((u64)((u64)l3 + 0x8) == t46) {
                                break;
                            } else {
                                l3 = (u64)((u64)l3 + 0x8);
                                continue;
                            }
                        }
                    }
                }
            }
        }
    }
}

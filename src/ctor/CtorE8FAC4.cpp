// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

extern const f32 G_71013BECC4 __asm__("g_71013BECC4");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern const u32 G_71013CB294 __asm__("g_71013CB294");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710179F410[] __asm__("g_710179F410");
extern u8 G_710179FBD0[] __asm__("g_710179FBD0");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_71001E1E60(void*, void*, void*, u64, void*) __asm__("Fn_71001E1E60");
u64 Fn_7100E90D50(void*, void*, void*, void*) __asm__("Fn_7100E90D50");
u64 Fn_7100EED6E4(u64, void*) __asm__("Fn_7100EED6E4");
Result Fn_7100EFF298(u64, void*) __asm__("Fn_7100EFF298");
u64 Fn_Init4A7568(u64, void*, u64, void*, void*, void*, void*) __asm__("_Z10Init4A7568P9Obj4A7568PhS1_S1_S1_S1_S1_");
Result Fn_Pose78F038_GetMatrix(void*) __asm__("_ZNK10Pose78F0389GetMatrixEv");
u64 Fn_ResolveParamObject062890(u64, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");
f32 Fn_tanf(f32) __asm__("tanf");

struct ObjE8FAC4 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x1A4];
    u32 mUnk1C0;  // 0x1C0
    u8 mPad1C4[0x1D0];
    f32 mUnk394;  // 0x394
    f32 mUnk398;  // 0x398
};

u64 Fn_7100E8FAC4(ObjE8FAC4* self, u8* a1, u8* a2, u64 a3) __asm__("Fn_7100E8FAC4");

// 0x7100E8FAC4
u64 Fn_7100E8FAC4(ObjE8FAC4* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 loc0[0x28];
    alignas(8) u8 loc28[0xF18];
    u64 v0 = At<u64>(a1, 0x6F0298);
    u64 v1 = At<u64>((void*)v0, 0x8);
    u32 v2 = self->mUnk1C0;
    u64 v3 = At<u64>((void*)v1, 0x188);
    u64 m391;
    if ((u32)(v2 + 0x1u) == 0) {
        goto tail0;
    }
    {
        u64 t0 = (u64)((u64)v2 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v4 = At<u64>((void*)t2, 0x0);
        if (v4 == 0) {
            goto tail0;
        }
        u32 v5 = At<u32>((void*)v4, 0x18);
        if (v5 != v2) {
            goto tail0;
        }
        u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
        u32 t3 = (u32)(v6 & 0x6u);
        if (t3 != 0x2u) {
            goto tail0;
        }
        u64 v7 = At<u64>((void*)v4, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x10);
        u32 r0 = ((u32 (*)(u64))v8)(v4);
        if (r0 != 0x4FE57689u) {
            goto tail0;
        }
        u64 v9 = At<u64>((void*)v4, 0x30);
        u32 v10 = (u32)At<u8>((void*)v9, 0x3C0);
        if (v10 != 0) {
            goto tail0;
        }
        u32 v11 = self->mUnk1C0;
        if ((u32)(v11 + 0x1u) == 0) {
            goto tail0;
        }
        u64 t4 = (u64)((u64)v11 & 0x1FFFFull);
        u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
        u64 v12 = At<u64>((void*)t6, 0x0);
        if (v12 == 0) {
            goto tail0;
        }
        u32 v13 = At<u32>((void*)v12, 0x18);
        if (v13 != v11) {
            goto tail0;
        }
        u32 v14 = (u32)At<u8>((void*)v12, 0x1C);
        u32 t7 = (u32)(v14 & 0x6u);
        if (t7 != 0x2u) {
            goto tail0;
        }
        u64 v15 = At<u64>((void*)v12, 0x0);
        u64 v16 = At<u64>((void*)v15, 0x10);
        u64 r1 = ((u64 (*)(u64))v16)(v12);
        if ((u32)r1 != 0x4FE57689u) {
            goto tail0;
        }
        u64 v17 = At<u64>((void*)v12, 0x30);
        u32 v18 = (u32)At<u8>((void*)v17, 0x3C0);
        if (!(v18 == 0)) {
            goto tail0;
        }
        if (v3 != 0) {
            goto tail0;
        }
        u32 v19 = (u32)At<u8>((void*)v17, 0x3C1);
        if (!(v19 != 0)) {
            goto tail0;
        }
        m391 = r1;
        goto tail13;
    }
    tail0:;
    {
        u64 v20 = At<u64>((void*)v1, 0x188);
        f32 v21 = self->mUnk394;
        u64 t8 = (u64)((v3 != 0x0ull) ? v20 : (u64)(u64)self);
        f32 v22 = self->mUnk398;
        u64 v23 = At<u64>((void*)t8, 0x38);
        f32 t9 = v21 * 0.5f;
        f32 v24 = At<f32>((void*)v23, 0x44);
        f32 v25 = At<f32>((void*)v23, 0x3C);
        f32 v26 = At<f32>((void*)v23, 0x40);
        f32 r2 = Fn_tanf(t9);
        u64 v27 = At<u64>(a1, 0x6F0298);
        f32 t10 = v22 * r2;
        u64 v28 = At<u64>((void*)v27, 0x10);
        f32 v29 = At<f32>((void*)v28, 0x98);
        f32 t11 = t10 * v29;
        f32 t12 = t11 * t11;
        f32 t13 = __builtin_elementwise_fma(t10, t10, t12);
        f32 t14 = __builtin_elementwise_fma(v22, v22, t13);
        f32 m17;
        if (!(t14 > 0.0f)) {
            m17 = 0.0f;  // cold
        } else {
            v4f t15 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f64 v30 = At<f64>(G_71013BF2E0, 0);
            v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), t15, 0);
            v4f t17 = vcombine_f32(vget_low_f32(vmaxq_f32(t16, vreinterpretq_f32_f64(vsetq_lane_f64(v30, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t18 = vcombine_f32(vrsqrte_f32(vget_low_f32(t17)), vdup_n_f32(0));
            v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
            v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
            v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
            v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
            v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t22)), vdup_n_f32(0));
            v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
            f32 t25 = t14 * vgetq_lane_f32(t24, 0);
            m17 = t25;
        }
        At<u32>(loc28, 0xC44) = 0x0;
        f32 v31 = G_71013BECC4;
        u64 v32 = At<u64>(a1, 0x6F02B8);
        f32 t26 = v31 - m17;
        f32 t27 = (t26 >= 0.0f) ? v31 : m17;
        f32 t28 = v25 - t27;
        f32 t29 = v26 - t27;
        f32 t30 = v24 - t27;
        f32 t31 = v25 + t27;
        f32 t32 = v26 + t27;
        At<f32>(loc28, 0xE48) = t28;
        At<f32>(loc28, 0xE4C) = t29;
        f32 t33 = v24 + t27;
        At<f32>(loc28, 0xE50) = t30;
        At<f32>(loc28, 0xE54) = t31;
        At<f32>(loc28, 0xE58) = t32;
        At<f32>(loc28, 0xE5C) = t33;
        u64 m29;
        if (v32 == 0) {
            Fn_710017316C(a1);  // cold
            u64 v33 = At<u64>(a1, 0x6F02B8);  // cold
            m29 = v33;  // cold
        } else {
            m29 = v32;
        }
        u64 v34 = At<u64>(a2, 0x0);
        At<u64>(loc0, 0x0) = a3;
        At<u32>(loc28, 0x20) = 0xFFFFFFFF;
        u64 r4 = Fn_71001E1E60((u8*)m29 + 0x1E190, (loc28 + 0xE48), (loc28 + 0x20), v34, (loc28 + 0xC44));
        u32 v35 = self->mUnk18;
        At<u64>(loc28, 0xC1C) = 0xFFFFFFFFFFFFFFFF;
        u32 v36 = G_71013CB294;
        At<u32>(loc28, 0xC08) = 0xFFFFFFFF;
        At<f32>(loc28, 0xC24) = v25;
        At<f32>(loc28, 0xC28) = v26;
        At<f32>(loc28, 0xC2C) = v24;
        At<f32>(loc28, 0xC30) = t27;
        At<u32>(loc28, 0xC0C) = v35;
        At<u32>(loc28, 0xC34) = 0x0;
        At<u8>(loc28, 0xC38) = 0x0;
        At<u32>(loc28, 0x20) = 0x0;
        At<u8>(loc28, 0x24) = 0x0;
        At<u32>(loc28, 0x28) = 0x0;
        At<u32>(loc28, 0xC10) = v36;
        At<u32>(loc28, 0xC14) = v36;
        At<u32>(loc28, 0xC18) = v36;
        At<void*>(loc28, 0xC00) = G_710179FBD0;
        At<void*>(loc28, 0x60) = (loc28 + 0x2C);
        At<u32>(loc28, 0x990) = 0x0;
        At<void*>(loc28, 0xBF0) = (loc28 + 0x99C);
        u64 v37 = At<u64>(a1, 0x6F02B8);
        At<u32>(loc28, 0x68) = 0x0;
        At<u8>(loc28, 0x6C) = 0x0;
        At<u32>(loc28, 0x70) = 0x0;
        At<u64>(loc28, 0x978) = 0x0;
        At<u64>(loc28, 0x980) = 0x0;
        At<void*>(loc28, 0x988) = (loc28 + 0x74);
        At<u8>(loc28, 0x994) = 0x0;
        At<u32>(loc28, 0x998) = 0x0;
        At<u64>(loc28, 0xBE0) = 0x0;
        At<u64>(loc28, 0xBE8) = 0x0;
        At<u32>(loc28, 0xBF8) = 0xFFFFFFFF;
        At<u64>(loc28, 0x50) = 0x0;
        At<u64>(loc28, 0x58) = 0x0;
        u64 m36;
        u64 m34;
        if (v37 == 0) {
            u64 r5 = Fn_710017316C(a1);  // cold
            u64 v38 = At<u64>(a1, 0x6F02B8);  // cold
            m36 = v38;  // cold
            m34 = r5;  // cold
        } else {
            m36 = v37;
            m34 = r4;
        }
        u32 v39 = At<u32>(loc28, 0xC44);
        u64 m64;
        if (v39 == 0) {
            m64 = m34;
        } else {
            u64 v40 = At<u64>(a2, 0x10);
            u64 m54;
            u64 l0 = m34;
            u64 l1 = (u64)(u64)(loc28 + 0xC48);
            for (;;) {
                u32 v41 = At<u32>((void*)l1, 0x0);
                u64 m40;
                if ((u32)(v41 + 0x1u) == 0) {
                    goto tail14;
                }
                {
                    u64 t34 = (u64)((u64)v41 & 0x7FFull);
                    u64 t35 = (u64)&((u64*)(m36 + 0x10))[t34];
                    u64 v42 = At<u64>((void*)t35, 0x0);
                    if (v42 == 0) {
                        goto tail14;
                    }
                    u32 v43 = At<u32>((void*)v42, 0x0);
                    if (v43 != v41) {
                        goto tail14;
                    }
                    m40 = v42;
                    goto tail16;
                }
                tail14:;
                {
                    m40 = 0x0;
                }
                tail16:;
                new ((loc28 + 0xE60)) Result(Fn_Pose78F038_GetMatrix((u8*)m40 + 0x10));
                u64 v44 = At<u64>((void*)m40, 0x168);
                u64 v45 = At<u64>((void*)v44, 0x0);
                u64 v46 = At<u64>((void*)v45, 0x28);
                u32 r7 = ((u32 (*)(u64))v46)(v44);
                u64 v47 = At<u64>(loc28, 0xC00);
                u64 v48 = At<u64>((void*)v47, 0x28);
                u64 r8 = ((u64 (*)(void*))v48)((loc28 + 0xC00));
                u32 t36 = (u32)(r7 + ((u32)r8 << 2));
                u64 t37 = (u64)(0xF080ull >> ((u64)t36 & 63));
                u64 m46;
                if ((((u32)t37 >> 0) & 1) == 0) {
                    m46 = r8;
                } else {
                    u64 t38 = (u64)&((u64*)(G_710179F410))[(u64)t36];
                    u64 v49 = At<u64>((void*)t38, 0x0);
                    u64 r9 = ((u64 (*)(void*, void*, u64, void*, u64, void*))v49)((loc28 + 0xC00), G_71013C0168, v44, (loc28 + 0xE60), v40, (loc28 + 0x20));
                    m46 = r9;
                }
                u64 v50 = (u64)(s32)At<u32>(loc28, 0xC44);
                u64 t39 = (u64)((u64)(u64)((loc28 + 0xC48)) + (v50 << 2));
                if ((u64)((u64)l1 + 0x4) != t39) {
                    u64 nl0 = m46;
                    u64 nl1 = (u64)((u64)l1 + 0x4);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m54 = m46;
                    break;
                }
            }
            m64 = m54;
        }
        u64 v51 = (u64)(s32)At<u32>(loc28, 0x68);
        if (!((u32)v51 == 0)) {
            u64 v52 = At<u64>(loc28, 0x988);
            u64 t40 = (u64)(v52 + (u64)(s64)(s32)(u32)v51 * (u64)(s64)(s32)0x90u);
            u64 l2 = m64;
            u64 l3 = v52;
            for (;;) {
                u32 v53 = At<u32>((void*)l3, 0x34);
                u32 m74;
                if ((u64)v53 == (u64)v35) {
                    u32 v54 = At<u32>((void*)l3, 0x7C);
                    m74 = v54;
                } else {
                    m74 = v53;
                }
                u64 r10 = Fn_ResolveParamObject062890((u64)m74, a1);
                u64 m150;
                if (r10 == 0) {
                    m150 = r10;
                } else {
                    u64 v55 = At<u64>((void*)r10, 0xF0);
                    u64 v56 = (u64)(s32)At<u32>((void*)r10, 0xE8);
                    u64 m77;
                    u64 m85;
                    if ((u32)v56 == 0) {
                        m77 = v55;
                        goto tail17;
                    }
                    {
                        u64 t41 = (u64)(v56 << 2);
                        u64 l4 = v55;
                        u64 l5 = t41;
                        for (;;) {
                            u32 v57 = At<u32>((void*)l4, 0x0);
                            if (v57 == 0xBCA078F7u) {
                                m77 = l4;
                                goto tail17;
                            } else {
                                u64 t42 = (u64)(l5 - 0x4ull);
                                if (l5 != 0x4ull) {
                                    u64 nl4 = (u64)((u64)l4 + 0x4);
                                    u64 nl5 = t42;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m85 = (u64)(u64)G_71013CE3C0;
                        goto tail18;
                    }
                    tail17:;
                    {
                        u64 t43 = (u64)&((f32*)(v55))[v56];
                        u64 m80;
                        if (m77 == t43) {
                            m80 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v58 = At<u64>((void*)r10, 0xB0);
                            u64 t44 = (u64)(m77 - v55);
                            u64 t45 = (u64)(v58 + t44);
                            m80 = t45;
                        }
                        m85 = m80;
                    }
                    tail18:;
                    u32 v59 = At<u32>((void*)m85, 0x0);
                    u64 m138;
                    if ((u32)(v59 + 0x1u) == 0) {
                        m138 = r10;
                    } else {
                        u64 t46 = (u64)((u64)v59 & 0x1FFFFull);
                        u64 t48 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t46];
                        u64 v60 = At<u64>((void*)t48, 0x0);
                        u64 m127;
                        if (v60 == 0) {
                            m127 = r10;
                        } else {
                            u32 v61 = At<u32>((void*)v60, 0x18);
                            u64 m116;
                            if (v61 != v59) {
                                m116 = r10;
                            } else {
                                u32 v62 = (u32)At<u8>((void*)v60, 0x1C);
                                u32 t49 = (u32)(v62 & 0x6u);
                                u64 m105;
                                if (t49 != 0x2u) {
                                    m105 = r10;
                                } else {
                                    u64 v63 = At<u64>((void*)v60, 0x0);
                                    u64 v64 = At<u64>((void*)v63, 0x10);
                                    u64 r11 = ((u64 (*)(u64))v64)(v60);
                                    u64 m98;
                                    if ((u32)r11 != 0xBCA078F7u) {
                                        m98 = r11;
                                    } else {
                                        u64 v65 = At<u64>((void*)v60, 0x30);
                                        u32 v66 = (u32)At<u8>((void*)v65, 0x10B);
                                        u64 m91;
                                        if (v66 == 0) {
                                            m91 = r11;
                                        } else {
                                            u64 r12 = Fn_7100EED6E4(v60, a1);
                                            m91 = r12;
                                        }
                                        m98 = m91;
                                    }
                                    m105 = m98;
                                }
                                m116 = m105;
                            }
                            m127 = m116;
                        }
                        m138 = m127;
                    }
                    m150 = m138;
                }
                if ((u64)((u64)l3 + 0x90) != t40) {
                    u64 nl2 = m150;
                    u64 nl3 = (u64)((u64)l3 + 0x90);
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v67 = At<u64>((void*)v1, 0x188);
        At<u32>(loc28, 0x18) = 0x0;
        At<u64>(loc28, 0x10) = 0x0;
        At<u32>(loc28, 0x8) = 0x0;
        At<u64>(loc28, 0x0) = 0x0;
        u64 v68 = At<u64>(loc0, 0x0);
        At<u32>(loc0, 0x20) = 0x0;
        At<u64>(loc0, 0x18) = 0x0;
        u64 t50 = (u64)((v67 == 0x0ull) ? v68 : (u64)((u64)v67 + 0x31C));
        At<u32>(loc0, 0x10) = 0x0;
        At<u64>(loc0, 0x8) = 0x0;
        u64 r13 = Fn_Init4A7568(v1, a1, t50, (loc28 + 0x10), (loc28 + 0x0), (loc0 + 0x18), (loc0 + 0x8));
        u64 v69 = At<u64>(a1, 0x6F0178);
        u64 v70 = (u64)(s32)At<u32>((void*)v69, 0x290);
        u64 m298;
        u64 v71 = At<u64>((void*)v69, 0x298);
        u64 t52 = (u64)(v70 << 4);
        u8* e7 = (u8*)((u64)((u8*)v71 + (t52)));
        if ((u8*)v71 == e7) {
            m298 = r13;
        } else {
            u64 t51 = (u64)&((Stride<16>*)(v71))[v70];
            u64 m278;
            u8* l6 = (u8*)(v71);
            for (;;) {
                u64 v72 = At<u64>(l6, 0x0);
                if (v72 == 0) {
                    goto tail19;
                } else {
                    u64 v73 = At<u64>((void*)v72, 0x10);
                    if (v73 != 0) {
                        u64 m260;
                        u64 l8 = (u64)l6;
                        u64 l9 = (u64)((u64)v72 + 0x10);
                        u64 l10 = v73;
                        for (;;) {
                            u64 t53 = (u64)((l10 == 0x0ull) ? l9 : (u64)((u64)l10 + 0x40));
                            u64 v74 = At<u64>((void*)t53, 0x0);
                            u32 m195;
                            u64 m192;
                            u64 m193;
                            u64 m194;
                            if (v74 == 0) {
                                u32 m190;
                                u64 m187;
                                u64 m188;
                                u64 m189;
                                u64 l11 = l8;
                                for (;;) {
                                    if ((u64)((u64)l11 + 0x10) == t51) {
                                        m190 = 0x1;
                                        m187 = t51;
                                        m188 = l9;
                                        m189 = 0x0;
                                        break;
                                    } else {
                                        u64 v75 = At<u64>((void*)l11, 0x10);
                                        if (v75 == 0) {
                                            l11 = (u64)((u64)l11 + 0x10);
                                            continue;
                                        } else {
                                            u64 v76 = At<u64>((void*)v75, 0x10);
                                            if (v76 == 0) {
                                                l11 = (u64)((u64)l11 + 0x10);
                                                continue;
                                            } else {
                                                m190 = 0x0;
                                                m187 = (u64)((u64)l11 + 0x10);
                                                m188 = (u64)((u64)v75 + 0x10);
                                                m189 = v76;
                                                break;
                                            }
                                        }
                                    }
                                }
                                m195 = m190;
                                m192 = m187;
                                m193 = m188;
                                m194 = m189;
                            } else {
                                m195 = 0x0;
                                m192 = l8;
                                m193 = l9;
                                m194 = v74;
                            }
                            new ((loc28 + 0xE60)) Result(Fn_7100EFF298(l10, a1));
                            u64 r15 = Fn_7100E90D50((loc28 + 0xE60), (loc28 + 0x10), (loc28 + 0x0), (loc0 + 0x8));
                            u64 m197;
                            u64 m251;
                            if ((((u32)r15 >> 0) & 1) != 0) {
                                m197 = r15;
                                goto tail20;
                            }
                            {
                                u64 r16 = Fn_7100E90D50((loc28 + 0xE60), (loc28 + 0x0), (loc0 + 0x18), (loc0 + 0x8));
                                if (!((((u32)r16 >> 0) & 1) == 0)) {
                                    m197 = r16;
                                    goto tail20;
                                }
                                m251 = r16;
                                goto tail21;
                            }
                            tail20:;
                            {
                                u64 v77 = At<u64>((void*)l10, 0x20);
                                u64 v78 = At<u64>((void*)v77, 0xF0);
                                u64 v79 = (u64)(s32)At<u32>((void*)v77, 0xE8);
                                u64 m201;
                                u64 m210;
                                if ((u32)v79 == 0) {
                                    m201 = v78;
                                    goto tail22;
                                }
                                {
                                    u64 t54 = (u64)(v79 << 2);
                                    u64 l12 = v78;
                                    u64 l13 = t54;
                                    for (;;) {
                                        u32 v80 = At<u32>((void*)l12, 0x0);
                                        if (v80 == 0xBCA078F7u) {
                                            m201 = l12;
                                            goto tail22;
                                        } else {
                                            u64 t55 = (u64)(l13 - 0x4ull);
                                            if (l13 != 0x4ull) {
                                                u64 nl12 = (u64)((u64)l12 + 0x4);
                                                u64 nl13 = t55;
                                                l12 = nl12;
                                                l13 = nl13;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    m210 = (u64)(u64)G_71013CE3C0;
                                    goto tail23;
                                }
                                tail22:;
                                {
                                    u64 t56 = (u64)&((f32*)(v78))[v79];
                                    u64 m204;
                                    if (m201 == t56) {
                                        m204 = (u64)(u64)G_71013CE3C0;
                                    } else {
                                        u64 v81 = At<u64>((void*)v77, 0xB0);
                                        u64 t57 = (u64)(m201 - v78);
                                        u64 t58 = (u64)(v81 + t57);
                                        m204 = t58;
                                    }
                                    m210 = m204;
                                }
                                tail23:;
                                u32 v82 = At<u32>((void*)m210, 0x0);
                                u64 m242;
                                if ((u32)(v82 + 0x1u) == 0) {
                                    m242 = m197;
                                } else {
                                    u64 t59 = (u64)((u64)v82 & 0x1FFFFull);
                                    u64 t61 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t59];
                                    u64 v83 = At<u64>((void*)t61, 0x0);
                                    u64 m234;
                                    if (v83 == 0) {
                                        m234 = m197;
                                    } else {
                                        u32 v84 = At<u32>((void*)v83, 0x18);
                                        u64 m226;
                                        if (v84 != v82) {
                                            m226 = m197;
                                        } else {
                                            u32 v85 = (u32)At<u8>((void*)v83, 0x1C);
                                            u32 t62 = (u32)(v85 & 0x6u);
                                            u64 m218;
                                            if (t62 != 0x2u) {
                                                m218 = m197;
                                            } else {
                                                u64 v86 = At<u64>((void*)v83, 0x0);
                                                u64 v87 = At<u64>((void*)v86, 0x10);
                                                u64 r17 = ((u64 (*)(u64))v87)(v83);
                                                u64 m215;
                                                if ((u32)r17 != 0xBCA078F7u) {
                                                    m215 = r17;
                                                } else {
                                                    u64 v88 = At<u64>((void*)v83, 0x30);
                                                    u32 v89 = (u32)At<u8>((void*)v88, 0x10B);
                                                    u64 m212;
                                                    if (v89 == 0) {
                                                        m212 = r17;
                                                    } else {
                                                        u64 r18 = Fn_7100EED6E4(v83, a1);
                                                        m212 = r18;
                                                    }
                                                    m215 = m212;
                                                }
                                                m218 = m215;
                                            }
                                            m226 = m218;
                                        }
                                        m234 = m226;
                                    }
                                    m242 = m234;
                                }
                                m251 = m242;
                            }
                            tail21:;
                            if (m195 == 0) {
                                u64 nl8 = m192;
                                u64 nl9 = m193;
                                u64 nl10 = m194;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                continue;
                            } else {
                                m260 = m251;
                                break;
                            }
                        }
                        m278 = m260;
                        break;
                    } else {
                        goto tail19;
                    }
                }
                tail19:;
                {
                    u8* nl6 = l6 + 0x10;
                    if (nl6 != e7) {
                        l6 = nl6;
                        continue;
                    } else {
                        m278 = r13;
                        break;
                    }
                }
            }
            m298 = m278;
        }
        u64 v90 = At<u64>(loc28, 0xBE8);
        u64 m331;
        if (v90 != 0) {
            u64 v91 = At<u64>(G_710182C348, 0x10);  // cold
            u64 v92 = At<u64>(G_710182C348, 0);  // cold
            u64 t64 = (u64)(v90 - v92);  // cold
            u64 t65 = (u64)(t64 >> 17);  // cold
            u64 t66 = (u64)(t65 & 0x7FFFFFFFFFF8ull);  // cold
            u64 t67 = (u64)((u8*)v91) + t66;  // cold
            u64 v93 = At<u64>((void*)t67, 0x0);  // cold
            u64 v94 = G_710182C368;  // cold
            u64 t68 = (u64)((v93 == 0x0ull) ? v94 : v93);  // cold
            u64 m319;  // cold
            if (t68 == 0) {  // cold
                m319 = t68;  // cold
            } else {
                u64 v95 = At<u64>((void*)t68, 0x0);  // cold
                u64 v96 = At<u64>((void*)v95, 0x30);  // cold
                u64 r19 = ((u64 (*)(u64, u64))v96)(t68, v90);  // cold
                m319 = r19;  // cold
            }
            m331 = m319;  // cold
        } else {
            m331 = m298;
        }
        u64 v97 = At<u64>(loc28, 0x980);
        u64 m355;
        if (v97 != 0) {
            u64 v98 = At<u64>(G_710182C348, 0x10);  // cold
            u64 v99 = At<u64>(G_710182C348, 0);  // cold
            u64 t69 = (u64)(v97 - v99);  // cold
            u64 t70 = (u64)(t69 >> 17);  // cold
            u64 t71 = (u64)(t70 & 0x7FFFFFFFFFF8ull);  // cold
            u64 t72 = (u64)((u8*)v98) + t71;  // cold
            u64 v100 = At<u64>((void*)t72, 0x0);  // cold
            u64 v101 = G_710182C368;  // cold
            u64 t73 = (u64)((v100 == 0x0ull) ? v101 : v100);  // cold
            u64 m343;  // cold
            if (t73 == 0) {  // cold
                m343 = t73;  // cold
            } else {
                u64 v102 = At<u64>((void*)t73, 0x0);  // cold
                u64 v103 = At<u64>((void*)v102, 0x30);  // cold
                u64 r20 = ((u64 (*)(u64, u64))v103)(t73, v97);  // cold
                m343 = r20;  // cold
            }
            m355 = m343;  // cold
        } else {
            m355 = m331;
        }
        u64 v104 = At<u64>(loc28, 0x58);
        u64 m379;
        if (v104 != 0) {
            u64 v105 = At<u64>(G_710182C348, 0x10);  // cold
            u64 v106 = At<u64>(G_710182C348, 0);  // cold
            u64 t74 = (u64)(v104 - v106);  // cold
            u64 t75 = (u64)(t74 >> 17);  // cold
            u64 t76 = (u64)(t75 & 0x7FFFFFFFFFF8ull);  // cold
            u64 t77 = (u64)((u8*)v105) + t76;  // cold
            u64 v107 = At<u64>((void*)t77, 0x0);  // cold
            u64 v108 = G_710182C368;  // cold
            u64 t78 = (u64)((v107 == 0x0ull) ? v108 : v107);  // cold
            u64 m367;  // cold
            if (t78 == 0) {  // cold
                m367 = t78;  // cold
            } else {
                u64 v109 = At<u64>((void*)t78, 0x0);  // cold
                u64 v110 = At<u64>((void*)v109, 0x30);  // cold
                u64 r21 = ((u64 (*)(u64, u64))v110)(t78, v104);  // cold
                m367 = r21;  // cold
            }
            m379 = m367;  // cold
        } else {
            m379 = m355;
        }
        m391 = m379;
    }
    tail13:;
    return m391;
}

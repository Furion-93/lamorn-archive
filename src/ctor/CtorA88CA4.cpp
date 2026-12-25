// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
Floats4f Fn_71001B8A40(void*, void*) __asm__("Fn_71001B8A40");
void Fn_7100485DE0(void*, u64, u64, f32) __asm__("Fn_7100485DE0");
u64 Fn_7100A89140(u64, void*, void*, void*) __asm__("Fn_7100A89140");
void Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
Floats4f Fn_QuatMul(void*, void*) __asm__("_Z7QuatMulRK5QuatWS1_");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjA88CA4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x214];
    f32 mUnk24C;  // 0x24C
    f32 mUnk250;  // 0x250
    f32 mUnk254;  // 0x254
    f32 mUnk258;  // 0x258
};

u32 Fn_7100A88CA4(ObjA88CA4* self, u64 a1) __asm__("Fn_7100A88CA4");

// 0x7100A88CA4
u32 Fn_7100A88CA4(ObjA88CA4* self, u64 a1) {
    alignas(4) u8 loc4[0x24C];
    At<u32>(loc4, 0x144) = 0x0;
    u64 r0 = Fn_7100A89140(a1, (u8*)self + 0x9C, (u8*)self + 0xF0, (loc4 + 0x144));
    u32 m80;
    if ((((u32)r0 >> 0) & 1) == 0) {
        goto tail0;
    }
    {
        u64 v0 = self->mUnk30;
        u32 v1 = At<u32>((void*)v0, 0x58);
        if (v1 != 0x20u) {
            goto tail0;
        }
        u64 v2 = At<u64>(loc4, 0x14C);
        u64 v3 = At<u64>(loc4, 0x154);
        u32 v4 = (u32)At<u8>((void*)v2, 0xA8);
        u32 v5 = (u32)At<u8>((void*)v3, 0xA8);
        At<u32>(loc4, 0xC4) = v4;
        At<u32>(loc4, 0xC8) = v5;
        At<u32>(loc4, 0x44) = v4;
        At<u32>(loc4, 0x48) = v5;
        u64 v6 = At<u64>(loc4, 0x15C);
        u64 v7 = At<u64>(loc4, 0x164);
        u32 v8 = (u32)At<u8>((void*)v6, 0xA8);
        u32 v9 = (u32)At<u8>((void*)v7, 0xA8);
        At<u32>(loc4, 0xCC) = v8;
        At<u32>(loc4, 0xD0) = v9;
        At<u32>(loc4, 0x4C) = v8;
        At<u32>(loc4, 0x50) = v9;
        u64 v10 = At<u64>(loc4, 0x16C);
        u64 v11 = At<u64>(loc4, 0x174);
        u32 v12 = (u32)At<u8>((void*)v10, 0xA8);
        u32 v13 = (u32)At<u8>((void*)v11, 0xA8);
        At<u32>(loc4, 0xD4) = v12;
        At<u32>(loc4, 0xD8) = v13;
        At<u32>(loc4, 0x54) = v12;
        At<u32>(loc4, 0x58) = v13;
        u64 v14 = At<u64>(loc4, 0x17C);
        u64 v15 = At<u64>(loc4, 0x184);
        u32 v16 = (u32)At<u8>((void*)v14, 0xA8);
        u32 v17 = (u32)At<u8>((void*)v15, 0xA8);
        At<u32>(loc4, 0xDC) = v16;
        At<u32>(loc4, 0xE0) = v17;
        At<u32>(loc4, 0x5C) = v16;
        At<u32>(loc4, 0x60) = v17;
        u64 v18 = At<u64>(loc4, 0x18C);
        u64 v19 = At<u64>(loc4, 0x194);
        u32 v20 = (u32)At<u8>((void*)v18, 0xA8);
        u32 v21 = (u32)At<u8>((void*)v19, 0xA8);
        At<u32>(loc4, 0xE4) = v20;
        At<u32>(loc4, 0xE8) = v21;
        At<u32>(loc4, 0x64) = v20;
        At<u32>(loc4, 0x68) = v21;
        u64 v22 = At<u64>(loc4, 0x19C);
        u64 v23 = At<u64>(loc4, 0x1A4);
        u32 v24 = (u32)At<u8>((void*)v22, 0xA8);
        u32 v25 = (u32)At<u8>((void*)v23, 0xA8);
        At<u32>(loc4, 0xEC) = v24;
        At<u32>(loc4, 0xF0) = v25;
        At<u32>(loc4, 0x6C) = v24;
        At<u32>(loc4, 0x70) = v25;
        u64 v26 = At<u64>(loc4, 0x1AC);
        u64 v27 = At<u64>(loc4, 0x1B4);
        u32 v28 = (u32)At<u8>((void*)v26, 0xA8);
        u32 v29 = (u32)At<u8>((void*)v27, 0xA8);
        At<u32>(loc4, 0xF4) = v28;
        At<u32>(loc4, 0xF8) = v29;
        At<u32>(loc4, 0x74) = v28;
        At<u32>(loc4, 0x78) = v29;
        u64 v30 = At<u64>(loc4, 0x1BC);
        u64 v31 = At<u64>(loc4, 0x1C4);
        u32 v32 = (u32)At<u8>((void*)v30, 0xA8);
        u32 v33 = (u32)At<u8>((void*)v31, 0xA8);
        At<u32>(loc4, 0xFC) = v32;
        At<u32>(loc4, 0x100) = v33;
        At<u32>(loc4, 0x7C) = v32;
        At<u32>(loc4, 0x80) = v33;
        u64 v34 = At<u64>(loc4, 0x1CC);
        u64 v35 = At<u64>(loc4, 0x1D4);
        u32 v36 = (u32)At<u8>((void*)v34, 0xA8);
        u32 v37 = (u32)At<u8>((void*)v35, 0xA8);
        At<u32>(loc4, 0x104) = v36;
        At<u32>(loc4, 0x108) = v37;
        At<u32>(loc4, 0x84) = v36;
        At<u32>(loc4, 0x88) = v37;
        u64 v38 = At<u64>(loc4, 0x1DC);
        u64 v39 = At<u64>(loc4, 0x1E4);
        u32 v40 = (u32)At<u8>((void*)v38, 0xA8);
        u32 v41 = (u32)At<u8>((void*)v39, 0xA8);
        At<u32>(loc4, 0x10C) = v40;
        At<u32>(loc4, 0x110) = v41;
        At<u32>(loc4, 0x8C) = v40;
        At<u32>(loc4, 0x90) = v41;
        u64 v42 = At<u64>(loc4, 0x1EC);
        u64 v43 = At<u64>(loc4, 0x1F4);
        u32 v44 = (u32)At<u8>((void*)v42, 0xA8);
        u32 v45 = (u32)At<u8>((void*)v43, 0xA8);
        At<u32>(loc4, 0x114) = v44;
        At<u32>(loc4, 0x118) = v45;
        At<u32>(loc4, 0x94) = v44;
        At<u32>(loc4, 0x98) = v45;
        u64 v46 = At<u64>(loc4, 0x1FC);
        u64 v47 = At<u64>(loc4, 0x204);
        u32 v48 = (u32)At<u8>((void*)v46, 0xA8);
        u32 v49 = (u32)At<u8>((void*)v47, 0xA8);
        At<u32>(loc4, 0x11C) = v48;
        At<u32>(loc4, 0x120) = v49;
        At<u32>(loc4, 0x9C) = v48;
        At<u32>(loc4, 0xA0) = v49;
        u64 v50 = At<u64>(loc4, 0x20C);
        u64 v51 = At<u64>(loc4, 0x214);
        u32 v52 = (u32)At<u8>((void*)v50, 0xA8);
        u32 v53 = (u32)At<u8>((void*)v51, 0xA8);
        At<u32>(loc4, 0x124) = v52;
        At<u32>(loc4, 0x128) = v53;
        At<u32>(loc4, 0xA4) = v52;
        At<u32>(loc4, 0xA8) = v53;
        u64 v54 = At<u64>(loc4, 0x21C);
        u64 v55 = At<u64>(loc4, 0x224);
        u32 v56 = (u32)At<u8>((void*)v54, 0xA8);
        u32 v57 = (u32)At<u8>((void*)v55, 0xA8);
        At<u32>(loc4, 0x12C) = v56;
        At<u32>(loc4, 0x130) = v57;
        At<u32>(loc4, 0xAC) = v56;
        At<u32>(loc4, 0xB0) = v57;
        u64 v58 = At<u64>(loc4, 0x22C);
        u64 v59 = At<u64>(loc4, 0x234);
        u32 v60 = (u32)At<u8>((void*)v58, 0xA8);
        u32 v61 = (u32)At<u8>((void*)v59, 0xA8);
        At<u32>(loc4, 0x134) = v60;
        At<u32>(loc4, 0xB4) = v60;
        At<u32>(loc4, 0xB8) = v61;
        u64 v62 = At<u64>(loc4, 0x23C);
        u64 v63 = At<u64>(loc4, 0x244);
        At<u32>(loc4, 0x138) = v61;
        u32 v64 = (u32)At<u8>((void*)v62, 0xA8);
        u32 v65 = (u32)At<u8>((void*)v63, 0xA8);
        At<u32>(loc4, 0x13C) = v64;
        At<u32>(loc4, 0x140) = v65;
        At<u32>(loc4, 0xBC) = v64;
        At<u32>(loc4, 0xC0) = v65;
        u64 l0 = 0x0;
        for (;;) {
            u64 t0 = (u64)((loc4 + 0xC4)) + (l0 << 2);
            u32 v66 = At<u32>((void*)t0, 0x0);
            if (!((s32)v66 < (s32)0x1u)) {
                u64 v67 = At<u64>((void*)v0, 0x60);
                u64 t1 = (u64)(v67 + (l0 << 5));
                u64 v68 = (u64)(s32)At<u32>((void*)t1, 0x10);
                if (!((u32)v68 == 0)) {
                    u64 v69 = At<u64>((void*)t1, 0x18);
                    u64 t2 = (u64)(v68 << 2);
                    u64 l1 = (u64)v66;
                    u64 l2 = v69;
                    u64 l3 = t2;
                    for (;;) {
                        u32 v70 = At<u32>((void*)l2, 0x0);
                        u64 m0;
                        if (v70 > 0x1Fu) {
                            m0 = l1;
                        } else {
                            u64 t3 = (u64)((loc4 + 0x44)) + ((u64)v70 << 2);
                            u32 v71 = At<u32>((void*)t3, 0x0);
                            u32 t4 = (u32)(v71 + (u32)l1);
                            u64 t5 = (u64)((loc4 + 0xC4)) + (l0 << 2);
                            At<u32>((void*)t5, 0x0) = t4;
                            m0 = (u64)t4;
                        }
                        u64 t6 = (u64)(l3 - 0x4ull);
                        if (l3 != 0x4ull) {
                            u64 nl1 = m0;
                            u64 nl2 = (u64)((u64)l2 + 0x4);
                            u64 nl3 = t6;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            if ((u64)((u64)l0 + 0x1) != 0x20ull) {
                l0 = (u64)((u64)l0 + 0x1);
                continue;
            } else {
                break;
            }
        }
        Fn_memcpy((loc4 + 0x44), (loc4 + 0xC4), 0x80);
        u64 l4 = 0x0;
        for (;;) {
            u64 t7 = (u64)&((f32*)((loc4 + 0xC4)))[l4];
            u32 v72 = At<u32>((void*)t7, 0x0);
            if (!((s32)v72 < (s32)0x1u)) {
                u64 v73 = At<u64>((void*)v0, 0x60);
                u64 t8 = (u64)(v73 + (l4 << 5));
                u64 v74 = (u64)(s32)At<u32>((void*)t8, 0x10);
                if (!((u32)v74 == 0)) {
                    u64 v75 = At<u64>((void*)t8, 0x18);
                    u64 t9 = (u64)(v74 << 2);
                    u64 l5 = v75;
                    u64 l6 = t9;
                    u64 l7 = (u64)v72;
                    for (;;) {
                        u32 v76 = At<u32>((void*)l5, 0x0);
                        u64 m18;
                        if (v76 > 0x1Fu) {
                            m18 = l7;
                        } else {
                            u64 t10 = (u64)((loc4 + 0x44)) + ((u64)v76 << 2);
                            u32 v77 = At<u32>((void*)t10, 0x0);
                            u32 t11 = (u32)(v77 + (u32)l7);
                            u64 t12 = (u64)((loc4 + 0xC4)) + (l4 << 2);
                            At<u32>((void*)t12, 0x0) = t11;
                            m18 = (u64)t11;
                        }
                        u64 t13 = (u64)(l6 - 0x4ull);
                        if (l6 != 0x4ull) {
                            u64 nl5 = (u64)((u64)l5 + 0x4);
                            u64 nl6 = t13;
                            u64 nl7 = m18;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            if ((u64)((u64)l4 + 0x1) != 0x20ull) {
                l4 = (u64)((u64)l4 + 0x1);
                continue;
            } else {
                break;
            }
        }
        Fn_memcpy((loc4 + 0x44), (loc4 + 0xC4), 0x80);
        u64 l8 = 0x0;
        for (;;) {
            u64 t14 = (u64)((loc4 + 0xC4)) + (l8 << 2);
            u32 v78 = At<u32>((void*)t14, 0x0);
            if (!((s32)v78 < (s32)0x1u)) {
                u64 v79 = At<u64>((void*)v0, 0x60);
                u64 t15 = (u64)(v79 + (l8 << 5));
                u64 v80 = (u64)(s32)At<u32>((void*)t15, 0x10);
                if (!((u32)v80 == 0)) {
                    u64 v81 = At<u64>((void*)t15, 0x18);
                    u64 t16 = (u64)(v80 << 2);
                    u64 l9 = v81;
                    u64 l10 = t16;
                    u64 l11 = (u64)v78;
                    for (;;) {
                        u32 v82 = At<u32>((void*)l9, 0x0);
                        u64 m35;
                        if (v82 > 0x1Fu) {
                            m35 = l11;
                        } else {
                            u64 t17 = (u64)((loc4 + 0x44)) + ((u64)v82 << 2);
                            u32 v83 = At<u32>((void*)t17, 0x0);
                            u32 t18 = (u32)(v83 + (u32)l11);
                            u64 t19 = (u64)((loc4 + 0xC4)) + (l8 << 2);
                            At<u32>((void*)t19, 0x0) = t18;
                            m35 = (u64)t18;
                        }
                        u64 t20 = (u64)(l10 - 0x4ull);
                        if (l10 != 0x4ull) {
                            u64 nl9 = (u64)((u64)l9 + 0x4);
                            u64 nl10 = t20;
                            u64 nl11 = m35;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            if ((u64)((u64)l8 + 0x1) != 0x20ull) {
                l8 = (u64)((u64)l8 + 0x1);
                continue;
            } else {
                break;
            }
        }
        u64 m57;
        u64 l12 = 0xFFFFFFFF;
        u64 l13 = 0x0;
        for (;;) {
            u64 t21 = (u64)((loc4 + 0xC4)) + (l13 << 2);
            u32 v84 = At<u32>((void*)t21, 0x0);
            u64 m54;
            if ((s32)v84 < (s32)0x1u) {
                m54 = l12;
            } else {
                u32 m52;
                if ((u32)((u32)l12 + 0x1u) == 0) {
                    m52 = (u32)l13;
                } else {
                    u64 t22 = (u64)((loc4 + 0xC4)) + ((u64)(s32)(u32)l12 << 2);
                    u32 v85 = At<u32>((void*)t22, 0x0);
                    u32 t23 = (u32)(((s32)v84 > (s32)v85) ? (u32)l13 : (u32)l12);
                    m52 = t23;
                }
                m54 = (u64)m52;
            }
            if ((u64)((u64)l13 + 0x1) != 0x20ull) {
                u64 nl12 = m54;
                u64 nl13 = (u64)((u64)l13 + 0x1);
                l12 = nl12;
                l13 = nl13;
                continue;
            } else {
                m57 = m54;
                break;
            }
        }
        if ((((u32)m57 >> 31) & 1) != 0) {
            goto tail0;
        }
        u64 v86 = self->mUnk20;
        Fn_7100485DE0((loc4 + 0x34), a1, v86, 0.0f);
        u32 v87 = (u32)At<u8>(loc4, 0x40);
        if (v87 == 0) {
            goto tail0;
        }
        u64 t24 = (u64)((loc4 + 0x14C)) + ((u64)(u32)(u32)m57 << 3);
        u64 v88 = At<u64>((void*)t24, 0x0);
        u64 v89 = At<u64>((void*)v86, 0x38);
        u64 v90 = At<u64>((void*)v88, 0x20);
        f32 v91 = At<f32>((void*)v89, 0x44);
        f32 v92 = At<f32>((void*)v89, 0x3C);
        f32 v93 = At<f32>((void*)v89, 0x40);
        u64 v94 = At<u64>((void*)v90, 0x38);
        f32 v95 = At<f32>((void*)v94, 0x3C);
        f32 v96 = At<f32>((void*)v94, 0x40);
        f32 t25 = v95 - v92;
        f32 t26 = v96 - v93;
        f32 v97 = At<f32>((void*)v94, 0x44);
        u32 v98 = At<u32>(loc4, 0x34);
        f32 t27 = v97 - v91;
        At<f32>(loc4, 0x28) = t25;
        At<f32>(loc4, 0x2C) = t26;
        At<f32>(loc4, 0x30) = t27;
        if ((u32)(0x7F800000u & (u32)~v98) == 0) {
            goto tail0;
        }
        u32 v99 = At<u32>(loc4, 0x38);
        if ((u32)(0x7F800000u & (u32)~v99) == 0) {
            goto tail0;
        }
        u32 v100 = At<u32>(loc4, 0x3C);
        if ((u32)(0x7F800000u & (u32)~v100) == 0) {
            goto tail0;
        }
        f32 t28 = __builtin_bit_cast(f32, v98);
        f32 t29 = __builtin_bit_cast(f32, v99);
        f32 t30 = t29 * t29;
        f32 t31 = __builtin_bit_cast(f32, v100);
        f32 t32 = __builtin_elementwise_fma(t28, t28, t30);
        f32 v101 = G_71013BE960;
        f32 t33 = __builtin_elementwise_fma(t31, t31, t32);
        if (!(t33 >= v101)) {
            goto tail0;
        }
        u32 t34 = __builtin_bit_cast(u32, t25);
        u32 t35 = (u32)(t34 & 0x7F800000u);
        u32 t36 = __builtin_bit_cast(u32, t26);
        u32 t37 = __builtin_bit_cast(u32, t27);
        u32 t38 = (u32)(t36 & 0x7F800000u);
        u32 t39 = (u32)(t37 & 0x7F800000u);
        if (((t35 != 0x7F800000u) ? t38 != 0x7F800000u : 0) ? t39 == 0x7F800000u : 1) {
            goto tail0;
        }
        f32 t40 = t26 * t26;
        f32 t41 = __builtin_elementwise_fma(t25, t25, t40);
        f32 t42 = __builtin_elementwise_fma(t27, t27, t41);
        if (!(t42 >= v101)) {
            goto tail0;
        }
        Fn_NormalizedSafe((loc4 + 0x1C), (loc4 + 0x34));
        Fn_NormalizedSafe((loc4 + 0x10), (loc4 + 0x28));
        Floats4f r6 = Fn_71001B8A40((loc4 + 0x10), (loc4 + 0x1C));
        At<f32>(loc4, 0x0) = r6.f0;
        At<f32>(loc4, 0x4) = r6.f1;
        At<f32>(loc4, 0x8) = r6.f2;
        At<f32>(loc4, 0xC) = r6.f3;
        Floats4f r7 = Fn_QuatMul((loc4 + 0x0), (u8*)self + 0x224);
        self->mUnk24C = r7.f0;
        self->mUnk250 = r7.f1;
        self->mUnk254 = r7.f2;
        self->mUnk258 = r7.f3;
        m80 = 0x1;
        goto tail2;
    }
    tail0:;
    {
        m80 = 0x0;
    }
    tail2:;
    return m80;
}

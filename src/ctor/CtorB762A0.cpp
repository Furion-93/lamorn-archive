// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_InitB767E0(void*, u64) __asm__("_Z10InitB767E0P9ObjB767E0m");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjB762A0 {
    u8 mPad0[0x1C];
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0x14];
    f32 mUnk34;  // 0x34
    u8 mPad38[0xC8];
    u8 mUnk100;  // 0x100
    u8 mUnk101;  // 0x101
};

u64 InitB762A0(ObjB762A0* self, u8* a1, u64 a2, u64 a3, u8* a4, u8* a5);

// 0x7100B762A0
u64 InitB762A0(ObjB762A0* self, u8* a1, u64 a2, u64 a3, u8* a4, u8* a5) {
    alignas(16) u8 frame[0x140];
    f32 v0 = At<f32>(a1, 0x8);
    f32 v1 = At<f32>(a1, 0xC);
    u32 t0 = (u32)((!(v0 == 0.0f)) ? 1 : 0);
    u32 t1 = (u32)((v1 == 0.0f) ? 0x0u : t0);
    u64 m102;
    if (t1 != 0x1u) {
        u32 v2 = (u32)self->mUnk101;
        if (!(((v2 >> 1) & 1) == 0)) {
            f32 v3 = At<f32>(a4, 0x1C);
            f32 v4 = At<f32>(a4, 0x24);
            f32 t2 = v3 + v4;
            f32 v5 = At<f32>(a4, 0x8);
            f32 t3 = v5 - t2;
            f32 t4 = (t3 >= 0.0f) ? t2 : v5;
            At<f32>(a4, 0x8) = t4;
            f32 v6 = At<f32>(a4, 0x10);
            f32 v7 = self->mUnk34;
            f32 t5 = t2 + v7;
            f32 t6 = v6 - t5;
            f32 t7 = (t6 >= 0.0f) ? v6 : t5;
            At<f32>(a4, 0x10) = t7;
        }
        m102 = (u64)t1;
    } else {
        f32 v8 = At<f32>(a1, 0x0);
        f32 v9 = At<f32>(a1, 0x4);
        f32 v10 = At<f32>(a4, 0x1C);
        f32 v11 = At<f32>(a4, 0x20);
        f32 v12 = At<f32>(a4, 0x24);
        f32 v13 = At<f32>(a4, 0x28);
        f32 t8 = v9 + v11;
        u32 v14 = At<u32>(a5, 0x0);
        u32 v15 = At<u32>(a5, 0x4);
        u64 t9 = (u64)(s32)v14;
        u64 t10 = (u64)(s32)v15;
        f32 t11 = v8 + v10;
        u64 t12 = (u64)(t9 + 0x4ull);
        f32 v16 = At<f32>(a1, 0x10);
        f32 v17 = At<f32>(a1, 0x14);
        f32 t13 = t8 + v13;
        f32 t14 = t11 + v12;
        f32 v18 = At<f32>(a1, 0x18);
        f32 v19 = At<f32>(a1, 0x1C);
        f32 t15 = v19 - v17;
        f32 t16 = v18 - v16;
        f32 t17 = __builtin_elementwise_fma(t15, 0.0f, v17);
        f32 t18 = v17 + t15;
        f32 t19 = __builtin_elementwise_fma(t16, 0.0f, v16);
        f32 t20 = v16 + t16;
        At<f32>(frame, 0xA0) = t20;
        At<f32>(frame, 0xA4) = t18;
        At<f32>(frame, 0x98) = t20;
        At<f32>(frame, 0x9C) = t17;
        f32 v20 = At<f32>(a4, 0x2C);
        At<f32>(frame, 0x90) = t19;
        At<f32>(frame, 0x94) = t18;
        At<f32>(frame, 0x88) = t19;
        At<f32>(frame, 0x8C) = t17;
        f32 t21 = v0 + 0.5f;
        f32 t22 = v1 + 0.5f;
        f32 t23 = t14 + 0.5f;
        f32 t24 = t13 + 0.5f;
        f32 t25 = v20 + 0.0f;
        f32 t26 = __builtin_floorf(t21);
        f32 t27 = __builtin_floorf(t23);
        f32 t28 = __builtin_floorf(t24);
        f32 t29 = __builtin_floorf(t22);
        f32 t30 = t28 - t29;
        f32 t31 = t26 + t27;
        At<f32>(frame, 0xA8) = t27;
        At<f32>(frame, 0xAC) = t28;
        At<f32>(frame, 0xB0) = t25;
        At<f32>(frame, 0xB4) = t27;
        At<f32>(frame, 0xB8) = t30;
        At<f32>(frame, 0xBC) = t25;
        At<f32>(frame, 0xC0) = t31;
        At<f32>(frame, 0xC4) = t28;
        At<f32>(frame, 0xC8) = t25;
        At<f32>(frame, 0xCC) = t31;
        At<f32>(frame, 0xD0) = t30;
        At<f32>(frame, 0xD4) = t25;
        u32 m32;
        u64 m33;
        u64 m34;
        u64 m35;
        if (t12 <= t10) {
            m32 = t1;
            m33 = (u64)(u64)a1;
            m34 = a2;
            m35 = a3;
        } else {
            u32 t32 = (u32)((u32)t10 << 1);
            At<u32>(frame, 0x1C) = t1;
            u32 t33 = (u32)((t32 > 0x4u) ? t32 : 0x4u);
            u64 t34 = (u64)(s32)t33;
            u64 l0 = t34;
            for (;;) {
                u64 t35 = (u64)(l0 << 1);
                if (l0 < t12) {
                    l0 = t35;
                    continue;
                } else {
                    break;
                }
            }
            At<u64>(frame, 0x20) = a2;
            At<u64>(frame, 0x28) = a3;
            u64 t36 = (u64)(l0 * 0x4Cull);
            At<void*>(frame, 0x10) = a1;
            u32 m10;
            u64 m8;
            u64 m9;
            u64 m6;
            if (t36 == 0) {
                m10 = v14;
                m8 = 0x0;
                m9 = t9;
                m6 = t36;
            } else {
                u64 r0 = Fn_AllocTagged(t36, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                u32 v21 = At<u32>(a5, 0x0);
                u64 t37 = (u64)(s32)v21;
                m10 = v21;
                m8 = r0;
                m9 = t37;
                m6 = r0;
            }
            u64 v22 = At<u64>(a5, 0x8);
            u64 m20;
            u64 m22;
            u64 m21;
            if (m10 == 0) {
                m20 = v22;
                m22 = m8;
                m21 = l0;
            } else {
                At<u64>(frame, 0x8) = l0;
                u64 t38 = (u64)(v22 + (u64)(s64)(s32)(u32)m9 * (u64)(s64)(s32)0x4Cu);
                u64 l1 = m6;
                u64 l2 = (u64)((u64)m8 + 0x38);
                u64 l3 = (u64)((u64)v22 + 0x38);
                for (;;) {
                    u64 r1 = Fn_memcpy((u8*)l2 - 0x38, (u8*)l3 - 0x38, 0x24);
                    u32 v23 = (u32)At<u8>((void*)l3, -0x4);
                    At<u8>((void*)l2, -0x4) = (u8)v23;
                    u32 v24 = (u32)At<u8>((void*)l3, -0x4);
                    if (v24 != 0) {
                        u64 v25 = At<u64>((void*)l3, -0x14);
                        u64 v26 = At<u64>((void*)l3, -0xC);
                        At<u64>((void*)l2, -0xC) = v26;
                        At<u64>((void*)l2, -0x14) = v25;
                    }
                    u32 v27 = (u32)At<u8>((void*)l3, 0x10);
                    At<u8>((void*)l2, 0x10) = (u8)v27;
                    u32 v28 = (u32)At<u8>((void*)l3, 0x10);
                    if (v28 != 0) {
                        u64 v29 = At<u64>((void*)l3, 0x0);
                        u64 v30 = At<u64>((void*)l3, 0x8);
                        At<u64>((void*)l2, 0x0) = v29;
                        At<u64>((void*)l2, 0x8) = v30;
                    }
                    if ((u64)((u64)l3 + 0x14) != t38) {
                        u64 nl1 = r1;
                        u64 nl2 = (u64)((u64)l2 + 0x4C);
                        u64 nl3 = (u64)((u64)l3 + 0x4C);
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v31 = At<u64>(a5, 0x8);
                u64 v32 = At<u64>(frame, 0x8);
                m20 = v31;
                m22 = m8;
                m21 = v32;
            }
            u64 v33 = At<u64>(frame, 0x20);
            u64 v34 = At<u64>(frame, 0x28);
            u64 m30;
            u64 m31;
            if (m20 != 0) {
                u64 v35 = At<u64>(G_710182C348, 0x10);
                u64 v36 = At<u64>(G_710182C348, 0);
                u64 t39 = (u64)(m20 - v36);
                u64 t40 = (u64)(t39 >> 17);
                u64 t41 = (u64)(t40 & 0x7FFFFFFFFFF8ull);
                u64 t42 = (u64)((u8*)v35) + t41;
                u64 v37 = At<u64>((void*)t42, 0x0);
                u64 v38 = At<u64>(G_710182C348, 0x20);
                u64 t43 = (u64)((v37 == 0x0ull) ? v38 : v37);
                u64 m26;
                u64 m27;
                if (t43 == 0) {
                    m26 = v33;
                    m27 = v34;
                } else {
                    u64 v39 = At<u64>((void*)t43, 0x0);
                    u64 v40 = At<u64>((void*)v39, 0x30);
                    ((void (*)(u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v40)(t43, m20, v33, v34, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                    u64 v41 = At<u64>(frame, 0x20);
                    u64 v42 = At<u64>(frame, 0x28);
                    m26 = v41;
                    m27 = v42;
                }
                m30 = m26;
                m31 = m27;
            } else {
                m30 = v33;
                m31 = v34;
            }
            u32 v43 = At<u32>(frame, 0x1C);
            At<u64>(a5, 0x8) = m22;
            At<u32>(a5, 0x4) = (u32)m21;
            u64 v44 = At<u64>(frame, 0x10);
            m32 = v43;
            m33 = v44;
            m34 = m30;
            m35 = m31;
        }
        u64 t44 = (u64)((u64)(u64)((frame + 0x34)) | 0x3ull);
        u64 m82;
        u64 l4 = (u64)m32;
        u64 l5 = m33;
        u64 l6 = t44;
        u64 l7 = (u64)(u64)(frame + 0x88);
        u64 l8 = 0x4C;
        u64 l9 = m34;
        u64 l10 = 0x0;
        u64 l11 = (u64)(u64)(frame + 0xA8);
        u64 l12 = m35;
        for (;;) {
            f32 v45 = At<f32>(a4, 0x8);
            f32 v46 = At<f32>((void*)l11, 0x0);
            u32 v47 = (u32)self->mUnk101;
            f32 m36;
            if (((v47 >> 1) & 1) == 0) {
                f32 t45 = v45 - v46;
                f32 t46 = (t45 >= 0.0f) ? v46 : v45;
                At<f32>(a4, 0x8) = t46;
                f32 v48 = At<f32>(a4, 0x10);
                f32 t47 = v48 - v46;
                f32 t48 = (t47 >= 0.0f) ? v48 : v46;
                m36 = t48;
            } else {
                f32 v49 = At<f32>((void*)l5, 0x0);
                f32 t49 = v46 - v49;
                f32 t50 = v45 - t49;
                f32 v50 = At<f32>(a4, 0x24);
                f32 t51 = (t50 >= 0.0f) ? t49 : v45;
                f32 v51 = At<f32>(a4, 0x1C);
                At<f32>(a4, 0x8) = t51;
                f32 v52 = At<f32>(a4, 0x10);
                f32 t52 = v51 + v50;
                f32 v53 = self->mUnk34;
                f32 t53 = t52 + v53;
                f32 t54 = v52 - t53;
                f32 t55 = (t54 >= 0.0f) ? v52 : t53;
                m36 = t55;
            }
            At<f32>(a4, 0x10) = m36;
            u32 v54 = (u32)self->mUnk100;
            if (((v54 >> 7) & 1) == 0) {
                f32 v55 = At<f32>(a4, 0xC);
                f32 v56 = At<f32>((void*)l11, 0x4);
                f32 t56 = v55 - v56;
                f32 t57 = (t56 >= 0.0f) ? v56 : v55;
                At<f32>(a4, 0xC) = t57;
                f32 v57 = At<f32>(a4, 0x14);
                f32 t58 = v57 - v56;
                f32 t59 = (t58 >= 0.0f) ? v57 : v56;
                At<f32>(a4, 0x14) = t59;
            }
            u32 m52;
            u64 m50;
            u32 m51;
            if ((((u32)l10 >> 0) & 1) != 0) {
                u64 v58 = At<u64>((void*)l9, 0x10);
                u64 v59 = At<u64>((void*)l9, 0x18);
                At<u64>(frame, 0x78) = v58;
                At<u64>(frame, 0x80) = v59;
                u32 v60 = (u32)At<u8>((void*)l12, 0x20);
                u32 m43;
                u32 m42;
                if (v60 != 0) {
                    u64 v61 = At<u64>((void*)l12, 0x10);
                    u64 v62 = At<u64>((void*)l12, 0x18);
                    At<u64>(frame, 0x68) = v61;
                    At<u64>(frame, 0x70) = v62;
                    m43 = 0x0;
                    m42 = 0x1;
                } else {
                    m43 = 0x1;
                    m42 = 0x0;
                }
                m52 = m43;
                m50 = (u64)(u64)(frame + 0x88);
                m51 = m42;
            } else {
                u64 v63 = At<u64>((void*)l9, 0x0);
                u64 v64 = At<u64>((void*)l9, 0x8);
                At<u64>(frame, 0x78) = v63;
                At<u64>(frame, 0x80) = v64;
                u32 v65 = (u32)At<u8>((void*)l12, 0x20);
                u32 m47;
                u32 m46;
                if (v65 != 0) {
                    u64 v66 = At<u64>((void*)l12, 0x0);
                    u64 v67 = At<u64>((void*)l12, 0x8);
                    At<u64>(frame, 0x68) = v66;
                    At<u64>(frame, 0x70) = v67;
                    m47 = 0x0;
                    m46 = 0x1;
                } else {
                    m47 = 0x1;
                    m46 = 0x0;
                }
                m52 = m47;
                m50 = l7;
                m51 = m46;
            }
            u32 v68 = self->mUnk1C;
            u32 m55;
            if (((v68 >> 10) & 1) != 0) {
                u32 v69 = (u32)At<u8>(a4, 0x59);
                u64 t60 = (u64)((v69 == 0x0u) ? (u64)(u64)((frame + 0x78)) : (u64)((u64)self + 0x60));
                u64 v70 = At<u64>((void*)t60, 0x0);
                u64 v71 = At<u64>((void*)t60, 0x8);
                At<u64>(frame, 0x58) = v70;
                At<u64>(frame, 0x60) = v71;
                m55 = 0x1;
            } else {
                m55 = 0x0;
            }
            if (((m52 >> 0) & 1) == 0) {
                u64 v72 = At<u64>(frame, 0x68);
                u64 v73 = At<u64>(frame, 0x70);
                At<u64>(frame, 0x48) = v72;
                At<u64>(frame, 0x50) = v73;
            }
            if (((v68 >> 10) & 1) != 0) {
                u64 v74 = At<u64>(frame, 0x58);
                u64 v75 = At<u64>(frame, 0x60);
                At<u64>((void*)l6, 0x0) = v74;
                At<u64>((void*)l6, 0x8) = v75;
            }
            u32 v76 = At<u32>(a5, 0x0);
            u32 v77 = At<u32>(a5, 0x4);
            u64 t61 = (u64)((u8*)m50) + (l10 << 3);
            u64 v78 = At<u64>((void*)t61, 0x0);
            u32 m72;
            u64 m69;
            u64 m67;
            u64 m65;
            u64 m66;
            u64 m68;
            u64 m70;
            u64 m71;
            if ((s32)v76 >= (s32)v77) {
                u32 t62 = (u32)(v77 << 1);
                At<u32>(frame, 0x1C) = (u32)l4;
                u32 t63 = (u32)((v77 == 0x0u) ? 0x4u : t62);
                At<u64>(frame, 0x8) = l6;
                At<u64>(frame, 0x10) = l5;
                u64 t64 = (u64)(s32)t63;
                At<u64>(frame, 0x20) = l9;
                At<u64>(frame, 0x28) = l12;
                Fn_InitB767E0(a5, t64);
                u64 v79 = At<u64>(frame, 0x8);
                u64 v80 = At<u64>(frame, 0x10);
                u64 v81 = At<u64>(frame, 0x20);
                u64 v82 = At<u64>(frame, 0x28);
                u32 v83 = At<u32>(frame, 0x1C);
                u32 v84 = At<u32>(a5, 0x0);
                m72 = v84;
                m69 = 0x4C;
                m67 = v79;
                m65 = (u64)v83;
                m66 = v80;
                m68 = (u64)(u64)(frame + 0x88);
                m70 = v81;
                m71 = v82;
            } else {
                m72 = v76;
                m69 = l8;
                m67 = l6;
                m65 = l4;
                m66 = l5;
                m68 = m50;
                m70 = l9;
                m71 = l12;
            }
            u32 t65 = (u32)(m72 + 0x1u);
            u64 v85 = At<u64>((void*)l11, 0x0);
            At<u32>(a5, 0x0) = t65;
            u64 v86 = At<u64>(a5, 0x8);
            u64 t66 = (u64)(v86 + (u64)(s64)(s32)m72 * (u64)(s64)(s32)(u32)m69);
            u64 t67 = (u64)(s32)m72;
            At<u64>((void*)t66, 0x0) = v85;
            u32 v87 = At<u32>((void*)l11, 0x8);
            At<u64>((void*)t66, 0xC) = v78;
            At<u8>((void*)t66, 0x34) = (u8)m51;
            At<u32>((void*)t66, 0x8) = v87;
            u64 v88 = At<u64>(frame, 0x78);
            u64 v89 = At<u64>(frame, 0x80);
            At<u64>((void*)t66, 0x14) = v88;
            At<u64>((void*)t66, 0x1C) = v89;
            if (((m52 >> 0) & 1) == 0) {
                u64 v90 = At<u64>(frame, 0x48);
                u64 v91 = At<u64>(frame, 0x50);
                u64 t68 = (u64)(v86 + (u64)(s64)(s32)(u32)t67 * (u64)(s64)(s32)(u32)m69);
                At<u64>((void*)t68, 0x24) = v90;
                At<u64>((void*)t68, 0x2C) = v91;
            }
            u64 t69 = (u64)(v86 + (u64)(s64)(s32)(u32)t67 * (u64)(s64)(s32)(u32)m69);
            At<u8>((void*)t69, 0x48) = (u8)m55;
            if (((v68 >> 10) & 1) != 0) {
                u64 t70 = (u64)(v86 + (u64)(s64)(s32)(u32)t67 * (u64)(s64)(s32)(u32)m69);
                u64 v92 = At<u64>((void*)m67, 0x0);
                u64 v93 = At<u64>((void*)m67, 0x8);
                At<u64>((void*)t70, 0x38) = v92;
                At<u64>((void*)t70, 0x40) = v93;
            }
            if ((u64)((u64)l10 + 0x1) != 0x4ull) {
                u64 nl4 = m65;
                u64 nl5 = m66;
                u64 nl6 = m67;
                u64 nl7 = m68;
                u64 nl8 = m69;
                u64 nl9 = m70;
                u64 nl10 = (u64)((u64)l10 + 0x1);
                u64 nl11 = (u64)((u64)l11 + 0xC);
                u64 nl12 = m71;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                continue;
            } else {
                m82 = m65;
                break;
            }
        }
        u32 v94 = At<u32>(a4, 0x64);
        u32 t71 = (u32)(v94 + 0x1u);
        At<u32>(a4, 0x64) = t71;
        m102 = m82;
    }
    return m102;
}

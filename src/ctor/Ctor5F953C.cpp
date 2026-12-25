// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Stack arguments: the original passes 3 to Fn_71001A15E4; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013D1A84[] __asm__("g_71013D1A84");
extern u8 G_71018272E1[] __asm__("g_71018272E1");
u64 Fn_71001A15E4(u64, void*, u64, u64, u64, void*, void*, u64, f32, u64, u64, u64) __asm__("Fn_71001A15E4") NOCAPTURE;
u64 Fn_Init5F9C38(u64, void*) __asm__("_Z10Init5F9C38P9Obj5F9C38m") NOCAPTURE;

struct Obj5F953C {
 u8 mPad0[0x18];
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x14];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x54];
 u32 mUnk8C;  // 0x8C
 u8 mPad90[0x8];
 u32 mUnk98;  // 0x98
 u32 mUnk9C;  // 0x9C
 u32 mUnkA0;  // 0xA0
 u32 mUnkA4;  // 0xA4
 u8 mPadA8[0x8];
 u8 mUnkB0;  // 0xB0
 u8 mUnkB1;  // 0xB1
};

void Fn_71005F953C(Obj5F953C* self, u8* a1, u8* a2) __asm__("Fn_71005F953C");

// 0x71005F953C
void Fn_71005F953C(Obj5F953C* self, u8* a1, u8* a2) {
    alignas(16) u8 loc0[0x20];
    alignas(16) u8 loc20[0x130];
    u32 v0 = (u32)self->mUnkB1;
    if (!(v0 != 0)) {
        u32 v1 = self->mUnk8C;
        u64 m1;
        if ((u32)(v1 + 0x1u) == 0) {
            goto tail0;  // cold
        }
        {
            EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, v1);
            if (!ent0) {
                goto tail0;  // cold
            } else {
                u64 v2 = (u64)ent0;
                u64 v5 = At<u64>((void*)v2, 0x20);
                m1 = v5;
                goto tail2;
            }
        }
        tail0:;
        {
            m1 = 0x0;
        }
        tail2:;
        u32 v6 = At<u32>(a2, 0x8C);
        if (!((u32)(v6 + 0x1u) == 0)) {
            u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
            u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
            u64 t6 = (u64)((u8*)t5) + 0x570160ull;
            u64 v7 = At<u64>((void*)t6, 0x0);
            if (!(v7 == 0)) {
                u32 v8 = At<u32>((void*)v7, 0x18);
                if (!(v8 != v6)) {
                    u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                    u32 t7 = (u32)(v9 & 0x6u);
                    if (!(t7 != 0x2u)) {
                        if (!(m1 == 0)) {
                            u64 v10 = At<u64>((void*)v7, 0x20);
                            if (!(v10 == 0)) {
                                u64 t8 = (u64)(a1) + 0x6F0260ull;
                                u64 v11 = At<u64>((void*)t8, 0x0);
                                u32 v12 = self->mUnk98;
                                u64 m7;
                                if ((u32)(v12 + 0x1u) == 0) {
                                    goto tail3;
                                }
                                {
                                    u64 v13 = (u64)(s32)At<u32>((void*)v11, 0x1068);
                                    if ((u32)v13 == 0) {
                                        goto tail3;
                                    }
                                    u64 v14 = At<u64>((void*)v11, 0x1070);
                                    u64 t9 = (u64)(v13 << 3);
                                    u64 m4;
                                    u64 l0 = v14;
                                    u64 l1 = t9;
                                    for (;;) {
                                        u64 v15 = At<u64>((void*)l0, 0x0);
                                        u64 t10 = (u64)((u8*)v15) + 0x23624ull;
                                        u32 v16 = At<u32>((void*)t10, 0x0);
                                        if (v16 == v12) {
                                            m4 = v15;
                                            break;
                                        } else {
                                            u64 t11 = (u64)(l1 - 0x8ull);
                                            if (l1 != 0x8ull) {
                                                u64 nl0 = (u64)((u64)l0 + 0x8);
                                                u64 nl1 = t11;
                                                l0 = nl0;
                                                l1 = nl1;
                                                continue;
                                            } else {
                                                goto tail3;
                                            }
                                        }
                                    }
                                    m7 = m4;
                                    goto tail4;
                                }
                                tail3:;
                                {
                                    m7 = 0x0;
                                }
                                tail4:;
                                u32 v17 = At<u32>(a2, 0x98);
                                if (!((u32)(v17 + 0x1u) == 0)) {
                                    u64 v18 = (u64)(s32)At<u32>((void*)v11, 0x1068);
                                    if (!((u32)v18 == 0)) {
                                        u64 t12 = (u64)(v18 << 3);
                                        u64 v19 = At<u64>((void*)v11, 0x1070);
                                        u64 l2 = v19;
                                        u64 l3 = t12;
                                        for (;;) {
                                            u64 v20 = At<u64>((void*)l2, 0x0);
                                            u64 t13 = (u64)(v20 + 0x235F0ull);
                                            u32 v21 = At<u32>((void*)t13, 0x34);
                                            if (v21 == v17) {
                                                if (m7 == 0) {
                                                    break;
                                                } else {
                                                    if (m7 == v20) {
                                                        break;
                                                    } else {
                                                        u64 v22 = self->mUnk30;
                                                        u64 v23 = At<u64>((void*)m1, 0x38);
                                                        At<u64>(loc20, 0x98) = m1;
                                                        u64 v24 = At<u64>(a2, 0x30);
                                                        u64 v25 = At<u64>((void*)v10, 0x38);
                                                        f32 v26 = At<f32>((void*)v22, 0x18);
                                                        f32 v27 = At<f32>((void*)v23, 0x3C);
                                                        f32 v28 = At<f32>((void*)v23, 0x40);
                                                        f32 v29 = At<f32>((void*)v24, 0x18);
                                                        f32 v30 = At<f32>((void*)v23, 0x44);
                                                        f32 t14 = v26 * 0.0f;
                                                        f32 t15 = v26 * 0.5f;
                                                        f32 t16 = v29 * 0.0f;
                                                        f32 t17 = v29 * 0.5f;
                                                        f32 v31 = At<f32>((void*)m7, 0x23600);
                                                        f32 v32 = At<f32>((void*)m7, 0x23604);
                                                        u32 v33 = (u32)At<u8>((void*)v22, 0x9);
                                                        f32 v34 = At<f32>((void*)m7, 0x235F8);
                                                        f32 v35 = At<f32>((void*)m7, 0x235FC);
                                                        u32 v36 = (u32)At<u8>((void*)v22, 0xA);
                                                        f32 t18 = t15 + v28;
                                                        f32 t19 = v27 + t14;
                                                        f32 v37 = At<f32>((void*)v25, 0x3C);
                                                        f32 v38 = At<f32>((void*)v25, 0x40);
                                                        f32 v39 = At<f32>((void*)v25, 0x44);
                                                        u32 v40 = (u32)At<u8>((void*)v22, 0x8);
                                                        f32 t20 = t14 + v30;
                                                        f32 t21 = t17 + v38;
                                                        u32 v41 = (u32)At<u8>((void*)v22, 0xB);
                                                        u32 t22 = (u32)(v40 | 0x2u);
                                                        u32 v42 = (u32)At<u8>((void*)v22, 0xD);
                                                        f32 v43 = At<f32>((void*)m7, 0x235F0);
                                                        f32 v44 = At<f32>((void*)m7, 0x235F4);
                                                        f32 t23 = v37 + t16;
                                                        f32 t24 = t16 + v39;
                                                        f32 v45 = At<f32>((void*)m7, 0x23608);
                                                        f32 v46 = At<f32>((void*)m7, 0x2360C);
                                                        f32 t25 = t19 - v35;
                                                        u32 t26 = (u32)((v33 == 0x0u) ? v40 : t22);
                                                        u32 v47 = (u32)At<u8>((void*)v22, 0xE);
                                                        u32 t27 = (u32)(t26 | 0x4u);
                                                        u32 v48 = (u32)At<u8>((void*)v22, 0xC);
                                                        u32 t28 = (u32)((v36 == 0x0u) ? t26 : t27);
                                                        u32 v49 = (u32)At<u8>((void*)v22, 0xF);
                                                        u32 t29 = (u32)(t28 | 0x8u);
                                                        f32 t30 = t18 - v46;
                                                        u32 t31 = (u32)((v41 == 0x0u) ? t28 : t29);
                                                        u32 v50 = (u32)At<u8>((void*)v22, 0x10);
                                                        u32 v51 = (u32)At<u8>((void*)v22, 0x11);
                                                        u32 t32 = (u32)(t31 | 0x10u);
                                                        u32 t33 = (u32)((v42 == 0x0u) ? t31 : t32);
                                                        u32 t34 = (u32)(t33 | 0x20u);
                                                        u32 t35 = (u32)((v47 == 0x0u) ? t33 : t34);
                                                        f32 t36 = t30 * v31;
                                                        f32 t37 = t30 * v32;
                                                        f32 t38 = t30 * v45;
                                                        f32 v52 = At<f32>((void*)m7, 0x23618);
                                                        f32 v53 = At<f32>((void*)m7, 0x2361C);
                                                        f32 t39 = __builtin_elementwise_fma(v34, t25, t38);
                                                        f32 t40 = __builtin_elementwise_fma(v43, t25, t36);
                                                        f32 t41 = __builtin_elementwise_fma(v44, t25, t37);
                                                        u32 t42 = (u32)(t35 | 0x40u);
                                                        f32 v54 = At<f32>((void*)m7, 0x23610);
                                                        f32 v55 = At<f32>((void*)m7, 0x23614);
                                                        At<u32>(loc0, 0x10) = 0x0;
                                                        At<u32>(loc0, 0x0) = 0x0;
                                                        u32 t43 = (u32)((v49 == 0x0u) ? t35 : t42);
                                                        u32 t44 = (u32)(t43 | 0x80u);
                                                        u32 t45 = (u32)((v50 == 0x0u) ? t43 : t44);
                                                        f32 t46 = t20 - v53;
                                                        u32 t47 = (u32)(t45 | 0x100u);
                                                        u32 t48 = (u32)((v48 == 0x0u) ? t45 : t47);
                                                        u32 t49 = (u32)(t48 | 0x200u);
                                                        u32 t50 = (u32)((v51 == 0x0u) ? t48 : t49);
                                                        u32 t51 = (u32)((t50 >> 1) & 0x1);
                                                        At<u32>(loc0, 0x8) = 0x1;
                                                        f32 t52 = __builtin_elementwise_fma(v52, t46, t39);
                                                        f32 t53 = __builtin_elementwise_fma(v54, t46, t40);
                                                        f32 t54 = __builtin_elementwise_fma(v55, t46, t41);
                                                        At<f32>(loc20, 0x8) = t52;
                                                        At<f32>(loc20, 0x0) = t53;
                                                        At<f32>(loc20, 0x4) = t54;
                                                        u64 r0 = Fn_71001A15E4(m7, (loc20 + 0x0), (u64)t50, 0xFFFFFFFF, (u64)t51, G_71018272E1, G_71013D1A84, 0x1, 5.0f, (u64)At<u32>(loc0, 0x0), (u64)At<u32>(loc0, 0x8), (u64)At<u32>(loc0, 0x10));
                                                        f32 v56 = At<f32>((void*)t13, 0x8);
                                                        f32 v57 = At<f32>((void*)t13, 0xC);
                                                        f32 v58 = At<f32>((void*)t13, 0x18);
                                                        f32 v59 = At<f32>((void*)t13, 0x1C);
                                                        f32 v60 = At<f32>((void*)t13, 0x0);
                                                        f32 v61 = At<f32>((void*)t13, 0x4);
                                                        f32 v62 = At<f32>((void*)t13, 0x10);
                                                        f32 v63 = At<f32>((void*)t13, 0x14);
                                                        f32 t55 = t23 - v57;
                                                        f32 t56 = t21 - v59;
                                                        f32 t57 = t56 * v62;
                                                        f32 t58 = __builtin_elementwise_fma(v60, t55, t57);
                                                        f32 t59 = t56 * v63;
                                                        f32 t60 = __builtin_elementwise_fma(v61, t55, t59);
                                                        f32 t61 = t56 * v58;
                                                        f32 t62 = __builtin_elementwise_fma(v56, t55, t61);
                                                        f32 v64 = At<f32>((void*)t13, 0x28);
                                                        f32 v65 = At<f32>((void*)t13, 0x2C);
                                                        f32 v66 = At<f32>((void*)t13, 0x20);
                                                        f32 v67 = At<f32>((void*)t13, 0x24);
                                                        At<u32>(loc0, 0x10) = 0x0;
                                                        At<u32>(loc0, 0x8) = 0x1;
                                                        At<u32>(loc0, 0x0) = 0x0;
                                                        f32 t63 = t24 - v65;
                                                        f32 t64 = __builtin_elementwise_fma(v66, t63, t58);
                                                        f32 t65 = __builtin_elementwise_fma(v67, t63, t60);
                                                        At<f32>(loc20, 0x0) = t64;
                                                        At<f32>(loc20, 0x4) = t65;
                                                        f32 t66 = __builtin_elementwise_fma(v64, t63, t62);
                                                        At<f32>(loc20, 0x8) = t66;
                                                        u64 r1 = Fn_71001A15E4(v20, (loc20 + 0x0), (u64)t50, 0xFFFFFFFF, (u64)t51, G_71018272E1, G_71013D1A84, 0x1, 5.0f, (u64)At<u32>(loc0, 0x0), (u64)At<u32>(loc0, 0x8), (u64)At<u32>(loc0, 0x10));
                                                        if (r0 == 0) {
                                                            self->mUnk9C = 0xFFFFFFFF;
                                                            if (r1 == 0) {
                                                                goto tail5;
                                                            } else {
                                                                u32 v68 = At<u32>((void*)r1, 0x58);
                                                                self->mUnkA0 = v68;
                                                                break;
                                                            }
                                                        } else {
                                                            u32 v69 = At<u32>((void*)r0, 0x58);
                                                            self->mUnk9C = v69;
                                                            if (r1 == 0) {
                                                                goto tail5;
                                                            } else {
                                                                u32 v70 = At<u32>((void*)r1, 0x58);
                                                                self->mUnkA0 = v70;
                                                                f32 v71 = At<f32>((void*)m7, 0x235F8);
                                                                f32 v72 = At<f32>((void*)m7, 0x235FC);
                                                                f32 v73 = At<f32>((void*)m7, 0x23600);
                                                                f32 t67 = t19 - v72;
                                                                f32 v74 = At<f32>((void*)m7, 0x23608);
                                                                f32 v75 = At<f32>((void*)m7, 0x2360C);
                                                                f32 t68 = t18 - v75;
                                                                f32 v76 = At<f32>((void*)m7, 0x23618);
                                                                f32 v77 = At<f32>((void*)m7, 0x2361C);
                                                                f32 t69 = t20 - v77;
                                                                f32 v78 = At<f32>((void*)m7, 0x235F0);
                                                                f32 t70 = t68 * v73;
                                                                f32 t71 = __builtin_elementwise_fma(v78, t67, t70);
                                                                f32 v79 = At<f32>((void*)m7, 0x23610);
                                                                f32 t72 = t68 * v74;
                                                                f32 t73 = __builtin_elementwise_fma(v71, t67, t72);
                                                                f32 v80 = At<f32>((void*)r0, 0x50);
                                                                f32 v81 = G_71013BEEAC;
                                                                f32 t74 = __builtin_elementwise_fma(v76, t69, t73);
                                                                f32 t75 = __builtin_elementwise_fma(v79, t69, t71);
                                                                f32 t76 = __builtin_fabsf(v80);
                                                                f32 m10;
                                                                if (t76 < v81) {
                                                                    f32 v82 = At<f32>((void*)r0, 0x64);  // cold
                                                                    m10 = v82;  // cold
                                                                } else {
                                                                    f32 v83 = At<f32>((void*)m7, 0x235F4);
                                                                    f32 v84 = At<f32>((void*)m7, 0x23604);
                                                                    f32 t77 = t68 * v84;
                                                                    f32 v85 = At<f32>((void*)m7, 0x23614);
                                                                    f32 t78 = __builtin_elementwise_fma(v83, t67, t77);
                                                                    f32 v86 = At<f32>((void*)r0, 0x4C);
                                                                    f32 t79 = __builtin_elementwise_fma(v85, t69, t78);
                                                                    f32 v87 = At<f32>((void*)r0, 0x60);
                                                                    f32 v88 = At<f32>((void*)r0, 0x64);
                                                                    f32 v89 = At<f32>((void*)r0, 0x68);
                                                                    f32 t80 = t75 - v87;
                                                                    f32 t81 = t74 - v89;
                                                                    f32 t82 = t79 - v88;
                                                                    f32 t83 = v80 * t82;
                                                                    f32 t84 = __builtin_elementwise_fma(t80, v86, t83);
                                                                    f32 v90 = At<f32>((void*)r0, 0x54);
                                                                    f32 t85 = __builtin_elementwise_fma(t81, v90, t84);
                                                                    f32 t86 = t85 / v80;
                                                                    f32 t87 = t79 - t86;
                                                                    m10 = t87;
                                                                }
                                                                f32 v91 = At<f32>((void*)t13, 0x8);
                                                                f32 v92 = At<f32>((void*)t13, 0xC);
                                                                f32 t88 = t23 - v92;
                                                                f32 v93 = At<f32>((void*)t13, 0x18);
                                                                f32 v94 = At<f32>((void*)t13, 0x1C);
                                                                f32 v95 = At<f32>((void*)t13, 0x10);
                                                                u64 v96 = At<u64>(loc20, 0x98);
                                                                f32 t89 = t21 - v94;
                                                                f32 t90 = t89 * v95;
                                                                f32 v97 = At<f32>((void*)t13, 0x28);
                                                                f32 v98 = At<f32>((void*)t13, 0x2C);
                                                                f32 t91 = t24 - v98;
                                                                f32 v99 = At<f32>((void*)t13, 0x0);
                                                                f32 t92 = __builtin_elementwise_fma(v99, t88, t90);
                                                                f32 v100 = At<f32>((void*)t13, 0x20);
                                                                f32 t93 = __builtin_elementwise_fma(v100, t91, t92);
                                                                f32 t94 = t89 * v93;
                                                                f32 t95 = __builtin_elementwise_fma(v91, t88, t94);
                                                                f32 v101 = At<f32>((void*)r1, 0x50);
                                                                f32 t96 = __builtin_elementwise_fma(v97, t91, t95);
                                                                f32 t97 = __builtin_fabsf(v101);
                                                                f32 m18;
                                                                if (t97 < v81) {
                                                                    f32 v102 = At<f32>((void*)r1, 0x64);  // cold
                                                                    m18 = v102;  // cold
                                                                } else {
                                                                    f32 v103 = At<f32>((void*)t13, 0x4);
                                                                    f32 v104 = At<f32>((void*)t13, 0x14);
                                                                    f32 t98 = t89 * v104;
                                                                    f32 v105 = At<f32>((void*)t13, 0x24);
                                                                    f32 t99 = __builtin_elementwise_fma(v103, t88, t98);
                                                                    f32 v106 = At<f32>((void*)r1, 0x4C);
                                                                    f32 t100 = __builtin_elementwise_fma(v105, t91, t99);
                                                                    f32 v107 = At<f32>((void*)r1, 0x60);
                                                                    f32 v108 = At<f32>((void*)r1, 0x64);
                                                                    f32 v109 = At<f32>((void*)r1, 0x68);
                                                                    f32 t101 = t93 - v107;
                                                                    f32 t102 = t96 - v109;
                                                                    f32 t103 = t100 - v108;
                                                                    f32 t104 = v101 * t103;
                                                                    f32 v110 = At<f32>((void*)r1, 0x54);
                                                                    f32 t105 = __builtin_elementwise_fma(t101, v106, t104);
                                                                    f32 t106 = __builtin_elementwise_fma(t102, v110, t105);
                                                                    f32 t107 = t106 / v101;
                                                                    f32 t108 = t100 - t107;
                                                                    m18 = t108;
                                                                }
                                                                u64 v111 = At<u64>((void*)m7, 0x235F0);
                                                                u64 v112 = At<u64>((void*)m7, 0x235F8);
                                                                u64 v113 = At<u64>((void*)m7, 0x23600);
                                                                u64 v114 = At<u64>((void*)m7, 0x23608);
                                                                u64 v115 = At<u64>((void*)m7, 0x23610);
                                                                u64 v116 = At<u64>((void*)m7, 0x23618);
                                                                v4f t109 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v113), vcreate_u64(v114))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                u64 v117 = At<u64>((void*)t13, 0x0);
                                                                u64 v118 = At<u64>((void*)t13, 0x8);
                                                                u64 v119 = At<u64>((void*)t13, 0x10);
                                                                u64 v120 = At<u64>((void*)t13, 0x18);
                                                                v4f t110 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v113), vcreate_u64(v114))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                u64 v121 = At<u64>((void*)t13, 0x20);
                                                                u64 v122 = At<u64>((void*)t13, 0x28);
                                                                u32 v123 = At<u32>((void*)v11, 0x107C);
                                                                u32 t111 = (u32)(v123 + 0x1u);
                                                                v4f t112 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v111), vcreate_u64(v112))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v115), vcreate_u64(v116))));
                                                                v4f t113 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v111), vcreate_u64(v112))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v115), vcreate_u64(v116))));
                                                                v4f t114 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v117), vcreate_u64(v118))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v121), vcreate_u64(v122))));
                                                                v4f t115 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v119), vcreate_u64(v120))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                v4f t116 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v117), vcreate_u64(v118))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v121), vcreate_u64(v122))));
                                                                v4f t117 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v119), vcreate_u64(v120))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                v4f t118 = vzip1q_f32(t112, t109);
                                                                At<u32>((void*)v11, 0x107C) = t111;
                                                                self->mUnkA4 = v123;
                                                                u32 v124 = At<u32>((void*)m7, 0x23624);
                                                                v4f t119 = vzip2q_f32(t112, t109);
                                                                v4f t120 = vzip1q_f32(t113, t110);
                                                                u32 v125 = At<u32>((void*)t13, 0x34);
                                                                u64 v126 = self->mUnk30;
                                                                u32 v127 = At<u32>((void*)v96, 0x18);
                                                                v4f t121 = vzip1q_f32(t114, t115);
                                                                v4f t122 = vmulq_laneq_f32(t118, vsetq_lane_f32(t75, vdupq_n_f32(0), 0), 0);
                                                                u64 v128 = At<u64>((void*)v126, 0x14);
                                                                v4f t123 = vfmaq_laneq_f32(t122, t119, vsetq_lane_f32(m10, vdupq_n_f32(0), 0), 0);
                                                                f32 v129 = At<f32>((void*)m7, 0x23600);
                                                                f32 v130 = At<f32>((void*)m7, 0x23604);
                                                                v4f t124 = vzip2q_f32(t114, t115);
                                                                v4f t125 = vmulq_laneq_f32(t121, vsetq_lane_f32(t93, vdupq_n_f32(0), 0), 0);
                                                                v4f t126 = vfmaq_laneq_f32(t125, t124, vsetq_lane_f32(m18, vdupq_n_f32(0), 0), 0);
                                                                f32 v131 = At<f32>((void*)m7, 0x235F0);
                                                                f32 v132 = At<f32>((void*)m7, 0x235F4);
                                                                v4f t127 = vfmaq_laneq_f32(t123, t120, vsetq_lane_f32(t74, vdupq_n_f32(0), 0), 0);
                                                                f32 v133 = At<f32>((void*)m7, 0x23618);
                                                                f32 v134 = At<f32>((void*)m7, 0x2361C);
                                                                v4f t128 = vzip1q_f32(t116, t117);
                                                                v4f t129 = vfmaq_laneq_f32(t126, t128, vsetq_lane_f32(t96, vdupq_n_f32(0), 0), 0);
                                                                f32 v135 = At<f32>((void*)m7, 0x23610);
                                                                f32 v136 = At<f32>((void*)m7, 0x23614);
                                                                v4f t130 = vzip2q_f32(t113, t110);
                                                                v4f t131 = vaddq_f32(t130, t127);
                                                                v4f t132 = vzip2q_f32(t116, t117);
                                                                v4f t133 = vaddq_f32(t132, t129);
                                                                f32 v137 = At<f32>((void*)m7, 0x235F8);
                                                                f32 v138 = At<f32>((void*)m7, 0x235FC);
                                                                f32 t134 = vgetq_lane_f32(t131, 0) - v138;
                                                                f32 t135 = vgetq_lane_f32(t131, 1);
                                                                f32 v139 = At<f32>((void*)m7, 0x23608);
                                                                f32 v140 = At<f32>((void*)m7, 0x2360C);
                                                                f32 t136 = t135 - v140;
                                                                f32 t137 = vgetq_lane_f32(t133, 1);
                                                                f32 t138 = t136 * v129;
                                                                f32 t139 = vgetq_lane_f32(t131, 2);
                                                                f32 t140 = t136 * v130;
                                                                f32 v141 = At<f32>((void*)t13, 0x18);
                                                                f32 v142 = At<f32>((void*)t13, 0x1C);
                                                                f32 t141 = t136 * v139;
                                                                f32 t142 = __builtin_elementwise_fma(v137, t134, t141);
                                                                f32 v143 = At<f32>((void*)t13, 0x8);
                                                                f32 v144 = At<f32>((void*)t13, 0xC);
                                                                f32 t143 = t137 - v142;
                                                                f32 t144 = __builtin_elementwise_fma(v131, t134, t138);
                                                                f32 t145 = t139 - v134;
                                                                f32 v145 = At<f32>((void*)t13, 0x0);
                                                                f32 v146 = At<f32>((void*)t13, 0x4);
                                                                f32 t146 = __builtin_elementwise_fma(v132, t134, t140);
                                                                f32 v147 = At<f32>((void*)t13, 0x10);
                                                                f32 v148 = At<f32>((void*)t13, 0x14);
                                                                f32 t147 = vgetq_lane_f32(t133, 0) - v144;
                                                                f32 t148 = vgetq_lane_f32(t133, 2);
                                                                f32 t149 = t143 * v148;
                                                                f32 t150 = __builtin_elementwise_fma(v135, t145, t144);
                                                                f32 t151 = __builtin_elementwise_fma(v136, t145, t146);
                                                                f32 t152 = __builtin_elementwise_fma(v133, t145, t142);
                                                                f32 t153 = t143 * v147;
                                                                f32 t154 = t143 * v141;
                                                                f32 v149 = At<f32>((void*)v126, 0x1C);
                                                                u32 v150 = (u32)At<u8>((void*)v126, 0x22);
                                                                f32 t155 = __builtin_elementwise_fma(v145, t147, t153);
                                                                f32 t156 = __builtin_elementwise_fma(v143, t147, t154);
                                                                f32 v151 = At<f32>((void*)t13, 0x28);
                                                                f32 v152 = At<f32>((void*)t13, 0x2C);
                                                                f32 t157 = __builtin_elementwise_fma(v146, t147, t149);
                                                                f32 v153 = At<f32>((void*)t13, 0x20);
                                                                f32 v154 = At<f32>((void*)t13, 0x24);
                                                                At<u32>(loc20, 0x8) = v124;
                                                                At<u32>(loc20, 0xC) = v125;
                                                                u32 v155 = At<u32>((void*)r0, 0x58);
                                                                u32 v156 = At<u32>((void*)r1, 0x58);
                                                                At<u32>(loc20, 0x10) = 0xFFFFFFFF;
                                                                At<u32>(loc20, 0x14) = v127;
                                                                At<u32>(loc20, 0x44) = 0x0;
                                                                At<u16>(loc20, 0x48) = 0x0;
                                                                At<u64>(loc20, 0x78) = 0x0;
                                                                At<u64>(loc20, 0x80) = 0x0;
                                                                At<u64>(loc20, 0x38) = v128;
                                                                At<u64>(loc20, 0x68) = 0x0;
                                                                At<u64>(loc20, 0x70) = 0x0;
                                                                At<u8>(loc20, 0x4D) = (u8)v150;
                                                                At<u64>(loc20, 0x58) = 0x0;
                                                                At<u64>(loc20, 0x60) = 0x0;
                                                                At<u64>(loc20, 0x50) = 0x0;
                                                                At<f32>(loc20, 0x40) = v149;
                                                                f32 t158 = t148 - v152;
                                                                At<u32>(loc20, 0x30) = v155;
                                                                At<u32>(loc20, 0x34) = v156;
                                                                u32 v157 = (u32)self->mUnkB0;
                                                                At<f32>(loc20, 0x18) = t150;
                                                                At<f32>(loc20, 0x1C) = t151;
                                                                At<u8>(loc20, 0x4A) = (u8)v157;
                                                                f32 t159 = __builtin_elementwise_fma(v153, t158, t155);
                                                                f32 t160 = __builtin_elementwise_fma(v154, t158, t157);
                                                                f32 t161 = __builtin_elementwise_fma(v151, t158, t156);
                                                                At<u16>(loc20, 0x4B) = 0x100;
                                                                u32 v158 = self->mUnk18;
                                                                u32 t162 = (u32)(v158 & 0x1FFFFu);
                                                                At<u32>(loc20, 0x0) = v123;
                                                                At<u32>(loc20, 0x4) = t162;
                                                                At<f32>(loc20, 0x20) = t152;
                                                                At<f32>(loc20, 0x24) = t159;
                                                                At<f32>(loc20, 0x28) = t160;
                                                                At<f32>(loc20, 0x2C) = t161;
                                                                Fn_Init5F9C38(m7, (loc20 + 0x0));
                                                                self->mUnkB1 = 0x1;
                                                                break;
                                                            }
                                                        }
                                                        tail5:;
                                                        {
                                                            self->mUnkA0 = 0xFFFFFFFF;
                                                            break;
                                                        }
                                                    }
                                                }
                                            } else {
                                                u64 t163 = (u64)(l3 - 0x8ull);
                                                if (l3 != 0x8ull) {
                                                    u64 nl2 = (u64)((u64)l2 + 0x8);
                                                    u64 nl3 = t163;
                                                    l2 = nl2;
                                                    l3 = nl3;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

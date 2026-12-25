// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE8E0 __asm__("g_71013BE8E0");
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_AssetRef_C1ERKS_(void*, u64) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_aSERKS_(void*, u64) __asm__("_ZN8AssetRefaSERKS_");
f32 Fn_powf(f32, f32) __asm__("powf");

struct Obj38DC50 {
    u8 mData[1];
};

u64 Fn_710038DC50(Obj38DC50* self, u8* a1, u8* a2, u64 a3, u8* a4, f32 f0) __asm__("Fn_710038DC50");

// 0x710038DC50
u64 Fn_710038DC50(Obj38DC50* self, u8* a1, u8* a2, u64 a3, u8* a4, f32 f0) {
    alignas(16) u8 frame[0xA0];
    f32 v0 = At<f32>(a2, 0x4);
    f32 v1 = At<f32>(a1, 0x4);
    f32 t0 = v1 - v0;
    f32 t1 = __builtin_elementwise_fma(t0, f0, v0);
    At<f32>(a4, 0x4) = t1;
    f32 v2 = At<f32>(a2, 0x8);
    f32 v3 = At<f32>(a1, 0x8);
    f32 t2 = v3 - v2;
    [[gnu::nodebug]] f32 t3 = __builtin_elementwise_fma(t2, f0, v2);
    At<f32>(a4, 0x8) = t3;
    f32 v4 = At<f32>(a2, 0xC);
    f32 v5 = At<f32>(a1, 0xC);
    f32 t4 = v5 - v4;
    f32 t5 = __builtin_elementwise_fma(t4, f0, v4);
    At<f32>(a4, 0xC) = t5;
    f32 v6 = At<f32>(a2, 0x1C);
    f32 v7 = At<f32>(a1, 0x1C);
    f32 t6 = v7 - v6;
    [[gnu::nodebug]] f32 t7 = __builtin_elementwise_fma(t6, f0, v6);
    At<f32>(a4, 0x1C) = t7;
    f32 v8 = At<f32>(a2, 0x20);
    f32 v9 = At<f32>(a1, 0x20);
    At<u64>(a4, 0x34) = 0x0;
    At<u32>(a4, 0x3C) = 0x0;
    f32 t8 = v9 - v8;
    f32 t9 = __builtin_elementwise_fma(t8, f0, v8);
    At<f32>(a4, 0x20) = t9;
    f32 t10 = 1.0f - f0;
    f32 v10 = At<f32>(a1, 0x28);
    f32 v11 = At<f32>(a1, 0x2C);
    f32 t11 = v11 * f0;
    f32 v12 = At<f32>(a2, 0x28);
    f32 v13 = At<f32>(a2, 0x2C);
    f32 t12 = __builtin_elementwise_fma(v13, t10, t11);
    f32 v14 = At<f32>(a1, 0x30);
    f32 t13 = v10 * f0;
    f32 t14 = __builtin_elementwise_fma(v12, t10, t13);
    f32 v15 = At<f32>(a2, 0x30);
    [[gnu::nodebug]] f32 t15 = v14 * f0;
    f32 t16 = __builtin_elementwise_fma(v15, t10, t15);
    At<f32>(a4, 0x28) = t14;
    At<f32>(a4, 0x2C) = t12;
    At<f32>(a4, 0x30) = t16;
    f32 v16 = At<f32>(a1, 0x40);
    f32 v17 = At<f32>(a1, 0x44);
    f32 t17 = v17 * f0;
    f32 v18 = At<f32>(a2, 0x40);
    f32 v19 = At<f32>(a2, 0x44);
    f32 t18 = __builtin_elementwise_fma(v19, t10, t17);
    f32 v20 = At<f32>(a2, 0x48);
    f32 v21 = At<f32>(a2, 0x4C);
    f32 t19 = v16 * f0;
    f32 t20 = __builtin_elementwise_fma(v18, t10, t19);
    f32 v22 = At<f32>(a1, 0x48);
    f32 v23 = At<f32>(a1, 0x4C);
    f32 t21 = v23 * f0;
    f32 t22 = __builtin_elementwise_fma(v21, t10, t21);
    f32 t23 = v22 * f0;
    [[gnu::nodebug]] f32 t24 = __builtin_elementwise_fma(v20, t10, t23);
    At<f32>(a4, 0x40) = t20;
    At<f32>(a4, 0x44) = t18;
    At<f32>(a4, 0x48) = t24;
    At<f32>(a4, 0x4C) = t22;
    f32 v24 = At<f32>(a1, 0x50);
    f32 v25 = At<f32>(a1, 0x54);
    f32 t25 = v25 * f0;
    f32 v26 = At<f32>(a2, 0x50);
    f32 v27 = At<f32>(a2, 0x54);
    f32 t26 = __builtin_elementwise_fma(v27, t10, t25);
    f32 v28 = At<f32>(a2, 0x58);
    f32 v29 = At<f32>(a2, 0x5C);
    f32 t27 = v24 * f0;
    f32 t28 = __builtin_elementwise_fma(v26, t10, t27);
    f32 v30 = At<f32>(a1, 0x58);
    f32 v31 = At<f32>(a1, 0x5C);
    f32 t29 = v31 * f0;
    f32 t30 = v30 * f0;
    f32 t31 = __builtin_elementwise_fma(v28, t10, t30);
    f32 t32 = __builtin_elementwise_fma(v29, t10, t29);
    At<f32>(a4, 0x50) = t28;
    At<f32>(a4, 0x54) = t26;
    u64 t33 = (u64)((f0 > 0.5f) ? (u64)(u64)a1 : (u64)(u64)a2);
    At<f32>(a4, 0x58) = t31;
    At<f32>(a4, 0x5C) = t32;
    f32 v32 = At<f32>(a2, 0x164);
    f32 v33 = At<f32>(a1, 0x164);
    f32 t34 = v33 - v32;
    f32 t35 = __builtin_elementwise_fma(t34, f0, v32);
    At<f32>(a4, 0x164) = t35;
    f32 v34 = At<f32>(a2, 0x24);
    f32 v35 = At<f32>(a1, 0x24);
    f32 t36 = v35 - v34;
    f32 t37 = __builtin_elementwise_fma(t36, f0, v34);
    At<f32>(a4, 0x24) = t37;
    u32 v36 = (u32)At<u8>((void*)t33, 0x60);
    At<u8>(a4, 0x60) = (u8)v36;
    f32 v37 = At<f32>(a2, 0x10);
    f32 v38 = At<f32>(a1, 0x10);
    f32 t38 = v38 - v37;
    [[gnu::nodebug]] f32 t39 = __builtin_elementwise_fma(t38, f0, v37);
    At<f32>(a4, 0x10) = t39;
    f32 v39 = At<f32>(a2, 0x0);
    f32 v40 = At<f32>(a1, 0x0);
    f32 t40 = v40 - v39;
    f32 t41 = __builtin_elementwise_fma(t40, f0, v39);
    At<f32>(a4, 0x0) = t41;
    f32 v41 = At<f32>(a2, 0x0);
    f32 v42 = At<f32>(a1, 0x0);
    f32 m61;
    f32 m66;
    u64 m67;
    if (v41 <= 1.1920928955078125e-07f) {
        u64 m17;
        if (v42 <= 1.1920928955078125e-07f) {
            f32 l0 = 1.1920928955078125e-07f;
            u64 l1 = 0x0;
            for (;;) {
                f32 v43 = At<f32>(a2, 0x64);
                f32 v44 = At<f32>(a1, 0x64);
                f32 t42 = v44 - v43;
                f32 t43 = __builtin_elementwise_fma(t42, f0, v43);
                u64 t44 = (u64)((u8*)a4 + 0x64) + l1;
                At<f32>((void*)t44, 0x0) = t43;
                if ((u64)((u64)l1 + 0x4) != 0x100ull) {
                    f32 nl0 = t43;
                    u64 nl1 = (u64)((u64)l1 + 0x4);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            m17 = (u64)(u64)self;
        } else {
            f32 v45 = G_71013BE8E0;
            u64 m6;
            f32 l2 = 1.1920928955078125e-07f;
            f32 l3 = t41;
            f32 l4 = 0.5f;
            u64 l5 = (u64)(u64)self;
            u64 l6 = 0x0;
            for (;;) {
                f32 t45 = (f32)(u32)(u32)l6;
                f32 t46 = t45 * v45;
                f32 v46 = At<f32>(a2, 0x64);
                f32 t47 = t46 * t46;
                f32 t48 = l3 * t47;
                f32 t49 = t48 / v42;
                f32 t50 = t49 + -1.0f;
                f32 t51 = (t50 >= 0.0f) ? 1.0f : t49;
                f32 r0 = Fn_powf(t51, l4);
                u64 xj0_0 = JUNK_X(0);
                f32 t52 = __builtin_elementwise_fma(r0, 63.0f, 0.5f);
                f32 t53 = t52 + -0.5f;
                f32 t54 = __builtin_floorf(t53);
                f32 t55 = __builtin_bit_cast(f32, (u32)(t54 != t54 ? 0 : t54 <= 0.0 ? (u32)0 : t54 >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)t54));
                u32 t56 = (u32)(__builtin_floorf(t53) != __builtin_floorf(t53) ? 0 : __builtin_floorf(t53) <= 0.0 ? (u32)0 : __builtin_floorf(t53) >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)__builtin_floorf(t53));
                u64 t57 = (u64)&((f32*)(a1 + 0x64))[(u64)(u32)t56];
                f32 v47 = At<f32>((void*)t57, 0x0);
                u32 t58 = (u32)(__builtin_ceilf(t53) != __builtin_ceilf(t53) ? 0 : __builtin_ceilf(t53) <= 0.0 ? (u32)0 : __builtin_ceilf(t53) >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)__builtin_ceilf(t53));
                u64 t59 = (u64)&((f32*)(a1 + 0x64))[(u64)(u32)t58];
                f32 v48 = At<f32>((void*)t59, 0x0);
                f32 t60 = (f32)__builtin_bit_cast(u32, t55);
                f32 t61 = t53 - t60;
                f32 t62 = v48 - v47;
                f32 t63 = __builtin_elementwise_fma(t62, t61, v47);
                f32 t64 = t63 - v46;
                f32 t65 = __builtin_elementwise_fma(t64, f0, v46);
                u64 t66 = (u64)&((f32*)(a4 + 0x64))[l6];
                At<f32>((void*)t66, 0x0) = t65;
                if ((u64)((u64)l6 + 0x1) != 0x40ull) {
                    f32 nl2 = t64;
                    f32 nl3 = t41;
                    f32 nl4 = 0.5f;
                    u64 nl5 = xj0_0;
                    u64 nl6 = (u64)((u64)l6 + 0x1);
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m6 = xj0_0;
                    break;
                }
            }
            m17 = m6;
        }
        m61 = f0;
        m66 = 0.5f;
        m67 = m17;
    } else {
        f32 m43;
        f32 m50;
        u64 m53;
        if (v42 <= 1.1920928955078125e-07f) {
            f32 v49 = G_71013BE8E0;
            u64 m24;
            f32 l7 = 1.1920928955078125e-07f;
            f32 l8 = 0.5f;
            u64 l9 = (u64)(u64)self;
            u64 l10 = 0x0;
            for (;;) {
                f32 t67 = (f32)(u32)(u32)l10;
                f32 t68 = t67 * v49;
                f32 t69 = t68 * t68;
                f32 t70 = t41 * t69;
                f32 t71 = t70 / v41;
                f32 t72 = t71 + -1.0f;
                f32 t73 = (t72 >= 0.0f) ? 1.0f : t71;
                f32 r1 = Fn_powf(t73, l8);
                u64 xj1_0 = JUNK_X(0);
                f32 t74 = __builtin_elementwise_fma(r1, 63.0f, l8);
                f32 t75 = t74 + -0.5f;
                f32 t76 = __builtin_floorf(t75);
                f32 t77 = __builtin_bit_cast(f32, (u32)(t76 != t76 ? 0 : t76 <= 0.0 ? (u32)0 : t76 >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)t76));
                u32 t78 = (u32)(__builtin_floorf(t75) != __builtin_floorf(t75) ? 0 : __builtin_floorf(t75) <= 0.0 ? (u32)0 : __builtin_floorf(t75) >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)__builtin_floorf(t75));
                u64 t79 = (u64)&((f32*)(a2 + 0x64))[(u64)(u32)t78];
                f32 v50 = At<f32>((void*)t79, 0x0);
                u32 t80 = (u32)(__builtin_ceilf(t75) != __builtin_ceilf(t75) ? 0 : __builtin_ceilf(t75) <= 0.0 ? (u32)0 : __builtin_ceilf(t75) >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)__builtin_ceilf(t75));
                u64 t81 = (u64)&((f32*)(a2 + 0x64))[(u64)(u32)t80];
                f32 v51 = At<f32>((void*)t81, 0x0);
                f32 t82 = (f32)__builtin_bit_cast(u32, t77);
                f32 t83 = v51 - v50;
                f32 t84 = t75 - t82;
                f32 v52 = At<f32>(a1, 0x64);
                f32 t85 = __builtin_elementwise_fma(t83, t84, v50);
                f32 t86 = v52 - t85;
                f32 t87 = __builtin_elementwise_fma(t86, f0, t85);
                u64 t88 = (u64)&((f32*)(a4 + 0x64))[l10];
                At<f32>((void*)t88, 0x0) = t87;
                if ((u64)((u64)l10 + 0x1) != 0x40ull) {
                    f32 nl7 = t85;
                    u64 nl9 = xj1_0;
                    u64 nl10 = (u64)((u64)l10 + 0x1);
                    l7 = nl7;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                } else {
                    m24 = xj1_0;
                    break;
                }
            }
            m43 = f0;
            m50 = l8;
            m53 = m24;
        } else {
            f32 v53 = G_71013BE8E0;
            At<f32>(frame, 0x4) = t41;
            At<f32>(frame, 0x8) = v41;
            At<f32>(frame, 0xC) = v53;
            u64 m36;
            f32 l11 = v53;
            f32 l12 = f0;
            f32 l13 = t41;
            f32 l14 = v41;
            f32 l15 = 0.5f;
            u64 l16 = (u64)(u64)self;
            u64 l17 = 0x0;
            for (;;) {
                f32 t89 = (f32)(u32)(u32)l17;
                f32 v54 = At<f32>(frame, 0xC);
                f32 t90 = t89 * v54;
                f32 t91 = t90 * t90;
                f32 t92 = l13 * t91;
                f32 t93 = t92 / l14;
                f32 t94 = t93 + -1.0f;
                f32 t95 = (t94 >= 0.0f) ? 1.0f : t93;
                f32 r2 = Fn_powf(t95, l15);
                f32 t96 = __builtin_elementwise_fma(r2, 63.0f, l15);
                f32 t97 = t96 + -0.5f;
                f32 t98 = __builtin_floorf(t97);
                u32 t99 = (u32)(__builtin_floorf(t97) != __builtin_floorf(t97) ? 0 : __builtin_floorf(t97) <= 0.0 ? (u32)0 : __builtin_floorf(t97) >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)__builtin_floorf(t97));
                f32 t100 = __builtin_bit_cast(f32, (u32)(t98 != t98 ? 0 : t98 <= 0.0 ? (u32)0 : t98 >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)t98));
                u32 t101 = (u32)(__builtin_ceilf(t97) != __builtin_ceilf(t97) ? 0 : __builtin_ceilf(t97) <= 0.0 ? (u32)0 : __builtin_ceilf(t97) >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)__builtin_ceilf(t97));
                u64 t102 = (u64)&((f32*)(a2 + 0x64))[(u64)(u32)t101];
                f32 v55 = At<f32>((void*)t102, 0x0);
                f32 t103 = (f32)__builtin_bit_cast(u32, t100);
                f32 t104 = t97 - t103;
                u64 t105 = (u64)&((f32*)(a2 + 0x64))[(u64)(u32)t99];
                f32 v56 = At<f32>((void*)t105, 0x0);
                f32 t106 = v55 - v56;
                f32 t107 = __builtin_elementwise_fma(t106, t104, v56);
                f32 t108 = t92 / v42;
                f32 t109 = t108 + -1.0f;
                f32 t110 = (t109 >= 0.0f) ? 1.0f : t108;
                f32 r3 = Fn_powf(t110, l15);
                u64 xj3_0 = JUNK_X(0);
                f32 t111 = __builtin_elementwise_fma(r3, 63.0f, l15);
                f32 t112 = t111 + -0.5f;
                f32 v57 = At<f32>(frame, 0x4);
                f32 v58 = At<f32>(frame, 0x8);
                f32 t113 = __builtin_floorf(t112);
                u32 t114 = (u32)(__builtin_floorf(t112) != __builtin_floorf(t112) ? 0 : __builtin_floorf(t112) <= 0.0 ? (u32)0 : __builtin_floorf(t112) >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)__builtin_floorf(t112));
                u32 t115 = (u32)(__builtin_ceilf(t112) != __builtin_ceilf(t112) ? 0 : __builtin_ceilf(t112) <= 0.0 ? (u32)0 : __builtin_ceilf(t112) >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)__builtin_ceilf(t112));
                f32 t116 = __builtin_bit_cast(f32, (u32)(t113 != t113 ? 0 : t113 <= 0.0 ? (u32)0 : t113 >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)t113));
                f32 t117 = (f32)__builtin_bit_cast(u32, t116);
                u64 t118 = (u64)&((f32*)(a1 + 0x64))[(u64)(u32)t114];
                f32 v59 = At<f32>((void*)t118, 0x0);
                u64 t119 = (u64)&((f32*)(a1 + 0x64))[(u64)(u32)t115];
                f32 v60 = At<f32>((void*)t119, 0x0);
                f32 t120 = t112 - t117;
                f32 t121 = v60 - v59;
                f32 t122 = __builtin_elementwise_fma(t121, t120, v59);
                f32 t123 = t122 - t107;
                f32 t124 = __builtin_elementwise_fma(t123, l12, t107);
                u64 t125 = (u64)&((f32*)(a4 + 0x64))[l17];
                At<f32>((void*)t125, 0x0) = t124;
                if ((u64)((u64)l17 + 0x1) != 0x40ull) {
                    f32 nl11 = t123;
                    f32 nl13 = v57;
                    f32 nl14 = v58;
                    u64 nl16 = xj3_0;
                    u64 nl17 = (u64)((u64)l17 + 0x1);
                    l11 = nl11;
                    l13 = nl13;
                    l14 = nl14;
                    l16 = nl16;
                    l17 = nl17;
                    continue;
                } else {
                    m36 = xj3_0;
                    break;
                }
            }
            m43 = l12;
            m50 = l15;
            m53 = m36;
        }
        m61 = m43;
        m66 = m50;
        m67 = m53;
    }
    f32 v61 = At<f32>(a2, 0x14);
    f32 v62 = At<f32>(a1, 0x14);
    f32 t126 = v62 - v61;
    f32 t127 = __builtin_elementwise_fma(t126, m61, v61);
    At<f32>(a4, 0x14) = t127;
    f32 v63 = At<f32>(a2, 0x18);
    f32 v64 = At<f32>(a1, 0x18);
    f32 t128 = v64 - v63;
    [[gnu::nodebug]] f32 t129 = __builtin_elementwise_fma(t128, m61, v63);
    At<f32>(a4, 0x18) = t129;
    f32 v65 = At<f32>(a2, 0x168);
    f32 v66 = At<f32>(a1, 0x168);
    u64 t130 = (u64)((m61 < m66) ? (u64)(u64)a2 : (u64)(u64)a1);
    f32 t131 = v66 - v65;
    f32 t132 = __builtin_elementwise_fma(t131, m61, v65);
    At<f32>(a4, 0x168) = t132;
    u64 m88;
    if (t130 == (u64)(u64)a4) {
        m88 = m67;
    } else {
        u32 v67 = (u32)At<u8>((void*)t130, 0x188);
        u32 v68 = (u32)At<u8>(a4, 0x188);
        if (v67 != 0) {
            u64 t133 = (u64)(t130 + 0x170ull);
            if (v68 == 0) {
                Fn_AssetRef_C1ERKS_((u8*)a4 + 0x170, t133);
                u64 v69 = At<u64>((void*)t130, 0x180);
                At<u64>(a4, 0x180) = v69;
                At<u8>(a4, 0x188) = 0x1;
            } else {
                Fn_AssetRef_aSERKS_((u8*)a4 + 0x170, t133);
                u64 v70 = At<u64>((void*)t130, 0x180);
                At<u64>(a4, 0x180) = v70;
            }
        } else {
            if (v68 != 0) {
                Fn_7100019F00((u8*)a4 + 0x170);
            }
            At<u8>(a4, 0x188) = 0x0;
        }
        u32 v71 = (u32)At<u8>((void*)t130, 0x1A8);
        u32 v72 = (u32)At<u8>(a4, 0x1A8);
        u64 m86;
        if (v71 != 0) {
            u64 t134 = (u64)(t130 + 0x190ull);
            u64 m81;
            if (v72 == 0) {
                u64 r7 = Fn_AssetRef_C1ERKS_((u8*)a4 + 0x190, t134);
                u64 v73 = At<u64>((void*)t130, 0x1A0);
                At<u64>(a4, 0x1A0) = v73;
                At<u8>(a4, 0x1A8) = 0x1;
                m81 = r7;
            } else {
                u64 r8 = Fn_AssetRef_aSERKS_((u8*)a4 + 0x190, t134);
                u64 v74 = At<u64>((void*)t130, 0x1A0);
                At<u64>(a4, 0x1A0) = v74;
                m81 = r8;
            }
            m86 = m81;
        } else {
            u64 m84;
            if (v72 != 0) {
                u64 r9 = Fn_7100019F00((u8*)a4 + 0x190);
                m84 = r9;
            } else {
                m84 = (u64)((u64)a4 + 0x190);
            }
            At<u8>(a4, 0x1A8) = 0x0;
            m86 = m84;
        }
        m88 = m86;
    }
    return m88;
}

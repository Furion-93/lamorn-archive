// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEA74[] __asm__("g_71013BEA74") __attribute__((aligned(4)));
extern u8 G_71013CE99C[] __asm__("g_71013CE99C");

struct V3_9EEA4 { f32 x, y, z; };

struct Obj9EEA4 {
    u8 mPad0[0xB0];
    u32 mUnkB0;  // 0xB0
};

V3_9EEA4 Get9EEA4(Obj9EEA4* self, u8* a1, f32 f0);

// 0x710009EEA4
V3_9EEA4 Get9EEA4(Obj9EEA4* self, u8* a1, f32 f0) {
    f32 v0 = At<f32>(a1, 0x4);
    f32 v1 = At<f32>(a1, 0x8);
    f32 v2 = At<f32>(a1, 0xC);
    u32 v3 = self->mUnkB0;
    f32 m20;
    f32 m14;
    f32 m13;
    f32 m19;
    if (v3 != 0) {
        u32 t0 = (u32)(v3 - 0x1u);
        f32 m0, m0b, m0c;
        if (t0 > 0x3u) {
            m0 = v0;
            m0b = v1;
            m0c = v2;
            goto tail1;
        } else {
            switch (t0) {
            case 3:
                {
                    if (f0 <= 0.0f) {
                        f32 v4 = At<f32>(a1, 0x10);
                        f32 v5 = At<f32>(a1, 0x14);
                        f32 v6 = At<f32>(a1, 0x18);
                        return {v4, v5, v6};
                    } else {
                        if (f0 >= 1.0f) {
                            f32 v7 = At<f32>(a1, 0x1C);
                            f32 v8 = At<f32>(a1, 0x20);
                            f32 v9 = At<f32>(a1, 0x24);
                            return {v7, v8, v9};
                        } else {
                            f32 t1 = f0 * f0;
                            f32 v10 = At<f32>(a1, 0x18);
                            f32 v11 = At<f32>(a1, 0x1C);
                            f32 t2 = t1 * f0;
                            f32 t3 = t1 * 3.0f;
                            f32 t4 = __builtin_elementwise_fma(t2, 2.0f, -(t3));
                            f32 t5 = t4 + 1.0f;
                            f32 t6 = __builtin_elementwise_fma(t2, -2.0f, t3);
                            f32 t7 = __builtin_elementwise_fma(t1, -2.0f, t2);
                            f32 t8 = t2 - t1;
                            f32 t9 = t7 + f0;
                            f32 t10 = t9 * v0;
                            f32 v12 = At<f32>(a1, 0x10);
                            f32 v13 = At<f32>(a1, 0x14);
                            f32 t11 = t5 * v12;
                            f32 t12 = t5 * v13;
                            f32 t13 = t5 * v10;
                            f32 t14 = t6 * v11;
                            f32 v14 = At<f32>(a1, 0x20);
                            f32 v15 = At<f32>(a1, 0x24);
                            f32 t15 = t9 * v2;
                            f32 t16 = t9 * v1;
                            f32 t17 = t6 * v14;
                            f32 t18 = t6 * v15;
                            f32 t19 = t11 + t14;
                            f32 t20 = t13 + t18;
                            f32 t21 = t12 + t17;
                            f32 t22 = t10 + t19;
                            f32 v16 = At<f32>(a1, 0x30);
                            f32 t23 = t20 + t15;
                            f32 v17 = At<f32>(a1, 0x28);
                            f32 v18 = At<f32>(a1, 0x2C);
                            f32 t24 = t21 + t16;
                            f32 t25 = t8 * v18;
                            f32 t26 = t8 * v17;
                            f32 t27 = t8 * v16;
                            f32 t28 = t24 + t25;
                            f32 t29 = t22 + t26;
                            f32 t30 = t23 + t27;
                            m0 = t29;
                            m0b = t28;
                            m0c = t30;
                            goto tail1;
                        }
                    }
                }
            case 0:
                {
                    f32 t31 = 0.0f - f0;
                    f32 v19 = At<f32>(a1, 0x18);
                    f32 v20 = At<f32>(a1, 0x1C);
                    f32 t32 = (t31 >= 0.0f) ? 0.0f : f0;
                    f32 t33 = t32 + -1.0f;
                    f32 t34 = (t33 >= 0.0f) ? 1.0f : t32;
                    f32 t35 = t34 * t34;
                    f32 t36 = t34 * t35;
                    f32 t37 = __builtin_elementwise_fma(t35, 3.0f, -(t36));
                    f32 t38 = __builtin_elementwise_fma(f0, -3.0f, t37);
                    f32 t39 = t38 + 1.0f;
                    f32 t40 = t39 * v0;
                    f32 t41 = t39 * v1;
                    f32 t42 = t39 * v2;
                    f32 t43 = t35 * -6.0f;
                    f32 t44 = __builtin_elementwise_fma(t36, 3.0f, t43);
                    f32 t45 = t44 + 4.0f;
                    f32 v21 = At<f32>(a1, 0x10);
                    f32 v22 = At<f32>(a1, 0x14);
                    f32 t46 = t45 * v22;
                    f32 t47 = t45 * v21;
                    f32 t48 = t45 * v19;
                    f32 t49 = t41 + t46;
                    f32 t50 = t35 * 3.0f;
                    f32 t51 = __builtin_elementwise_fma(t36, -3.0f, t50);
                    f32 t52 = t40 + t47;
                    f32 t53 = t42 + t48;
                    f32 t54 = __builtin_elementwise_fma(f0, 3.0f, t51);
                    f32 t55 = t54 + 1.0f;
                    f32 v23 = At<f32>(a1, 0x20);
                    f32 v24 = At<f32>(a1, 0x24);
                    f32 t56 = t55 * v20;
                    f32 t57 = t55 * v23;
                    f32 t58 = t55 * v24;
                    f32 t59 = t52 + t56;
                    f32 t60 = t49 + t57;
                    f32 t61 = t53 + t58;
                    f32 v25 = At<f32>(a1, 0x30);
                    f32 v26 = At<f32>(a1, 0x28);
                    f32 v27 = At<f32>(a1, 0x2C);
                    f32 t62 = t36 * v27;
                    f32 t63 = t36 * v26;
                    f32 t64 = t36 * v25;
                    f32 t65 = t60 + t62;
                    f32 t66 = t59 + t63;
                    f32 t67 = t61 + t64;
                    f32 v28 = At<f32>(G_71013BEA74, 0);
                    f32 t68 = t66 * v28;
                    f32 t69 = t65 * v28;
                    f32 t70 = t67 * v28;
                    return {t68, t69, t70};
                }
            case 2:
                {
                    f32 v29 = At<f32>(a1, 0x18);
                    f32 v30 = At<f32>(a1, 0x1C);
                    f32 t71 = 1.0f - f0;
                    f32 t72 = t71 * t71;
                    f32 t73 = t71 * t72;
                    f32 t74 = t73 * v0;
                    f32 t75 = t73 * v1;
                    f32 t76 = t73 * v2;
                    f32 t77 = f0 * 3.0f;
                    f32 t78 = t77 * t72;
                    f32 v31 = At<f32>(a1, 0x10);
                    f32 v32 = At<f32>(a1, 0x14);
                    f32 t79 = t78 * v31;
                    f32 t80 = t78 * v32;
                    f32 t81 = t78 * v29;
                    f32 t82 = f0 * f0;
                    f32 t83 = t75 + t80;
                    f32 t84 = t82 * 3.0f;
                    f32 t85 = t74 + t79;
                    f32 v33 = At<f32>(a1, 0x20);
                    f32 v34 = At<f32>(a1, 0x24);
                    f32 t86 = t76 + t81;
                    f32 t87 = t82 * f0;
                    f32 t88 = t71 * t84;
                    f32 t89 = t88 * v30;
                    f32 t90 = t88 * v33;
                    f32 t91 = t88 * v34;
                    f32 t92 = t85 + t89;
                    f32 t93 = t83 + t90;
                    f32 t94 = t86 + t91;
                    m20 = t87;
                    m14 = t93;
                    m13 = t92;
                    m19 = t94;
                    goto tail0;
                }
            case 1:
                {
                    f32 v35 = At<f32>(a1, 0x10);
                    f32 v36 = At<f32>(a1, 0x14);
                    f32 v37 = At<f32>(a1, 0x18);
                    f32 v38 = At<f32>(a1, 0x1C);
                    f32 t95 = v38 - v35;
                    f32 v39 = At<f32>(a1, 0x20);
                    f32 v40 = At<f32>(a1, 0x24);
                    f32 t96 = v39 - v36;
                    f32 t97 = v40 - v37;
                    f32 t98 = t95 * f0;
                    f32 t99 = t96 * f0;
                    f32 t100 = t97 * f0;
                    f32 t101 = v35 + t98;
                    f32 t102 = v36 + t99;
                    f32 t103 = v37 + t100;
                    return {t101, t102, t103};
                }
            }
        }
        tail1:;
        {
            return {m0, m0b, m0c};
        }
    } else {
        if (f0 <= 0.0f) {
            f32 v41 = At<f32>(a1, 0x10);
            f32 v42 = At<f32>(a1, 0x14);
            f32 v43 = At<f32>(a1, 0x18);
            return {v41, v42, v43};
        } else {
            if (f0 >= 1.0f) {
                f32 v44 = At<f32>(a1, 0x1C);
                f32 v45 = At<f32>(a1, 0x20);
                f32 v46 = At<f32>(a1, 0x24);
                return {v44, v45, v46};
            } else {
                f32 t104 = f0 * f0;
                f32 t105 = t104 * f0;
                f32 t106 = __builtin_elementwise_fma(t105, -0.5f, t104);
                f32 t107 = __builtin_elementwise_fma(f0, -0.5f, t106);
                f32 t108 = t107 * v0;
                f32 t109 = t107 * v1;
                f32 t110 = t107 * v2;
                [[gnu::nodebug]] f32 t111 = t104 * -2.5f;
                [[gnu::nodebug]] f32 t112 = __builtin_elementwise_fma(t105, 1.5f, t111);
                f32 v47 = At<f32>(a1, 0x10);
                f32 v48 = At<f32>(a1, 0x14);
                f32 t113 = t112 + 1.0f;
                f32 v49 = At<f32>(a1, 0x18);
                f32 v50 = At<f32>(a1, 0x1C);
                f32 t114 = t113 * v47;
                f32 t115 = t113 * v48;
                f32 t116 = t113 * v49;
                f32 t117 = t110 + t116;
                f32 t118 = t104 + t104;
                f32 t119 = t108 + t114;
                f32 t120 = t109 + t115;
                f32 t121 = __builtin_elementwise_fma(t105, -1.5f, t118);
                f32 t122 = __builtin_elementwise_fma(f0, 0.5f, t121);
                f32 v51 = At<f32>(a1, 0x20);
                f32 v52 = At<f32>(a1, 0x24);
                f32 t123 = t122 * v50;
                f32 t124 = t122 * v51;
                f32 t125 = t122 * v52;
                f32 t126 = t119 + t123;
                f32 t127 = t120 + t124;
                f32 t128 = t117 + t125;
                f32 t129 = t104 * -0.5f;
                f32 t130 = __builtin_elementwise_fma(t105, 0.5f, t129);
                m20 = t130;
                m14 = t127;
                m13 = t126;
                m19 = t128;
                goto tail0;
            }
        }
    }
    tail0:;
    {
        f32 v53 = At<f32>(a1, 0x28);
        f32 v54 = At<f32>(a1, 0x2C);
        f32 t131 = m20 * v54;
        f32 v55 = At<f32>(a1, 0x30);
        f32 t132 = m20 * v53;
        f32 t133 = m20 * v55;
        f32 t134 = m14 + t131;
        f32 t135 = m13 + t132;
        f32 t136 = m19 + t133;
        return {t135, t134, t136};
    }
}

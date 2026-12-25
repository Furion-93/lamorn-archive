// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj2E2BA0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

u32 Get2E2BA0(Obj2E2BA0* self, u8* a1, u8* a2, f32 f0);

// 0x71002E2BA0
u32 Get2E2BA0(Obj2E2BA0* self, u8* a1, u8* a2, f32 f0) {
    f32 v0 = At<f32>(a1, 0x0);
    f32 t0 = __builtin_fabsf(v0);
    f32 v1 = At<f32>(a2, 0xC);
    f32 v2 = At<f32>(a2, 0x0);
    f32 v3 = self->mUnk00;
    if (t0 < 9.999999747378752e-06f) {
        if ((!(v3 < v2)) ? !(v3 > v1) : 0) {  // cold
            f32 v4 = At<f32>(a1, 0x4);  // cold
            f32 t1 = __builtin_fabsf(v4);  // cold
            f32 v5 = At<f32>(a2, 0x10);  // cold
            f32 v6 = At<f32>(a2, 0x4);  // cold
            f32 v7 = self->mUnk04;  // cold
            u32 m46;  // cold
            f32 m38;  // cold
            f32 m39;  // cold
            f32 m40;  // cold
            f32 m41;  // cold
            if (t1 < 9.999999747378752e-06f) {  // cold
                u32 m27;  // cold
                f32 m19;  // cold
                f32 m20;  // cold
                f32 m21;  // cold
                f32 m22;  // cold
                u32 m18;  // warm 1
                f32 m10;  // warm 1
                f32 m11;  // warm 1
                f32 m12;  // warm 1
                f32 m13;  // warm 1
                if ((v7 < v6) || (v7 > v5)) {
                    m27 = 0x0;  // cold
                    m19 = f0;  // cold
                    m20 = 0.0f;  // cold
                    m21 = v4;  // cold
                    m22 = v7;  // cold
                } else {
                    f32 v8 = At<f32>(a1, 0x8);  // warm 1
                    f32 t2 = __builtin_fabsf(v8);  // warm 1
                    f32 v9 = At<f32>(a2, 0x14);  // warm 1
                    f32 v10 = At<f32>(a2, 0x8);  // warm 1
                    f32 v11 = self->mUnk08;  // warm 1
                    u32 m9;  // warm 1
                    f32 m2;  // warm 1
                    f32 m3;  // warm 1
                    f32 m4;  // warm 1
                    if (t2 < 9.999999747378752e-06f) {  // warm 1
                        u32 m1;  // warm 1
                        if (v11 < v10) {  // warm 1
                            m1 = 0x0;  // warm 1
                        } else {
                            u32 m0;  // warm 2
                            if (!(v11 > v9)) {  // warm 2
                                u32 t3 = (u32)((!(f0 <= 0.0f)) ? 1 : 0);  // warm 2
                                u32 t4 = (u32)((f0 < 0.0f) ? 0x0u : t3);  // warm 2
                                m0 = t4;  // warm 2
                            } else {
                                m0 = 0x0;  // warm 3
                            }
                            m1 = m0;  // warm 4
                        }
                        m9 = m1;  // warm 5
                        m2 = f0;  // warm 5
                        m3 = 0.0f;  // warm 5
                        m4 = v11;  // warm 5
                    } else {
                        f32 t5 = v9 - v11;  // warm 6
                        f32 t6 = v10 - v11;  // warm 6
                        f32 t7 = t5 * v8;  // warm 6
                        f32 t8 = t6 * v8;  // warm 6
                        f32 t9 = 0.0f - t7;  // warm 6
                        f32 t10 = f0 - t8;  // warm 6
                        f32 t11 = 0.0f - t8;  // warm 6
                        f32 t12 = (t9 >= 0.0f) ? 0.0f : t7;  // warm 6
                        f32 t13 = (t10 >= 0.0f) ? t8 : f0;  // warm 6
                        f32 t14 = (t11 >= 0.0f) ? 0.0f : t8;  // warm 6
                        f32 t15 = f0 - t7;  // warm 6
                        f32 t16 = (t15 >= 0.0f) ? t7 : f0;  // warm 6
                        f32 t17 = (v8 < 0.0f) ? t13 : t16;  // warm 6
                        f32 t18 = (v8 < 0.0f) ? t12 : t14;  // warm 6
                        u32 t19 = (u32)((!(t17 <= 0.0f)) ? 1 : 0);  // warm 6
                        u32 t20 = (u32)((t17 < t18) ? 0x0u : t19);  // warm 6
                        m9 = t20;  // warm 6
                        m2 = t17;  // warm 6
                        m3 = t18;  // warm 6
                        m4 = t15;  // warm 6
                    }
                    m18 = m9;  // warm 7
                    m10 = m2;  // warm 7
                    m11 = m3;  // warm 7
                    m12 = v8;  // warm 7
                    m13 = m4;  // warm 7
                    m27 = m18;  // warm 9
                    m19 = m10;  // warm 9
                    m20 = m11;  // warm 9
                    m21 = m12;  // warm 9
                    m22 = m13;  // warm 9
                }
                m46 = m27;  // warm 10
                m38 = m19;  // warm 10
                m39 = m20;  // warm 10
                m40 = m21;  // warm 10
                m41 = m22;  // warm 10
            } else {
                f32 t21 = v5 - v7;  // warm 11
                f32 t22 = v6 - v7;  // warm 11
                f32 t23 = t21 * v4;  // warm 11
                f32 t24 = t22 * v4;  // warm 11
                f32 t25 = 0.0f - t23;  // warm 11
                f32 t26 = f0 - t24;  // warm 11
                f32 t27 = 0.0f - t24;  // warm 11
                f32 t28 = (t25 >= 0.0f) ? 0.0f : t23;  // warm 11
                f32 t29 = (t26 >= 0.0f) ? t24 : f0;  // warm 11
                f32 t30 = (t27 >= 0.0f) ? 0.0f : t24;  // warm 11
                f32 t31 = f0 - t23;  // warm 11
                f32 t32 = (t31 >= 0.0f) ? t23 : f0;  // warm 11
                f32 t33 = (v4 < 0.0f) ? t29 : t32;  // warm 11
                f32 t34 = (v4 < 0.0f) ? t28 : t30;  // warm 11
                f32 v12 = At<f32>(a1, 0x8);  // warm 11
                f32 t35 = __builtin_fabsf(v12);  // warm 11
                f32 v13 = At<f32>(a2, 0x14);  // warm 11
                f32 v14 = At<f32>(a2, 0x8);  // warm 11
                f32 v15 = self->mUnk08;  // warm 11
                u32 m37;  // warm 11
                f32 m30;  // warm 11
                f32 m31;  // warm 11
                f32 m32;  // warm 11
                if (t35 < 9.999999747378752e-06f) {  // warm 11
                    u32 m29;  // warm 11
                    if (v15 < v14) {  // warm 11
                        m29 = 0x0;  // warm 11
                    } else {
                        u32 m28;  // warm 12
                        if (!(v15 > v13)) {  // warm 12
                            u32 t36 = (u32)((!(t33 <= 0.0f)) ? 1 : 0);  // warm 12
                            u32 t37 = (u32)((t33 < t34) ? 0x0u : t36);  // warm 12
                            m28 = t37;  // warm 12
                        } else {
                            m28 = 0x0;  // warm 13
                        }
                        m29 = m28;  // warm 14
                    }
                    m37 = m29;  // warm 15
                    m30 = t33;  // warm 15
                    m31 = t34;  // warm 15
                    m32 = v15;  // warm 15
                } else {
                    f32 t38 = v13 - v15;  // warm 16
                    f32 t39 = v14 - v15;  // warm 16
                    f32 t40 = t38 * v12;  // warm 16
                    f32 t41 = t39 * v12;  // warm 16
                    f32 t42 = t34 - t40;  // warm 16
                    f32 t43 = t33 - t41;  // warm 16
                    f32 t44 = t34 - t41;  // warm 16
                    f32 t45 = (t42 >= 0.0f) ? t34 : t40;  // warm 16
                    f32 t46 = (t43 >= 0.0f) ? t41 : t33;  // warm 16
                    f32 t47 = (t44 >= 0.0f) ? t34 : t41;  // warm 16
                    f32 t48 = t33 - t40;  // warm 16
                    f32 t49 = (t48 >= 0.0f) ? t40 : t33;  // warm 16
                    f32 t50 = (v12 < 0.0f) ? t46 : t49;  // warm 16
                    f32 t51 = (v12 < 0.0f) ? t45 : t47;  // warm 16
                    u32 t52 = (u32)((!(t50 <= 0.0f)) ? 1 : 0);  // warm 16
                    u32 t53 = (u32)((t50 < t51) ? 0x0u : t52);  // warm 16
                    m37 = t53;  // warm 16
                    m30 = t50;  // warm 16
                    m31 = t51;  // warm 16
                    m32 = t48;  // warm 16
                }
                m46 = m37;  // warm 17
                m38 = m30;  // warm 17
                m39 = m31;  // warm 17
                m40 = v12;  // warm 17
                m41 = m32;  // warm 17
            }
            return m46;  // warm 18
        } else {
            return 0x0;  // warm 19
        }
    } else {
        f32 m48;
        f32 m47;
        if (!(v0 < 0.0f)) {
            f32 t54 = v2 - v3;  // warm 20
            f32 t55 = v1 - v3;  // warm 20
            f32 t56 = t54 * v0;  // warm 20
            f32 t57 = 0.0f - t56;  // warm 20
            f32 t58 = (t57 >= 0.0f) ? 0.0f : t56;  // warm 20
            m48 = t55;  // warm 20
            m47 = t58;  // warm 20
        } else {
            f32 t59 = v1 - v3;
            f32 t60 = v2 - v3;
            f32 t61 = t59 * v0;
            f32 t62 = 0.0f - t61;
            f32 t63 = (t62 >= 0.0f) ? 0.0f : t61;
            m48 = t60;
            m47 = t63;
        }
        f32 t64 = m48 * v0;
        f32 t65 = f0 - t64;
        f32 t66 = (t65 >= 0.0f) ? t64 : f0;
        f32 v16 = At<f32>(a1, 0x4);
        f32 t67 = __builtin_fabsf(v16);
        f32 v17 = At<f32>(a2, 0x10);
        f32 v18 = At<f32>(a2, 0x4);
        f32 v19 = self->mUnk04;
        u32 m98;
        f32 m90;
        f32 m91;
        f32 m92;
        f32 m93;
        if (t67 < 9.999999747378752e-06f) {
            u32 m79;  // warm 21
            f32 m71;  // warm 21
            f32 m72;  // warm 21
            f32 m73;  // warm 21
            f32 m74;  // warm 21
            if (v19 < v18) {  // warm 21
                m79 = 0x0;  // warm 21
                m71 = t66;  // warm 21
                m72 = m47;  // warm 21
                m73 = v16;  // warm 21
                m74 = v19;  // warm 21
            } else {
                u32 m70;  // warm 22
                f32 m62;  // warm 22
                f32 m63;  // warm 22
                f32 m64;  // warm 22
                f32 m65;  // warm 22
                if (!(v19 > v17)) {  // warm 22
                    f32 v20 = At<f32>(a1, 0x8);  // warm 22
                    f32 t68 = __builtin_fabsf(v20);  // warm 22
                    f32 v21 = At<f32>(a2, 0x14);  // warm 22
                    f32 v22 = At<f32>(a2, 0x8);  // warm 22
                    f32 v23 = self->mUnk08;  // warm 22
                    u32 m61;  // warm 22
                    f32 m54;  // warm 22
                    f32 m55;  // warm 22
                    f32 m56;  // warm 22
                    if (t68 < 9.999999747378752e-06f) {  // warm 22
                        u32 m53;  // warm 22
                        if (v23 < v22) {  // warm 22
                            m53 = 0x0;  // warm 22
                        } else {
                            u32 m52;  // warm 23
                            if (!(v23 > v21)) {  // warm 23
                                u32 t69 = (u32)((!(t66 <= 0.0f)) ? 1 : 0);  // warm 23
                                u32 t70 = (u32)((t66 < m47) ? 0x0u : t69);  // warm 23
                                m52 = t70;  // warm 23
                            } else {
                                m52 = 0x0;  // warm 24
                            }
                            m53 = m52;  // warm 25
                        }
                        m61 = m53;  // warm 26
                        m54 = t66;  // warm 26
                        m55 = m47;  // warm 26
                        m56 = v23;  // warm 26
                    } else {
                        f32 t71 = v21 - v23;  // warm 27
                        f32 t72 = v22 - v23;  // warm 27
                        f32 t73 = t71 * v20;  // warm 27
                        f32 t74 = t72 * v20;  // warm 27
                        f32 t75 = m47 - t73;  // warm 27
                        f32 t76 = t66 - t74;  // warm 27
                        f32 t77 = m47 - t74;  // warm 27
                        f32 t78 = (t75 >= 0.0f) ? m47 : t73;  // warm 27
                        f32 t79 = (t76 >= 0.0f) ? t74 : t66;  // warm 27
                        f32 t80 = (t77 >= 0.0f) ? m47 : t74;  // warm 27
                        f32 t81 = t66 - t73;  // warm 27
                        f32 t82 = (t81 >= 0.0f) ? t73 : t66;  // warm 27
                        f32 t83 = (v20 < 0.0f) ? t79 : t82;  // warm 27
                        f32 t84 = (v20 < 0.0f) ? t78 : t80;  // warm 27
                        u32 t85 = (u32)((!(t83 <= 0.0f)) ? 1 : 0);  // warm 27
                        u32 t86 = (u32)((t83 < t84) ? 0x0u : t85);  // warm 27
                        m61 = t86;  // warm 27
                        m54 = t83;  // warm 27
                        m55 = t84;  // warm 27
                        m56 = t81;  // warm 27
                    }
                    m70 = m61;  // warm 28
                    m62 = m54;  // warm 28
                    m63 = m55;  // warm 28
                    m64 = v20;  // warm 28
                    m65 = m56;  // warm 28
                } else {
                    m70 = 0x0;  // warm 29
                    m62 = t66;  // warm 29
                    m63 = m47;  // warm 29
                    m64 = v16;  // warm 29
                    m65 = v19;  // warm 29
                }
                m79 = m70;  // warm 30
                m71 = m62;  // warm 30
                m72 = m63;  // warm 30
                m73 = m64;  // warm 30
                m74 = m65;  // warm 30
            }
            m98 = m79;  // warm 31
            m90 = m71;  // warm 31
            m91 = m72;  // warm 31
            m92 = m73;  // warm 31
            m93 = m74;  // warm 31
        } else {
            f32 t87 = v17 - v19;
            f32 t88 = v18 - v19;
            f32 t89 = t87 * v16;
            f32 t90 = t88 * v16;
            f32 t91 = m47 - t89;
            f32 t92 = t66 - t90;
            f32 t93 = m47 - t90;
            f32 t94 = (t91 >= 0.0f) ? m47 : t89;
            f32 t95 = (t92 >= 0.0f) ? t90 : t66;
            f32 t96 = (t93 >= 0.0f) ? m47 : t90;
            f32 t97 = t66 - t89;
            f32 t98 = (t97 >= 0.0f) ? t89 : t66;
            f32 t99 = (v16 < 0.0f) ? t95 : t98;
            f32 t100 = (v16 < 0.0f) ? t94 : t96;
            f32 v24 = At<f32>(a1, 0x8);
            f32 t101 = __builtin_fabsf(v24);
            f32 v25 = At<f32>(a2, 0x14);
            f32 v26 = At<f32>(a2, 0x8);
            f32 v27 = self->mUnk08;
            u32 m89;
            f32 m82;
            f32 m83;
            f32 m84;
            if (t101 < 9.999999747378752e-06f) {
                u32 m81;  // warm 32
                if (v27 < v26) {  // warm 32
                    m81 = 0x0;  // warm 32
                } else {
                    u32 m80;  // warm 33
                    if (!(v27 > v25)) {  // warm 33
                        u32 t102 = (u32)((!(t99 <= 0.0f)) ? 1 : 0);  // warm 33
                        u32 t103 = (u32)((t99 < t100) ? 0x0u : t102);  // warm 33
                        m80 = t103;  // warm 33
                    } else {
                        m80 = 0x0;  // warm 34
                    }
                    m81 = m80;  // warm 35
                }
                m89 = m81;  // warm 36
                m82 = t99;  // warm 36
                m83 = t100;  // warm 36
                m84 = v27;  // warm 36
            } else {
                f32 t104 = v25 - v27;
                f32 t105 = v26 - v27;
                f32 t106 = t104 * v24;
                f32 t107 = t105 * v24;
                f32 t108 = t100 - t106;
                f32 t109 = t99 - t107;
                f32 t110 = t100 - t107;
                f32 t111 = (t108 >= 0.0f) ? t100 : t106;
                f32 t112 = (t109 >= 0.0f) ? t107 : t99;
                f32 t113 = (t110 >= 0.0f) ? t100 : t107;
                f32 t114 = t99 - t106;
                f32 t115 = (t114 >= 0.0f) ? t106 : t99;
                f32 t116 = (v24 < 0.0f) ? t112 : t115;
                f32 t117 = (v24 < 0.0f) ? t111 : t113;
                u32 t118 = (u32)((!(t116 <= 0.0f)) ? 1 : 0);
                u32 t119 = (u32)((t116 < t117) ? 0x0u : t118);
                m89 = t119;
                m82 = t116;
                m83 = t117;
                m84 = t114;
            }
            m98 = m89;
            m90 = m82;
            m91 = m83;
            m92 = v24;
            m93 = m84;
        }
        return m98;
    }
}

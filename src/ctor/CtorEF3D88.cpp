// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
Result Fn_MatrixFromColumns650EBC(void*, void*, void*, u64) __asm__("_Z23MatrixFromColumns650EBCPK4Vec3S1_S1_S1_");
Floats3f Fn_SafeNormalizedXZ2181AC(u64) __asm__("_Z22SafeNormalizedXZ2181ACPK9AudioVec3");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjEF3D88 {
    u8 mPad0[0xA8];
    u64 mUnkA8;  // 0xA8
};

u32 Fn_7100EF3D88(ObjEF3D88* self, u8* a1, f32 f0, f32 f1) __asm__("Fn_7100EF3D88");

// 0x7100EF3D88
u32 Fn_7100EF3D88(ObjEF3D88* self, u8* a1, f32 f0, f32 f1) {
    alignas(8) u8 loc8[0x48];
    u64 v0 = self->mUnkA8;
    u64 v1 = At<u64>((void*)v0, 0x8);
    u32 m136;
    f32 m132;
    f32 m133;
    if (v1 == 0) {
        m136 = 0xFFFFFFFF;
        m132 = f0;
        m133 = f1;
    } else {
        u32 v2 = At<u32>((void*)v1, 0x10);
        u32 t0 = (u32)(v2 - 0x1u);
        u64 v3 = (u64)(s32)At<u32>(a1, 0x0);
        u64 v4 = (u64)(s32)At<u32>(a1, 0x4);
        u32 m130;
        f32 m126;
        f32 m127;
        if ((u32)v3 == 0) {
            u32 m61;
            f32 m57;
            f32 m58;
            if ((u32)v4 != t0) {
                Fn_memcpy((loc8 + 0x18), G_71013C0168, 0x30);
                u32 v5 = At<u32>((void*)v1, 0x10);
                u32 t1 = (u32)(v5 - 0x1u);
                u32 m56;
                f32 m52;
                f32 m53;
                if ((u32)v4 != t1) {
                    u64 t2 = (u64)((u64)((u64)v1 + 0x18) + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x28u);
                    f32 v6 = At<f32>((void*)t2, 0x1C);
                    f32 t3 = v6 + 1.0f;
                    f32 v7 = At<f32>(G_71013BEEAC, 0);
                    f32 t4 = __builtin_fabsf(t3);
                    u32 m25;
                    f32 m21;
                    f32 m22;
                    if (!(t4 < v7)) {
                        u64 t5 = (u64)(t2 + 0x18ull);
                        u32 t6 = (u32)(((s32)v2 <= (s32)0x2u) ? (u32)v3 : (u32)v4 + 1);
                        u64 t7 = (u64)((u64)((u64)v1 + 0x18) + (u64)(s64)(s32)t6 * (u64)(s64)(s32)0x28u);
                        f32 v8 = At<f32>((void*)t7, 0xC);
                        f32 v9 = At<f32>((void*)t7, 0x10);
                        f32 v10 = At<f32>((void*)t7, 0x14);
                        Floats3f r1 = Fn_SafeNormalizedXZ2181AC(t5);
                        At<f32>(loc8, 0xC) = r1.f0;
                        At<f32>(loc8, 0x10) = r1.f1;
                        f32 t8 = -(r1.f0);
                        u64 t9 = (u64)((u64)((u64)v1 + 0x18) + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x28u);
                        At<f32>(loc8, 0x14) = r1.f2;
                        At<f32>(loc8, 0x0) = r1.f2;
                        At<f32>(loc8, 0x4) = r1.f1;
                        u64 t10 = (u64)(t9 + 0xCull);
                        At<f32>(loc8, 0x8) = t8;
                        new ((loc8 + 0x18)) Result(Fn_MatrixFromColumns650EBC((loc8 + 0x0), G_71013BFA88, (loc8 + 0xC), t10));
                        f32 v11 = At<f32>(loc8, 0x24);
                        f32 v12 = At<f32>(loc8, 0x28);
                        f32 v13 = At<f32>(loc8, 0x20);
                        f32 t11 = v8 - v11;
                        f32 v14 = At<f32>(loc8, 0x30);
                        f32 v15 = At<f32>(loc8, 0x34);
                        f32 t12 = v9 - v15;
                        f32 v16 = At<f32>(loc8, 0x40);
                        f32 v17 = At<f32>(loc8, 0x44);
                        f32 t13 = v10 - v17;
                        f32 t14 = t12 * v12;
                        f32 v18 = At<f32>(loc8, 0x18);
                        f32 t15 = __builtin_elementwise_fma(v18, t11, t14);
                        f32 v19 = At<f32>(loc8, 0x38);
                        f32 t16 = __builtin_elementwise_fma(v19, t13, t15);
                        f32 t17 = t12 * v14;
                        f32 t18 = __builtin_elementwise_fma(v13, t11, t17);
                        f32 t19 = __builtin_elementwise_fma(v16, t13, t18);
                        u32 m20;
                        f32 m14;
                        if ((s32)v2 < (s32)0x3u) {
                            f32 t20 = __builtin_elementwise_fma(t16, t16, 0.0f);
                            f32 t21 = __builtin_elementwise_fma(t19, t19, t20);
                            u32 m6;
                            f32 m4;
                            if (!(t21 > 4.0f)) {
                                m6 = 0xFFFFFFFF;
                                m4 = t19;
                            } else {
                                f32 t22 = __builtin_fabsf(t19);
                                f32 t23 = __builtin_fabsf(t16);
                                u32 m3;
                                f32 m1;
                                if (t23 >= t22) {
                                    u32 t24 = (u32)((!(t16 > 0.0f)) ? 1 : 0);
                                    m3 = t24;
                                    m1 = t22;
                                } else {
                                    f32 t25 = __builtin_fabsf(t22 - t23);
                                    f32 v20 = At<f32>(G_71013BEEAC, 0);
                                    u32 m0;
                                    if (!(t25 < v20)) {
                                        m0 = 0x2;
                                    } else {
                                        u32 t26 = (u32)((!(t16 > 0.0f)) ? 1 : 0);
                                        m0 = t26;
                                    }
                                    m3 = m0;
                                    m1 = t25;
                                }
                                m6 = m3;
                                m4 = m1;
                            }
                            m20 = m6;
                            m14 = m4;
                        } else {
                            f32 v21 = At<f32>(loc8, 0x1C);
                            f32 v22 = At<f32>(loc8, 0x2C);
                            f32 t27 = t12 * v22;
                            f32 v23 = At<f32>(loc8, 0x3C);
                            f32 t28 = __builtin_elementwise_fma(v21, t11, t27);
                            f32 t29 = __builtin_elementwise_fma(v23, t13, t28);
                            f32 t30 = t29 * t29;
                            f32 t31 = __builtin_elementwise_fma(t16, t16, t30);
                            f32 t32 = __builtin_elementwise_fma(t19, t19, t31);
                            u32 m13;
                            f32 m11;
                            if (!(t32 > 4.0f)) {
                                m13 = 0xFFFFFFFF;
                                m11 = t32;
                            } else {
                                f32 t33 = __builtin_fabsf(t29);
                                f32 t34 = __builtin_fabsf(t16);
                                u32 m10;
                                f32 m8;
                                if (t34 >= t33) {
                                    u32 t35 = (u32)((!(t16 > 0.0f)) ? 1 : 0);
                                    m10 = t35;
                                    m8 = t33;
                                } else {
                                    f32 t36 = __builtin_fabsf(t33 - t34);
                                    f32 v24 = At<f32>(G_71013BEEAC, 0);
                                    u32 m7;
                                    if (!(t36 < v24)) {
                                        m7 = 0x2;
                                    } else {
                                        u32 t37 = (u32)((!(t16 > 0.0f)) ? 1 : 0);
                                        m7 = t37;
                                    }
                                    m10 = m7;
                                    m8 = t36;
                                }
                                m13 = m10;
                                m11 = m8;
                            }
                            m20 = m13;
                            m14 = m11;
                        }
                        m25 = m20;
                        m21 = t16;
                        m22 = m14;
                    } else {
                        m25 = 0xFFFFFFFF;
                        m21 = t4;
                        m22 = v7;
                    }
                    m56 = m25;
                    m52 = m21;
                    m53 = m22;
                } else {
                    u64 t38 = (u64)((u64)((u64)v1 + 0x18) + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x28u);
                    f32 v25 = At<f32>((void*)t38, 0x1C);
                    f32 t39 = v25 + 1.0f;
                    f32 v26 = At<f32>(G_71013BEEAC, 0);
                    f32 t40 = __builtin_fabsf(t39);
                    u32 m51;
                    f32 m47;
                    f32 m48;
                    if (t40 < v26) {
                        m51 = 0xFFFFFFFF;
                        m47 = t40;
                        m48 = v26;
                    } else {
                        u64 t41 = (u64)(t38 + 0x18ull);
                        u32 t42 = (u32)((u32)v3 - 0x1u);
                        u32 t43 = (u32)(((s32)v2 > (s32)0x2u) ? t42 : (u32)v4);
                        u64 t44 = (u64)((u64)((u64)v1 + 0x18) + (u64)(s64)(s32)t43 * (u64)(s64)(s32)0x28u);
                        f32 v27 = At<f32>((void*)t44, 0x14);
                        f32 v28 = At<f32>((void*)t44, 0xC);
                        f32 v29 = At<f32>((void*)t44, 0x10);
                        Floats3f r3 = Fn_SafeNormalizedXZ2181AC(t41);
                        At<f32>(loc8, 0xC) = r3.f0;
                        At<f32>(loc8, 0x10) = r3.f1;
                        f32 t45 = -(r3.f0);
                        u64 t46 = (u64)((u64)((u64)v1 + 0x18) + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x28u);
                        At<f32>(loc8, 0x14) = r3.f2;
                        At<f32>(loc8, 0x0) = r3.f2;
                        At<f32>(loc8, 0x4) = r3.f1;
                        u64 t47 = (u64)(t46 + 0xCull);
                        At<f32>(loc8, 0x8) = t45;
                        new ((loc8 + 0x18)) Result(Fn_MatrixFromColumns650EBC((loc8 + 0x0), G_71013BFA88, (loc8 + 0xC), t47));
                        f32 v30 = At<f32>(loc8, 0x24);
                        f32 v31 = At<f32>(loc8, 0x28);
                        f32 v32 = At<f32>(loc8, 0x20);
                        f32 t48 = v28 - v30;
                        f32 v33 = At<f32>(loc8, 0x30);
                        f32 v34 = At<f32>(loc8, 0x34);
                        f32 t49 = v29 - v34;
                        f32 v35 = At<f32>(loc8, 0x40);
                        f32 v36 = At<f32>(loc8, 0x44);
                        f32 t50 = v27 - v36;
                        f32 t51 = t49 * v31;
                        f32 v37 = At<f32>(loc8, 0x18);
                        f32 t52 = __builtin_elementwise_fma(v37, t48, t51);
                        f32 v38 = At<f32>(loc8, 0x38);
                        f32 t53 = __builtin_elementwise_fma(v38, t50, t52);
                        f32 t54 = t49 * v33;
                        f32 t55 = __builtin_elementwise_fma(v32, t48, t54);
                        f32 t56 = __builtin_elementwise_fma(v35, t50, t55);
                        u32 m46;
                        f32 m40;
                        if ((s32)v2 < (s32)0x3u) {
                            f32 t57 = __builtin_elementwise_fma(t53, t53, 0.0f);
                            f32 t58 = __builtin_elementwise_fma(t56, t56, t57);
                            u32 m32;
                            f32 m30;
                            if (!(t58 > 4.0f)) {
                                m32 = 0xFFFFFFFF;
                                m30 = t56;
                            } else {
                                f32 t59 = __builtin_fabsf(t56);
                                f32 t60 = __builtin_fabsf(t53);
                                u32 m29;
                                f32 m27;
                                if (t60 >= t59) {
                                    u32 t61 = (u32)((!(t53 > 0.0f)) ? 1 : 0);
                                    m29 = t61;
                                    m27 = t59;
                                } else {
                                    f32 t62 = __builtin_fabsf(t59 - t60);
                                    f32 v39 = At<f32>(G_71013BEEAC, 0);
                                    u32 m26;
                                    if (!(t62 < v39)) {
                                        m26 = 0x2;
                                    } else {
                                        u32 t63 = (u32)((!(t53 > 0.0f)) ? 1 : 0);
                                        m26 = t63;
                                    }
                                    m29 = m26;
                                    m27 = t62;
                                }
                                m32 = m29;
                                m30 = m27;
                            }
                            m46 = m32;
                            m40 = m30;
                        } else {
                            f32 v40 = At<f32>(loc8, 0x1C);
                            f32 v41 = At<f32>(loc8, 0x2C);
                            f32 t64 = t49 * v41;
                            f32 v42 = At<f32>(loc8, 0x3C);
                            f32 t65 = __builtin_elementwise_fma(v40, t48, t64);
                            f32 t66 = __builtin_elementwise_fma(v42, t50, t65);
                            f32 t67 = t66 * t66;
                            f32 t68 = __builtin_elementwise_fma(t53, t53, t67);
                            f32 t69 = __builtin_elementwise_fma(t56, t56, t68);
                            u32 m39;
                            f32 m37;
                            if (!(t69 > 4.0f)) {
                                m39 = 0xFFFFFFFF;
                                m37 = t69;
                            } else {
                                f32 t70 = __builtin_fabsf(t66);
                                f32 t71 = __builtin_fabsf(t53);
                                u32 m36;
                                f32 m34;
                                if (t71 >= t70) {
                                    u32 t72 = (u32)((!(t53 > 0.0f)) ? 1 : 0);
                                    m36 = t72;
                                    m34 = t70;
                                } else {
                                    f32 t73 = __builtin_fabsf(t70 - t71);
                                    f32 v43 = At<f32>(G_71013BEEAC, 0);
                                    u32 m33;
                                    if (!(t73 < v43)) {
                                        m33 = 0x2;
                                    } else {
                                        u32 t74 = (u32)((!(t53 > 0.0f)) ? 1 : 0);
                                        m33 = t74;
                                    }
                                    m36 = m33;
                                    m34 = t73;
                                }
                                m39 = m36;
                                m37 = m34;
                            }
                            m46 = m39;
                            m40 = m37;
                        }
                        m51 = m46;
                        m47 = t53;
                        m48 = m40;
                    }
                    m56 = m51;
                    m52 = m47;
                    m53 = m48;
                }
                m61 = m56;
                m57 = m52;
                m58 = m53;
            } else {
                m61 = 0x2;
                m57 = f0;
                m58 = f1;
            }
            m130 = m61;
            m126 = m57;
            m127 = m58;
        } else {
            u32 m124;
            f32 m120;
            f32 m121;
            if ((u32)v4 != t0) {
                m124 = 0x2;
                m120 = f0;
                m121 = f1;
            } else {
                Fn_memcpy((loc8 + 0x18), G_71013C0168, 0x30);
                u32 v44 = At<u32>((void*)v1, 0x10);
                u32 t75 = (u32)(v44 - 0x1u);
                u32 m119;
                f32 m115;
                f32 m116;
                if ((u32)v4 != t75) {
                    u64 t76 = (u64)((u64)((u64)v1 + 0x18) + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x28u);
                    f32 v45 = At<f32>((void*)t76, 0x1C);
                    f32 t77 = v45 + 1.0f;
                    f32 v46 = At<f32>(G_71013BEEAC, 0);
                    f32 t78 = __builtin_fabsf(t77);
                    u32 m88;
                    f32 m84;
                    f32 m85;
                    if (!(t78 < v46)) {
                        u64 t79 = (u64)(t76 + 0x18ull);
                        u32 t80 = (u32)(((s32)v2 <= (s32)0x2u) ? (u32)v3 : (u32)v4 + 1);
                        u64 t81 = (u64)((u64)((u64)v1 + 0x18) + (u64)(s64)(s32)t80 * (u64)(s64)(s32)0x28u);
                        f32 v47 = At<f32>((void*)t81, 0xC);
                        f32 v48 = At<f32>((void*)t81, 0x10);
                        f32 v49 = At<f32>((void*)t81, 0x14);
                        Floats3f r6 = Fn_SafeNormalizedXZ2181AC(t79);
                        At<f32>(loc8, 0xC) = r6.f0;
                        At<f32>(loc8, 0x10) = r6.f1;
                        f32 t82 = -(r6.f0);
                        u64 t83 = (u64)((u64)((u64)v1 + 0x18) + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x28u);
                        At<f32>(loc8, 0x14) = r6.f2;
                        At<f32>(loc8, 0x0) = r6.f2;
                        At<f32>(loc8, 0x4) = r6.f1;
                        u64 t84 = (u64)(t83 + 0xCull);
                        At<f32>(loc8, 0x8) = t82;
                        new ((loc8 + 0x18)) Result(Fn_MatrixFromColumns650EBC((loc8 + 0x0), G_71013BFA88, (loc8 + 0xC), t84));
                        f32 v50 = At<f32>(loc8, 0x24);
                        f32 v51 = At<f32>(loc8, 0x28);
                        f32 v52 = At<f32>(loc8, 0x20);
                        f32 t85 = v47 - v50;
                        f32 v53 = At<f32>(loc8, 0x30);
                        f32 v54 = At<f32>(loc8, 0x34);
                        f32 t86 = v48 - v54;
                        f32 v55 = At<f32>(loc8, 0x40);
                        f32 v56 = At<f32>(loc8, 0x44);
                        f32 t87 = v49 - v56;
                        f32 t88 = t86 * v51;
                        f32 v57 = At<f32>(loc8, 0x18);
                        f32 t89 = __builtin_elementwise_fma(v57, t85, t88);
                        f32 v58 = At<f32>(loc8, 0x38);
                        f32 t90 = __builtin_elementwise_fma(v58, t87, t89);
                        f32 t91 = t86 * v53;
                        f32 t92 = __builtin_elementwise_fma(v52, t85, t91);
                        f32 t93 = __builtin_elementwise_fma(v55, t87, t92);
                        u32 m83;
                        f32 m77;
                        if ((s32)v2 < (s32)0x3u) {
                            f32 t94 = __builtin_elementwise_fma(t90, t90, 0.0f);
                            f32 t95 = __builtin_elementwise_fma(t93, t93, t94);
                            u32 m69;
                            f32 m67;
                            if (!(t95 > 4.0f)) {
                                m69 = 0xFFFFFFFF;
                                m67 = t93;
                            } else {
                                f32 t96 = __builtin_fabsf(t93);
                                f32 t97 = __builtin_fabsf(t90);
                                u32 m66;
                                f32 m64;
                                if (t97 >= t96) {
                                    u32 t98 = (u32)((!(t90 > 0.0f)) ? 1 : 0);
                                    m66 = t98;
                                    m64 = t96;
                                } else {
                                    f32 t99 = __builtin_fabsf(t96 - t97);
                                    f32 v59 = At<f32>(G_71013BEEAC, 0);
                                    u32 m63;
                                    if (!(t99 < v59)) {
                                        m63 = 0x2;
                                    } else {
                                        u32 t100 = (u32)((!(t90 > 0.0f)) ? 1 : 0);
                                        m63 = t100;
                                    }
                                    m66 = m63;
                                    m64 = t99;
                                }
                                m69 = m66;
                                m67 = m64;
                            }
                            m83 = m69;
                            m77 = m67;
                        } else {
                            f32 v60 = At<f32>(loc8, 0x1C);
                            f32 v61 = At<f32>(loc8, 0x2C);
                            f32 t101 = t86 * v61;
                            f32 v62 = At<f32>(loc8, 0x3C);
                            f32 t102 = __builtin_elementwise_fma(v60, t85, t101);
                            f32 t103 = __builtin_elementwise_fma(v62, t87, t102);
                            f32 t104 = t103 * t103;
                            f32 t105 = __builtin_elementwise_fma(t90, t90, t104);
                            f32 t106 = __builtin_elementwise_fma(t93, t93, t105);
                            u32 m76;
                            f32 m74;
                            if (!(t106 > 4.0f)) {
                                m76 = 0xFFFFFFFF;
                                m74 = t106;
                            } else {
                                f32 t107 = __builtin_fabsf(t103);
                                f32 t108 = __builtin_fabsf(t90);
                                u32 m73;
                                f32 m71;
                                if (t108 >= t107) {
                                    u32 t109 = (u32)((!(t90 > 0.0f)) ? 1 : 0);
                                    m73 = t109;
                                    m71 = t107;
                                } else {
                                    f32 t110 = __builtin_fabsf(t107 - t108);
                                    f32 v63 = At<f32>(G_71013BEEAC, 0);
                                    u32 m70;
                                    if (!(t110 < v63)) {
                                        m70 = 0x2;
                                    } else {
                                        u32 t111 = (u32)((!(t90 > 0.0f)) ? 1 : 0);
                                        m70 = t111;
                                    }
                                    m73 = m70;
                                    m71 = t110;
                                }
                                m76 = m73;
                                m74 = m71;
                            }
                            m83 = m76;
                            m77 = m74;
                        }
                        m88 = m83;
                        m84 = t90;
                        m85 = m77;
                    } else {
                        m88 = 0xFFFFFFFF;
                        m84 = t78;
                        m85 = v46;
                    }
                    m119 = m88;
                    m115 = m84;
                    m116 = m85;
                } else {
                    u64 t112 = (u64)((u64)((u64)v1 + 0x18) + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x28u);
                    f32 v64 = At<f32>((void*)t112, 0x1C);
                    f32 t113 = v64 + 1.0f;
                    f32 v65 = At<f32>(G_71013BEEAC, 0);
                    f32 t114 = __builtin_fabsf(t113);
                    u32 m114;
                    f32 m110;
                    f32 m111;
                    if (t114 < v65) {
                        m114 = 0xFFFFFFFF;
                        m110 = t114;
                        m111 = v65;
                    } else {
                        u64 t115 = (u64)(t112 + 0x18ull);
                        u32 t116 = (u32)((u32)v3 - 0x1u);
                        u32 t117 = (u32)(((s32)v2 > (s32)0x2u) ? t116 : (u32)v4);
                        u64 t118 = (u64)((u64)((u64)v1 + 0x18) + (u64)(s64)(s32)t117 * (u64)(s64)(s32)0x28u);
                        f32 v66 = At<f32>((void*)t118, 0x14);
                        f32 v67 = At<f32>((void*)t118, 0xC);
                        f32 v68 = At<f32>((void*)t118, 0x10);
                        Floats3f r8 = Fn_SafeNormalizedXZ2181AC(t115);
                        At<f32>(loc8, 0xC) = r8.f0;
                        At<f32>(loc8, 0x10) = r8.f1;
                        f32 t119 = -(r8.f0);
                        u64 t120 = (u64)((u64)((u64)v1 + 0x18) + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x28u);
                        At<f32>(loc8, 0x14) = r8.f2;
                        At<f32>(loc8, 0x0) = r8.f2;
                        At<f32>(loc8, 0x4) = r8.f1;
                        u64 t121 = (u64)(t120 + 0xCull);
                        At<f32>(loc8, 0x8) = t119;
                        new ((loc8 + 0x18)) Result(Fn_MatrixFromColumns650EBC((loc8 + 0x0), G_71013BFA88, (loc8 + 0xC), t121));
                        f32 v69 = At<f32>(loc8, 0x24);
                        f32 v70 = At<f32>(loc8, 0x28);
                        f32 v71 = At<f32>(loc8, 0x20);
                        f32 t122 = v67 - v69;
                        f32 v72 = At<f32>(loc8, 0x30);
                        f32 v73 = At<f32>(loc8, 0x34);
                        f32 t123 = v68 - v73;
                        f32 v74 = At<f32>(loc8, 0x40);
                        f32 v75 = At<f32>(loc8, 0x44);
                        f32 t124 = v66 - v75;
                        f32 t125 = t123 * v70;
                        f32 v76 = At<f32>(loc8, 0x18);
                        f32 t126 = __builtin_elementwise_fma(v76, t122, t125);
                        f32 v77 = At<f32>(loc8, 0x38);
                        f32 t127 = __builtin_elementwise_fma(v77, t124, t126);
                        f32 t128 = t123 * v72;
                        f32 t129 = __builtin_elementwise_fma(v71, t122, t128);
                        f32 t130 = __builtin_elementwise_fma(v74, t124, t129);
                        u32 m109;
                        f32 m103;
                        if ((s32)v2 < (s32)0x3u) {
                            f32 t131 = __builtin_elementwise_fma(t127, t127, 0.0f);
                            f32 t132 = __builtin_elementwise_fma(t130, t130, t131);
                            u32 m95;
                            f32 m93;
                            if (!(t132 > 4.0f)) {
                                m95 = 0xFFFFFFFF;
                                m93 = t130;
                            } else {
                                f32 t133 = __builtin_fabsf(t130);
                                f32 t134 = __builtin_fabsf(t127);
                                u32 m92;
                                f32 m90;
                                if (t134 >= t133) {
                                    u32 t135 = (u32)((!(t127 > 0.0f)) ? 1 : 0);
                                    m92 = t135;
                                    m90 = t133;
                                } else {
                                    f32 t136 = __builtin_fabsf(t133 - t134);
                                    f32 v78 = At<f32>(G_71013BEEAC, 0);
                                    u32 m89;
                                    if (!(t136 < v78)) {
                                        m89 = 0x2;
                                    } else {
                                        u32 t137 = (u32)((!(t127 > 0.0f)) ? 1 : 0);
                                        m89 = t137;
                                    }
                                    m92 = m89;
                                    m90 = t136;
                                }
                                m95 = m92;
                                m93 = m90;
                            }
                            m109 = m95;
                            m103 = m93;
                        } else {
                            f32 v79 = At<f32>(loc8, 0x1C);
                            f32 v80 = At<f32>(loc8, 0x2C);
                            f32 t138 = t123 * v80;
                            f32 v81 = At<f32>(loc8, 0x3C);
                            f32 t139 = __builtin_elementwise_fma(v79, t122, t138);
                            f32 t140 = __builtin_elementwise_fma(v81, t124, t139);
                            f32 t141 = t140 * t140;
                            f32 t142 = __builtin_elementwise_fma(t127, t127, t141);
                            f32 t143 = __builtin_elementwise_fma(t130, t130, t142);
                            u32 m102;
                            f32 m100;
                            if (!(t143 > 4.0f)) {
                                m102 = 0xFFFFFFFF;
                                m100 = t143;
                            } else {
                                f32 t144 = __builtin_fabsf(t140);
                                f32 t145 = __builtin_fabsf(t127);
                                u32 m99;
                                f32 m97;
                                if (t145 >= t144) {
                                    u32 t146 = (u32)((!(t127 > 0.0f)) ? 1 : 0);
                                    m99 = t146;
                                    m97 = t144;
                                } else {
                                    f32 t147 = __builtin_fabsf(t144 - t145);
                                    f32 v82 = At<f32>(G_71013BEEAC, 0);
                                    u32 m96;
                                    if (!(t147 < v82)) {
                                        m96 = 0x2;
                                    } else {
                                        u32 t148 = (u32)((!(t127 > 0.0f)) ? 1 : 0);
                                        m96 = t148;
                                    }
                                    m99 = m96;
                                    m97 = t147;
                                }
                                m102 = m99;
                                m100 = m97;
                            }
                            m109 = m102;
                            m103 = m100;
                        }
                        m114 = m109;
                        m110 = t127;
                        m111 = m103;
                    }
                    m119 = m114;
                    m115 = m110;
                    m116 = m111;
                }
                m124 = m119;
                m120 = m115;
                m121 = m116;
            }
            m130 = m124;
            m126 = m120;
            m127 = m121;
        }
        m136 = m130;
        m132 = m126;
        m133 = m127;
    }
    return m136;
}

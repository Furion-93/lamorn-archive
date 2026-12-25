// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
Floats4f Fn_71001B9490(void*, u64) __asm__("Fn_71001B9490");
f32 Fn_710049ECF0(void*, void*) __asm__("Fn_710049ECF0");
f32 Fn_Get49EB08(u64, void*, u64) __asm__("_Z9Get49EB08P9Obj49EB08Phmmmmmmffffffff");

struct Obj49E7A8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
};

u32 Fn_710049E7A8(Obj49E7A8* self, u8* a1) __asm__("Fn_710049E7A8");

// 0x710049E7A8
u32 Fn_710049E7A8(Obj49E7A8* self, u8* a1) {
    u32 v0 = self->mUnk20;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    f32 r1 = Fn_Get49EB08(v1, a1, 0x1);
    u64 v4 = self->mUnk08;
    f32 v5 = At<f32>((void*)v4, 0x50);
    f32 t3 = (f32)__builtin_bit_cast(s32, v5);
    u32 m167;
    if (r1 >= t3) {
        m167 = 0x0;
    } else {
        u32 v6 = self->mUnk18;
        u64 m28;
        u64 m27;
        if ((u32)(v6 + 0x1u) == 0) {
            m28 = 0x0;  // cold
            m27 = 0x0;  // cold
        } else {
            u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
            u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
            u64 v7 = At<u64>((void*)t6, 0x0);
            u64 m21;
            u64 m20;
            if (v7 == 0) {
                m21 = 0x0;  // warm 1
                m20 = 0x0;  // warm 1
            } else {
                u32 v8 = At<u32>((void*)v7, 0x18);
                u64 m14;
                u64 m13;
                if (v8 != v6) {
                    m14 = 0x0;  // warm 2
                    m13 = 0x0;  // warm 2
                } else {
                    u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                    u32 t7 = (u32)(v9 & 0x6u);
                    u64 m7;
                    u64 m6;
                    if (t7 != 0x2u) {
                        m7 = 0x0;  // warm 3
                        m6 = 0x0;  // warm 3
                    } else {
                        u64 v10 = At<u64>((void*)v7, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x10);
                        Pair2 p2 = ((Pair2 (*)(u64, f32, f32))v11)(v7, r1, t3);
                        u64 r2 = p2.x;
                        u64 y2 = p2.y;
                        u64 m0;
                        if ((u32)r2 != 0xD5DCB013u) {
                            m0 = 0x0;  // warm 4
                        } else {
                            m0 = v7;
                        }
                        m7 = m0;
                        m6 = y2;
                    }
                    m14 = m7;
                    m13 = m6;
                }
                m21 = m14;
                m20 = m13;
            }
            m28 = m21;
            m27 = m20;
        }
        u32 v12 = At<u32>((void*)m28, 0x204);
        u32 m160;
        if ((u32)(v12 + 0x1u) != 0) {
            u32 t8 = (u32)(v12 & 0x1FFFFu);
            u64 t9 = (u64)(((u64)t8 & 0xFFFFFFFF) << 4);
            u64 t10 = (u64)((u8*)a1 + 0x570160) + t9;
            u64 v13 = At<u64>((void*)t10, 0x0);
            u32 m73;
            if (v13 == 0) {
                m73 = 0x0;
            } else {
                u32 v14 = At<u32>((void*)v13, 0x18);
                u32 m66;
                if (v14 != v12) {
                    m66 = 0x0;
                } else {
                    u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                    u32 t11 = (u32)(v15 & 0x6u);
                    u32 m59;
                    if (t11 != 0x2u) {
                        m59 = 0x0;
                    } else {
                        u64 v16 = At<u64>((void*)v13, 0x20);
                        u32 m53;
                        if (v16 == 0) {
                            m53 = 0x0;
                        } else {
                            Floats4f r3 = Fn_71001B9490(a1, v16);
                            u64 v17 = self->mUnk08;
                            f32 t12 = r3.f1 * r3.f1;
                            f32 t13 = __builtin_elementwise_fma(r3.f0, r3.f0, t12);
                            f32 v18 = At<f32>((void*)v17, 0x58);
                            f32 t14 = __builtin_elementwise_fma(r3.f2, r3.f2, t13);
                            f32 t15 = v18 * v18;
                            u32 m47;
                            if (!(t14 >= t15)) {
                                m47 = 0x0;
                            } else {
                                u32 v19 = self->mUnk18;
                                u64 t16 = (u64)((u64)v19 & 0x1FFFFull);
                                u64 t18 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t16];
                                u64 v20 = At<u64>((void*)t18, 0x0);
                                u64 v21 = At<u64>((void*)v20, 0x0);
                                u64 v22 = At<u64>((void*)v21, 0x10);
                                ((void (*)(u64, f32, f32, f32, f32, f32))v22)(v20, t14, t15, r3.f2, r3.f3, t12);
                                u64 v23 = At<u64>((void*)v20, 0x20);
                                u64 v24 = At<u64>((void*)v16, 0x38);
                                u64 v25 = At<u64>((void*)v23, 0x38);
                                f32 v26 = At<f32>((void*)v24, 0x3C);
                                f32 v27 = At<f32>((void*)v25, 0x3C);
                                f32 t19 = v27 - v26;
                                f32 v28 = At<f32>((void*)v25, 0x44);
                                f32 v29 = At<f32>((void*)v24, 0x44);
                                f32 t20 = v28 - v29;
                                f32 t21 = __builtin_elementwise_fma(t19, t19, 0.0f);
                                f32 t22 = __builtin_elementwise_fma(t20, t20, t21);
                                f32 r5 = Fn_710049ECF0(self, a1);
                                f32 t23 = r5 * 1.5f;
                                f32 t24 = t23 * t23;
                                u32 m43;
                                if (t22 <= t24) {
                                    u64 v30 = self->mUnk08;  // warm 5
                                    f32 v31 = At<f32>((void*)v30, 0x6C);  // warm 5
                                    f32 v32 = At<f32>(G_71013BEF24, 0);  // warm 5
                                    f32 v33 = At<f32>(G_71013BED30, 0);  // warm 5
                                    f32 t25 = v31 * v32;  // warm 5
                                    u32 m39;  // warm 5
                                    if (t25 > v33) {  // warm 5
                                        m39 = 0x1;  // warm 5
                                    } else {
                                        u64 v34 = At<u64>((void*)v16, 0x38);  // warm 6
                                        f32 t26 = __builtin_fabsf(t25);  // warm 6
                                        f32 v35 = At<f32>((void*)v34, 0x8);  // warm 6
                                        f32 v36 = At<f32>((void*)v34, 0x28);  // warm 6
                                        f32 t27 = __builtin_elementwise_fma(t19, v35, 0.0f);  // warm 6
                                        f32 t28 = __builtin_elementwise_fma(t20, v36, t27);  // warm 6
                                        f32 m29;  // warm 6
                                        if (t26 <= v33) {  // warm 6
                                            m29 = t25;  // warm 6
                                        } else {
                                            f32 v37 = At<f32>(G_71013BEE04, 0);  // warm 7
                                            f32 v38 = At<f32>(G_71013BEC34, 0);  // warm 7
                                            f32 t29 = t25 * v37;  // warm 7
                                            f32 t30 = __builtin_bit_cast(f32, (u32)(t29 != t29 ? 0 : t29 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t29 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t29));  // warm 7
                                            f32 t31 = (f32)__builtin_bit_cast(s32, t30);  // warm 7
                                            f32 t32 = __builtin_elementwise_fma(t31, v38, t25);  // warm 7
                                            f32 t33 = t32 + v38;  // warm 7
                                            f32 v39 = At<f32>(G_71013BE478, 0);  // warm 7
                                            f32 v40 = At<f32>(G_71013BEB2C, 0);  // warm 7
                                            f32 t34 = t32 + v39;  // warm 7
                                            f32 t35 = t32 + v40;  // warm 7
                                            f32 t36 = v40 - t32;  // warm 7
                                            f32 t37 = (t36 >= 0.0f) ? t34 : t32;  // warm 7
                                            f32 t38 = (t35 >= 0.0f) ? t33 : t37;  // warm 7
                                            m29 = t38;  // warm 7
                                        }
                                        f32 t39 = m29 * m29;  // warm 8
                                        f32 v41 = At<f32>(G_71013BE5A4, 0);  // warm 8
                                        f32 v42 = At<f32>(G_71013BE69C, 0);  // warm 8
                                        f32 t40 = __builtin_elementwise_fma(v35, v35, 0.0f);  // warm 8
                                        f32 t41 = __builtin_elementwise_fma(v36, v36, t40);  // warm 8
                                        f32 t42 = __builtin_elementwise_fma(t39, v41, 1.0f);  // warm 8
                                        f32 t43 = t39 * t39;  // warm 8
                                        f32 t44 = __builtin_elementwise_fma(t43, v42, t42);  // warm 8
                                        f32 t45 = t39 * t43;  // warm 8
                                        f32 v43 = At<f32>(G_71013BE6E4, 0);  // warm 8
                                        f32 t46 = __builtin_elementwise_fma(t45, v43, t44);  // warm 8
                                        f32 t47 = t39 * t45;  // warm 8
                                        f32 v44 = At<f32>(G_71013BEF78, 0);  // warm 8
                                        f32 t48 = -(t28 * t28);  // warm 8
                                        f32 t49 = __builtin_elementwise_fma(t47, v44, t46);  // warm 8
                                        f32 t50 = t28 * t28;  // warm 8
                                        f32 t51 = (t28 >= 0.0f) ? t50 : t48;  // warm 8
                                        f32 t52 = t49 * t49;  // warm 8
                                        f32 t53 = -(t49 * t49);  // warm 8
                                        f32 t54 = (t49 >= 0.0f) ? t52 : t53;  // warm 8
                                        f32 t55 = t22 * t54;  // warm 8
                                        f32 t56 = t41 * t55;  // warm 8
                                        u32 m33;  // warm 8
                                        if (!(t51 > t56)) {  // warm 8
                                            m33 = 0x0;  // warm 8
                                        } else {
                                            m33 = 0x1;  // warm 9
                                        }
                                        m39 = m33;  // warm 10
                                    }
                                    m43 = m39;  // warm 11
                                } else {
                                    m43 = 0x0;
                                }
                                m47 = m43;
                            }
                            m53 = m47;
                        }
                        m59 = m53;
                    }
                    m66 = m59;
                }
                m73 = m66;
            }
            m160 = m73;
        } else {
            u64 v45 = (u64)(s32)At<u32>((void*)m28, 0x108);
            u32 m153;
            if ((u32)v45 != 0) {
                u64 v46 = At<u64>((void*)m28, 0x1C8);  // warm 12
                u64 t57 = (u64)(v46 + (v45 << 5));  // warm 12
                u32 m90;  // warm 12
                u64 l0 = (u64)v12;  // warm 12
                u64 l1 = m27;  // warm 12
                u64 l2 = t57;  // warm 12
                for (;;) {  // warm 12
                    u64 v47 = At<u64>((void*)m28, 0x1C8);  // warm 12
                    if (l2 == v47) {  // warm 12
                        u32 v48 = At<u32>((void*)m28, 0xC0);  // warm 12
                        u64 t58 = (u64)((u64)v48 & 0x1FFFFull);  // warm 12
                        u64 t60 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t58];  // warm 12
                        u64 v49 = At<u64>((void*)t60, 0x0);  // warm 12
                        u64 v50 = At<u64>((void*)v49, 0x0);  // warm 12
                        u64 v51 = At<u64>((void*)v50, 0x10);  // warm 12
                        ((void (*)(u64))v51)(v49);  // warm 12
                        u32 v52 = At<u32>((void*)v49, 0x120);  // warm 12
                        if ((u32)(v52 + 0x1u) == 0) {  // warm 12
                            m90 = 0x0;  // warm 12
                            break;
                        } else {
                            u32 t61 = (u32)(v52 & 0x1FFFFu);  // warm 13
                            u64 t62 = (u64)(((u64)t61 & 0xFFFFFFFF) << 4);  // warm 13
                            u64 t63 = (u64)((u8*)a1 + 0x570160) + t62;  // warm 13
                            u64 v53 = At<u64>((void*)t63, 0x0);  // warm 13
                            if (v53 == 0) {  // warm 13
                                m90 = 0x0;  // warm 13
                                break;
                            } else {
                                u32 v54 = At<u32>((void*)v53, 0x18);  // warm 14
                                if (v54 != v52) {  // warm 14
                                    m90 = 0x0;  // warm 14
                                    break;
                                } else {
                                    u32 v55 = (u32)At<u8>((void*)v53, 0x1C);  // warm 15
                                    u32 t64 = (u32)(v55 & 0x6u);  // warm 15
                                    if (t64 != 0x2u) {  // warm 15
                                        m90 = 0x0;  // warm 15
                                        break;
                                    } else {
                                        u64 v56 = At<u64>((void*)v53, 0x20);  // warm 16
                                        if (v56 == 0) {  // warm 16
                                            m90 = 0x0;  // warm 16
                                            break;
                                        } else {
                                            Floats4f r7 = Fn_71001B9490(a1, v56);  // warm 17
                                            u64 v57 = self->mUnk08;  // warm 17
                                            f32 t65 = r7.f1 * r7.f1;  // warm 17
                                            f32 t66 = __builtin_elementwise_fma(r7.f0, r7.f0, t65);  // warm 17
                                            f32 v58 = At<f32>((void*)v57, 0x58);  // warm 17
                                            f32 t67 = __builtin_elementwise_fma(r7.f2, r7.f2, t66);  // warm 17
                                            f32 t68 = v58 * v58;  // warm 17
                                            if (!(t67 >= t68)) {  // warm 17
                                                m90 = 0x0;  // warm 17
                                                break;
                                            } else {
                                                u32 v59 = self->mUnk18;  // warm 18
                                                u64 t69 = (u64)((u64)v59 & 0x1FFFFull);  // warm 18
                                                u64 t71 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t69];  // warm 18
                                                u64 v60 = At<u64>((void*)t71, 0x0);  // warm 18
                                                u64 v61 = At<u64>((void*)v60, 0x0);  // warm 18
                                                u64 v62 = At<u64>((void*)v61, 0x10);  // warm 18
                                                ((void (*)(u64, f32, f32, f32, f32, f32))v62)(v60, t67, t68, r7.f2, r7.f3, t65);  // warm 18
                                                u64 v63 = At<u64>((void*)v60, 0x20);  // warm 18
                                                u64 v64 = At<u64>((void*)v56, 0x38);  // warm 18
                                                u64 v65 = At<u64>((void*)v63, 0x38);  // warm 18
                                                f32 v66 = At<f32>((void*)v64, 0x3C);  // warm 18
                                                f32 v67 = At<f32>((void*)v65, 0x3C);  // warm 18
                                                f32 t72 = v67 - v66;  // warm 18
                                                f32 v68 = At<f32>((void*)v65, 0x44);  // warm 18
                                                f32 v69 = At<f32>((void*)v64, 0x44);  // warm 18
                                                f32 t73 = v68 - v69;  // warm 18
                                                f32 t74 = __builtin_elementwise_fma(t72, t72, 0.0f);  // warm 18
                                                f32 t75 = __builtin_elementwise_fma(t73, t73, t74);  // warm 18
                                                f32 r9 = Fn_710049ECF0(self, a1);  // warm 18
                                                f32 t76 = r9 * 1.5f;  // warm 18
                                                f32 t77 = t76 * t76;  // warm 18
                                                if (t75 <= t77) {  // warm 18
                                                    u64 v70 = self->mUnk08;  // warm 18
                                                    f32 v71 = At<f32>((void*)v70, 0x6C);  // warm 18
                                                    f32 v72 = At<f32>(G_71013BEF24, 0);  // warm 18
                                                    f32 v73 = At<f32>(G_71013BED30, 0);  // warm 18
                                                    f32 t78 = v71 * v72;  // warm 18
                                                    if (t78 > v73) {  // warm 18
                                                        m90 = 0x1;  // warm 18
                                                        break;
                                                    } else {
                                                        u64 v74 = At<u64>((void*)v56, 0x38);  // warm 19
                                                        f32 t79 = __builtin_fabsf(t78);  // warm 19
                                                        f32 v75 = At<f32>((void*)v74, 0x8);  // warm 19
                                                        f32 v76 = At<f32>((void*)v74, 0x28);  // warm 19
                                                        f32 t80 = __builtin_elementwise_fma(t72, v75, 0.0f);  // warm 19
                                                        f32 t81 = __builtin_elementwise_fma(t73, v76, t80);  // warm 19
                                                        f32 m77;  // warm 19
                                                        if (t79 <= v73) {  // warm 19
                                                            m77 = t78;  // warm 19
                                                        } else {
                                                            f32 v77 = At<f32>(G_71013BEE04, 0);  // warm 20
                                                            f32 v78 = At<f32>(G_71013BEC34, 0);  // warm 20
                                                            f32 t82 = t78 * v77;  // warm 20
                                                            f32 t83 = __builtin_bit_cast(f32, (u32)(t82 != t82 ? 0 : t82 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t82 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t82));  // warm 20
                                                            f32 t84 = (f32)__builtin_bit_cast(s32, t83);  // warm 20
                                                            f32 t85 = __builtin_elementwise_fma(t84, v78, t78);  // warm 20
                                                            f32 t86 = t85 + v78;  // warm 20
                                                            f32 v79 = At<f32>(G_71013BE478, 0);  // warm 20
                                                            f32 v80 = At<f32>(G_71013BEB2C, 0);  // warm 20
                                                            f32 t87 = t85 + v79;  // warm 20
                                                            f32 t88 = t85 + v80;  // warm 20
                                                            f32 t89 = v80 - t85;  // warm 20
                                                            f32 t90 = (t89 >= 0.0f) ? t87 : t85;  // warm 20
                                                            f32 t91 = (t88 >= 0.0f) ? t86 : t90;  // warm 20
                                                            m77 = t91;  // warm 20
                                                        }
                                                        f32 t92 = m77 * m77;  // warm 21
                                                        f32 v81 = At<f32>(G_71013BE5A4, 0);  // warm 21
                                                        f32 v82 = At<f32>(G_71013BE69C, 0);  // warm 21
                                                        f32 t93 = __builtin_elementwise_fma(v75, v75, 0.0f);  // warm 21
                                                        f32 t94 = __builtin_elementwise_fma(v76, v76, t93);  // warm 21
                                                        f32 t95 = __builtin_elementwise_fma(t92, v81, 1.0f);  // warm 21
                                                        f32 t96 = t92 * t92;  // warm 21
                                                        f32 t97 = __builtin_elementwise_fma(t96, v82, t95);  // warm 21
                                                        f32 t98 = t92 * t96;  // warm 21
                                                        f32 v83 = At<f32>(G_71013BE6E4, 0);  // warm 21
                                                        f32 t99 = __builtin_elementwise_fma(t98, v83, t97);  // warm 21
                                                        f32 t100 = t92 * t98;  // warm 21
                                                        f32 v84 = At<f32>(G_71013BEF78, 0);  // warm 21
                                                        f32 t101 = -(t81 * t81);  // warm 21
                                                        f32 t102 = __builtin_elementwise_fma(t100, v84, t99);  // warm 21
                                                        f32 t103 = t81 * t81;  // warm 21
                                                        f32 t104 = (t81 >= 0.0f) ? t103 : t101;  // warm 21
                                                        f32 t105 = t102 * t102;  // warm 21
                                                        f32 t106 = -(t102 * t102);  // warm 21
                                                        f32 t107 = (t102 >= 0.0f) ? t105 : t106;  // warm 21
                                                        f32 t108 = t75 * t107;  // warm 21
                                                        f32 t109 = t94 * t108;  // warm 21
                                                        if (!(t104 > t109)) {  // warm 21
                                                            m90 = 0x0;  // warm 21
                                                            break;
                                                        } else {
                                                            m90 = 0x1;  // warm 22
                                                            break;
                                                        }
                                                    }
                                                } else {
                                                    m90 = 0x0;  // warm 23
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        u64 v85 = At<u64>((void*)l2, -0x20);  // warm 24
                        u64 v86 = At<u64>((void*)l2, -0x18);  // warm 24
                        u64 v87 = At<u64>((void*)l2, -0x10);  // warm 24
                        u64 t110 = (u64)(v85 + (u64)((s64)v87 >> 1));  // warm 24
                        u64 m81;  // warm 24
                        if ((((u32)v87 >> 0) & 1) == 0) {  // warm 24
                            m81 = v86;  // warm 24
                        } else {
                            u64 v88 = At<u64>((void*)t110, 0x0);  // warm 25
                            u64 t111 = (u64)((u8*)v88) + v86;  // warm 25
                            u64 v89 = At<u64>((void*)t111, 0x0);  // warm 25
                            m81 = v89;  // warm 25
                        }
                        Pair2 p10 = ((Pair2 (*)(u64, void*))m81)(t110, a1);  // warm 26
                        u64 r10 = p10.x;  // warm 26
                        u64 y10 = p10.y;  // warm 26
                        if ((u32)((u32)r10 + 0x1u) != 0) {  // warm 26
                            u32 t112 = (u32)((u32)r10 & 0x1FFFFu);  // warm 26
                            u64 t113 = (u64)(((u64)t112 & 0xFFFFFFFF) << 4);  // warm 26
                            u64 t114 = (u64)((u8*)a1 + 0x570160) + t113;  // warm 26
                            u64 v90 = At<u64>((void*)t114, 0x0);  // warm 26
                            if (v90 == 0) {  // warm 26
                                m90 = 0x0;  // warm 26
                                break;
                            } else {
                                u32 v91 = At<u32>((void*)v90, 0x18);  // warm 27
                                if (v91 != (u32)r10) {  // warm 27
                                    m90 = 0x0;  // warm 27
                                    break;
                                } else {
                                    u32 v92 = (u32)At<u8>((void*)v90, 0x1C);  // warm 28
                                    u32 t115 = (u32)(v92 & 0x6u);  // warm 28
                                    if (t115 != 0x2u) {  // warm 28
                                        m90 = 0x0;  // warm 28
                                        break;
                                    } else {
                                        u64 v93 = At<u64>((void*)v90, 0x20);  // warm 29
                                        if (v93 == 0) {  // warm 29
                                            m90 = 0x0;  // warm 29
                                            break;
                                        } else {
                                            Floats4f r11 = Fn_71001B9490(a1, v93);  // warm 30
                                            u64 v94 = self->mUnk08;  // warm 30
                                            f32 t116 = r11.f1 * r11.f1;  // warm 30
                                            f32 t117 = __builtin_elementwise_fma(r11.f0, r11.f0, t116);  // warm 30
                                            f32 v95 = At<f32>((void*)v94, 0x58);  // warm 30
                                            f32 t118 = __builtin_elementwise_fma(r11.f2, r11.f2, t117);  // warm 30
                                            f32 t119 = v95 * v95;  // warm 30
                                            if (!(t118 >= t119)) {  // warm 30
                                                m90 = 0x0;  // warm 30
                                                break;
                                            } else {
                                                u32 v96 = self->mUnk18;  // warm 31
                                                u64 t120 = (u64)((u64)v96 & 0x1FFFFull);  // warm 31
                                                u64 t122 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t120];  // warm 31
                                                u64 v97 = At<u64>((void*)t122, 0x0);  // warm 31
                                                u64 v98 = At<u64>((void*)v97, 0x0);  // warm 31
                                                u64 v99 = At<u64>((void*)v98, 0x10);  // warm 31
                                                ((void (*)(u64, f32, f32, f32, f32, f32))v99)(v97, t118, t119, r11.f2, r11.f3, t116);  // warm 31
                                                u64 v100 = At<u64>((void*)v97, 0x20);  // warm 31
                                                u64 v101 = At<u64>((void*)v93, 0x38);  // warm 31
                                                u64 v102 = At<u64>((void*)v100, 0x38);  // warm 31
                                                f32 v103 = At<f32>((void*)v101, 0x3C);  // warm 31
                                                f32 v104 = At<f32>((void*)v102, 0x3C);  // warm 31
                                                f32 t123 = v104 - v103;  // warm 31
                                                f32 v105 = At<f32>((void*)v102, 0x44);  // warm 31
                                                f32 v106 = At<f32>((void*)v101, 0x44);  // warm 31
                                                f32 t124 = v105 - v106;  // warm 31
                                                f32 t125 = __builtin_elementwise_fma(t123, t123, 0.0f);  // warm 31
                                                f32 t126 = __builtin_elementwise_fma(t124, t124, t125);  // warm 31
                                                f32 r13 = Fn_710049ECF0(self, a1);  // warm 31
                                                f32 t127 = r13 * 1.5f;  // warm 31
                                                f32 t128 = t127 * t127;  // warm 31
                                                if (t126 <= t128) {  // warm 31
                                                    u64 v107 = self->mUnk08;  // warm 31
                                                    f32 v108 = At<f32>((void*)v107, 0x6C);  // warm 31
                                                    f32 v109 = At<f32>(G_71013BEF24, 0);  // warm 31
                                                    f32 v110 = At<f32>(G_71013BED30, 0);  // warm 31
                                                    f32 t129 = v108 * v109;  // warm 31
                                                    if (t129 > v110) {  // warm 31
                                                        m90 = 0x1;  // warm 31
                                                        break;
                                                    } else {
                                                        u64 v111 = At<u64>((void*)v93, 0x38);  // warm 32
                                                        f32 t130 = __builtin_fabsf(t129);  // warm 32
                                                        f32 v112 = At<f32>((void*)v111, 0x8);  // warm 32
                                                        f32 v113 = At<f32>((void*)v111, 0x28);  // warm 32
                                                        f32 t131 = __builtin_elementwise_fma(t123, v112, 0.0f);  // warm 32
                                                        f32 t132 = __builtin_elementwise_fma(t124, v113, t131);  // warm 32
                                                        f32 m83;  // warm 32
                                                        if (t130 <= v110) {  // warm 32
                                                            m83 = t129;  // warm 32
                                                        } else {
                                                            f32 v114 = At<f32>(G_71013BEE04, 0);  // warm 33
                                                            f32 v115 = At<f32>(G_71013BEC34, 0);  // warm 33
                                                            f32 t133 = t129 * v114;  // warm 33
                                                            f32 t134 = __builtin_bit_cast(f32, (u32)(t133 != t133 ? 0 : t133 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t133 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t133));  // warm 33
                                                            f32 t135 = (f32)__builtin_bit_cast(s32, t134);  // warm 33
                                                            f32 t136 = __builtin_elementwise_fma(t135, v115, t129);  // warm 33
                                                            f32 t137 = t136 + v115;  // warm 33
                                                            f32 v116 = At<f32>(G_71013BE478, 0);  // warm 33
                                                            f32 v117 = At<f32>(G_71013BEB2C, 0);  // warm 33
                                                            f32 t138 = t136 + v116;  // warm 33
                                                            f32 t139 = t136 + v117;  // warm 33
                                                            f32 t140 = v117 - t136;  // warm 33
                                                            f32 t141 = (t140 >= 0.0f) ? t138 : t136;  // warm 33
                                                            f32 t142 = (t139 >= 0.0f) ? t137 : t141;  // warm 33
                                                            m83 = t142;  // warm 33
                                                        }
                                                        f32 t143 = m83 * m83;  // warm 34
                                                        f32 v118 = At<f32>(G_71013BE5A4, 0);  // warm 34
                                                        f32 v119 = At<f32>(G_71013BE69C, 0);  // warm 34
                                                        f32 t144 = __builtin_elementwise_fma(v112, v112, 0.0f);  // warm 34
                                                        f32 t145 = __builtin_elementwise_fma(v113, v113, t144);  // warm 34
                                                        f32 t146 = __builtin_elementwise_fma(t143, v118, 1.0f);  // warm 34
                                                        f32 t147 = t143 * t143;  // warm 34
                                                        f32 t148 = __builtin_elementwise_fma(t147, v119, t146);  // warm 34
                                                        f32 t149 = t143 * t147;  // warm 34
                                                        f32 v120 = At<f32>(G_71013BE6E4, 0);  // warm 34
                                                        f32 t150 = __builtin_elementwise_fma(t149, v120, t148);  // warm 34
                                                        f32 t151 = t143 * t149;  // warm 34
                                                        f32 v121 = At<f32>(G_71013BEF78, 0);  // warm 34
                                                        f32 t152 = -(t132 * t132);  // warm 34
                                                        f32 t153 = __builtin_elementwise_fma(t151, v121, t150);  // warm 34
                                                        f32 t154 = t132 * t132;  // warm 34
                                                        f32 t155 = (t132 >= 0.0f) ? t154 : t152;  // warm 34
                                                        f32 t156 = t153 * t153;  // warm 34
                                                        f32 t157 = -(t153 * t153);  // warm 34
                                                        f32 t158 = (t153 >= 0.0f) ? t156 : t157;  // warm 34
                                                        f32 t159 = t126 * t158;  // warm 34
                                                        f32 t160 = t145 * t159;  // warm 34
                                                        if (!(t155 > t160)) {  // warm 34
                                                            m90 = 0x0;  // warm 34
                                                            break;
                                                        } else {
                                                            m90 = 0x1;  // warm 35
                                                            break;
                                                        }
                                                    }
                                                } else {
                                                    m90 = 0x0;  // warm 36
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            u64 nl0 = r10;  // warm 37
                            u64 nl1 = y10;  // warm 37
                            u64 nl2 = (u64)((u64)l2 - 0x20);  // warm 37
                            l0 = nl0;  // warm 37
                            l1 = nl1;  // warm 37
                            l2 = nl2;  // warm 37
                            continue;
                        }
                    }
                }
                m153 = m90;  // warm 38
            } else {
                u32 v122 = At<u32>((void*)m28, 0xC0);
                u64 t161 = (u64)((u64)v122 & 0x1FFFFull);
                u64 t163 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t161];
                u64 v123 = At<u64>((void*)t163, 0x0);
                u64 v124 = At<u64>((void*)v123, 0x0);
                u64 v125 = At<u64>((void*)v124, 0x10);
                ((void (*)(u64))v125)(v123);
                u32 v126 = At<u32>((void*)v123, 0x120);
                u32 m146;
                if ((u32)(v126 + 0x1u) == 0) {
                    m146 = 0x0;
                } else {
                    u32 t164 = (u32)(v126 & 0x1FFFFu);
                    u64 t165 = (u64)(((u64)t164 & 0xFFFFFFFF) << 4);
                    u64 t166 = (u64)((u8*)a1 + 0x570160) + t165;
                    u64 v127 = At<u64>((void*)t166, 0x0);
                    u32 m139;
                    if (v127 == 0) {
                        m139 = 0x0;
                    } else {
                        u32 v128 = At<u32>((void*)v127, 0x18);
                        u32 m132;
                        if (v128 != v126) {
                            m132 = 0x0;
                        } else {
                            u32 v129 = (u32)At<u8>((void*)v127, 0x1C);
                            u32 t167 = (u32)(v129 & 0x6u);
                            u32 m125;
                            if (t167 != 0x2u) {
                                m125 = 0x0;
                            } else {
                                u64 v130 = At<u64>((void*)v127, 0x20);
                                u32 m119;
                                if (v130 == 0) {
                                    m119 = 0x0;
                                } else {
                                    Floats4f r15 = Fn_71001B9490(a1, v130);
                                    u64 v131 = self->mUnk08;
                                    f32 t168 = r15.f1 * r15.f1;
                                    f32 t169 = __builtin_elementwise_fma(r15.f0, r15.f0, t168);
                                    f32 v132 = At<f32>((void*)v131, 0x58);
                                    f32 t170 = __builtin_elementwise_fma(r15.f2, r15.f2, t169);
                                    f32 t171 = v132 * v132;
                                    u32 m113;
                                    if (!(t170 >= t171)) {
                                        m113 = 0x0;
                                    } else {
                                        u32 v133 = self->mUnk18;
                                        u64 t172 = (u64)((u64)v133 & 0x1FFFFull);
                                        u64 t174 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t172];
                                        u64 v134 = At<u64>((void*)t174, 0x0);
                                        u64 v135 = At<u64>((void*)v134, 0x0);
                                        u64 v136 = At<u64>((void*)v135, 0x10);
                                        ((void (*)(u64, f32, f32, f32, f32, f32))v136)(v134, t170, t171, r15.f2, r15.f3, t168);
                                        u64 v137 = At<u64>((void*)v134, 0x20);
                                        u64 v138 = At<u64>((void*)v130, 0x38);
                                        u64 v139 = At<u64>((void*)v137, 0x38);
                                        f32 v140 = At<f32>((void*)v138, 0x3C);
                                        f32 v141 = At<f32>((void*)v139, 0x3C);
                                        f32 t175 = v141 - v140;
                                        f32 v142 = At<f32>((void*)v139, 0x44);
                                        f32 v143 = At<f32>((void*)v138, 0x44);
                                        f32 t176 = v142 - v143;
                                        f32 t177 = __builtin_elementwise_fma(t175, t175, 0.0f);
                                        f32 t178 = __builtin_elementwise_fma(t176, t176, t177);
                                        f32 r17 = Fn_710049ECF0(self, a1);
                                        f32 t179 = r17 * 1.5f;
                                        f32 t180 = t179 * t179;
                                        u32 m109;
                                        if (t178 <= t180) {
                                            u64 v144 = self->mUnk08;  // warm 39
                                            f32 v145 = At<f32>((void*)v144, 0x6C);  // warm 39
                                            f32 v146 = At<f32>(G_71013BEF24, 0);  // warm 39
                                            f32 v147 = At<f32>(G_71013BED30, 0);  // warm 39
                                            f32 t181 = v145 * v146;  // warm 39
                                            u32 m105;  // warm 39
                                            if (t181 > v147) {  // warm 39
                                                m105 = 0x1;  // warm 39
                                            } else {
                                                u64 v148 = At<u64>((void*)v130, 0x38);  // warm 40
                                                f32 t182 = __builtin_fabsf(t181);  // warm 40
                                                f32 v149 = At<f32>((void*)v148, 0x8);  // warm 40
                                                f32 v150 = At<f32>((void*)v148, 0x28);  // warm 40
                                                f32 t183 = __builtin_elementwise_fma(t175, v149, 0.0f);  // warm 40
                                                f32 t184 = __builtin_elementwise_fma(t176, v150, t183);  // warm 40
                                                f32 m95;  // warm 40
                                                if (t182 <= v147) {  // warm 40
                                                    m95 = t181;  // warm 40
                                                } else {
                                                    f32 v151 = At<f32>(G_71013BEE04, 0);  // warm 41
                                                    f32 v152 = At<f32>(G_71013BEC34, 0);  // warm 41
                                                    f32 t185 = t181 * v151;  // warm 41
                                                    f32 t186 = __builtin_bit_cast(f32, (u32)(t185 != t185 ? 0 : t185 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t185 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t185));  // warm 41
                                                    f32 t187 = (f32)__builtin_bit_cast(s32, t186);  // warm 41
                                                    f32 t188 = __builtin_elementwise_fma(t187, v152, t181);  // warm 41
                                                    f32 t189 = t188 + v152;  // warm 41
                                                    f32 v153 = At<f32>(G_71013BE478, 0);  // warm 41
                                                    f32 v154 = At<f32>(G_71013BEB2C, 0);  // warm 41
                                                    f32 t190 = t188 + v153;  // warm 41
                                                    f32 t191 = t188 + v154;  // warm 41
                                                    f32 t192 = v154 - t188;  // warm 41
                                                    f32 t193 = (t192 >= 0.0f) ? t190 : t188;  // warm 41
                                                    f32 t194 = (t191 >= 0.0f) ? t189 : t193;  // warm 41
                                                    m95 = t194;  // warm 41
                                                }
                                                f32 t195 = m95 * m95;  // warm 42
                                                f32 v155 = At<f32>(G_71013BE5A4, 0);  // warm 42
                                                f32 v156 = At<f32>(G_71013BE69C, 0);  // warm 42
                                                f32 t196 = __builtin_elementwise_fma(v149, v149, 0.0f);  // warm 42
                                                f32 t197 = __builtin_elementwise_fma(v150, v150, t196);  // warm 42
                                                f32 t198 = __builtin_elementwise_fma(t195, v155, 1.0f);  // warm 42
                                                f32 t199 = t195 * t195;  // warm 42
                                                f32 t200 = __builtin_elementwise_fma(t199, v156, t198);  // warm 42
                                                f32 t201 = t195 * t199;  // warm 42
                                                f32 v157 = At<f32>(G_71013BE6E4, 0);  // warm 42
                                                f32 t202 = __builtin_elementwise_fma(t201, v157, t200);  // warm 42
                                                f32 t203 = t195 * t201;  // warm 42
                                                f32 v158 = At<f32>(G_71013BEF78, 0);  // warm 42
                                                f32 t204 = -(t184 * t184);  // warm 42
                                                f32 t205 = __builtin_elementwise_fma(t203, v158, t202);  // warm 42
                                                f32 t206 = t184 * t184;  // warm 42
                                                f32 t207 = (t184 >= 0.0f) ? t206 : t204;  // warm 42
                                                f32 t208 = t205 * t205;  // warm 42
                                                f32 t209 = -(t205 * t205);  // warm 42
                                                f32 t210 = (t205 >= 0.0f) ? t208 : t209;  // warm 42
                                                f32 t211 = t178 * t210;  // warm 42
                                                f32 t212 = t197 * t211;  // warm 42
                                                u32 m99;  // warm 42
                                                if (!(t207 > t212)) {  // warm 42
                                                    m99 = 0x0;  // warm 42
                                                } else {
                                                    m99 = 0x1;  // warm 43
                                                }
                                                m105 = m99;  // warm 44
                                            }
                                            m109 = m105;  // warm 45
                                        } else {
                                            m109 = 0x0;
                                        }
                                        m113 = m109;
                                    }
                                    m119 = m113;
                                }
                                m125 = m119;
                            }
                            m132 = m125;
                        }
                        m139 = m132;
                    }
                    m146 = m139;
                }
                m153 = m146;
            }
            m160 = m153;
        }
        m167 = m160;
    }
    return m167;
}

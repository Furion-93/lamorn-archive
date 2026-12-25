// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE8A8[] __asm__("g_71013BE8A8") __attribute__((aligned(8)));
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
Floats3f Fn_71012B7B80(void*, void*, void*, void*, u32) __asm__("Fn_71012B7B80");
f32 Fn_71012B7DD4(void*, void*, void*) __asm__("Fn_71012B7DD4");
u64 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");
u64 Fn_WithinAngle(void*, void*, void*) __asm__("_Z11WithinAngleRK4Dir3S1_RKf");

struct Obj12B7E44 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x28];
    f32 mUnk44;  // 0x44
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x8];
    u32 mUnk54;  // 0x54
    u8 mPad58[0xC];
    f32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
    f32 mUnk6C;  // 0x6C
    f32 mUnk70;  // 0x70
    f32 mUnk74;  // 0x74
    f32 mUnk78;  // 0x78
};

u32 Fn_71012B7E44(Obj12B7E44* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, u64 a6, f32 f0) __asm__("Fn_71012B7E44");

// 0x71012B7E44
u32 Fn_71012B7E44(Obj12B7E44* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, u64 a6, f32 f0) {
    alignas(4) u8 loc34[0xC];
    alignas(8) u8 loc28[0xC];
    alignas(4) u8 loc1C[0xC];
    alignas(4) u8 loc18[0x4];
    alignas(4) u8 locC[0xC];
    f32 v0 = At<f32>(a5, 0x0);
    f32 v1 = At<f32>(a5, 0x4);
    f32 t0 = v1 * v1;
    u64 v2 = self->mUnk08;
    f32 v3 = At<f32>((void*)v2, 0x100);
    f32 v4 = self->mUnk44;
    f32 t1 = __builtin_elementwise_fma(v0, v0, t0);
    f32 t2 = v3 * v3;
    if ((t1 >= t2) ? !(v4 < f0) : 0) {
        f32 v5 = At<f32>(a2, 0xC);
        f32 v6 = At<f32>(a3, 0x0);
        f32 v7 = At<f32>(a3, 0x4);
        f32 t3 = v5 - v6;
        f32 v8 = At<f32>(a2, 0x1C);
        f32 v9 = At<f32>(a2, 0x2C);
        f32 v10 = At<f32>(a3, 0x8);
        f32 t4 = v8 - v7;
        f32 t5 = v9 - v10;
        At<f32>(loc34, 0x0) = t3;
        At<f32>(loc34, 0x4) = t4;
        At<f32>(loc34, 0x8) = t5;
        u32 m36;
        if (t4 < 0.0f) {
            m36 = 0x0;
        } else {
            f32 r0 = Fn_Vec3Length((loc34 + 0x0));
            u64 v11 = self->mUnk08;
            f32 v12 = At<f32>((void*)v11, 0x130);
            u32 m31;
            if (r0 < v12) {
                m31 = 0x0;
            } else {
                f32 v13 = At<f32>(a4, 0x0);
                f32 v14 = At<f32>(a4, 0x4);
                f32 v15 = At<f32>(a4, 0x10);
                f32 v16 = At<f32>(a4, 0x14);
                f32 v17 = At<f32>(a4, 0x20);
                f32 v18 = At<f32>(a4, 0x24);
                f32 v19 = At<f32>(a5, 0x0);
                f32 v20 = At<f32>(a5, 0x4);
                f32 t6 = v14 * v20;
                f32 t7 = v16 * v20;
                f32 t8 = v18 * v20;
                f32 v21 = At<f32>(a2, 0x4);
                f32 t9 = v13 * v19;
                f32 t10 = v15 * v19;
                f32 t11 = v17 * v19;
                f32 v22 = At<f32>(a2, 0x14);
                f32 v23 = At<f32>((void*)v11, 0x104);
                f32 v24 = At<f32>(G_71013BEF24, 0);
                At<f32>(loc1C, 0x0) = v21;
                At<f32>(loc1C, 0x4) = v22;
                f32 v25 = At<f32>(a2, 0x24);
                f32 t12 = t6 - t9;
                f32 t13 = t7 - t10;
                f32 t14 = t8 - t11;
                At<f32>(loc1C, 0x8) = v25;
                At<f32>(loc28, 0x0) = t12;
                f32 t15 = v23 * v24;
                At<f32>(loc28, 0x4) = t13;
                At<f32>(loc28, 0x8) = t14;
                At<f32>(locC, 0x0) = t15;
                u64 r1 = Fn_WithinAngle((loc28 + 0x0), (loc1C + 0x0), (locC + 0x0));
                u32 m27;
                if ((((u32)r1 >> 0) & 1) != 0) {
                    m27 = 0x0;
                } else {
                    u64 v26 = self->mUnk08;
                    f32 v27 = At<f32>((void*)v26, 0x12C);
                    f32 t16 = v27 * v24;
                    At<f32>(loc18, 0x0) = t16;
                    Floats3f r2 = Fn_71012B7B80(a2, a4, a5, (loc18 + 0x0), (u64)(u32)a6);
                    At<f32>(locC, 0x0) = r2.f0;
                    At<f32>(locC, 0x4) = r2.f1;
                    At<f32>(locC, 0x8) = r2.f2;
                    Floats3f r3 = Fn_SafeNormalized((locC + 0x0));
                    At<f32>(loc1C, 0x0) = r3.f0;
                    At<f32>(loc1C, 0x4) = r3.f1;
                    f32 v28 = At<f32>(loc34, 0x0);
                    At<f32>(loc1C, 0x8) = r3.f2;
                    f32 v29 = At<f32>(loc34, 0x8);
                    f32 t17 = r3.f1 * 0.0f;
                    f32 t18 = __builtin_elementwise_fma(v28, r3.f0, t17);
                    [[gnu::nodebug]] f32 t19 = __builtin_elementwise_fma(v29, r3.f2, t18);
                    u32 m22;
                    if (t19 <= 0.0f) {
                        m22 = 0x0;
                    } else {
                        f32 r4 = Fn_71012B7DD4(self, a1, (loc1C + 0x0));
                        f32 v30 = At<f32>(a2, 0xC);
                        f32 t20 = r3.f0 * r4;
                        f32 t21 = r3.f1 * r4;
                        f32 v31 = At<f32>(a2, 0x1C);
                        f32 t22 = r3.f2 * r4;
                        f32 t23 = v30 + t20;
                        f32 v32 = At<f32>(a2, 0x2C);
                        f32 t24 = t21 + v31;
                        f32 t25 = t22 + v32;
                        u32 v33 = self->mUnk18;
                        u32 m13;
                        if (v33 != 0x3u) {
                            f32 v34 = At<f32>(a3, 0x0);
                            f32 v35 = At<f32>(a3, 0x4);
                            f32 v36 = At<f32>(a3, 0x8);
                            u64 r5 = Fn_CanNormalizeVec((u8*)a1 + 0x84);
                            u32 m5;
                            if ((((u32)r5 >> 0) & 1) == 0) {
                                f32 v37 = At<f32>(G_71013BEA10, 0);
                                u32 m1;
                                if (!(r0 > v37)) {
                                    self->mUnk48 = 0x0;
                                    u64 v38 = At<u64>(a3, 0x0);
                                    u32 v39 = At<u32>(a3, 0x8);
                                    At<f32>(self, 0x58) = t23;
                                    At<f32>(self, 0x5C) = t24;
                                    At<f32>(self, 0x60) = t25;
                                    self->mUnk54 = v39;
                                    At<u64>(self, 0x4C) = v38;
                                    m1 = 0x2;
                                } else {
                                    f32 v40 = At<f32>(loc34, 0x0);
                                    f32 v41 = At<f32>(loc34, 0x4);
                                    f32 v42 = At<f32>(loc34, 0x8);
                                    f32 t26 = 1.0f / r0;
                                    f32 t27 = t26 * v40;
                                    f32 t28 = t26 * v41;
                                    f32 t29 = t26 * v42;
                                    f32 t30 = v34 - t27;
                                    f32 t31 = v35 - t28;
                                    f32 t32 = v36 - t29;
                                    f32 v43 = At<f32>(a3, 0x0);
                                    f32 v44 = At<f32>(a3, 0x4);
                                    f32 v45 = At<f32>(a3, 0x8);
                                    f32 t33 = v44 - t31;
                                    u64 v46 = self->mUnk08;
                                    f32 t34 = v43 - t30;
                                    f32 t35 = v45 - t32;
                                    f32 t36 = t24 + t33;
                                    f32 t37 = t24 - t33;
                                    f32 t38 = t23 + t34;
                                    f32 t39 = t23 - t34;
                                    f32 t40 = t25 + t35;
                                    f32 t41 = t25 - t35;
                                    f32 t42 = (!(t33 > 0.0f)) ? t36 : t37;
                                    f32 t43 = (!(t33 > 0.0f)) ? t38 : t39;
                                    f32 v47 = At<f32>((void*)v46, 0x128);
                                    f32 t44 = (!(t33 > 0.0f)) ? t40 : t41;
                                    self->mUnk48 = 0x0;
                                    u64 v48 = At<u64>(a3, 0x0);
                                    u32 v49 = At<u32>(a3, 0x8);
                                    self->mUnk48 = 0x1;
                                    f32 t45 = t42 - t24;
                                    f32 t46 = t43 - t23;
                                    f32 t47 = t44 - t25;
                                    self->mUnk54 = v49;
                                    At<u64>(self, 0x4C) = v48;
                                    u32 v50 = At<u32>(a3, 0x8);
                                    u64 v51 = At<u64>(a3, 0x0);
                                    self->mUnk70 = t23;
                                    self->mUnk74 = t24;
                                    f32 t48 = t45 * v47;
                                    f32 t49 = t46 * v47;
                                    f32 t50 = t47 * v47;
                                    At<u64>(self, 0x58) = v51;
                                    At<u32>(self, 0x60) = v50;
                                    f32 t51 = t24 + t48;
                                    f32 t52 = t23 + t49;
                                    self->mUnk68 = t51;
                                    self->mUnk64 = t52;
                                    f32 t53 = t25 + t50;
                                    self->mUnk6C = t53;
                                    self->mUnk78 = t25;
                                    m1 = 0x4;
                                }
                                m5 = m1;
                            } else {
                                f32 r6 = Fn_Vec3Length((u8*)a1 + 0x84);
                                f32 v52 = At<f32>(a1, 0x8C);
                                f32 t54 = r0 * 0.5f;
                                f32 t55 = r6 - t54;
                                f32 t56 = (t55 >= 0.0f) ? t54 : r6;
                                f32 v53 = At<f32>(a1, 0x84);
                                f32 v54 = At<f32>(a1, 0x88);
                                f32 t57 = v53 * t56;
                                f32 t58 = v54 * t56;
                                f32 t59 = v52 * t56;
                                f32 t60 = 1.0f / r6;
                                f32 t61 = t60 * t57;
                                f32 t62 = t60 * t58;
                                f32 t63 = t60 * t59;
                                f32 t64 = v34 + t61;
                                f32 t65 = v35 + t62;
                                f32 t66 = v36 + t63;
                                f32 v55 = At<f32>(a3, 0x0);
                                f32 v56 = At<f32>(a3, 0x4);
                                f32 v57 = At<f32>(a3, 0x8);
                                f32 t67 = v56 - t65;
                                u64 v58 = self->mUnk08;
                                f32 t68 = v55 - t64;
                                f32 t69 = v57 - t66;
                                f32 t70 = t24 + t67;
                                f32 t71 = t24 - t67;
                                f32 t72 = t23 + t68;
                                f32 t73 = t23 - t68;
                                f32 t74 = t25 + t69;
                                f32 t75 = t25 - t69;
                                f32 t76 = (!(t67 > 0.0f)) ? t70 : t71;
                                f32 t77 = (!(t67 > 0.0f)) ? t72 : t73;
                                f32 v59 = At<f32>((void*)v58, 0x128);
                                f32 t78 = (!(t67 > 0.0f)) ? t74 : t75;
                                self->mUnk48 = 0x0;
                                u64 v60 = At<u64>(a3, 0x0);
                                u32 v61 = At<u32>(a3, 0x8);
                                self->mUnk48 = 0x1;
                                f32 t79 = t76 - t24;
                                f32 t80 = t77 - t23;
                                f32 t81 = t78 - t25;
                                self->mUnk54 = v61;
                                At<u64>(self, 0x4C) = v60;
                                u32 v62 = At<u32>(a3, 0x8);
                                u64 v63 = At<u64>(a3, 0x0);
                                self->mUnk70 = t23;
                                self->mUnk74 = t24;
                                f32 t82 = t79 * v59;
                                f32 t83 = t80 * v59;
                                f32 t84 = t81 * v59;
                                At<u64>(self, 0x58) = v63;
                                At<u32>(self, 0x60) = v62;
                                f32 t85 = t24 + t82;
                                f32 t86 = t23 + t83;
                                self->mUnk68 = t85;
                                self->mUnk64 = t86;
                                f32 t87 = t25 + t84;
                                self->mUnk6C = t87;
                                self->mUnk78 = t25;
                                m5 = 0x4;
                            }
                            self->mUnk48 = m5;
                            m13 = 0x1;
                        } else {
                            f32 v64 = At<f32>(a3, 0x0);
                            At<u32>(locC, 0x4) = 0x0;
                            f32 v65 = At<f32>(a3, 0x8);
                            f32 t88 = t23 - v64;
                            At<f32>(locC, 0x0) = t88;
                            f32 t89 = t25 - v65;
                            At<f32>(locC, 0x8) = t89;
                            f32 r7 = Fn_Vec3Length((locC + 0x0));
                            f32 v66 = At<f32>(G_71013BEA10, 0);
                            u32 t90 = (u32)((r7 > v66) ? 1 : 0);
                            if (!(!(r7 > v66))) {
                                f32 v67 = At<f32>(G_71013BE8A8, 0);
                                f32 v68 = At<f32>(locC, 0x0);
                                f32 v69 = At<f32>(locC, 0x4);
                                self->mUnk48 = 0x0;
                                u64 v70 = At<u64>(a3, 0x0);
                                f32 t91 = 1.0f / r7;
                                u32 v71 = At<u32>(a3, 0x8);
                                self->mUnk48 = 0x1;
                                self->mUnk54 = v71;
                                At<u64>(self, 0x4C) = v70;
                                u32 v72 = At<u32>(a3, 0x8);
                                u64 v73 = At<u64>(a3, 0x0);
                                self->mUnk74 = t24;
                                At<u64>(self, 0x58) = v73;
                                At<u32>(self, 0x60) = v72;
                                f32 t92 = t91 * v68;
                                f32 t93 = r7 / 4.5f;
                                f32 t94 = r7 * v67;
                                f32 v74 = At<f32>(locC, 0x8);
                                f32 t95 = t91 * v69;
                                f32 t96 = t91 * v74;
                                f32 t97 = t94 * t92;
                                f32 t98 = t94 * t95;
                                f32 t99 = t94 * t96;
                                f32 t100 = t93 * 0.0f;
                                f32 t101 = t23 - t97;
                                f32 t102 = t24 - t98;
                                f32 t103 = t25 - t99;
                                f32 t104 = t100 + t101;
                                f32 t105 = t102 - t93;
                                f32 t106 = t100 + t103;
                                self->mUnk64 = t104;
                                self->mUnk68 = t105;
                                self->mUnk6C = t106;
                                self->mUnk70 = t23;
                                self->mUnk78 = t25;
                                self->mUnk48 = 0x4;
                            }
                            m13 = t90;
                        }
                        m22 = m13;
                    }
                    m27 = m22;
                }
                m31 = m27;
            }
            m36 = m31;
        }
        return m36;
    } else {
        return 0x0;
    }
}

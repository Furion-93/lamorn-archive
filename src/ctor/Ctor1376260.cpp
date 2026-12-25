// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
f32 Fn_7100587930() __asm__("Fn_7100587930");
f32 Fn_710060ADB0(f32, f32, f32) __asm__("Fn_710060ADB0");
Floats4f Fn_71006D9AA0(f32) __asm__("Fn_71006D9AA0");
f32 Fn_7101256AC8(void*) __asm__("Fn_7101256AC8");
Floats3f Fn_Cross650E90(void*, void*) __asm__("_Z11Cross650E90PK11Vec3_650E90S1_");
Floats4f Fn_FastSqrtOutOfLine(f32) __asm__("_Z17FastSqrtOutOfLinef");
void Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
Floats4f Fn_QuatFromAxisAngle(void*, void*) __asm__("_Z17QuatFromAxisAngleRK5QVec3RKf");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj1376260 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x1C8];
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0xF4];
    f32 mUnk2D8;  // 0x2D8
    f32 mUnk2DC;  // 0x2DC
    u8 mPad2E0[0xC];
    f32 mUnk2EC;  // 0x2EC
    u8 mPad2F0[0x8];
    f32 mUnk2F8;  // 0x2F8
    f32 mUnk2FC;  // 0x2FC
    u8 mPad300[0xE8];
    f32 mUnk3E8;  // 0x3E8
    f32 mUnk3EC;  // 0x3EC
};

struct Ret1376260 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
};

Ret1376260 Fn_7101376260(Obj1376260* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7101376260");

// 0x7101376260
Ret1376260 Fn_7101376260(Obj1376260* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(4) u8 loc9C[0x24];
    alignas(4) u8 loc34[0x68];
    alignas(8) u8 loc28[0xC];
    alignas(8) u8 loc18[0x10];
    alignas(4) u8 locC[0xC];
    Ret1376260 ret;
    u32 v0 = self->mUnk1E0;
    f32 m20;
    void* m25;
    f32 m8;
    if (v0 != 0x1u) {
        m20 = 0.0f;
        m25 = a1;
        m8 = 0.0f;
    } else {
        f32 r0 = Fn_7101256AC8((u8*)self + 0x28);
        f32 r1 = Fn_710060ADB0(0.0f, r0, 1.0f);
        f32 v1 = self->mUnk2DC;
        f32 v2 = self->mUnk2EC;
        f32 t0 = __builtin_elementwise_fma(v1, 0.0f, v2);
        f32 v3 = self->mUnk2FC;
        f32 v4 = At<f32>(G_71013BEEAC, 0);
        f32 t1 = __builtin_elementwise_fma(v3, 0.0f, t0);
        f32 t2 = __builtin_fabsf(t1);
        f32 t3 = t2 + -1.0f;
        f32 t4 = __builtin_fabsf(t3);
        f32 m0;
        if (!(t4 < v4)) {
            At<f32>(loc18, 0x0) = v1;
            At<u32>(loc18, 0x4) = 0x0;
            m0 = v3;
        } else {
            f32 v5 = self->mUnk2D8;
            At<u32>(loc18, 0x4) = 0x0;
            At<f32>(loc18, 0x0) = v5;
            f32 v6 = self->mUnk2F8;
            m0 = v6;
        }
        At<f32>(loc18, 0x8) = m0;
        Floats3f r2 = Fn_SafeNormalized((loc18 + 0x0));
        f32 v7 = At<f32>(a1, 0x0);
        f32 v8 = At<f32>(a1, 0x4);
        f32 t5 = r2.f1 * v8;
        f32 v9 = At<f32>(a1, 0x8);
        f32 t6 = __builtin_elementwise_fma(r2.f0, v7, t5);
        f32 t7 = __builtin_elementwise_fma(r2.f2, v9, t6);
        f32 t8 = __builtin_fabsf(t7);
        f32 t9 = 0.0f - t8;
        f32 t10 = (t9 >= 0.0f) ? 0.0f : t8;
        f32 t11 = t10 + -1.0f;
        f32 t12 = -(r2.f2 * v7);
        f32 t13 = (t11 >= 0.0f) ? 1.0f : t10;
        f32 t14 = __builtin_elementwise_fma(v9, r2.f0, t12);
        Floats4f r3 = Fn_71006D9AA0(t13);
        f32 t15 = -(r3.f0);
        f32 t16 = (t14 < 0.0f) ? t15 : r3.f0;
        f32 v10 = At<f32>(G_71013BEB2C, 0);
        f32 t17 = v10 - t16;
        f32 t18 = (t17 >= 0.0f) ? v10 : t16;
        f32 t19 = t18 + v10;
        f32 v11 = At<f32>(G_71013BED30, 0);
        f32 t20 = (t19 >= 0.0f) ? v11 : t18;
        f32 r4 = Fn_7100587930();
        f32 t21 = r4 * r4;
        f32 t22 = __builtin_elementwise_fma(t21, 9.0f, 2.25f);
        Floats4f r5 = Fn_FastSqrtOutOfLine(t22);
        f32 t23 = __builtin_fabsf(t20);
        f32 t24 = 4.5f / r5.f0;
        f32 m3;
        if (t23 < v4) {
            m3 = 0.0f;
        } else {
            f32 r6 = Fn_7100587930();
            f32 t25 = r6 * r6;
            f32 t26 = 2.25f / t25;
            f32 t27 = t26 + 9.0f;
            f32 r7 = ((f32 (*)(f32))Fn_FastSqrtOutOfLine)(t27);
            f32 t28 = 4.5f / r7;
            m3 = t28;
        }
        f32 t29 = t24 * t24;
        f32 t30 = m3 * m3;
        f32 t31 = t29 + t30;
        f32 r8 = ((f32 (*)(f32))Fn_FastSqrtOutOfLine)(t31);
        f32 t32 = -(r8);
        m20 = r1;
        m25 = a1;
        m8 = t32;
    }
    u64 v12 = self->mUnk10;
    f32 v13 = At<f32>((void*)v12, 0x78);
    f32 t33 = 0.0f - v13;
    f32 t34 = __builtin_elementwise_fma(t33, m20, v13);
    f32 v14 = self->mUnk3EC;
    f32 t35 = 0.0f - v14;
    f32 t36 = __builtin_elementwise_fma(t35, m20, v14);
    f32 v15 = At<f32>((void*)v12, 0x80);
    f32 t37 = m8 - v15;
    f32 t38 = __builtin_elementwise_fma(t37, m20, v15);
    f32 v16 = self->mUnk3E8;
    f32 t39 = 1.0f - v16;
    f32 t40 = __builtin_elementwise_fma(t39, m20, v16);
    At<f32>(loc34, 0x64) = t40;
    Floats3f r9 = Fn_Cross650E90(G_71013BFA88, m25);
    At<f32>(loc18, 0x0) = r9.f0;
    At<f32>(loc18, 0x4) = r9.f1;
    At<f32>(loc18, 0x8) = r9.f2;
    Floats3f r10 = Fn_SafeNormalized((loc18 + 0x0));
    At<f32>(loc34, 0x0) = r10.f0;
    At<f32>(loc34, 0x4) = r10.f1;
    f32 t41 = __builtin_elementwise_fma(r10.f1, 0.0f, -(r10.f2));
    At<f32>(loc34, 0x8) = r10.f2;
    f32 t42 = r10.f0 * -0.0f;
    f32 t43 = r10.f1 * -0.0f;
    [[gnu::nodebug]] f32 t44 = __builtin_elementwise_fma(r10.f2, 0.0f, t42);
    At<f32>(loc18, 0x0) = t41;
    At<f32>(loc18, 0x4) = t44;
    f32 t45 = r10.f0 + t43;
    At<f32>(loc18, 0x8) = t45;
    Floats3f r11 = Fn_SafeNormalized((loc18 + 0x0));
    f32 t46 = t34 * r10.f0;
    f32 t47 = t34 * r10.f1;
    At<f32>(loc28, 0x0) = r11.f0;
    At<f32>(loc28, 0x4) = r11.f1;
    f32 t48 = t34 * r10.f2;
    f32 t49 = t36 * 0.0f;
    At<f32>(loc28, 0x8) = r11.f2;
    f32 t50 = t38 * r11.f0;
    f32 t51 = t38 * r11.f1;
    f32 v17 = At<f32>(a2, 0x8);
    f32 t52 = t38 * r11.f2;
    f32 v18 = At<f32>(a2, 0x0);
    f32 v19 = At<f32>(a2, 0x4);
    f32 t53 = t49 + t46;
    f32 t54 = t36 + t47;
    f32 t55 = t49 + t48;
    f32 t56 = t53 + t50;
    f32 t57 = t54 + t51;
    f32 t58 = t55 + t52;
    f32 t59 = t56 + v18;
    f32 t60 = t57 + v19;
    f32 t61 = t58 + v17;
    Fn_NormalizedSafe((locC + 0x0), (loc34 + 0x0));
    f32 v20 = At<f32>(a3, 0x0);
    f32 t62 = -(v20);
    At<f32>(loc9C, 0x0) = t62;
    Floats4f r13 = Fn_QuatFromAxisAngle((locC + 0x0), (loc9C + 0x0));
    At<f32>(loc18, 0x0) = r13.f0;
    At<f32>(loc18, 0x4) = r13.f1;
    At<f32>(loc18, 0x8) = r13.f2;
    At<f32>(loc18, 0xC) = r13.f3;
    Floats3f r14 = Fn_QuatRotate((loc18 + 0x0), (loc28 + 0x0));
    At<f32>(locC, 0x0) = r14.f0;
    At<f32>(locC, 0x4) = r14.f1;
    At<f32>(locC, 0x8) = r14.f2;
    Floats3f r15 = Fn_SafeNormalized((locC + 0x0));
    f32 v21 = At<f32>(loc34, 0x0);
    f32 v22 = At<f32>(loc34, 0x4);
    f32 v23 = At<f32>(loc34, 0x8);
    [[gnu::nodebug]] f32 t63 = -(v22 * r15.f2);
    f32 t64 = __builtin_elementwise_fma(r15.f1, v23, t63);
    [[gnu::nodebug]] f32 t65 = -(v23 * r15.f0);
    f32 t66 = __builtin_elementwise_fma(r15.f2, v21, t65);
    [[gnu::nodebug]] f32 t67 = -(v21 * r15.f1);
    [[gnu::nodebug]] f32 t68 = __builtin_elementwise_fma(r15.f0, v22, t67);
    At<f32>(locC, 0x0) = t64;
    At<f32>(locC, 0x4) = t66;
    At<f32>(locC, 0x8) = t68;
    Floats3f r16 = Fn_SafeNormalized((locC + 0x0));
    f32 v24 = At<f32>(loc34, 0x0);
    f32 v25 = At<f32>(loc34, 0x4);
    f32 t69 = r16.f1 * 0.0f;
    f32 v26 = At<f32>(loc34, 0x64);
    f32 t70 = v25 * 0.0f;
    f32 v27 = self->mUnk3EC;
    ret.mUnk10 = v25;
    ret.mUnk14 = r16.f1;
    ret.mUnk00 = v24;
    ret.mUnk04 = r16.f0;
    f32 t71 = r16.f0 * 0.0f;
    f32 t72 = v24 * 0.0f;
    f32 t73 = t69 + t70;
    f32 t74 = v26 * r15.f1;
    f32 t75 = t71 + t72;
    f32 t76 = r16.f2 * 0.0f;
    f32 t77 = t73 - t74;
    f32 t78 = v27 + 0.25f;
    f32 t79 = -(t78);
    f32 t80 = t79 - t77;
    f32 t81 = (t77 < t79) ? t80 : 0.0f;
    f32 t82 = 0.25f - t81;
    f32 t83 = __builtin_elementwise_fma(t82, m20, t81);
    f32 v28 = At<f32>(loc34, 0x8);
    f32 t84 = v28 * 0.0f;
    ret.mUnk20 = v28;
    ret.mUnk24 = r16.f2;
    f32 t85 = t77 + t83;
    f32 t86 = t76 + t84;
    f32 t87 = v26 * r15.f0;
    f32 t88 = v26 * r15.f2;
    f32 t89 = t75 - t87;
    f32 t90 = t86 - t88;
    f32 t91 = t59 + t89;
    ret.mUnk08 = r15.f0;
    ret.mUnk0C = t91;
    f32 t92 = t60 + t85;
    ret.mUnk18 = r15.f1;
    ret.mUnk1C = t92;
    f32 t93 = t61 + t90;
    ret.mUnk28 = r15.f2;
    ret.mUnk2C = t93;
    return ret;
}

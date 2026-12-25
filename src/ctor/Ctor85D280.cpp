// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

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

extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BED7C[] __asm__("g_71013BED7C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
Floats4f Fn_710058B980() __asm__("Fn_710058B980");
f32 Fn_710058B990() __asm__("Fn_710058B990");
Floats3f Fn_710085D108(void*, u64, void*, void*, f32) __asm__("Fn_710085D108");
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
u64 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
f32 Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
Floats3f Fn_RotateToward26FD54(void*, void*, void*) __asm__("_Z18RotateToward26FD54PK9AudioVec3S1_PKf");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
Floats2f Fn_SafeNormalized2D(void*) __asm__("_Z16SafeNormalized2DPK11Vec2_5980CC");
Floats2f Fn_Scale85D7B0(void*, void*) __asm__("_Z11Scale85D7B0PK11Vec2_85D7B0PKf");
f32 Fn_Vec2Length(void*) __asm__("_Z10Vec2LengthPKf");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");
u64 Fn_WithinAngle(void*, void*, void*) __asm__("_Z11WithinAngleRK4Dir3S1_RKf");
u64 Fn_WithinAngle2D(void*, void*, void*) __asm__("_Z13WithinAngle2DRK4Dir2S1_RKf");

struct Obj85D280 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x38];
    u64 mUnk48;  // 0x48
};

Floats3f Fn_710085D280(f32 f0, Obj85D280* self, u64 a1, u8* a2, u8* a3, u8* a4) __asm__("Fn_710085D280");

// 0x710085D280
Floats3f Fn_710085D280(f32 f0, Obj85D280* self, u64 a1, u8* a2, u8* a3, u8* a4) {
    alignas(4) u8 loc4[0x8];
    alignas(4) u8 locC[0x84];
    u64 v0 = self->mUnk48;
    u64 v1 = self->mUnk08;
    u64 t0 = (u64)((u64)(u64)self - v0);
    u64 t1 = (u64)(t0 + 0x44ull);
    u64 t2 = (u64)(((s64)t1 > (s64)0x8ull) ? 0x8ull : 0xFFFFFFFFFFFFFFF0ull);
    u64 t3 = (u64)(v0 + t2);
    f32 v2 = At<f32>((void*)t3, 0x0);
    f32 v3 = At<f32>((void*)t3, 0x4);
    At<f32>(locC, 0x6C) = v2;
    At<f32>(locC, 0x70) = v3;
    Floats2f r0 = Fn_SafeNormalized2D((locC + 0x6C));
    At<f32>(locC, 0x6C) = r0.f0;
    At<f32>(locC, 0x70) = r0.f1;
    f32 r1 = Fn_EvaluateCurveAt((u8*)v1 + 0x8, 0x0, 0.0f);
    f32 t4 = __builtin_fabsf(r1);
    f32 v4 = At<f32>(G_71013BEEAC, 0);
    f32 m38;
    f32 m39;
    f32 m46;
    u64 m52;
    if (t4 < v4) {
        Floats3f r2 = Fn_710085D108(self, a1, a2, a3, f0);  // cold
        u64 xj2_0 = JUNK_X(0);  // cold
        m38 = r2.f0;  // cold
        m39 = r2.f1;  // cold
        m46 = r2.f2;  // cold
        m52 = xj2_0;  // cold
    } else {
        f32 v5 = At<f32>(a4, 0x0);
        f32 v6 = At<f32>(a4, 0x4);
        f32 v7 = At<f32>(a4, 0x10);
        f32 v8 = At<f32>(a4, 0x14);
        f32 v9 = At<f32>(a2, 0x14);
        f32 v10 = At<f32>(a2, 0x18);
        At<u32>(locC, 0x68) = 0x3EB2B8C2;
        f32 v11 = At<f32>(a2, 0x4);
        f32 v12 = At<f32>(a2, 0x8);
        f32 v13 = At<f32>(a4, 0x20);
        f32 v14 = At<f32>(a4, 0x24);
        At<f32>(loc4, 0x4) = f0;
        f32 t5 = -(v7 * v10);
        f32 t6 = __builtin_elementwise_fma(-(v5), v12, t5);
        f32 t7 = v8 * v9;
        f32 v15 = At<f32>(a2, 0x24);
        f32 v16 = At<f32>(a2, 0x28);
        f32 t8 = __builtin_elementwise_fma(v6, v11, t7);
        f32 v17 = At<f32>(G_71013BED7C, 0);
        At<u32>(locC, 0x7C) = 0x0;
        At<u64>(locC, 0x74) = 0x0;
        f32 t9 = __builtin_elementwise_fma(-(v13), v16, t6);
        f32 t10 = -(v12);
        f32 t11 = __builtin_elementwise_fma(v14, v15, t8);
        f32 t12 = -(v10);
        f32 t13 = -(v16);
        f32 t14 = (t9 > 0.0f) ? v12 : t10;
        f32 t15 = (t9 > 0.0f) ? v10 : t12;
        f32 t16 = -(v9);
        f32 t17 = (t9 > 0.0f) ? v16 : t13;
        f32 t18 = -(v15);
        At<f32>(loc4, 0x0) = t14;
        f32 t19 = -(v11);
        f32 t20 = (t11 > 0.0f) ? v9 : t16;
        f32 t21 = (t11 > 0.0f) ? v15 : t18;
        f32 t22 = (t11 > 0.0f) ? v11 : t19;
        At<f32>(locC, 0x64) = t21;
        At<f32>(locC, 0x5C) = t22;
        At<f32>(locC, 0x60) = t20;
        Floats4f r3 = Fn_710058B980();
        f32 r4 = Fn_710058B990();
        f32 v18 = At<f32>(locC, 0x6C);
        f32 t23 = -(r3.f0);
        At<f32>(locC, 0x54) = r3.f0;
        At<f32>(locC, 0x58) = r4;
        At<f32>(locC, 0x4C) = t23;
        At<f32>(locC, 0x50) = r4;
        f32 r5 = Fn_Vec2Length((locC + 0x6C));
        At<f32>(locC, 0x48) = r5;
        f32 v19 = At<f32>(locC, 0x6C);
        f32 v20 = At<f32>(locC, 0x70);
        At<u64>(locC, 0x30) = 0xBF80000000000000;
        f32 t24 = 0.0f - v20;
        f32 t25 = (t24 >= 0.0f) ? v20 : 0.0f;
        At<f32>(locC, 0x3C) = v19;
        At<f32>(locC, 0x40) = t25;
        u64 r6 = Fn_WithinAngle2D((locC + 0x30), (locC + 0x3C), (locC + 0x68));
        f32 m1;
        f32 m2;
        if ((((u32)r6 >> 0) & 1) != 0) {
            f32 v21 = At<f32>(locC, 0x3C);  // cold
            f32 v22 = At<f32>(locC, 0x40);  // cold
            m1 = v21;  // cold
            m2 = v22;  // cold
        } else {
            void* m0;
            if (v18 > 0.0f) {
                m0 = (locC + 0x54);  // cold
            } else {
                m0 = (locC + 0x4C);
            }
            Floats2f r7 = Fn_Scale85D7B0(m0, (locC + 0x48));
            m1 = r7.f0;
            m2 = r7.f1;
        }
        f32 v23 = At<f32>((void*)v1, 0xA4);
        f32 v24 = At<f32>((void*)v1, 0xB0);
        f32 v25 = At<f32>((void*)v1, 0xB4);
        f32 t26 = v25 + v23;
        f32 v26 = At<f32>(a2, 0xC);
        f32 v27 = At<f32>(a2, 0x1C);
        f32 t27 = v24 + 0.0f;
        f32 t28 = m1 * t27;
        f32 t29 = t26 + 0.0f;
        f32 v28 = At<f32>(loc4, 0x0);
        At<f32>(loc4, 0x0) = v26;
        f32 t30 = m2 * t29;
        f32 t31 = v28 * t28;
        f32 t32 = t15 * t28;
        f32 t33 = t17 * t28;
        f32 v29 = At<f32>(a2, 0x2C);
        f32 t34 = t22 * t30;
        [[gnu::nodebug]] f32 t35 = t20 * t30;
        f32 t36 = t21 * t30;
        f32 t37 = t31 + t34;
        f32 t38 = t32 + t35;
        f32 v30 = At<f32>(a3, 0x0);
        f32 v31 = At<f32>(a3, 0x4);
        f32 t39 = t33 + t36;
        f32 v32 = At<f32>(a3, 0x8);
        f32 t40 = v31 - v27;
        f32 t41 = v30 - v26;
        f32 t42 = v32 - v29;
        At<f32>(locC, 0x38) = t39;
        At<f32>(locC, 0x30) = t37;
        At<f32>(locC, 0x34) = t38;
        f32 t43 = t20 * t40;
        f32 t44 = __builtin_elementwise_fma(t22, t41, t43);
        At<f32>(locC, 0x24) = t41;
        At<f32>(locC, 0x28) = t40;
        At<f32>(locC, 0x2C) = t42;
        f32 t45 = __builtin_elementwise_fma(t21, t42, t44);
        f32 m12;
        f32 m9;
        f32 m10;
        if (t45 > 0.0f) {
            f32 t46 = t45 + t45;  // cold
            f32 t47 = t22 * t46;  // cold
            f32 t48 = t20 * t46;  // cold
            f32 t49 = t21 * t46;  // cold
            f32 t50 = t41 - t47;  // cold
            f32 t51 = t40 - t48;  // cold
            f32 t52 = t42 - t49;  // cold
            At<f32>(locC, 0x24) = t50;  // cold
            At<f32>(locC, 0x28) = t51;  // cold
            At<f32>(locC, 0x2C) = t52;  // cold
            m12 = t50;  // cold
            m9 = t51;  // cold
            m10 = t52;  // cold
        } else {
            m12 = t41;
            m9 = t40;
            m10 = t42;
        }
        f32 v33 = At<f32>(loc4, 0x4);
        f32 v34 = At<f32>(G_71013BE9B0, 0);
        f32 t53 = v33 * v34;
        At<f32>(locC, 0x18) = t53;
        u64 r8 = Fn_WithinAngle((locC + 0x24), (locC + 0x30), (locC + 0x18));
        f32 m15;
        f32 m16;
        f32 m17;
        f32 m27;
        f32 m23;
        f32 m24;
        if ((((u32)r8 >> 0) & 1) != 0) {
            Floats3f r9 = Fn_SafeNormalized((locC + 0x30));  // cold
            m15 = r9.f0;  // cold
            m16 = r9.f1;  // cold
            m17 = r9.f2;  // cold
            goto tail0;  // cold
        }
        {
            u64 r10 = Fn_CanNormalizeVec((locC + 0x24));
            if (!((((u32)r10 >> 0) & 1) == 0)) {
                u64 r11 = Fn_CanNormalizeVec((locC + 0x30));
                if (!((((u32)r11 >> 0) & 1) == 0)) {
                    Floats3f r12 = Fn_Normalized((locC + 0x24));
                    At<f32>(locC, 0x18) = r12.f0;
                    At<f32>(locC, 0x1C) = r12.f1;
                    At<f32>(locC, 0x20) = r12.f2;
                    Floats3f r13 = Fn_Normalized((locC + 0x30));
                    At<f32>(locC, 0xC) = r13.f0;
                    At<f32>(locC, 0x10) = r13.f1;
                    At<f32>(locC, 0x14) = r13.f2;
                    At<f32>(locC, 0x0) = t53;
                    Floats3f r14 = Fn_RotateToward26FD54((locC + 0x18), (locC + 0xC), (locC + 0x0));
                    m15 = r14.f0;
                    m16 = r14.f1;
                    m17 = r14.f2;
                    goto tail0;
                }
            }
            m27 = m12;
            m23 = m9;
            m24 = m10;
            goto tail1;
        }
        tail0:;
        {
            m27 = m15;
            m23 = m16;
            m24 = m17;
        }
        tail1:;
        f32 t54 = v33 * 8.0f;
        f32 r15 = Fn_Vec3Length((locC + 0x30));
        f32 r16 = Fn_Vec3Length((locC + 0x24));
        f32 m30;
        if (!(r15 > r16)) {
            f32 t55 = r16 - t54;  // cold
            f32 t56 = r15 - t55;  // cold
            f32 t57 = (t56 >= 0.0f) ? r15 : t55;  // cold
            m30 = t57;  // cold
        } else {
            f32 t58 = t54 + r16;
            f32 t59 = r15 - t58;
            f32 t60 = (t59 >= 0.0f) ? t58 : r15;
            m30 = t60;
        }
        f32 t61 = m27 * m30;
        f32 v35 = At<f32>(loc4, 0x0);
        f32 t62 = m23 * m30;
        f32 t63 = m24 * m30;
        f32 t64 = v35 + t61;
        f32 t65 = v27 + t62;
        f32 v36 = At<f32>(a3, 0x0);
        f32 v37 = At<f32>(a3, 0x4);
        f32 t66 = v29 + t63;
        f32 t67 = t64 - v36;
        f32 v38 = At<f32>(a3, 0x8);
        f32 t68 = t65 - v37;
        f32 t69 = t66 - v38;
        f32 v39 = At<f32>(locC, 0x24);
        f32 v40 = At<f32>(locC, 0x28);
        At<f32>(locC, 0x18) = t67;
        At<f32>(locC, 0x1C) = t68;
        [[gnu::nodebug]] f32 t70 = t68 * v40;
        [[gnu::nodebug]] f32 t71 = __builtin_elementwise_fma(t67, v39, t70);
        f32 v41 = At<f32>(locC, 0x2C);
        At<f32>(locC, 0x20) = t69;
        [[gnu::nodebug]] f32 t72 = __builtin_elementwise_fma(t69, v41, t71);
        void* m33;
        f32 m32;
        if (!(t72 >= 0.0f)) {
            f32 t73 = m30 - r15;  // cold
            m33 = (u8*)v1 + 0x38;  // cold
            m32 = t73;  // cold
        } else {
            m33 = (u8*)v1 + 0x8;
            m32 = m30;
        }
        f32 r17 = Fn_EvaluateCurveAt(m33, 0x0, m32);
        Floats3f r18 = Fn_Normalized((locC + 0x18));
        f32 v42 = At<f32>(a2, 0x0);
        f32 v43 = At<f32>(a2, 0xC);
        f32 v44 = At<f32>(a2, 0x10);
        f32 t74 = r18.f1 * v44;
        f32 v45 = At<f32>(a2, 0x1C);
        f32 v46 = At<f32>(a2, 0x20);
        f32 t75 = __builtin_elementwise_fma(r18.f0, v42, t74);
        f32 t76 = __builtin_elementwise_fma(r18.f2, v46, t75);
        f32 t77 = v42 * t76;
        f32 t78 = v44 * t76;
        f32 t79 = v46 * t76;
        f32 t80 = r18.f0 - t77;
        f32 t81 = r18.f1 - t78;
        f32 v47 = At<f32>(a3, 0x0);
        f32 v48 = At<f32>(a3, 0x4);
        f32 t82 = r18.f2 - t79;
        f32 v49 = At<f32>(a2, 0x2C);
        f32 v50 = At<f32>(a3, 0x8);
        f32 t83 = v45 - v48;
        f32 t84 = v43 - v47;
        At<f32>(locC, 0x0) = t84;
        At<f32>(locC, 0x4) = t83;
        f32 t85 = v49 - v50;
        At<f32>(locC, 0x8) = t85;
        Floats3f r19 = Fn_SafeNormalized((locC + 0x0));
        f32 t86 = t81 * r19.f1;
        f32 t87 = __builtin_elementwise_fma(t80, r19.f0, t86);
        At<f32>(locC, 0xC) = r19.f0;
        At<f32>(locC, 0x10) = r19.f1;
        At<f32>(locC, 0x14) = r19.f2;
        f32 t88 = __builtin_elementwise_fma(t82, r19.f2, t87);
        f32 t89 = r19.f0 * t88;
        f32 t90 = r19.f1 * t88;
        f32 t91 = r19.f2 * t88;
        f32 t92 = t80 - t89;
        f32 t93 = t81 - t90;
        f32 t94 = t82 - t91;
        f32 r20 = Fn_AngleBetween((locC + 0x5C), (locC + 0xC));
        f32 v51 = At<f32>(locC, 0x68);
        f32 t95 = r20 / v51;
        f32 r21 = Fn_EvaluateCurveAt((u8*)v1 + 0x68, 0x0, t95);
        f32 t96 = r17 * t89;
        f32 t97 = r17 * t90;
        f32 t98 = r17 * t91;
        f32 t99 = r21 * t92;
        f32 t100 = r21 * t93;
        f32 t101 = r21 * t94;
        f32 t102 = t96 + t99;
        f32 t103 = t97 + t100;
        f32 t104 = t98 + t101;
        At<f32>(locC, 0x74) = t102;
        At<f32>(locC, 0x78) = t103;
        At<f32>(locC, 0x7C) = t104;
        f32 r22 = Fn_Vec3Length((locC + 0x74));
        f32 v52 = At<f32>(loc4, 0x4);
        f32 t105 = r22 * v52;
        f32 r23 = Fn_Vec3Length((locC + 0x18));
        u64 xj23_0 = JUNK_X(0);
        f32 t106 = r23 / t105;
        f32 m34;
        f32 m35;
        f32 m36;
        if (t106 < 1.0f) {
            f32 t107 = 1.0f / v52;  // warm 1
            f32 v53 = At<f32>(locC, 0x18);  // warm 1
            f32 v54 = At<f32>(locC, 0x1C);  // warm 1
            f32 v55 = At<f32>(locC, 0x20);  // warm 1
            f32 t108 = t107 * v53;  // warm 1
            f32 t109 = t107 * v54;  // warm 1
            f32 t110 = t107 * v55;  // warm 1
            m34 = t108;  // warm 1
            m35 = t109;  // warm 1
            m36 = t110;  // warm 1
        } else {
            f32 v56 = At<f32>(locC, 0x74);
            f32 v57 = At<f32>(locC, 0x78);
            f32 v58 = At<f32>(locC, 0x7C);
            m34 = v56;
            m35 = v57;
            m36 = v58;
        }
        m38 = m34;
        m39 = m35;
        m46 = m36;
        m52 = xj23_0;
    }
    return {m38, m39, m46};
}

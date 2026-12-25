// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
f32 Fn_710060ADB0(f32, f32, f32) __asm__("Fn_710060ADB0");
f32 Fn_710069F440(void*) __asm__("Fn_710069F440");
Floats3f Fn_71007BED40(void*) __asm__("Fn_71007BED40");
f32 Fn_71011EEC14(void*) __asm__("Fn_71011EEC14");
f32 Fn_71013753F0(void*, void*, f32, f32) __asm__("Fn_71013753F0");
Result Fn_7101376260(void*, void*, void*, void*) __asm__("Fn_7101376260");
f32 Fn_7101376640(void*, void*, f32, f32, f32) __asm__("Fn_7101376640");
f32 Fn_7101376708(void*, f32) __asm__("Fn_7101376708");
void Fn_710137680C(void*) __asm__("Fn_710137680C");
Floats3f Fn_Cross650E90(void*, u64) __asm__("_Z11Cross650E90PK11Vec3_650E90S1_");
f32 Fn_Init11EECA8(void*, f32) __asm__("_Z11Init11EECA8P10Obj11EECA8f");
f32 Fn_InverseLerpClamped60A850(f32, f32, f32) __asm__("_Z24InverseLerpClamped60A850fff");
Floats2f Fn_NormalizedSafe(void*, u64) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
Floats4f Fn_QuatFromAxisAngle(void*, void*) __asm__("_Z17QuatFromAxisAngleRK5QVec3RKf");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj1375A44 {
    u8 mPad0[0x2C];
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    u8 mPad38[0x1B0];
    u8 mUnk1E8;  // 0x1E8
    u8 mPad1E9[0xC7];
    f32 mUnk2B0;  // 0x2B0
    f32 mUnk2B4;  // 0x2B4
    u8 mPad2B8[0x190];
    f32 mUnk448;  // 0x448
    u8 mPad44C[0x1D4];
    u32 mUnk620;  // 0x620
    u8 mPad624[0x54];
    u64 mUnk678;  // 0x678
    u64 mUnk680;  // 0x680
    u32 mUnk688;  // 0x688
    u8 mPad68C[0x54];
    u64 mUnk6E0;  // 0x6E0
    u64 mUnk6E8;  // 0x6E8
    u32 mUnk6F0;  // 0x6F0
    u8 mPad6F4[0x54];
    u64 mUnk748;  // 0x748
    u64 mUnk750;  // 0x750
    u8 mPad758[0xD8];
    f32 mUnk830;  // 0x830
    f32 mUnk834;  // 0x834
    f32 mUnk838;  // 0x838
    u8 mPad83C[0xC];
    f32 mUnk848;  // 0x848
    u8 mPad84C[0x14];
    u32 mUnk860;  // 0x860
};

struct Ret1375A44 {
    u8 mPad0[0x18];
};

Ret1375A44 Init1375A44(Obj1375A44* self, u8* a1, f32 f0, f32 f1, u64 a2, u64 a3, u64 a4, u8* a5);

// 0x7101375A44
Ret1375A44 Init1375A44(Obj1375A44* self, u8* a1, f32 f0, f32 f1, u64 a2, u64 a3, u64 a4, u8* a5) {
    alignas(4) u8 loc34[0xC];
    alignas(4) u8 loc24[0x10];
    alignas(8) u8 loc18[0xC];
    alignas(4) u8 locC[0xC];
    Ret1375A44 ret;
    u32 v0 = self->mUnk860;
    f32 m1;
    if (v0 == 0) {
        Fn_NormalizedSafe((loc24 + 0x0), a2);  // cold
        f32 r1 = Fn_710069F440((loc24 + 0x0));  // cold
        f32 v1 = self->mUnk30;  // cold
        f32 v2 = At<f32>(G_71013BE4D4, 0);  // cold
        f32 t0 = r1 * v2;  // cold
        f32 t1 = v1 * v2;  // cold
        f32 t2 = __builtin_fabsf(t0 - t1);  // cold
        f32 v3 = At<f32>(G_71013BEEAC, 0);  // cold
        if (!(t2 < v3)) {  // cold
            self->mUnk2C = r1;  // cold
        }
        m1 = v1;  // cold
    } else {
        f32 v4 = self->mUnk30;
        m1 = v4;
    }
    At<f32>(loc24, 0x0) = m1;
    Floats3f r2 = Fn_71007BED40((loc24 + 0x0));
    u32 v5 = (u32)self->mUnk1E8;
    At<f32>(loc34, 0x0) = r2.f0;
    At<f32>(loc34, 0x4) = r2.f1;
    At<f32>(loc34, 0x8) = r2.f2;
    if (v5 == 0) {
        f32 v6 = self->mUnk2B0;  // cold
        if (!(v6 < 0.5f)) {  // cold
            f32 v7 = self->mUnk2C;  // cold
            f32 v8 = self->mUnk30;  // cold
            At<f32>(loc18, 0x0) = v8;  // cold
            At<f32>(locC, 0x0) = v7;  // cold
            f32 r3 = Fn_71013753F0((loc18 + 0x0), (locC + 0x0), f1, f0);  // cold
            At<f32>(loc24, 0x0) = r3;  // cold
            Floats3f r4 = Fn_71007BED40((loc24 + 0x0));  // cold
            At<f32>(loc34, 0x0) = r4.f0;  // cold
            At<f32>(loc34, 0x4) = r4.f1;  // cold
            At<f32>(loc34, 0x8) = r4.f2;  // cold
        } else {
            f32 v9 = self->mUnk2C;  // cold
            f32 v10 = self->mUnk2B4;  // cold
            f32 t3 = __builtin_fabsf(v9 - v10);  // cold
            f32 v11 = At<f32>(G_71013BED30, 0);  // cold
            f32 t4 = (v9 < v10) ? -1.0f : 1.0f;  // cold
            f32 m7;  // cold
            f32 m8;  // cold
            if (t3 > v11) {  // cold
                f32 t5 = -(t4);  // cold
                f32 v12 = At<f32>(G_71013BE478, 0);  // cold
                f32 t6 = v12 - t3;  // cold
                m7 = t5;  // cold
                m8 = t6;  // cold
            } else {
                m7 = t4;  // cold
                m8 = t3;  // cold
            }
            f32 t7 = m7 * m8;  // cold
            f32 t8 = __builtin_fabsf(t7);  // cold
            f32 r5 = Fn_710060ADB0(0.0f, v6, 0.5f);  // cold
            f32 v13 = At<f32>(G_71013BEEAC, 0);  // cold
            if (!(t8 < v13)) {  // cold
                f32 t9 = t7 * r5;  // cold
                f32 v14 = self->mUnk2B4;  // cold
                f32 t10 = t9 + v14;  // cold
                f32 v15 = At<f32>(G_71013BEE04, 0);  // cold
                f32 v16 = At<f32>(G_71013BE478, 0);  // cold
                f32 t11 = t10 * v15;  // cold
                f32 t12 = __builtin_bit_cast(f32, (u32)(t11 != t11 ? 0 : t11 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t11 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t11));  // cold
                f32 t13 = (f32)__builtin_bit_cast(s32, t12);  // cold
                f32 t14 = __builtin_elementwise_fma(-(t13), v16, t10);  // cold
                f32 t15 = t14 + v16;  // cold
                f32 t16 = (t14 < 0.0f) ? t15 : t14;  // cold
                At<f32>(loc24, 0x0) = t16;  // cold
                Floats3f r6 = Fn_71007BED40((loc24 + 0x0));  // cold
                At<f32>(loc34, 0x0) = r6.f0;  // cold
                At<f32>(loc34, 0x4) = r6.f1;  // cold
                At<f32>(loc34, 0x8) = r6.f2;  // cold
            }
        }
    } else {
        f32 v17 = self->mUnk2C;
        f32 v18 = self->mUnk30;
        At<f32>(loc18, 0x0) = v18;
        At<f32>(locC, 0x0) = v17;
        f32 r7 = Fn_71013753F0((loc18 + 0x0), (locC + 0x0), f1, f0);
        At<f32>(loc24, 0x0) = r7;
        Floats3f r8 = Fn_71007BED40((loc24 + 0x0));
        At<f32>(loc34, 0x0) = r8.f0;
        At<f32>(loc34, 0x4) = r8.f1;
        At<f32>(loc34, 0x8) = r8.f2;
    }
    f32 r9 = Fn_71011EEC14((u8*)self + 0x788);
    f32 r10 = Fn_71011EEC14((u8*)self + 0x7C0);
    f32 r11 = Fn_71011EEC14((u8*)self + 0x7F8);
    f32 m68;
    f32 m72;
    f32 m69;
    if (!(f0 > 0.0f)) {
        m68 = r9;
        m72 = r10;
        m69 = r11;
    } else {
        u32 v19 = self->mUnk620;
        f32 m39;
        if (v19 == 0) {
            m39 = 0.0f;
        } else {
            u64 v20 = self->mUnk678;
            f32 m35;
            if (v20 == 0) {
                m35 = 0.0f;
            } else {
                u64 v21 = self->mUnk680;
                f32 m31;
                f32 l0 = 0.0f;
                u64 l1 = v20;
                u64 l2 = (u64)((u64)self + 0x75C);
                for (;;) {
                    f32 v22 = At<f32>((void*)l1, 0x4);
                    f32 v23 = At<f32>((void*)l2, 0x0);
                    u64 t17 = (u64)(((u64)((u64)l1 + 0x8) == (u64)((u64)self + 0x674)) ? (u64)((u64)self + 0x624) : (u64)((u64)l1 + 0x8));
                    f32 t18 = __builtin_elementwise_fma(v22, v23, l0);
                    if (t17 != v21) {
                        f32 nl0 = t18;
                        u64 nl1 = t17;
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m31 = t18;
                        break;
                    }
                }
                m35 = m31;
            }
            m39 = m35;
        }
        u32 v24 = self->mUnk688;
        f32 m52;
        if (v24 == 0) {
            m52 = 0.0f;
        } else {
            u64 v25 = self->mUnk6E0;
            f32 m48;
            if (v25 == 0) {
                m48 = 0.0f;
            } else {
                u64 v26 = self->mUnk6E8;
                f32 m44;
                f32 l3 = 0.0f;
                u64 l4 = v25;
                u64 l5 = (u64)((u64)self + 0x75C);
                for (;;) {
                    f32 v27 = At<f32>((void*)l4, 0x4);
                    f32 v28 = At<f32>((void*)l5, 0x0);
                    u64 t19 = (u64)(((u64)((u64)l4 + 0x8) == (u64)((u64)self + 0x6DC)) ? (u64)((u64)self + 0x68C) : (u64)((u64)l4 + 0x8));
                    f32 t20 = __builtin_elementwise_fma(v27, v28, l3);
                    if (t19 != v26) {
                        f32 nl3 = t20;
                        u64 nl4 = t19;
                        u64 nl5 = (u64)((u64)l5 + 0x4);
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m44 = t20;
                        break;
                    }
                }
                m48 = m44;
            }
            m52 = m48;
        }
        u32 v29 = self->mUnk6F0;
        f32 m63;
        if (v29 == 0) {
            m63 = 0.0f;
        } else {
            u64 v30 = self->mUnk748;
            f32 m59;
            if (v30 == 0) {
                m59 = 0.0f;
            } else {
                u64 v31 = self->mUnk750;
                f32 m55;
                f32 l6 = 0.0f;
                u64 l7 = v30;
                u64 l8 = (u64)((u64)self + 0x75C);
                for (;;) {
                    f32 v32 = At<f32>((void*)l7, 0x4);
                    f32 v33 = At<f32>((void*)l8, 0x0);
                    u64 t21 = (u64)(((u64)((u64)l7 + 0x8) == (u64)((u64)self + 0x744)) ? (u64)((u64)self + 0x6F4) : (u64)((u64)l7 + 0x8));
                    f32 t22 = __builtin_elementwise_fma(v32, v33, l6);
                    if (t21 != v31) {
                        f32 nl6 = t22;
                        u64 nl7 = t21;
                        u64 nl8 = (u64)((u64)l8 + 0x4);
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        m55 = t22;
                        break;
                    }
                }
                m59 = m55;
            }
            m63 = m59;
        }
        f32 v34 = self->mUnk830;
        f32 r12 = Fn_7101376640((u8*)self + 0x788, (u8*)self + 0x83C, v34, m39, f0);
        f32 v35 = self->mUnk834;
        f32 r13 = Fn_7101376640((u8*)self + 0x7C0, (u8*)self + 0x840, v35, m52, f0);
        f32 v36 = self->mUnk838;
        f32 r14 = Fn_7101376640((u8*)self + 0x7F8, (u8*)self + 0x844, v36, m63, f0);
        Fn_Init11EECA8((u8*)self + 0x470, f0);
        m68 = r12;
        m72 = r13;
        m69 = r14;
    }
    Floats3f r16 = Fn_71007BED40((u8*)self + 0x2B8);
    f32 t23 = r16.f1 * -0.0f;
    f32 t24 = r16.f2 * -0.0f;
    f32 t25 = __builtin_elementwise_fma(r16.f0, 0.0f, t24);
    f32 t26 = r16.f2 + t23;
    At<f32>(loc24, 0x0) = t26;
    At<f32>(loc24, 0x4) = t25;
    [[gnu::nodebug]] f32 t27 = __builtin_elementwise_fma(r16.f1, 0.0f, -(r16.f0));
    At<f32>(loc24, 0x8) = t27;
    Floats3f r17 = Fn_SafeNormalized((loc24 + 0x0));
    f32 v37 = self->mUnk848;
    f32 v38 = At<f32>(G_71013BEC88, 0);
    f32 t28 = v37 * v38;
    u32 v39 = (u32)self->mUnk1E8;
    f32 t29 = m68 * t28;
    f32 t30 = r17.f0 * t29;
    f32 t31 = r17.f1 * t29;
    f32 t32 = r17.f2 * t29;
    f32 t33 = m72 * t28;
    f32 t34 = m69 * t28;
    f32 t35 = 0.0f - t30;
    f32 t36 = 0.0f - t31;
    f32 t37 = 0.0f - t32;
    f32 t38 = t33 * 0.0f;
    f32 t39 = t35 - t38;
    f32 t40 = t36 - t33;
    f32 t41 = t37 - t38;
    f32 t42 = r16.f0 * t34;
    f32 t43 = r16.f1 * t34;
    f32 t44 = r16.f2 * t34;
    f32 t45 = t39 - t42;
    f32 t46 = t40 - t43;
    f32 t47 = t41 - t44;
    f32 m107;
    f32 m106;
    f32 m105;
    f32 m110;
    if (v39 == 0) {
        u32 v40 = self->mUnk860;  // cold
        f32 m93;  // cold
        f32 m92;  // cold
        f32 m91;  // cold
        f32 m96;  // cold
        if (v40 == 0) {  // cold
            f32 r18 = Fn_7101376708(self, f0);  // cold
            self->mUnk448 = r18;  // cold
            f32 r19 = Fn_Init11EECA8((u8*)self + 0x438, f0);  // cold
            f32 t48 = -90.0f - r19;  // cold
            f32 t49 = (t48 >= 0.0f) ? -90.0f : r19;  // cold
            f32 t50 = t49 + -90.0f;  // cold
            f32 t51 = (t50 >= 0.0f) ? 90.0f : t49;  // cold
            f32 t52 = t51 + t51;  // cold
            f32 t53 = t52 / 90.0f;  // cold
            f32 t54 = t51 * 0.5f;  // cold
            f32 t55 = t54 / 90.0f;  // cold
            f32 r20 = Fn_71011EEC14((u8*)self + 0x470);  // cold
            f32 t56 = r20 * t55;  // cold
            Floats3f r21 = Fn_Cross650E90(G_71013BFA88, a2);  // cold
            At<f32>(loc24, 0x0) = r21.f0;  // cold
            At<f32>(loc24, 0x4) = r21.f1;  // cold
            At<f32>(loc24, 0x8) = r21.f2;  // cold
            Floats3f r22 = Fn_SafeNormalized((loc24 + 0x0));  // cold
            f32 t57 = r22.f0 * t56;  // cold
            f32 v41 = self->mUnk2B0;  // cold
            f32 t58 = r22.f1 * t56;  // cold
            [[gnu::nodebug]] f32 t59 = r22.f2 * t56;  // cold
            f32 t60 = v41 + -0.5f;  // cold
            f32 r23 = Fn_InverseLerpClamped60A850(0.0f, t60, 0.5f);  // cold
            u32 v42 = self->mUnk860;  // cold
            f32 t61 = 1.0f - r23;  // cold
            f32 v43 = At<f32>(G_71013BEF24, 0);  // cold
            f32 t62 = (v42 == 0x1u) ? t61 : r23;  // cold
            [[gnu::nodebug]] f32 t63 = t53 * 6.0f;  // cold
            [[gnu::nodebug]] f32 t64 = t63 * v43;  // cold
            f32 t65 = (v42 == 0x1u) ? 0.0f : t64;  // cold
            f32 r24 = Fn_710060ADB0(0.0f, t62, 1.0f);  // cold
            f32 t66 = t57 * r24;  // cold
            f32 t67 = t58 * r24;  // cold
            f32 t68 = t59 * r24;  // cold
            f32 t69 = t45 + t66;  // cold
            f32 t70 = t46 + t67;  // cold
            f32 t71 = t47 + t68;  // cold
            m93 = t70;  // cold
            m92 = t69;  // cold
            m91 = t71;  // cold
            m96 = t65;  // cold
        } else {
            f32 v44 = self->mUnk2B0;  // cold
            f32 m79;  // cold
            f32 m78;  // cold
            f32 m77;  // cold
            f32 m82;  // cold
            if (!(v44 < 1.0f)) {  // cold
                Fn_710137680C(self);  // cold
                m79 = t46;  // cold
                m78 = t45;  // cold
                m77 = t47;  // cold
                m82 = 0.0f;  // cold
            } else {
                f32 r26 = Fn_7101376708(self, f0);  // cold
                self->mUnk448 = r26;  // cold
                f32 r27 = Fn_Init11EECA8((u8*)self + 0x438, f0);  // cold
                f32 t72 = -90.0f - r27;  // cold
                f32 t73 = (t72 >= 0.0f) ? -90.0f : r27;  // cold
                f32 t74 = t73 + -90.0f;  // cold
                f32 t75 = (t74 >= 0.0f) ? 90.0f : t73;  // cold
                f32 t76 = t75 + t75;  // cold
                f32 t77 = t76 / 90.0f;  // cold
                f32 t78 = t75 * 0.5f;  // cold
                f32 t79 = t78 / 90.0f;  // cold
                f32 r28 = Fn_71011EEC14((u8*)self + 0x470);  // cold
                f32 t80 = r28 * t79;  // cold
                Floats3f r29 = Fn_Cross650E90(G_71013BFA88, a2);  // cold
                At<f32>(loc24, 0x0) = r29.f0;  // cold
                At<f32>(loc24, 0x4) = r29.f1;  // cold
                At<f32>(loc24, 0x8) = r29.f2;  // cold
                Floats3f r30 = Fn_SafeNormalized((loc24 + 0x0));  // cold
                f32 t81 = r30.f0 * t80;  // cold
                f32 v45 = self->mUnk2B0;  // cold
                f32 t82 = r30.f1 * t80;  // cold
                f32 t83 = r30.f2 * t80;  // cold
                f32 t84 = v45 + -0.5f;  // cold
                f32 r31 = Fn_InverseLerpClamped60A850(0.0f, t84, 0.5f);  // cold
                u32 v46 = self->mUnk860;  // cold
                f32 t85 = 1.0f - r31;  // cold
                f32 v47 = At<f32>(G_71013BEF24, 0);  // cold
                f32 t86 = (v46 == 0x1u) ? t85 : r31;  // cold
                f32 t87 = t77 * 6.0f;  // cold
                f32 t88 = t87 * v47;  // cold
                f32 t89 = (v46 == 0x1u) ? 0.0f : t88;  // cold
                f32 r32 = Fn_710060ADB0(0.0f, t86, 1.0f);  // cold
                f32 t90 = t81 * r32;  // cold
                f32 t91 = t82 * r32;  // cold
                f32 t92 = t83 * r32;  // cold
                f32 t93 = t45 + t90;  // cold
                f32 t94 = t46 + t91;  // cold
                f32 t95 = t47 + t92;  // cold
                m79 = t94;  // cold
                m78 = t93;  // cold
                m77 = t95;  // cold
                m82 = t89;  // cold
            }
            m93 = m79;  // cold
            m92 = m78;  // cold
            m91 = m77;  // cold
            m96 = m82;  // cold
        }
        m107 = m93;  // cold
        m106 = m92;  // cold
        m105 = m91;  // cold
        m110 = m96;  // cold
    } else {
        Fn_710137680C(self);
        m107 = t46;
        m106 = t45;
        m105 = t47;
        m110 = 0.0f;
    }
    f32 v48 = At<f32>(a1, 0x0);
    f32 v49 = At<f32>(a1, 0x4);
    f32 v50 = At<f32>(a1, 0x8);
    f32 t96 = m107 + v49;
    f32 t97 = m106 + v48;
    At<f32>(a5, 0x0) = t97;
    At<f32>(a5, 0x4) = t96;
    f32 t98 = m105 + v50;
    At<f32>(a5, 0x8) = t98;
    Floats2f r34 = Fn_NormalizedSafe((loc18 + 0x0), (u64)(u64)G_71013BFA88);
    At<f32>(locC, 0x0) = m110;
    Floats4f r35 = Fn_QuatFromAxisAngle((loc18 + 0x0), (locC + 0x0));
    At<f32>(loc24, 0x0) = r35.f0;
    At<f32>(loc24, 0x4) = r35.f1;
    At<f32>(loc24, 0x8) = r35.f2;
    At<f32>(loc24, 0xC) = r35.f3;
    Floats3f r36 = Fn_QuatRotate((loc24 + 0x0), (loc34 + 0x0));
    At<f32>(locC, 0x0) = r36.f0;
    At<f32>(locC, 0x4) = r36.f1;
    At<f32>(locC, 0x8) = r36.f2;
    Floats4f r37 = ((Floats4f (*)(void*))Fn_SafeNormalized)((locC + 0x0));
    At<f32>(loc18, 0x0) = r37.f0;
    At<f32>(loc18, 0x4) = r37.f1;
    f32 v51 = self->mUnk34;
    At<f32>(loc18, 0x8) = r37.f2;
    At<f32>(locC, 0x0) = v51;
    new (&ret) Result(Fn_7101376260(self, (loc18 + 0x0), a5, (locC + 0x0)));
    return ret;
}

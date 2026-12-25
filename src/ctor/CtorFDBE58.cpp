// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv --real REAL-EQUAL with hand-made states (tools/synth/CtorFDBE58.py), 100 % / 98 % covered, 600
// states, no notes; 22 of 24 mutants differ, the others are the sign of a 1.2e-7 margin (+0x52C) and a compare with
// 100 where the value has just changed its sign (+0x814). Command: MP4_EQUIV_STRICT_BYTES=1
// MP4_EQUIV_VCALL_ARITY=8:0,0x8=1:0,0x10=1:0 MP4_EQUIV_ARITY=0x7100FDD458=3:0,0x7100FDD4E0=3:0,0x7100FB61F8=3:0
// tools/equiv.py 0x7100FDBE58 --real --no-step-in --max-insns 20000 --max-calls 200
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE618[] __asm__("g_71013BE618");
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BECFC[] __asm__("g_71013BECFC");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71017D6460[] __asm__("g_71017D6460");
extern u8 G_71017D6488[] __asm__("g_71017D6488");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101826D70[] __asm__("g_7101826D70") __attribute__((aligned(8)));
extern u8 G_7101833118[] __asm__("g_7101833118");
void Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70");
void Fn_710045F110(u64, f32) __asm__("Fn_710045F110");
void Fn_7100972FD8(void*, void*, f32) __asm__("Fn_7100972FD8");
u64 Fn_7100B290F4(u64) __asm__("Fn_7100B290F4");
Floats4f Fn_ApplyBlendToTargets0C3ED4(void*, void*, void*, void*, f32) __asm__("_Z25ApplyBlendToTargets0C3ED4P16TargetList0C3ED4P11World0C3ED4PvS3_f");
u64 Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_Get69F04(u64, void*, void*) __asm__("_Z8Get69F04P8Obj69F04mmf");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");
f32 Fn_powf(f32, f32) __asm__("powf");

struct ObjFDBE58 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    u8 mPad90[0x4];
    f32 mUnk94;  // 0x94
    u8 mPad98[0xC];
    u8 mUnkA4;  // 0xA4
    u8 mUnkA5;  // 0xA5
    u8 mPadA6[0xDA];
    u32 mUnk180;  // 0x180
    u8 mPad184[0x4];
    u64 mUnk188;  // 0x188
    u32 mUnk190;  // 0x190
    u8 mPad194[0x4];
    u64 mUnk198;  // 0x198
    u32 mUnk1A0;  // 0x1A0
    u8 mPad1A4[0x4];
    u64 mUnk1A8;  // 0x1A8
    u32 mUnk1B0;  // 0x1B0
    u8 mPad1B4[0x3];
    u8 mUnk1B7;  // 0x1B7
    u8 mPad1B8[0x1];
    u8 mUnk1B9;  // 0x1B9
    u8 mPad1BA[0x2];
    f32 mUnk1BC;  // 0x1BC
    f32 mUnk1C0;  // 0x1C0
    u8 mPad1C4[0x24];
    f32 mUnk1E8;  // 0x1E8
    f32 mUnk1EC;  // 0x1EC
    u8 mPad1F0[0x2];
    u8 mUnk1F2;  // 0x1F2
    u8 mPad1F3[0x25];
    f32 mUnk218;  // 0x218
    f32 mUnk21C;  // 0x21C
    u8 mPad220[0x2];
    u8 mUnk222;  // 0x222
    u8 mPad223[0x5];
    f32 mUnk228;  // 0x228
    f32 mUnk22C;  // 0x22C
    f32 mUnk230;  // 0x230
    f32 mUnk234;  // 0x234
    u8 mUnk238;  // 0x238
    u8 mPad239[0x3];
    f32 mUnk23C;  // 0x23C
    f32 mUnk240;  // 0x240
    f32 mUnk244;  // 0x244
    f32 mUnk248;  // 0x248
    f32 mUnk24C;  // 0x24C
};

void InitFDBE58(ObjFDBE58* self, u8* a1, f32 f0, f32 f1, f32 f2);

// 0x7100FDBE58
void InitFDBE58(ObjFDBE58* self, u8* a1, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 frame[0x150];
    u32 v0 = (u32)self->mUnk1B7;
    At<f32>(frame, 0x10C) = f0;
    f32 m494;
    if (v0 == 0) {
        f32 v1 = self->mUnk94;
        At<u16>(self, 0x1B4) = 0x0;
        f32 v2 = self->mUnk84;
        f32 v3 = self->mUnk248;
        u64 v4 = self->mUnk30;
        f32 m73;
        f32 m75;
        bool m78;
        u64 m76;
        if (v1 > 0.0f) {
            self->mUnkA5 = 0x0;
            f32 v5 = At<f32>(self, 0x98);
            f32 t0 = v1 - f0;
            f32 v6 = At<f32>((void*)v4, 0x80);
            f32 v7 = At<f32>((void*)v4, 0x84);
            f32 t1 = __builtin_elementwise_fma(v7, f0, v5);
            f32 t2 = 0.0f - t1;
            f32 t3 = (t2 >= 0.0f) ? 0.0f : t1;
            f32 t4 = t3 - v6;
            f32 t5 = (t4 >= 0.0f) ? v6 : t3;
            At<f32>(self, 0x98) = t5;
            f32 t6 = 0.0f - t0;
            f32 t7 = (t6 >= 0.0f) ? 0.0f : t0;
            self->mUnk94 = t7;
            u64 m3;
            if (!(t7 == 0.0f)) {
                m3 = (u64)(u64)self;
            } else {
                u64 r0 = Fn_CEntityComponent_SendState(self, 0x9BCF6B08, a1);
                m3 = r0;
            }
            f32 v8 = At<f32>((void*)v4, 0x80);
            f32 t8 = -(v8);
            f32 v9 = At<f32>(frame, 0x10C);
            m73 = v9;
            m75 = t8;
            m78 = 0x1;
            m76 = m3;
        } else {
            f32 v10 = At<f32>(self, 0x98);
            f32 m63;
            f32 m66;
            bool m69;
            u64 m67;
            if (v10 > 0.0f) {
                self->mUnkA5 = 0x0;
                f32 v11 = At<f32>((void*)v4, 0x8C);
                f32 t9 = __builtin_elementwise_fma(v11, f0, v10);
                f32 v12 = At<f32>((void*)v4, 0x80);
                f32 t10 = 0.0f - t9;
                f32 t11 = (t10 >= 0.0f) ? 0.0f : t9;
                f32 t12 = t11 - v12;
                f32 t13 = (t12 >= 0.0f) ? v12 : t11;
                At<f32>(self, 0x98) = t13;
                f32 t14 = -(t13);
                f32 t15 = t14 - v3;
                f32 t16 = (t15 >= 0.0f) ? v3 : t14;
                m63 = f0;
                m66 = t16;
                m69 = 0x1;
                m67 = (u64)(u64)self;
            } else {
                f32 v13 = self->mUnk80;
                f32 m55;
                u64 m58;
                if (v13 < 0.0f) {
                    At<u8>(self, 0x1B5) = 0x1;
                    u32 v14 = (u32)At<u8>((void*)v4, 0xEC);
                    f32 m45;
                    f32 m47;
                    u64 m50;
                    if (v14 == 0) {
                        u32 v15 = (u32)self->mUnkA5;
                        f32 m7;
                        f32 m8;
                        f32 m9;
                        if (v15 == 0) {
                            At<u32>(self, 0xA0) = 0x0;
                            self->mUnkA5 = 0x1;
                            m7 = 0.0f;
                            m8 = v13;
                            m9 = f2;
                        } else {
                            f32 v16 = At<f32>(self, 0xA0);
                            f32 v17 = At<f32>(frame, 0x10C);
                            f32 t17 = 3.4028234663852886e+38f - v16;
                            f32 m5;
                            f32 m6;
                            if (!(t17 >= v17)) {
                                m5 = v16;
                                m6 = t17;
                            } else {
                                f32 v18 = At<f32>(frame, 0x10C);
                                f32 t18 = v16 + v18;
                                At<f32>(self, 0xA0) = t18;
                                m5 = t18;
                                m6 = v18;
                            }
                            m7 = m5;
                            m8 = m6;
                            m9 = v17;
                        }
                        f32 r1 = Fn_EvaluateCurveRaw((u8*)self + 0x1F8, 0x0, m7);
                        u32 v19 = (u32)(s8)self->mUnk222;
                        f32 m27;
                        if (v19 == 0x1u) {
                            f32 v20 = self->mUnk218;
                            f32 t19 = v20 - r1;
                            f32 v21 = self->mUnk21C;
                            f32 t20 = (t19 >= 0.0f) ? v20 : r1;
                            f32 t21 = t20 - v21;
                            f32 t22 = (t21 >= 0.0f) ? v21 : t20;
                            m27 = t22;
                        } else {
                            f32 m22;
                            if (v19 == 0x2u) {
                                f32 v22 = self->mUnk21C;
                                f32 v23 = self->mUnk218;
                                f32 t23 = v22 - v23;
                                f32 m18;
                                if (!(t23 > 0.0f)) {
                                    m18 = v23;
                                } else {
                                    f32 t24 = v22 + 1.1920928955078125e-07f;
                                    f32 m14;
                                    if (r1 > t24) {
                                        f32 t25 = r1 - v22;
                                        f32 t26 = t25 / t23;
                                        u32 t27 = (u32)(t26 != t26 ? 0 : t26 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t26 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t26);
                                        u32 t28 = (u32)(t27 + 0x1u);
                                        f32 t29 = (f32)(s32)t28;
                                        f32 t30 = __builtin_elementwise_fma(-(t23), t29, r1);
                                        m14 = t30;
                                    } else {
                                        f32 t31 = v23 + -1.1920928955078125e-07f;
                                        f32 m11;
                                        if (!(r1 < t31)) {
                                            m11 = r1;
                                        } else {
                                            f32 t32 = r1 - v23;
                                            f32 t33 = t32 / t23;
                                            u32 t34 = (u32)(t33 != t33 ? 0 : t33 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t33 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t33);
                                            u32 t35 = (u32)(((s32)(t34 - 0x0u) < 0) ? -t34 : t34);
                                            u32 t36 = (u32)(t35 + 0x1u);
                                            f32 t37 = (f32)(s32)t36;
                                            f32 t38 = __builtin_elementwise_fma(t23, t37, r1);
                                            m11 = t38;
                                        }
                                        m14 = m11;
                                    }
                                    m18 = m14;
                                }
                                m22 = m18;
                            } else {
                                m22 = r1;
                            }
                            m27 = m22;
                        }
                        f32 v24 = At<f32>(frame, 0x10C);
                        m45 = m27;
                        m47 = v24;
                        m50 = 0x0;
                    } else {
                        u32 v25 = (u32)self->mUnk1B9;
                        u32 m44;
                        f32 m38;
                        f32 m37;
                        f32 m39;
                        if (v25 == 0) {
                            f32 v26 = At<f32>((void*)v4, 0x8C);
                            f32 v27 = At<f32>(frame, 0x10C);
                            f32 t39 = __builtin_elementwise_fma(-(v26), v27, v10);
                            f32 v28 = At<f32>((void*)v4, 0x94);
                            f32 t40 = v28 - t39;
                            f32 t41 = (t40 >= 0.0f) ? v28 : t39;
                            m44 = (u32)(t41 >= 0.0f);
                            m38 = 0.0f;
                            m37 = t41;
                            m39 = v27;
                        } else {
                            f32 v29 = self->mUnk1C0;
                            f32 t42 = __builtin_fabsf(v29);
                            f32 v30 = At<f32>(G_71013BEEAC, 0);
                            u32 m43;
                            f32 m33;
                            f32 m32;
                            f32 m34;
                            if (!(t42 < v30)) {
                                f32 v31 = At<f32>(frame, 0x10C);
                                f32 t43 = __builtin_elementwise_fma(v29, v31, v10);
                                f32 v32 = At<f32>((void*)v4, 0x94);
                                f32 v33 = At<f32>((void*)v4, 0x80);
                                f32 t44 = v32 - t43;
                                f32 t45 = (t44 >= 0.0f) ? v32 : t43;
                                f32 t46 = t45 - v33;
                                m43 = (u32)(t46 >= 0.0f);
                                m33 = v33;
                                m32 = t45;
                                m34 = v31;
                            } else {
                                f32 v34 = At<f32>((void*)v4, 0x8C);
                                f32 v35 = At<f32>(frame, 0x10C);
                                f32 t47 = __builtin_elementwise_fma(-(v34), v35, v10);
                                f32 v36 = At<f32>((void*)v4, 0x94);
                                f32 t48 = v36 - t47;
                                f32 t49 = (t48 >= 0.0f) ? v36 : t47;
                                m43 = (u32)(t49 >= 0.0f);
                                m33 = 0.0f;
                                m32 = t49;
                                m34 = v35;
                            }
                            m44 = (u32)(m43 != 0);
                            m38 = m33;
                            m37 = m32;
                            m39 = m34;
                        }
                        f32 t50 = (m44 != 0) ? m38 : m37;
                        m45 = t50;
                        m47 = m39;
                        m50 = (u64)(u64)self;
                    }
                    At<f32>(self, 0x98) = m45;
                    m55 = m47;
                    m58 = m50;
                } else {
                    self->mUnkA5 = 0x0;
                    At<u8>(self, 0x1B5) = 0x1;
                    At<u32>(self, 0x98) = 0x0;
                    m55 = f0;
                    m58 = (u64)(u64)self;
                }
                m63 = m55;
                m66 = v3;
                m69 = 0x0;
                m67 = m58;
            }
            m73 = m63;
            m75 = m66;
            m78 = m69;
            m76 = m67;
        }
        f32 v37 = self->mUnk8C;
        f32 m142;
        u64 m144;
        if (v37 > 0.0f) {
            self->mUnkA4 = 0x0;
            f32 v38 = At<f32>(self, 0x90);
            f32 t51 = v37 - m73;
            f32 v39 = At<f32>((void*)v4, 0x38);
            f32 v40 = At<f32>((void*)v4, 0x3C);
            f32 t52 = __builtin_elementwise_fma(v40, m73, v38);
            f32 t53 = 0.0f - t52;
            f32 t54 = (t53 >= 0.0f) ? 0.0f : t52;
            f32 t55 = t54 - v39;
            f32 t56 = (t55 >= 0.0f) ? v39 : t54;
            At<f32>(self, 0x90) = t56;
            f32 t57 = 0.0f - t51;
            f32 t58 = (t57 >= 0.0f) ? 0.0f : t51;
            self->mUnk8C = t58;
            u64 m82;
            if (!(t58 == 0.0f)) {
                m82 = m76;
            } else {
                u64 r2 = Fn_CEntityComponent_SendState(self, 0x6F0480E3, a1);
                m82 = r2;
            }
            m142 = m73;
            m144 = m82;
        } else {
            f32 v41 = At<f32>(self, 0x90);
            f32 m136;
            u64 m138;
            if (v41 > 0.0f) {
                self->mUnkA4 = 0x0;
                f32 v42 = At<f32>((void*)v4, 0x44);
                f32 t59 = __builtin_elementwise_fma(v42, m73, v41);
                f32 v43 = At<f32>((void*)v4, 0x38);
                f32 t60 = 0.0f - t59;
                f32 t61 = (t60 >= 0.0f) ? 0.0f : t59;
                f32 t62 = t61 - v43;
                f32 t63 = (t62 >= 0.0f) ? v43 : t61;
                At<f32>(self, 0x90) = t63;
                m136 = m73;
                m138 = m76;
            } else {
                f32 v44 = self->mUnk80;
                f32 m129;
                u64 m131;
                if (v44 > 0.0f) {
                    At<u8>(self, 0x1B4) = 0x1;
                    u64 v45 = self->mUnk30;
                    u32 v46 = (u32)At<u8>((void*)v45, 0xEC);
                    f32 m121;
                    u64 m124;
                    if (v46 != 0) {
                        u32 v47 = (u32)self->mUnk1B9;
                        u32 m94;
                        f32 m89;
                        f32 m88;
                        if (v47 == 0) {
                            f32 v48 = At<f32>((void*)v4, 0x44);
                            f32 t64 = __builtin_elementwise_fma(-(v48), m73, v41);
                            f32 v49 = At<f32>((void*)v4, 0x4C);
                            f32 t65 = v49 - t64;
                            f32 t66 = (t65 >= 0.0f) ? v49 : t64;
                            m94 = (u32)(t66 >= 0.0f);
                            m89 = 0.0f;
                            m88 = t66;
                        } else {
                            f32 v50 = self->mUnk1BC;
                            f32 t67 = __builtin_fabsf(v50);
                            f32 v51 = At<f32>(G_71013BEEAC, 0);
                            u32 m93;
                            f32 m85;
                            f32 m84;
                            if (t67 < v51) {
                                f32 v52 = At<f32>((void*)v4, 0x44);
                                f32 t68 = __builtin_elementwise_fma(-(v52), m73, v41);
                                f32 v53 = At<f32>((void*)v4, 0x4C);
                                f32 t69 = v53 - t68;
                                f32 t70 = (t69 >= 0.0f) ? v53 : t68;
                                m93 = (u32)(t70 >= 0.0f);
                                m85 = 0.0f;
                                m84 = t70;
                            } else {
                                f32 t71 = __builtin_elementwise_fma(v50, m73, v41);
                                f32 v54 = At<f32>((void*)v4, 0x4C);
                                f32 v55 = At<f32>((void*)v4, 0x38);
                                f32 t72 = v54 - t71;
                                f32 t73 = (t72 >= 0.0f) ? v54 : t71;
                                f32 t74 = t73 - v55;
                                m93 = (u32)(t74 >= 0.0f);
                                m85 = v55;
                                m84 = t73;
                            }
                            m94 = (u32)(m93 != 0);
                            m89 = m85;
                            m88 = m84;
                        }
                        f32 t75 = (m94 != 0) ? m89 : m88;
                        At<f32>(self, 0x90) = t75;
                        m121 = m73;
                        m124 = m76;
                    } else {
                        u32 v56 = (u32)self->mUnkA4;
                        f32 m96;
                        f32 m97;
                        if (v56 == 0) {
                            At<u32>(self, 0x9C) = 0x0;
                            self->mUnkA4 = 0x1;
                            m96 = 0.0f;
                            m97 = v44;
                        } else {
                            f32 v57 = At<f32>(self, 0x9C);
                            f32 t76 = 3.4028234663852886e+38f - v57;
                            f32 m95;
                            if (!(t76 >= m73)) {
                                m95 = v57;
                            } else {
                                f32 t77 = v57 + m73;
                                At<f32>(self, 0x9C) = t77;
                                m95 = t77;
                            }
                            m96 = m95;
                            m97 = t76;
                        }
                        f32 r3 = Fn_EvaluateCurveRaw((u8*)self + 0x1C8, 0x0, m96);
                        u32 v58 = (u32)(s8)self->mUnk1F2;
                        f32 m114;
                        f32 m115;
                        if (v58 == 0x1u) {
                            f32 v59 = self->mUnk1E8;
                            f32 t78 = v59 - r3;
                            f32 v60 = self->mUnk1EC;
                            f32 t79 = (t78 >= 0.0f) ? v59 : r3;
                            f32 t80 = t79 - v60;
                            f32 t81 = (t80 >= 0.0f) ? v60 : t79;
                            m114 = t81;
                            m115 = m73;
                        } else {
                            f32 m108;
                            f32 m109;
                            if (v58 == 0x2u) {
                                f32 v61 = self->mUnk1EC;
                                f32 v62 = self->mUnk1E8;
                                f32 t82 = v61 - v62;
                                f32 m104;
                                if (!(t82 > 0.0f)) {
                                    m104 = v62;
                                } else {
                                    f32 t83 = v61 + 1.1920928955078125e-07f;
                                    f32 m99;
                                    if (r3 > t83) {
                                        f32 t84 = r3 - v61;
                                        f32 t85 = t84 / t82;
                                        u32 t86 = (u32)(t85 != t85 ? 0 : t85 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t85 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t85);
                                        u32 t87 = (u32)(t86 + 0x1u);
                                        f32 t88 = (f32)(s32)t87;
                                        f32 t89 = __builtin_elementwise_fma(-(t82), t88, r3);
                                        m99 = t89;
                                    } else {
                                        f32 t90 = r3 - v62;
                                        f32 t91 = v62 + -1.1920928955078125e-07f;
                                        f32 t92 = t90 / t82;
                                        u32 t93 = (u32)(t92 != t92 ? 0 : t92 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t92 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t92);
                                        u32 t94 = (u32)(((s32)(t93 - 0x0u) < 0) ? -t93 : t93);
                                        u32 t95 = (u32)(t94 + 0x1u);
                                        f32 t96 = (f32)(s32)t95;
                                        f32 t97 = __builtin_elementwise_fma(t82, t96, r3);
                                        f32 t98 = (!(r3 < t91)) ? r3 : t97;
                                        m99 = t98;
                                    }
                                    m104 = m99;
                                }
                                f32 v63 = At<f32>(frame, 0x10C);
                                m108 = m104;
                                m109 = v63;
                            } else {
                                m108 = r3;
                                m109 = m73;
                            }
                            m114 = m108;
                            m115 = m109;
                        }
                        At<f32>(self, 0x90) = m114;
                        m121 = m115;
                        m124 = 0x0;
                    }
                    m129 = m121;
                    m131 = m124;
                } else {
                    self->mUnkA4 = 0x0;
                    At<u32>(self, 0x90) = 0x0;
                    At<u8>(self, 0x1B4) = 0x1;
                    m129 = m73;
                    m131 = m76;
                }
                m136 = m129;
                m138 = m131;
            }
            m142 = m136;
            m144 = m138;
        }
        f32 v64 = self->mUnk80;
        if (v64 == 100.0f) {
            u64 v65 = self->mUnk30;
            u32 v66 = (u32)At<u8>((void*)v65, 0xEE);
            if (!(v66 != 0)) {
                f32 v67 = At<f32>(self, 0x90);
                if (!(!(v67 > 0.0f))) {
                    At<u32>(self, 0x90) = 0x0;
                }
            }
        }
        if (!(!(v64 == 0.0f))) {
            u64 v68 = self->mUnk30;
            u32 v69 = (u32)At<u8>((void*)v68, 0xEF);
            if (!(v69 != 0)) {
                f32 v70 = At<f32>(self, 0x98);
                if (v70 > 0.0f) {
                    At<u32>(self, 0x98) = 0x0;
                }
            }
        }
        f32 v71 = At<f32>(self, 0x90);
        f32 v72 = At<f32>(self, 0x98);
        f32 t99 = v71 - v72;
        f32 v73 = At<f32>((void*)v4, 0x38);
        f32 t100 = m75 - t99;
        f32 t101 = (t100 >= 0.0f) ? m75 : t99;
        f32 t102 = t101 - v73;
        f32 t103 = (t102 >= 0.0f) ? v73 : t101;
        self->mUnk84 = t103;
        f32 v74 = At<f32>((void*)v4, 0x80);
        f32 t104 = -(v74);
        f32 m152;
        u64 m156;
        if ((t103 == t104) ? !(v2 == t104) : 0) {
            u64 r4 = Fn_CEntityComponent_SendState(self, 0xD3CDB034, a1);
            f32 v75 = self->mUnk84;
            m152 = v75;
            m156 = r4;
        } else {
            m152 = t103;
            m156 = m144;
        }
        f32 v76 = At<f32>((void*)v4, 0x38);
        u64 m198;
        if ((m152 == v76) ? !(v2 == v76) : 0) {
            u64 r5 = Fn_CEntityComponent_SendState(self, 0x73549EBF, a1);
            u64 m174;
            if (!m78) {
                f32 v77 = self->mUnk248;
                u64 m168;
                if (v2 == v77) {
                    m168 = r5;
                } else {
                    f32 v78 = self->mUnk84;
                    u64 m162;
                    if (v78 == v77) {
                        u64 r6 = Fn_CEntityComponent_SendState(self, 0xF28BDC5C, a1);
                        m162 = r6;
                    } else {
                        m162 = r5;
                    }
                    m168 = m162;
                }
                m174 = m168;
            } else {
                m174 = r5;
            }
            m198 = m174;
        } else {
            u64 m192;
            if (m78) {
                m192 = m156;
            } else {
                f32 v79 = self->mUnk248;
                u64 m186;
                if (v2 == v79) {
                    m186 = m156;
                } else {
                    f32 v80 = self->mUnk84;
                    u64 m180;
                    if (v80 == v79) {
                        u64 r7 = Fn_CEntityComponent_SendState(self, 0xF28BDC5C, a1);
                        m180 = r7;
                    } else {
                        m180 = m156;
                    }
                    m186 = m180;
                }
                m192 = m186;
            }
            m198 = m192;
        }
        f32 m237;
        u64 m240;
        if (v2 > 0.0f) {
            f32 v81 = self->mUnk84;
            f32 m216;
            u64 m219;
            if (!(v81 <= 0.0f)) {
                f32 m209;
                u64 m212;
                if (v2 < 0.0f) {
                    f32 v82 = self->mUnk84;
                    f32 m202;
                    u64 m205;
                    if (!(v82 >= 0.0f)) {
                        m202 = m142;
                        m205 = m198;
                    } else {
                        u32 v83 = At<u32>(G_71013BE618, 0);
                        u64 r8 = Fn_CEntityComponent_SendState(self, (u64)v83, a1);
                        f32 v84 = At<f32>(frame, 0x10C);
                        m202 = v84;
                        m205 = r8;
                    }
                    m209 = m202;
                    m212 = m205;
                } else {
                    m209 = m142;
                    m212 = m198;
                }
                m216 = m209;
                m219 = m212;
            } else {
                u32 v85 = At<u32>(G_71013BECFC, 0);
                u64 r9 = Fn_CEntityComponent_SendState(self, (u64)v85, a1);
                f32 v86 = At<f32>(frame, 0x10C);
                m216 = v86;
                m219 = r9;
            }
            m237 = m216;
            m240 = m219;
        } else {
            f32 m230;
            u64 m233;
            if (v2 < 0.0f) {
                f32 v87 = self->mUnk84;
                f32 m223;
                u64 m226;
                if (!(v87 >= 0.0f)) {
                    m223 = m142;
                    m226 = m198;
                } else {
                    u32 v88 = At<u32>(G_71013BE618, 0);
                    u64 r10 = Fn_CEntityComponent_SendState(self, (u64)v88, a1);
                    f32 v89 = At<f32>(frame, 0x10C);
                    m223 = v89;
                    m226 = r10;
                }
                m230 = m223;
                m233 = m226;
            } else {
                m230 = m142;
                m233 = m198;
            }
            m237 = m230;
            m240 = m233;
        }
        u64 v90 = self->mUnk10;
        u64 v91 = At<u64>((void*)v90, 0x38);
        u32 v92 = At<u32>((void*)v90, 0x30);
        u64 t105 = (u64)(s32)v92;
        f32 m441;
        if (v92 == 0) {
            u64 t106 = (u64)(v91 + (t105 << 6));
            f32 m334;
            if (v91 != t106) {
                u64 v93 = At<u64>(G_7101822E08, 0);
                f32 m325;
                f32 l0 = m237;
                u64 l1 = m240;
                u64 l2 = (u64)v92;
                u64 l3 = 0x84D134CE;
                u64 l4 = v91;
                u64 l5 = v91;
                for (;;) {
                    u64 v94 = At<u64>((void*)l5, 0x20);
                    f32 v95 = self->mUnk84;
                    f32 v96 = At<f32>((void*)v94, 0x8);
                    u32 v97 = At<u32>((void*)v94, 0xC);
                    u32 t107 = (u32)((v2 < v96) ? 1 : 0);
                    u32 t108 = (u32)((!(v96 <= v95)) ? 0x0u : t107);
                    u32 t109 = (u32)((v95 <= v96) ? 1 : 0);
                    u32 t110 = (u32)((!(v96 < v2)) ? 0x0u : t109);
                    u64 m316;
                    u64 m319;
                    u64 m318;
                    u64 m317;
                    f32 m314;
                    u64 m315;
                    if (v97 != 0x2u) {
                        u64 m290;
                        u64 m293;
                        u64 m292;
                        u64 m291;
                        f32 m288;
                        u64 m289;
                        if (v97 != 0x1u) {
                            u64 m264;
                            u64 m267;
                            u64 m266;
                            u64 m265;
                            f32 m262;
                            u64 m263;
                            if (v97 != 0) {
                                f32 v98 = At<f32>(frame, 0x10C);
                                m264 = l2;
                                m267 = l5;
                                m266 = l4;
                                m265 = l3;
                                m262 = v98;
                                m263 = l1;
                            } else {
                                f32 v99 = At<f32>(frame, 0x10C);
                                u32 t111 = (u32)(t108 | t110);
                                u64 m256;
                                u64 m259;
                                u64 m258;
                                u64 m257;
                                f32 m254;
                                u64 m255;
                                if (((t111 >> 0) & 1) == 0) {
                                    m256 = l2;
                                    m259 = l5;
                                    m258 = l4;
                                    m257 = l3;
                                    m254 = v99;
                                    m255 = l1;
                                } else {
                                    At<u64>(frame, 0x0) = l5;
                                    At<u64>(frame, 0x70) = 0x0;
                                    At<u64>(frame, 0x78) = v93;
                                    __atomic_add_fetch((u32*)((u8*)v93 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v100 = self->mUnk20;
                                    u32 v101 = self->mUnk18;
                                    At<u8>(frame, 0x3C) = 0x1;
                                    At<u32>(frame, 0x8) = v101;
                                    u64 v102 = At<u64>((void*)v100, 0x38);
                                    Fn_memcpy((frame + 0xC), v102, 0x30);
                                    u64 v103 = At<u64>(frame, 0x0);
                                    u64 r12 = Fn_FireConnection(self, a1, v103, (frame + 0x70), (frame + 0x8));
                                    u64 v104 = At<u64>(frame, 0x78);
                                    u32 m245;
                                    u32 t117 = __atomic_sub_fetch((u32*)((u8*)v104 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m245 = t117;
                                    u64 m250;
                                    if ((s32)m245 <= (s32)0x0u) {
                                        u64 v105 = At<u64>(frame, 0x78);
                                        u64 v106 = At<u64>((void*)v105, 0x0);
                                        u64 v107 = At<u64>((void*)v106, 0x8);
                                        u64 r13 = ((u64 (*)(u64))v107)(v105);
                                        m250 = r13;
                                    } else {
                                        m250 = r12;
                                    }
                                    u64 v108 = At<u64>((void*)v90, 0x38);
                                    u32 v109 = At<u32>((void*)v90, 0x30);
                                    u64 v110 = At<u64>(frame, 0x0);
                                    f32 v111 = At<f32>(frame, 0x10C);
                                    m256 = (u64)v109;
                                    m259 = v110;
                                    m258 = v108;
                                    m257 = 0x84D134CE;
                                    m254 = v111;
                                    m255 = m250;
                                }
                                m264 = m256;
                                m267 = m259;
                                m266 = m258;
                                m265 = m257;
                                m262 = m254;
                                m263 = m255;
                            }
                            m290 = m264;
                            m293 = m267;
                            m292 = m266;
                            m291 = m265;
                            m288 = m262;
                            m289 = m263;
                        } else {
                            u64 m282;
                            u64 m285;
                            u64 m284;
                            u64 m283;
                            f32 m280;
                            u64 m281;
                            if (t108 != 0) {
                                At<u64>(frame, 0x0) = l5;
                                At<u64>(frame, 0x70) = 0x0;
                                At<u64>(frame, 0x78) = v93;
                                __atomic_add_fetch((u32*)((u8*)v93 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v112 = self->mUnk20;
                                u32 v113 = self->mUnk18;
                                At<u8>(frame, 0x3C) = 0x1;
                                At<u32>(frame, 0x8) = v113;
                                u64 v114 = At<u64>((void*)v112, 0x38);
                                Fn_memcpy((frame + 0xC), v114, 0x30);
                                u64 v115 = At<u64>(frame, 0x0);
                                u64 r15 = Fn_FireConnection(self, a1, v115, (frame + 0x70), (frame + 0x8));
                                u64 v116 = At<u64>(frame, 0x78);
                                u32 m271;
                                u32 t125 = __atomic_sub_fetch((u32*)((u8*)v116 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m271 = t125;
                                u64 m276;
                                if ((s32)m271 <= (s32)0x0u) {
                                    u64 v117 = At<u64>(frame, 0x78);
                                    u64 v118 = At<u64>((void*)v117, 0x0);
                                    u64 v119 = At<u64>((void*)v118, 0x8);
                                    u64 r16 = ((u64 (*)(u64))v119)(v117);
                                    m276 = r16;
                                } else {
                                    m276 = r15;
                                }
                                u64 v120 = At<u64>((void*)v90, 0x38);
                                u32 v121 = At<u32>((void*)v90, 0x30);
                                u64 v122 = At<u64>(frame, 0x0);
                                f32 v123 = At<f32>(frame, 0x10C);
                                m282 = (u64)v121;
                                m285 = v122;
                                m284 = v120;
                                m283 = 0x84D134CE;
                                m280 = v123;
                                m281 = m276;
                            } else {
                                m282 = l2;
                                m285 = l5;
                                m284 = l4;
                                m283 = l3;
                                m280 = l0;
                                m281 = l1;
                            }
                            m290 = m282;
                            m293 = m285;
                            m292 = m284;
                            m291 = m283;
                            m288 = m280;
                            m289 = m281;
                        }
                        m316 = m290;
                        m319 = m293;
                        m318 = m292;
                        m317 = m291;
                        m314 = m288;
                        m315 = m289;
                    } else {
                        u64 m308;
                        u64 m311;
                        u64 m310;
                        u64 m309;
                        f32 m306;
                        u64 m307;
                        if (((t110 >> 0) & 1) == 0) {
                            m308 = l2;
                            m311 = l5;
                            m310 = l4;
                            m309 = l3;
                            m306 = l0;
                            m307 = l1;
                        } else {
                            At<u64>(frame, 0x0) = l5;
                            At<u64>(frame, 0x70) = 0x0;
                            At<u64>(frame, 0x78) = v93;
                            __atomic_add_fetch((u32*)((u8*)v93 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v124 = self->mUnk20;
                            u32 v125 = self->mUnk18;
                            At<u8>(frame, 0x3C) = 0x1;
                            At<u32>(frame, 0x8) = v125;
                            u64 v126 = At<u64>((void*)v124, 0x38);
                            Fn_memcpy((frame + 0xC), v126, 0x30);
                            u64 v127 = At<u64>(frame, 0x0);
                            u64 r18 = Fn_FireConnection(self, a1, v127, (frame + 0x70), (frame + 0x8));
                            u64 v128 = At<u64>(frame, 0x78);
                            u32 m297;
                            u32 t133 = __atomic_sub_fetch((u32*)((u8*)v128 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m297 = t133;
                            u64 m302;
                            if ((s32)m297 <= (s32)0x0u) {
                                u64 v129 = At<u64>(frame, 0x78);
                                u64 v130 = At<u64>((void*)v129, 0x0);
                                u64 v131 = At<u64>((void*)v130, 0x8);
                                u64 r19 = ((u64 (*)(u64))v131)(v129);
                                m302 = r19;
                            } else {
                                m302 = r18;
                            }
                            u64 v132 = At<u64>((void*)v90, 0x38);
                            u32 v133 = At<u32>((void*)v90, 0x30);
                            u64 v134 = At<u64>(frame, 0x0);
                            f32 v135 = At<f32>(frame, 0x10C);
                            m308 = (u64)v133;
                            m311 = v134;
                            m310 = v132;
                            m309 = 0x84D134CE;
                            m306 = v135;
                            m307 = m302;
                        }
                        m316 = m308;
                        m319 = m311;
                        m318 = m310;
                        m317 = m309;
                        m314 = m306;
                        m315 = m307;
                    }
                    u64 t136 = (u64)(s32)(u32)m316;
                    u64 t137 = (u64)(m318 + (t136 << 6));
                    u64 m322;
                    if ((u64)((u64)m319 + 0x40) == t137) {
                        m322 = (u64)((u64)m319 + 0x40);
                    } else {
                        u64 m321;
                        u64 l6 = (u64)((u64)m319 + 0x40);
                        for (;;) {
                            u32 v136 = At<u32>((void*)l6, 0x0);
                            if (v136 == (u32)m317) {
                                m321 = l6;
                                break;
                            } else {
                                if ((u64)((u64)l6 + 0x40) != t137) {
                                    l6 = (u64)((u64)l6 + 0x40);
                                    continue;
                                } else {
                                    m321 = t137;
                                    break;
                                }
                            }
                        }
                        m322 = m321;
                    }
                    if (m322 == t106) {
                        m325 = m314;
                        break;
                    } else {
                        f32 nl0 = m314;
                        u64 nl1 = m315;
                        u64 nl2 = m316;
                        u64 nl3 = m317;
                        u64 nl4 = m318;
                        u64 nl5 = m322;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    }
                }
                m334 = m325;
            } else {
                m334 = m237;
            }
            m441 = m334;
        } else {
            u64 t138 = (u64)(t105 << 6);
            f32 m432;
            u64 l7 = t138;
            u64 l8 = v91;
            for (;;) {
                u32 v137 = At<u32>((void*)l8, 0x0);
                if (v137 == 0x84D134CEu) {
                    u64 t139 = (u64)(v91 + (t105 << 6));
                    if (l8 != t139) {
                        u64 v138 = At<u64>(G_7101822E08, 0);
                        f32 m423;
                        f32 l9 = m237;
                        u64 l10 = m240;
                        u64 l11 = (u64)v92;
                        u64 l12 = 0x84D134CE;
                        u64 l13 = v91;
                        u64 l14 = l8;
                        for (;;) {
                            u64 v139 = At<u64>((void*)l14, 0x20);
                            f32 v140 = self->mUnk84;
                            f32 v141 = At<f32>((void*)v139, 0x8);
                            u32 v142 = At<u32>((void*)v139, 0xC);
                            u32 t140 = (u32)((v2 < v141) ? 1 : 0);
                            u32 t141 = (u32)((!(v141 <= v140)) ? 0x0u : t140);
                            u32 t142 = (u32)((v140 <= v141) ? 1 : 0);
                            u32 t143 = (u32)((!(v141 < v2)) ? 0x0u : t142);
                            u64 m414;
                            u64 m417;
                            u64 m416;
                            u64 m415;
                            f32 m412;
                            u64 m413;
                            if (v142 != 0x2u) {
                                u64 m388;
                                u64 m391;
                                u64 m390;
                                u64 m389;
                                f32 m386;
                                u64 m387;
                                if (v142 != 0x1u) {
                                    u64 m362;
                                    u64 m365;
                                    u64 m364;
                                    u64 m363;
                                    f32 m360;
                                    u64 m361;
                                    if (v142 != 0) {
                                        f32 v143 = At<f32>(frame, 0x10C);
                                        m362 = l11;
                                        m365 = l14;
                                        m364 = l13;
                                        m363 = l12;
                                        m360 = v143;
                                        m361 = l10;
                                    } else {
                                        f32 v144 = At<f32>(frame, 0x10C);
                                        u32 t144 = (u32)(t141 | t143);
                                        u64 m354;
                                        u64 m357;
                                        u64 m356;
                                        u64 m355;
                                        f32 m352;
                                        u64 m353;
                                        if (((t144 >> 0) & 1) == 0) {
                                            m354 = l11;
                                            m357 = l14;
                                            m356 = l13;
                                            m355 = l12;
                                            m352 = v144;
                                            m353 = l10;
                                        } else {
                                            At<u64>(frame, 0x0) = l14;
                                            At<u64>(frame, 0x70) = 0x0;
                                            At<u64>(frame, 0x78) = v138;
                                            __atomic_add_fetch((u32*)((u8*)v138 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            u64 v145 = self->mUnk20;
                                            u32 v146 = self->mUnk18;
                                            At<u8>(frame, 0x3C) = 0x1;
                                            At<u32>(frame, 0x8) = v146;
                                            u64 v147 = At<u64>((void*)v145, 0x38);
                                            Fn_memcpy((frame + 0xC), v147, 0x30);
                                            u64 v148 = At<u64>(frame, 0x0);
                                            u64 r21 = Fn_FireConnection(self, a1, v148, (frame + 0x70), (frame + 0x8));
                                            u64 v149 = At<u64>(frame, 0x78);
                                            u32 m343;
                                            u32 t150 = __atomic_sub_fetch((u32*)((u8*)v149 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m343 = t150;
                                            u64 m348;
                                            if ((s32)m343 <= (s32)0x0u) {
                                                u64 v150 = At<u64>(frame, 0x78);
                                                u64 v151 = At<u64>((void*)v150, 0x0);
                                                u64 v152 = At<u64>((void*)v151, 0x8);
                                                u64 r22 = ((u64 (*)(u64))v152)(v150);
                                                m348 = r22;
                                            } else {
                                                m348 = r21;
                                            }
                                            u64 v153 = At<u64>((void*)v90, 0x38);
                                            u32 v154 = At<u32>((void*)v90, 0x30);
                                            u64 v155 = At<u64>(frame, 0x0);
                                            f32 v156 = At<f32>(frame, 0x10C);
                                            m354 = (u64)v154;
                                            m357 = v155;
                                            m356 = v153;
                                            m355 = 0x84D134CE;
                                            m352 = v156;
                                            m353 = m348;
                                        }
                                        m362 = m354;
                                        m365 = m357;
                                        m364 = m356;
                                        m363 = m355;
                                        m360 = m352;
                                        m361 = m353;
                                    }
                                    m388 = m362;
                                    m391 = m365;
                                    m390 = m364;
                                    m389 = m363;
                                    m386 = m360;
                                    m387 = m361;
                                } else {
                                    u64 m380;
                                    u64 m383;
                                    u64 m382;
                                    u64 m381;
                                    f32 m378;
                                    u64 m379;
                                    if (t141 != 0) {
                                        At<u64>(frame, 0x0) = l14;
                                        At<u64>(frame, 0x70) = 0x0;
                                        At<u64>(frame, 0x78) = v138;
                                        __atomic_add_fetch((u32*)((u8*)v138 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v157 = self->mUnk20;
                                        u32 v158 = self->mUnk18;
                                        At<u8>(frame, 0x3C) = 0x1;
                                        At<u32>(frame, 0x8) = v158;
                                        u64 v159 = At<u64>((void*)v157, 0x38);
                                        Fn_memcpy((frame + 0xC), v159, 0x30);
                                        u64 v160 = At<u64>(frame, 0x0);
                                        u64 r24 = Fn_FireConnection(self, a1, v160, (frame + 0x70), (frame + 0x8));
                                        u64 v161 = At<u64>(frame, 0x78);
                                        u32 m369;
                                        u32 t158 = __atomic_sub_fetch((u32*)((u8*)v161 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m369 = t158;
                                        u64 m374;
                                        if ((s32)m369 <= (s32)0x0u) {
                                            u64 v162 = At<u64>(frame, 0x78);
                                            u64 v163 = At<u64>((void*)v162, 0x0);
                                            u64 v164 = At<u64>((void*)v163, 0x8);
                                            u64 r25 = ((u64 (*)(u64))v164)(v162);
                                            m374 = r25;
                                        } else {
                                            m374 = r24;
                                        }
                                        u64 v165 = At<u64>((void*)v90, 0x38);
                                        u32 v166 = At<u32>((void*)v90, 0x30);
                                        u64 v167 = At<u64>(frame, 0x0);
                                        f32 v168 = At<f32>(frame, 0x10C);
                                        m380 = (u64)v166;
                                        m383 = v167;
                                        m382 = v165;
                                        m381 = 0x84D134CE;
                                        m378 = v168;
                                        m379 = m374;
                                    } else {
                                        m380 = l11;
                                        m383 = l14;
                                        m382 = l13;
                                        m381 = l12;
                                        m378 = l9;
                                        m379 = l10;
                                    }
                                    m388 = m380;
                                    m391 = m383;
                                    m390 = m382;
                                    m389 = m381;
                                    m386 = m378;
                                    m387 = m379;
                                }
                                m414 = m388;
                                m417 = m391;
                                m416 = m390;
                                m415 = m389;
                                m412 = m386;
                                m413 = m387;
                            } else {
                                u64 m406;
                                u64 m409;
                                u64 m408;
                                u64 m407;
                                f32 m404;
                                u64 m405;
                                if (((t143 >> 0) & 1) == 0) {
                                    m406 = l11;
                                    m409 = l14;
                                    m408 = l13;
                                    m407 = l12;
                                    m404 = l9;
                                    m405 = l10;
                                } else {
                                    At<u64>(frame, 0x0) = l14;
                                    At<u64>(frame, 0x70) = 0x0;
                                    At<u64>(frame, 0x78) = v138;
                                    __atomic_add_fetch((u32*)((u8*)v138 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v169 = self->mUnk20;
                                    u32 v170 = self->mUnk18;
                                    At<u8>(frame, 0x3C) = 0x1;
                                    At<u32>(frame, 0x8) = v170;
                                    u64 v171 = At<u64>((void*)v169, 0x38);
                                    Fn_memcpy((frame + 0xC), v171, 0x30);
                                    u64 v172 = At<u64>(frame, 0x0);
                                    u64 r27 = Fn_FireConnection(self, a1, v172, (frame + 0x70), (frame + 0x8));
                                    u64 v173 = At<u64>(frame, 0x78);
                                    u32 m395;
                                    u32 t166 = __atomic_sub_fetch((u32*)((u8*)v173 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m395 = t166;
                                    u64 m400;
                                    if ((s32)m395 <= (s32)0x0u) {
                                        u64 v174 = At<u64>(frame, 0x78);
                                        u64 v175 = At<u64>((void*)v174, 0x0);
                                        u64 v176 = At<u64>((void*)v175, 0x8);
                                        u64 r28 = ((u64 (*)(u64))v176)(v174);
                                        m400 = r28;
                                    } else {
                                        m400 = r27;
                                    }
                                    u64 v177 = At<u64>((void*)v90, 0x38);
                                    u32 v178 = At<u32>((void*)v90, 0x30);
                                    u64 v179 = At<u64>(frame, 0x0);
                                    f32 v180 = At<f32>(frame, 0x10C);
                                    m406 = (u64)v178;
                                    m409 = v179;
                                    m408 = v177;
                                    m407 = 0x84D134CE;
                                    m404 = v180;
                                    m405 = m400;
                                }
                                m414 = m406;
                                m417 = m409;
                                m416 = m408;
                                m415 = m407;
                                m412 = m404;
                                m413 = m405;
                            }
                            u64 t169 = (u64)(s32)(u32)m414;
                            u64 t170 = (u64)(m416 + (t169 << 6));
                            u64 m420;
                            if ((u64)((u64)m417 + 0x40) == t170) {
                                m420 = (u64)((u64)m417 + 0x40);
                            } else {
                                u64 m419;
                                u64 l15 = (u64)((u64)m417 + 0x40);
                                for (;;) {
                                    u32 v181 = At<u32>((void*)l15, 0x0);
                                    if (v181 == (u32)m415) {
                                        m419 = l15;
                                        break;
                                    } else {
                                        if ((u64)((u64)l15 + 0x40) != t170) {
                                            l15 = (u64)((u64)l15 + 0x40);
                                            continue;
                                        } else {
                                            m419 = t170;
                                            break;
                                        }
                                    }
                                }
                                m420 = m419;
                            }
                            if (m420 == t139) {
                                m423 = m412;
                                break;
                            } else {
                                f32 nl9 = m412;
                                u64 nl10 = m413;
                                u64 nl11 = m414;
                                u64 nl12 = m415;
                                u64 nl13 = m416;
                                u64 nl14 = m420;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                l12 = nl12;
                                l13 = nl13;
                                l14 = nl14;
                                continue;
                            }
                        }
                        m432 = m423;
                        break;
                    } else {
                        m432 = m237;
                        break;
                    }
                } else {
                    u64 t171 = (u64)(l7 - 0x40ull);
                    if (l7 != 0x40ull) {
                        u64 nl7 = t171;
                        u64 nl8 = (u64)((u64)l8 + 0x40);
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        m432 = m237;
                        break;
                    }
                }
            }
            m441 = m432;
        }
        f32 v182 = self->mUnk80;
        f32 v183 = self->mUnk84;
        u64 v184 = self->mUnk30;
        f32 t172 = __builtin_elementwise_fma(v183, m441, v182);
        u32 v185 = (u32)At<u8>((void*)v184, 0xEF);
        u32 v186 = (u32)At<u8>((void*)v184, 0xEE);
        f32 t173 = 0.0f - t172;
        f32 t174 = ((t173 >= 0.0f) ? v185 == 0x0u : 0) ? 0.0f : t172;
        f32 m452;
        if (v186 != 0) {
            m452 = t174;
        } else {
            u32 v187 = (u32)self->mUnk238;
            f32 m449;
            if (v187 != 0) {
                f32 v188 = self->mUnk234;
                f32 t175 = v182 - v188;
                f32 t176 = (t175 >= 0.0f) ? v182 : v188;
                f32 t177 = t174 - t176;
                f32 t178 = (t177 >= 0.0f) ? t176 : t174;
                m449 = t178;
            } else {
                m449 = t174;
            }
            f32 t179 = m449 + -100.0f;
            f32 t180 = (t179 >= 0.0f) ? 100.0f : m449;
            m452 = t180;
        }
        f32 t181 = v182 * m452;
        f32 m486;
        if (t181 < 0.0f) {
            u32 v189 = (u32)At<u8>(self, 0x1B5);
            f32 m472;
            if ((m452 < 0.0f) ? v189 != 0x0u : 0) {
                Fn_7100972FD8(self, a1, 0.0f);
                self->mUnk1B7 = 0x0;
                m472 = 0.0f;
            } else {
                u32 v190 = (u32)At<u8>(self, 0x1B4);
                f32 m464;
                if ((m452 > 0.0f) ? v190 == 0x0u : 1) {
                    Fn_7100972FD8(self, a1, m452);
                    f32 m458;
                    if (m452 == 100.0f) {
                        u64 v191 = self->mUnk30;
                        u32 v192 = (u32)At<u8>((void*)v191, 0xED);
                        if (v192 != 0) {
                            f32 v193 = self->mUnk80;
                            if (!(v193 == 100.0f)) {
                                self->mUnk1B7 = 0x1;
                            }
                        } else {
                            self->mUnk1B7 = (u8)v192;
                        }
                        m458 = 100.0f;
                    } else {
                        self->mUnk1B7 = 0x0;
                        m458 = m452;
                    }
                    m464 = m458;
                } else {
                    Fn_7100972FD8(self, a1, 0.0f);
                    self->mUnk1B7 = 0x0;
                    m464 = 0.0f;
                }
                m472 = m464;
            }
            m486 = m472;
        } else {
            Fn_7100972FD8(self, a1, m452);
            f32 m480;
            if (m452 == 100.0f) {
                u64 v194 = self->mUnk30;
                u32 v195 = (u32)At<u8>((void*)v194, 0xED);
                if (v195 != 0) {
                    f32 v196 = self->mUnk80;
                    if (!(v196 == 100.0f)) {
                        self->mUnk1B7 = 0x1;
                    }
                } else {
                    self->mUnk1B7 = (u8)v195;
                }
                m480 = 100.0f;
            } else {
                self->mUnk1B7 = 0x0;
                m480 = m452;
            }
            m486 = m480;
        }
        self->mUnk80 = m486;
        m494 = m486;
    } else {
        f32 v197 = self->mUnk80;
        m494 = v197;
    }
    f32 v198 = At<f32>(G_71013BEA10, 0);
    u64 v199 = self->mUnk30;
    f32 t182 = m494 * v198;
    self->mUnk88 = t182;
    u32 v200 = (u32)At<u8>((void*)v199, 0xEE);
    f32 m501;
    if (v200 != 0) {
        f32 t183 = __builtin_floorf(t182);
        f32 t184 = t182 - t183;
        self->mUnk88 = t184;
        m501 = t184;
    } else {
        u32 v201 = (u32)At<u8>((void*)v199, 0xEF);
        f32 m499;
        if (v201 == 0) {
            m499 = t182;
        } else {
            f32 t185 = __builtin_floorf(t182);
            f32 t186 = t182 - t185;
            self->mUnk88 = t186;
            m499 = t186;
        }
        m501 = m499;
    }
    u64 v202 = self->mUnk20;
    u32 v203 = self->mUnk18;
    At<u32>(frame, 0x8) = v203;
    u64 v204 = At<u64>((void*)v202, 0x38);
    At<u8>(frame, 0x3C) = 0x1;
    Fn_memcpy((frame + 0xC), v204, 0x30);
    Floats4f r34 = Fn_ApplyBlendToTargets0C3ED4((u8*)self + 0xA8, a1, self, (frame + 0x8), m501);
    f32 v205 = self->mUnk88;
    u64 v206 = self->mUnk30;
    u64 v207 = (u64)(s32)self->mUnk180;
    u64 m544;
    f32 m538;
    void* m542;
    if ((u32)v207 != 0) {
        f32 v208 = At<f32>((void*)v206, 0xD4);
        f32 v209 = At<f32>((void*)v206, 0xD8);
        u64 v210 = self->mUnk188;
        u64 t187 = (u64)(v210 + (v207 << 2));
        f32 t188 = v209 - v208;
        f32 t189 = __builtin_elementwise_fma(t188, v205, v208);
        f32 l16 = v205;
        f32 l17 = v208;
        f32 l18 = t188;
        f32 l19 = r34.f3;
        u64 l20 = v210;
        for (;;) {
            u32 v211 = At<u32>((void*)l20, 0x0);
            if (!((u32)(v211 + 0x1u) == 0)) {
                u64 t190 = (u64)((u64)v211 & 0x1FFFFull);
                u64 t192 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t190];
                u64 v212 = At<u64>((void*)t192, 0x0);
                if (!(v212 == 0)) {
                    u32 v213 = At<u32>((void*)v212, 0x18);
                    if (!(v213 != v211)) {
                        u32 v214 = (u32)At<u8>((void*)v212, 0x1C);
                        u32 t193 = (u32)(v214 & 0x6u);
                        if (!(t193 != 0x2u)) {
                            u64 v215 = At<u64>((void*)v212, 0x20);
                            if (!(v215 == 0)) {
                                u64 v216 = (u64)(s32)At<u32>((void*)v215, 0xF8);
                                At<void*>(frame, 0x8) = G_71017D6460;
                                At<f32>(frame, 0x10) = t189;
                                if (!((u32)v216 == 0)) {
                                    u64 v217 = At<u64>((void*)v215, 0x120);
                                    u64 t194 = (u64)(v216 << 3);
                                    f32 l21 = l16;
                                    f32 l22 = l17;
                                    f32 l23 = l18;
                                    f32 l24 = l19;
                                    u64 l25 = v217;
                                    u64 l26 = t194;
                                    for (;;) {
                                        u64 v218 = At<u64>(frame, 0x8);
                                        u64 v219 = At<u64>((void*)l25, 0x0);
                                        u64 v220 = At<u64>((void*)v218, 0x10);
                                        Floats4f r35 = ((Floats4f (*)(void*, void*, u64, f32, f32, f32))v220)((frame + 0x8), a1, v219, l21, l22, l23);
                                        u64 t195 = (u64)(l26 - 0x8ull);
                                        if (l26 != 0x8ull) {
                                            f32 nl21 = r35.f0;
                                            f32 nl22 = r35.f1;
                                            f32 nl23 = r35.f2;
                                            f32 nl24 = r35.f3;
                                            u64 nl25 = (u64)((u64)l25 + 0x8);
                                            u64 nl26 = t195;
                                            l21 = nl21;
                                            l22 = nl22;
                                            l23 = nl23;
                                            l24 = nl24;
                                            l25 = nl25;
                                            l26 = nl26;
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
            if ((u64)((u64)l20 + 0x4) != t187) {
                l20 = (u64)((u64)l20 + 0x4);
                continue;
            } else {
                break;
            }
        }
        f32 v221 = self->mUnk88;
        u64 v222 = self->mUnk30;
        m544 = v222;
        m538 = v221;
        m542 = a1;
    } else {
        m544 = v206;
        m538 = v205;
        m542 = a1;
    }
    f32 v223 = At<f32>((void*)m544, 0xDC);
    f32 v224 = At<f32>((void*)m544, 0xE0);
    At<u32>(frame, 0x74) = 0x0;
    u64 v225 = (u64)(s32)self->mUnk190;
    f32 t196 = v224 - v223;
    f32 t197 = __builtin_elementwise_fma(t196, m538, v223);
    At<f32>(frame, 0x70) = t197;
    if ((u32)v225 != 0) {
        u64 v226 = self->mUnk198;
        u64 t198 = (u64)(v226 + (v225 << 2));
        f32 l27 = t197;
        f32 l28 = v223;
        f32 l29 = t196;
        u64 l30 = v226;
        for (;;) {
            u32 v227 = At<u32>((void*)l30, 0x0);
            if (!((u32)(v227 + 0x1u) == 0)) {
                u64 t199 = (u64)((u64)v227 & 0x1FFFFull);
                u64 t201 = (u64)&((Elem10*)((u8*)m542 + 0x570160))[t199];
                u64 v228 = At<u64>((void*)t201, 0x0);
                if (!(v228 == 0)) {
                    u32 v229 = At<u32>((void*)v228, 0x18);
                    if (!(v229 != v227)) {
                        u32 v230 = (u32)At<u8>((void*)v228, 0x1C);
                        u32 t202 = (u32)(v230 & 0x6u);
                        if (!(t202 != 0x2u)) {
                            u64 v231 = At<u64>((void*)v228, 0x20);
                            if (!(v231 == 0)) {
                                u64 v232 = At<u64>(frame, 0x70);
                                At<void*>(frame, 0x8) = G_71017D6488;
                                At<u64>(frame, 0x10) = v232;
                                u64 v233 = (u64)(s32)At<u32>((void*)v231, 0xF8);
                                if (!((u32)v233 == 0)) {
                                    u64 v234 = At<u64>((void*)v231, 0x120);
                                    u64 t203 = (u64)(v233 << 3);
                                    f32 l31 = l27;
                                    f32 l32 = l28;
                                    f32 l33 = l29;
                                    u64 l34 = v234;
                                    u64 l35 = t203;
                                    for (;;) {
                                        u64 v235 = At<u64>(frame, 0x8);
                                        u64 v236 = At<u64>((void*)l34, 0x0);
                                        u64 v237 = At<u64>((void*)v235, 0x10);
                                        Floats3f r36 = ((Floats3f (*)(void*, void*, u64, f32, f32, f32))v237)((frame + 0x8), m542, v236, l31, l32, l33);
                                        u64 t204 = (u64)(l35 - 0x8ull);
                                        if (l35 != 0x8ull) {
                                            f32 nl31 = r36.f0;
                                            f32 nl32 = r36.f1;
                                            f32 nl33 = r36.f2;
                                            u64 nl34 = (u64)((u64)l34 + 0x8);
                                            u64 nl35 = t204;
                                            l31 = nl31;
                                            l32 = nl32;
                                            l33 = nl33;
                                            l34 = nl34;
                                            l35 = nl35;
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
            if ((u64)((u64)l30 + 0x4) == t198) {
                break;
            } else {
                l30 = (u64)((u64)l30 + 0x4);
                continue;
            }
        }
    }
    u64 v238 = (u64)(s32)self->mUnk1A0;
    if ((u32)v238 != 0) {
        u64 v239 = self->mUnk1A8;
        u64 t205 = (u64)(v238 << 2);
        u64 l36 = v239;
        u64 l37 = t205;
        for (;;) {
            u32 v240 = At<u32>((void*)l36, 0x0);
            u64 m583;
            if ((u32)(v240 + 0x1u) == 0) {
                m583 = 0x0;
            } else {
                u64 t206 = (u64)((u64)v240 & 0x1FFFFull);
                u64 t208 = (u64)&((Elem10*)((u8*)m542 + 0x570160))[t206];
                u64 v241 = At<u64>((void*)t208, 0x0);
                u64 m580;
                if (v241 == 0) {
                    m580 = 0x0;
                } else {
                    u32 v242 = At<u32>((void*)v241, 0x18);
                    u64 m578;
                    if (v242 != v240) {
                        m578 = 0x0;
                    } else {
                        u32 v243 = (u32)At<u8>((void*)v241, 0x1C);
                        u32 t209 = (u32)(v243 & 0x6u);
                        u64 m577;
                        if (t209 != 0x2u) {
                            m577 = 0x0;
                        } else {
                            m577 = v241;
                        }
                        m578 = m577;
                    }
                    m580 = m578;
                }
                m583 = m580;
            }
            u64 r37 = Fn_7100B290F4(m583);
            if (!(r37 == 0)) {
                Fn_Get69F04(r37, m542, (frame + 0x70));
            }
            u64 t210 = (u64)(l37 - 0x4ull);
            if (l37 == 0x4ull) {
                break;
            } else {
                u64 nl36 = (u64)((u64)l36 + 0x4);
                u64 nl37 = t210;
                l36 = nl36;
                l37 = nl37;
                continue;
            }
        }
    }
    u32 v244 = self->mUnk1B0;
    f32 m610;
    f32 m608;
    f32 m609;
    if ((u32)(v244 + 0x1u) == 0) {
        m610 = 0.0f;
        m608 = 0.0f;
        m609 = 0.0f;
    } else {
        u64 t211 = (u64)((u64)v244 & 0x1FFFFull);
        u64 t212 = (u64)((u64)(u64)m542 + (t211 << 4));
        u64 t213 = (u64)((u8*)t212) + 0x570160ull;
        u64 v245 = At<u64>((void*)t213, 0x0);
        f32 m605;
        f32 m603;
        f32 m604;
        if (v245 == 0) {
            m605 = 0.0f;
            m603 = 0.0f;
            m604 = 0.0f;
        } else {
            u32 v246 = At<u32>((void*)v245, 0x18);
            f32 m601;
            f32 m599;
            f32 m600;
            if (v246 != v244) {
                m601 = 0.0f;
                m599 = 0.0f;
                m600 = 0.0f;
            } else {
                u32 v247 = (u32)At<u8>((void*)v245, 0x1C);
                u32 t214 = (u32)(v247 & 0x6u);
                f32 m597;
                f32 m595;
                f32 m596;
                if (t214 != 0x2u) {
                    m597 = 0.0f;
                    m595 = 0.0f;
                    m596 = 0.0f;
                } else {
                    u64 v248 = At<u64>((void*)v245, 0x20);
                    f32 m593;
                    f32 m591;
                    f32 m592;
                    if (v248 != 0) {
                        u64 v249 = At<u64>((void*)v248, 0x38);
                        f32 v250 = At<f32>((void*)v249, 0x3C);
                        f32 v251 = At<f32>((void*)v249, 0x40);
                        f32 v252 = At<f32>((void*)v249, 0x44);
                        m593 = v250;
                        m591 = v251;
                        m592 = v252;
                    } else {
                        m593 = 0.0f;
                        m591 = 0.0f;
                        m592 = 0.0f;
                    }
                    m597 = m593;
                    m595 = m591;
                    m596 = m592;
                }
                m601 = m597;
                m599 = m595;
                m600 = m596;
            }
            m605 = m601;
            m603 = m599;
            m604 = m600;
        }
        m610 = m605;
        m608 = m603;
        m609 = m604;
    }
    f32 v253 = self->mUnk23C;
    self->mUnk23C = m610;
    f32 v254 = self->mUnk240;
    self->mUnk240 = m608;
    u64 v255 = self->mUnk10;
    At<u32>(frame, 0x90) = 0x2DCBC623;
    f32 v256 = self->mUnk244;
    self->mUnk244 = m609;
    u64 v257 = At<u64>((void*)v255, 0x58);
    f32 t215 = m610 - v253;
    f32 t216 = m608 - v254;
    u64 v258 = (u64)(s32)At<u32>((void*)v255, 0x50);
    At<void*>(frame, 0x80) = self;
    At<void*>(frame, 0x88) = (u8*)m542 + 0x38;
    u64 t217 = (u64)(v257 + (u64)(s64)(s32)(u32)v258 * (u64)(s64)(s32)0x30u);
    At<u64>(frame, 0x98) = 0x0;
    At<u32>(frame, 0xA0) = 0xB6EC1A51;
    At<u64>(frame, 0xA8) = 0x0;
    At<void*>(frame, 0x18) = (frame + 0x70);
    At<f32>(frame, 0x108) = t216;
    f32 t218 = m609 - v256;
    At<u8>(frame, 0x38) = 0x0;
    At<u32>(frame, 0x40) = 0xFFFFFFFF;
    At<u32>(frame, 0x68) = 0xFFFFFFFF;
    At<f32>(frame, 0x0) = t218;
    At<void*>(frame, 0x70) = (u8*)m542 + 0x38;
    At<void*>(frame, 0x78) = (u8*)v255 + 0x40;
    At<u64>(frame, 0x8) = v257;
    At<u64>(frame, 0x10) = t217;
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>(frame, 0x58) = 0x0;
    At<u64>(frame, 0x60) = 0x0;
    if (!((u32)v258 == 0)) {
        Fn_7100085A70((frame + 0x70), (frame + 0x8), t217, (frame + 0x20));
        u64 v259 = At<u64>(frame, 0x8);
        u64 v260 = At<u64>(frame, 0x10);
        if (!(v259 == v260)) {
            u32 v261 = At<u32>(frame, 0x68);
            if (!((u32)(v261 + 0x1u) == 0)) {
                u64 t219 = (u64)((u64)v261 & 0x1FFFFull);
                u64 t220 = (u64)((u64)(u64)m542 + (t219 << 4));
                u64 t221 = (u64)((u8*)t220) + 0x570160ull;
                u64 v262 = At<u64>((void*)t221, 0x0);
                if (!(v262 == 0)) {
                    u32 v263 = At<u32>((void*)v262, 0x18);
                    if (!(v263 != v261)) {
                        u32 v264 = (u32)At<u8>((void*)v262, 0x1C);
                        u32 t222 = (u32)(v264 & 0x6u);
                        if (!(t222 != 0x2u)) {
                            u64 v265 = At<u64>((void*)v262, 0x0);
                            u64 v266 = At<u64>((void*)v265, 0x10);
                            u32 r40 = ((u32 (*)(u64))v266)(v262);
                            if (!(r40 != 0xB6EC1A51u)) {
                                u64 v267 = self->mUnk30;
                                u32 v268 = At<u32>((void*)v267, 0x98);
                                f32 m632;
                                if (v268 != 0) {
                                    f32 m627;
                                    if (v268 == 0x1u) {
                                        f32 v269 = self->mUnk84;
                                        u32 m614;
                                        f32 m612;
                                        f32 m613;
                                        if (!(v269 < 0.0f)) {
                                            f32 v270 = self->mUnk24C;
                                            f32 t223 = -(v270);
                                            f32 v271 = At<f32>((void*)v267, 0x38);
                                            m614 = (u32)(v271 > t223);
                                            m612 = v271;
                                            m613 = t223;
                                        } else {
                                            f32 v272 = At<f32>((void*)v267, 0x80);
                                            f32 t224 = -(v272);
                                            f32 v273 = self->mUnk248;
                                            m614 = (u32)(v273 > t224);
                                            m612 = t224;
                                            m613 = v273;
                                        }
                                        f32 t225 = (m614 != 0) ? m612 : m613;
                                        v4f t226 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                        v4f t227 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t225, vdupq_n_f32(0), 0), 0), t226, 0);
                                        v4f t228 = vcombine_f32(vget_low_f32(vrecpeq_f32(t227)), vdup_n_f32(0));
                                        v4f t229 = vcombine_f32(vget_low_f32(vrecpsq_f32(t228, t227)), vdup_n_f32(0));
                                        v4f t230 = vcombine_f32(vget_low_f32(vmulq_f32(t228, t229)), vdup_n_f32(0));
                                        v4f t231 = vcombine_f32(vget_low_f32(vrecpsq_f32(t230, t227)), vdup_n_f32(0));
                                        v4f t232 = vcombine_f32(vget_low_f32(vmulq_f32(t230, t231)), vdup_n_f32(0));
                                        f32 t233 = v269 * vgetq_lane_f32(t232, 0);
                                        m627 = t233;
                                    } else {
                                        f32 m622;
                                        if (v268 == 0x2u) {
                                            f32 v274 = At<f32>((void*)v267, 0x80);
                                            f32 t234 = -(v274);
                                            f32 v275 = At<f32>((void*)v267, 0x38);
                                            f32 v276 = self->mUnk84;
                                            f32 t235 = (v276 >= 0.0f) ? v275 : t234;
                                            v4f t236 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                            v4f t237 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t235, vdupq_n_f32(0), 0), 0), t236, 0);
                                            v4f t238 = vcombine_f32(vget_low_f32(vrecpeq_f32(t237)), vdup_n_f32(0));
                                            v4f t239 = vcombine_f32(vget_low_f32(vrecpsq_f32(t238, t237)), vdup_n_f32(0));
                                            v4f t240 = vcombine_f32(vget_low_f32(vmulq_f32(t238, t239)), vdup_n_f32(0));
                                            v4f t241 = vcombine_f32(vget_low_f32(vrecpsq_f32(t240, t237)), vdup_n_f32(0));
                                            v4f t242 = vcombine_f32(vget_low_f32(vmulq_f32(t240, t241)), vdup_n_f32(0));
                                            f32 t243 = v276 * vgetq_lane_f32(t242, 0);
                                            m622 = t243;
                                        } else {
                                            f32 m617;
                                            if (v268 != 0x3u) {
                                                m617 = 0.0f;
                                            } else {
                                                f32 v277 = self->mUnk24C;
                                                f32 t244 = -(v277);
                                                f32 v278 = self->mUnk248;
                                                f32 v279 = self->mUnk84;
                                                f32 t245 = (v279 >= 0.0f) ? t244 : v278;
                                                v4f t246 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                v4f t247 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t245, vdupq_n_f32(0), 0), 0), t246, 0);
                                                v4f t248 = vcombine_f32(vget_low_f32(vrecpeq_f32(t247)), vdup_n_f32(0));
                                                v4f t249 = vcombine_f32(vget_low_f32(vrecpsq_f32(t248, t247)), vdup_n_f32(0));
                                                v4f t250 = vcombine_f32(vget_low_f32(vmulq_f32(t248, t249)), vdup_n_f32(0));
                                                v4f t251 = vcombine_f32(vget_low_f32(vrecpsq_f32(t250, t247)), vdup_n_f32(0));
                                                v4f t252 = vcombine_f32(vget_low_f32(vmulq_f32(t250, t251)), vdup_n_f32(0));
                                                f32 t253 = v279 * vgetq_lane_f32(t252, 0);
                                                m617 = t253;
                                            }
                                            m622 = m617;
                                        }
                                        m627 = m622;
                                    }
                                    m632 = m627;
                                } else {
                                    f32 v280 = self->mUnk88;
                                    m632 = v280;
                                }
                                f32 v281 = At<f32>((void*)v267, 0x9C);
                                f32 t254 = 1.0f - v281;
                                u32 v282 = At<u32>(G_7101826D70, 0);
                                f32 v283 = self->mUnk228;
                                f32 t255 = (v282 == 0x0u) ? 2.0f : 1.0f;
                                f32 r41 = Fn_powf(t254, t255);
                                f32 t256 = 1.0f - r41;
                                f32 t257 = m632 - v283;
                                f32 t258 = __builtin_elementwise_fma(t257, t256, v283);
                                self->mUnk228 = t258;
                                Fn_710045F110(v262, t258);
                                u32 v284 = At<u32>((void*)v262, 0x58);
                                if ((u32)(v284 + 0x1u) != 0) {
                                    u64 v285 = At<u64>((void*)v262, 0x30);
                                    u32 v286 = (u32)At<u8>((void*)v285, 0xA8);
                                    if (!(v286 != 0)) {
                                        u64 t259 = (u64)((u64)v284 & 0x7Full);
                                        u64 t260 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t259 * (u64)(u64)(u32)0x3B8u);
                                        u32 v287 = At<u32>((void*)t260, 0x8);
                                        if (!(v287 != v284)) {
                                            u32 t261 = __builtin_bit_cast(u32, m610);
                                            if (!((u32)(0x7F800000u & (u32)~t261) == 0)) {
                                                u32 t262 = __builtin_bit_cast(u32, m608);
                                                if (!((u32)(0x7F800000u & (u32)~t262) == 0)) {
                                                    u32 t263 = __builtin_bit_cast(u32, m609);
                                                    if (!((u32)(0x7F800000u & (u32)~t263) == 0)) {
                                                        f32 v288 = At<f32>(frame, 0x10C);
                                                        f32 t264 = 1.0f / v288;
                                                        f32 t265 = t264 * t215;
                                                        u32 t266 = __builtin_bit_cast(u32, t265);
                                                        if (!((u32)(0x7F800000u & (u32)~t266) == 0)) {
                                                            f32 v289 = At<f32>(frame, 0x108);
                                                            f32 t267 = t264 * v289;
                                                            u32 t268 = __builtin_bit_cast(u32, t267);
                                                            if (!((u32)(0x7F800000u & (u32)~t268) == 0)) {
                                                                f32 v290 = At<f32>(frame, 0x0);
                                                                f32 t269 = t264 * v290;
                                                                u32 t270 = __builtin_bit_cast(u32, t269);
                                                                if (!((u32)(0x7F800000u & (u32)~t270) == 0)) {
                                                                    u64 t271 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t259 * (u64)(u64)(u32)0x3B8u);
                                                                    At<u64>((void*)t271, 0xD8) = 0x3F800000;
                                                                    At<u32>((void*)t271, 0xE0) = 0x0;
                                                                    At<f32>((void*)t271, 0xE4) = m610;
                                                                    At<u64>((void*)t271, 0xE8) = 0x3F80000000000000;
                                                                    At<u32>((void*)t271, 0xF0) = 0x0;
                                                                    At<f32>((void*)t271, 0xF4) = m608;
                                                                    At<u64>((void*)t271, 0xF8) = 0x0;
                                                                    At<u32>((void*)t271, 0x100) = 0x3F800000;
                                                                    At<f32>((void*)t271, 0x104) = m609;
                                                                    At<f32>((void*)t271, 0xCC) = t265;
                                                                    At<f32>((void*)t271, 0xD0) = t267;
                                                                    At<f32>((void*)t271, 0xD4) = t269;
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
            }
        }
    }
    At<u64>(frame, 0x98) = 0x0;
    At<u32>(frame, 0x90) = 0x9AD23D62;
    u64 v291 = self->mUnk10;
    At<void*>(frame, 0x18) = (frame + 0x70);
    u64 v292 = At<u64>((void*)v291, 0x58);
    u64 v293 = (u64)(s32)At<u32>((void*)v291, 0x50);
    At<void*>(frame, 0x80) = self;
    At<void*>(frame, 0x88) = (u8*)m542 + 0x38;
    At<u32>(frame, 0xA0) = 0xB6EC1A51;
    At<u64>(frame, 0xA8) = 0x0;
    At<u8>(frame, 0x38) = 0x0;
    At<u32>(frame, 0x40) = 0xFFFFFFFF;
    At<u32>(frame, 0x68) = 0xFFFFFFFF;
    At<void*>(frame, 0x70) = (u8*)m542 + 0x38;
    At<void*>(frame, 0x78) = (u8*)v291 + 0x40;
    u64 t272 = (u64)(v292 + (u64)(s64)(s32)(u32)v293 * (u64)(s64)(s32)0x30u);
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>(frame, 0x58) = 0x0;
    At<u64>(frame, 0x60) = 0x0;
    At<u64>(frame, 0x8) = v292;
    At<u64>(frame, 0x10) = t272;
    if (!((u32)v293 == 0)) {
        Fn_7100085A70((frame + 0x70), (frame + 0x8), t272, (frame + 0x20));
        u64 v294 = At<u64>(frame, 0x8);
        u64 v295 = At<u64>(frame, 0x10);
        if (!(v294 == v295)) {
            u32 v296 = At<u32>(frame, 0x68);
            if (!((u32)(v296 + 0x1u) == 0)) {
                u64 t273 = (u64)((u64)v296 & 0x1FFFFull);
                u64 t274 = (u64)((u64)(u64)m542 + (t273 << 4));
                u64 t275 = (u64)((u8*)t274) + 0x570160ull;
                u64 v297 = At<u64>((void*)t275, 0x0);
                if (!(v297 == 0)) {
                    u32 v298 = At<u32>((void*)v297, 0x18);
                    if (!(v298 != v296)) {
                        u32 v299 = (u32)At<u8>((void*)v297, 0x1C);
                        u32 t276 = (u32)(v299 & 0x6u);
                        if (!(t276 != 0x2u)) {
                            u64 v300 = At<u64>((void*)v297, 0x0);
                            u64 v301 = At<u64>((void*)v300, 0x10);
                            u32 r44 = ((u32 (*)(u64))v301)(v297);
                            if (!(r44 != 0xB6EC1A51u)) {
                                u64 v302 = self->mUnk30;
                                u32 v303 = At<u32>((void*)v302, 0xA0);
                                f32 m764;
                                if (v303 != 0x1u) {
                                    f32 m754;
                                    if (v303 == 0x3u) {
                                        f32 v304 = self->mUnk84;
                                        f32 m737;
                                        if (!(v304 < 0.0f)) {
                                            m737 = 0.0f;
                                        } else {
                                            f32 v305 = self->mUnk24C;
                                            f32 t277 = -(v305);
                                            v4f t278 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                            v4f t279 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t277, vdupq_n_f32(0), 0), 0), t278, 0);
                                            v4f t280 = vcombine_f32(vget_low_f32(vrecpeq_f32(t279)), vdup_n_f32(0));
                                            v4f t281 = vcombine_f32(vget_low_f32(vrecpsq_f32(t280, t279)), vdup_n_f32(0));
                                            v4f t282 = vcombine_f32(vget_low_f32(vmulq_f32(t280, t281)), vdup_n_f32(0));
                                            v4f t283 = vcombine_f32(vget_low_f32(vrecpsq_f32(t282, t279)), vdup_n_f32(0));
                                            v4f t284 = vcombine_f32(vget_low_f32(vmulq_f32(t282, t283)), vdup_n_f32(0));
                                            f32 t285 = v304 * vgetq_lane_f32(t284, 0);
                                            m737 = t285;
                                        }
                                        m754 = m737;
                                    } else {
                                        f32 m748;
                                        if (v303 == 0x2u) {
                                            f32 v306 = self->mUnk84;
                                            f32 m741;
                                            if (!(v306 > 0.0f)) {
                                                m741 = 0.0f;
                                            } else {
                                                v4f t286 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                f32 v307 = At<f32>((void*)v302, 0x38);
                                                v4f t287 = vsetq_lane_f32(v307, t286, 0);
                                                v4f t288 = vcombine_f32(vget_low_f32(vrecpeq_f32(t287)), vdup_n_f32(0));
                                                v4f t289 = vcombine_f32(vget_low_f32(vrecpsq_f32(t288, t287)), vdup_n_f32(0));
                                                v4f t290 = vcombine_f32(vget_low_f32(vmulq_f32(t288, t289)), vdup_n_f32(0));
                                                v4f t291 = vcombine_f32(vget_low_f32(vrecpsq_f32(t290, t287)), vdup_n_f32(0));
                                                v4f t292 = vcombine_f32(vget_low_f32(vmulq_f32(t290, t291)), vdup_n_f32(0));
                                                f32 t293 = v306 * vgetq_lane_f32(t292, 0);
                                                m741 = t293;
                                            }
                                            m748 = m741;
                                        } else {
                                            f32 m745;
                                            if (v303 != 0) {
                                                m745 = 0.0f;
                                            } else {
                                                f32 v308 = self->mUnk88;
                                                m745 = v308;
                                            }
                                            m748 = m745;
                                        }
                                        m754 = m748;
                                    }
                                    m764 = m754;
                                } else {
                                    f32 v309 = self->mUnk84;
                                    f32 m759;
                                    if (v309 > 0.0f) {
                                        f32 v310 = self->mUnk24C;
                                        f32 t294 = -(v310);
                                        f32 v311 = At<f32>((void*)v302, 0x38);
                                        f32 t295 = (v311 > t294) ? v311 : t294;
                                        v4f t296 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                        v4f t297 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t295, vdupq_n_f32(0), 0), 0), t296, 0);
                                        v4f t298 = vcombine_f32(vget_low_f32(vrecpeq_f32(t297)), vdup_n_f32(0));
                                        v4f t299 = vcombine_f32(vget_low_f32(vrecpsq_f32(t298, t297)), vdup_n_f32(0));
                                        v4f t300 = vcombine_f32(vget_low_f32(vmulq_f32(t298, t299)), vdup_n_f32(0));
                                        v4f t301 = vcombine_f32(vget_low_f32(vrecpsq_f32(t300, t297)), vdup_n_f32(0));
                                        v4f t302 = vcombine_f32(vget_low_f32(vmulq_f32(t300, t301)), vdup_n_f32(0));
                                        f32 t303 = v309 * vgetq_lane_f32(t302, 0);
                                        m759 = t303;
                                    } else {
                                        m759 = 0.0f;
                                    }
                                    m764 = m759;
                                }
                                f32 v312 = At<f32>((void*)v302, 0xA4);
                                f32 t304 = 1.0f - v312;
                                u32 v313 = At<u32>(G_7101826D70, 0);
                                f32 v314 = self->mUnk22C;
                                f32 t305 = (v313 == 0x0u) ? 2.0f : 1.0f;
                                f32 r45 = Fn_powf(t304, t305);
                                f32 t306 = 1.0f - r45;
                                f32 t307 = m764 - v314;
                                f32 t308 = __builtin_elementwise_fma(t307, t306, v314);
                                self->mUnk22C = t308;
                                Fn_710045F110(v297, t308);
                                u32 v315 = At<u32>((void*)v297, 0x58);
                                if ((u32)(v315 + 0x1u) != 0) {
                                    u64 v316 = At<u64>((void*)v297, 0x30);
                                    u32 v317 = (u32)At<u8>((void*)v316, 0xA8);
                                    if (!(v317 != 0)) {
                                        u64 t309 = (u64)((u64)v315 & 0x7Full);
                                        u64 t310 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t309 * (u64)(u64)(u32)0x3B8u);
                                        u32 v318 = At<u32>((void*)t310, 0x8);
                                        if (!(v318 != v315)) {
                                            u32 t311 = __builtin_bit_cast(u32, m610);
                                            if (!((u32)(0x7F800000u & (u32)~t311) == 0)) {
                                                u32 t312 = __builtin_bit_cast(u32, m608);
                                                if (!((u32)(0x7F800000u & (u32)~t312) == 0)) {
                                                    u32 t313 = __builtin_bit_cast(u32, m609);
                                                    if (!((u32)(0x7F800000u & (u32)~t313) == 0)) {
                                                        f32 v319 = At<f32>(frame, 0x10C);
                                                        f32 t314 = 1.0f / v319;
                                                        f32 t315 = t314 * t215;
                                                        u32 t316 = __builtin_bit_cast(u32, t315);
                                                        if (!((u32)(0x7F800000u & (u32)~t316) == 0)) {
                                                            f32 v320 = At<f32>(frame, 0x108);
                                                            f32 t317 = t314 * v320;
                                                            u32 t318 = __builtin_bit_cast(u32, t317);
                                                            if (!((u32)(0x7F800000u & (u32)~t318) == 0)) {
                                                                f32 v321 = At<f32>(frame, 0x0);
                                                                f32 t319 = t314 * v321;
                                                                u32 t320 = __builtin_bit_cast(u32, t319);
                                                                if (!((u32)(0x7F800000u & (u32)~t320) == 0)) {
                                                                    u64 t321 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t309 * (u64)(u64)(u32)0x3B8u);
                                                                    At<u64>((void*)t321, 0xD8) = 0x3F800000;
                                                                    At<u32>((void*)t321, 0xE0) = 0x0;
                                                                    At<f32>((void*)t321, 0xE4) = m610;
                                                                    At<u64>((void*)t321, 0xE8) = 0x3F80000000000000;
                                                                    At<u32>((void*)t321, 0xF0) = 0x0;
                                                                    At<f32>((void*)t321, 0xF4) = m608;
                                                                    At<u64>((void*)t321, 0xF8) = 0x0;
                                                                    At<u32>((void*)t321, 0x100) = 0x3F800000;
                                                                    At<f32>((void*)t321, 0x104) = m609;
                                                                    At<f32>((void*)t321, 0xCC) = t315;
                                                                    At<f32>((void*)t321, 0xD0) = t317;
                                                                    At<f32>((void*)t321, 0xD4) = t319;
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
            }
        }
    }
    At<u64>(frame, 0x98) = 0x0;
    At<u32>(frame, 0x90) = 0xCB560925;
    u64 v322 = self->mUnk10;
    At<void*>(frame, 0x18) = (frame + 0x70);
    u64 v323 = At<u64>((void*)v322, 0x58);
    u64 v324 = (u64)(s32)At<u32>((void*)v322, 0x50);
    At<void*>(frame, 0x80) = self;
    At<void*>(frame, 0x88) = (u8*)m542 + 0x38;
    At<u32>(frame, 0xA0) = 0xB6EC1A51;
    At<u64>(frame, 0xA8) = 0x0;
    At<u8>(frame, 0x38) = 0x0;
    At<u32>(frame, 0x40) = 0xFFFFFFFF;
    At<u32>(frame, 0x68) = 0xFFFFFFFF;
    At<void*>(frame, 0x70) = (u8*)m542 + 0x38;
    At<void*>(frame, 0x78) = (u8*)v322 + 0x40;
    u64 t322 = (u64)(v323 + (u64)(s64)(s32)(u32)v324 * (u64)(s64)(s32)0x30u);
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>(frame, 0x58) = 0x0;
    At<u64>(frame, 0x60) = 0x0;
    At<u64>(frame, 0x8) = v323;
    At<u64>(frame, 0x10) = t322;
    if (!((u32)v324 == 0)) {
        Fn_7100085A70((frame + 0x70), (frame + 0x8), t322, (frame + 0x20));
        u64 v325 = At<u64>(frame, 0x8);
        u64 v326 = At<u64>(frame, 0x10);
        if (!(v325 == v326)) {
            u32 v327 = At<u32>(frame, 0x68);
            if (!((u32)(v327 + 0x1u) == 0)) {
                u64 t323 = (u64)((u64)v327 & 0x1FFFFull);
                u64 t324 = (u64)((u64)(u64)m542 + (t323 << 4));
                u64 t325 = (u64)((u8*)t324) + 0x570160ull;
                u64 v328 = At<u64>((void*)t325, 0x0);
                if (!(v328 == 0)) {
                    u32 v329 = At<u32>((void*)v328, 0x18);
                    if (!(v329 != v327)) {
                        u32 v330 = (u32)At<u8>((void*)v328, 0x1C);
                        u32 t326 = (u32)(v330 & 0x6u);
                        if (!(t326 != 0x2u)) {
                            u64 v331 = At<u64>((void*)v328, 0x0);
                            u64 v332 = At<u64>((void*)v331, 0x10);
                            u32 r48 = ((u32 (*)(u64))v332)(v328);
                            if (!(r48 != 0xB6EC1A51u)) {
                                u64 v333 = self->mUnk30;
                                u32 v334 = At<u32>((void*)v333, 0xA8);
                                f32 m896;
                                if (v334 != 0x1u) {
                                    f32 m886;
                                    if (v334 == 0x3u) {
                                        f32 v335 = self->mUnk84;
                                        f32 m870;
                                        if (!(v335 < 0.0f)) {
                                            m870 = 0.0f;
                                        } else {
                                            v4f t327 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                            f32 v336 = self->mUnk248;
                                            v4f t328 = vsetq_lane_f32(v336, t327, 0);
                                            v4f t329 = vcombine_f32(vget_low_f32(vrecpeq_f32(t328)), vdup_n_f32(0));
                                            v4f t330 = vcombine_f32(vget_low_f32(vrecpsq_f32(t329, t328)), vdup_n_f32(0));
                                            v4f t331 = vcombine_f32(vget_low_f32(vmulq_f32(t329, t330)), vdup_n_f32(0));
                                            v4f t332 = vcombine_f32(vget_low_f32(vrecpsq_f32(t331, t328)), vdup_n_f32(0));
                                            v4f t333 = vcombine_f32(vget_low_f32(vmulq_f32(t331, t332)), vdup_n_f32(0));
                                            f32 t334 = v335 * vgetq_lane_f32(t333, 0);
                                            m870 = t334;
                                        }
                                        m886 = m870;
                                    } else {
                                        f32 m881;
                                        if (v334 == 0x2u) {
                                            f32 v337 = self->mUnk84;
                                            f32 m875;
                                            if (!(v337 < 0.0f)) {
                                                m875 = 0.0f;
                                            } else {
                                                f32 v338 = At<f32>((void*)v333, 0x80);
                                                f32 t335 = -(v338);
                                                v4f t336 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                v4f t337 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t335, vdupq_n_f32(0), 0), 0), t336, 0);
                                                v4f t338 = vcombine_f32(vget_low_f32(vrecpeq_f32(t337)), vdup_n_f32(0));
                                                v4f t339 = vcombine_f32(vget_low_f32(vrecpsq_f32(t338, t337)), vdup_n_f32(0));
                                                v4f t340 = vcombine_f32(vget_low_f32(vmulq_f32(t338, t339)), vdup_n_f32(0));
                                                v4f t341 = vcombine_f32(vget_low_f32(vrecpsq_f32(t340, t337)), vdup_n_f32(0));
                                                v4f t342 = vcombine_f32(vget_low_f32(vmulq_f32(t340, t341)), vdup_n_f32(0));
                                                f32 t343 = v337 * vgetq_lane_f32(t342, 0);
                                                m875 = t343;
                                            }
                                            m881 = m875;
                                        } else {
                                            f32 m878;
                                            if (v334 != 0) {
                                                m878 = 0.0f;
                                            } else {
                                                f32 v339 = self->mUnk88;
                                                m878 = v339;
                                            }
                                            m881 = m878;
                                        }
                                        m886 = m881;
                                    }
                                    m896 = m886;
                                } else {
                                    f32 v340 = self->mUnk84;
                                    f32 m891;
                                    if (v340 < 0.0f) {
                                        f32 v341 = At<f32>((void*)v333, 0x80);
                                        f32 t344 = -(v341);
                                        f32 v342 = self->mUnk248;
                                        f32 t345 = (v342 > t344) ? t344 : v342;
                                        v4f t346 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                        v4f t347 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t345, vdupq_n_f32(0), 0), 0), t346, 0);
                                        v4f t348 = vcombine_f32(vget_low_f32(vrecpeq_f32(t347)), vdup_n_f32(0));
                                        v4f t349 = vcombine_f32(vget_low_f32(vrecpsq_f32(t348, t347)), vdup_n_f32(0));
                                        v4f t350 = vcombine_f32(vget_low_f32(vmulq_f32(t348, t349)), vdup_n_f32(0));
                                        v4f t351 = vcombine_f32(vget_low_f32(vrecpsq_f32(t350, t347)), vdup_n_f32(0));
                                        v4f t352 = vcombine_f32(vget_low_f32(vmulq_f32(t350, t351)), vdup_n_f32(0));
                                        f32 t353 = v340 * vgetq_lane_f32(t352, 0);
                                        m891 = t353;
                                    } else {
                                        m891 = 0.0f;
                                    }
                                    m896 = m891;
                                }
                                f32 v343 = At<f32>((void*)v333, 0xAC);
                                f32 t354 = 1.0f - v343;
                                u32 v344 = At<u32>(G_7101826D70, 0);
                                f32 v345 = self->mUnk230;
                                f32 t355 = (v344 == 0x0u) ? 2.0f : 1.0f;
                                f32 r49 = Fn_powf(t354, t355);
                                f32 t356 = 1.0f - r49;
                                f32 t357 = m896 - v345;
                                f32 t358 = __builtin_elementwise_fma(t357, t356, v345);
                                self->mUnk230 = t358;
                                Fn_710045F110(v328, t358);
                                u32 v346 = At<u32>((void*)v328, 0x58);
                                if ((u32)(v346 + 0x1u) != 0) {
                                    u64 v347 = At<u64>((void*)v328, 0x30);
                                    u32 v348 = (u32)At<u8>((void*)v347, 0xA8);
                                    if (!(v348 != 0)) {
                                        u64 t359 = (u64)((u64)v346 & 0x7Full);
                                        u64 t360 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t359 * (u64)(u64)(u32)0x3B8u);
                                        u32 v349 = At<u32>((void*)t360, 0x8);
                                        if (!(v349 != v346)) {
                                            u32 t361 = __builtin_bit_cast(u32, m610);
                                            if (!((u32)(0x7F800000u & (u32)~t361) == 0)) {
                                                u32 t362 = __builtin_bit_cast(u32, m608);
                                                if (!((u32)(0x7F800000u & (u32)~t362) == 0)) {
                                                    u32 t363 = __builtin_bit_cast(u32, m609);
                                                    if (!((u32)(0x7F800000u & (u32)~t363) == 0)) {
                                                        f32 v350 = At<f32>(frame, 0x10C);
                                                        f32 t364 = 1.0f / v350;
                                                        f32 t365 = t364 * t215;
                                                        u32 t366 = __builtin_bit_cast(u32, t365);
                                                        if (!((u32)(0x7F800000u & (u32)~t366) == 0)) {
                                                            f32 v351 = At<f32>(frame, 0x108);
                                                            f32 t367 = t364 * v351;
                                                            u32 t368 = __builtin_bit_cast(u32, t367);
                                                            if (!((u32)(0x7F800000u & (u32)~t368) == 0)) {
                                                                f32 v352 = At<f32>(frame, 0x0);
                                                                f32 t369 = t364 * v352;
                                                                u32 t370 = __builtin_bit_cast(u32, t369);
                                                                if (!((u32)(0x7F800000u & (u32)~t370) == 0)) {
                                                                    u64 t371 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t359 * (u64)(u64)(u32)0x3B8u);
                                                                    At<u64>((void*)t371, 0xD8) = 0x3F800000;
                                                                    At<u32>((void*)t371, 0xE0) = 0x0;
                                                                    At<f32>((void*)t371, 0xE4) = m610;
                                                                    At<u64>((void*)t371, 0xE8) = 0x3F80000000000000;
                                                                    At<u32>((void*)t371, 0xF0) = 0x0;
                                                                    At<f32>((void*)t371, 0xF4) = m608;
                                                                    At<u64>((void*)t371, 0xF8) = 0x0;
                                                                    At<u32>((void*)t371, 0x100) = 0x3F800000;
                                                                    At<f32>((void*)t371, 0x104) = m609;
                                                                    At<f32>((void*)t371, 0xCC) = t365;
                                                                    At<f32>((void*)t371, 0xD0) = t367;
                                                                    At<f32>((void*)t371, 0xD4) = t369;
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
            }
        }
    }
}

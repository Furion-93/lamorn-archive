// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M (behaviour checked): returns f32 s0 (1 / 0 fallbacks, else the fma blend); equiv EQUAL 96/93 %, 99 inputs.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEA74[] __asm__("g_71013BEA74") __attribute__((aligned(4)));
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BECC8[] __asm__("g_71013BECC8") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF18[] __asm__("g_71013BEF18") __attribute__((aligned(8)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE994[] __asm__("g_71013CE994");
extern u8 G_71013CE998[] __asm__("g_71013CE998");
Floats3f Fn_710020B650(void*, void*, void*, void*, f32) __asm__("Fn_710020B650");
Floats3f Fn_710020B740(void*, void*, void*, void*, f32) __asm__("Fn_710020B740");
Floats3f Fn_710020B820(void*, void*, void*, void*, f32) __asm__("Fn_710020B820");

struct Obj20B198 {
    u8 mPad0[0x8];
    u8 mUnk08;  // 0x08
    u8 mPad9[0x37];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x14];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x48];
    f32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u32 mUnkB0;  // 0xB0
    u32 mUnkB4;  // 0xB4
    f32 mUnkB8;  // 0xB8
    f32 mUnkBC;  // 0xBC
    f32 mUnkC0;  // 0xC0
    u32 mUnkC4;  // 0xC4
    f32 mUnkC8;  // 0xC8
    f32 mUnkCC;  // 0xCC
    f32 mUnkD0;  // 0xD0
    f32 mUnkD4;  // 0xD4
};

f32 Fn_710020B198(Obj20B198* self, u64 a1, u8* a2, f32 f0) __asm__("Fn_710020B198");

// 0x710020B198
f32 Fn_710020B198(Obj20B198* self, u64 a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x30];
    f32 r;
    u32 v0 = (u32)self->mUnk08;
    u32 v1 = self->mUnk40;
    u32 m0;
    if (((v0 >> 0) & 1) == 0) {
        u32 t0 = (u32)(v1 - 0x1u);  // cold
        u32 t1 = (u32)((t0 < (u32)a1) ? t0 : (u32)a1);  // cold
        m0 = t1;  // cold
    } else {
        u32 t2 = (u32)(v1 == 0 ? 0 : (u32)a1 / v1);
        u32 t3 = (u32)((u32)a1 - t2 * v1);
        m0 = t3;
    }
    u64 v2 = self->mUnk58;
    At<u32>(frame, 0xC) = (u32)a1;
    u64 t4 = (u64)((u8*)v2) + ((u64)(u32)m0 << 2);
    f32 v3 = At<f32>((void*)t4, 0x0);
    u32 v4 = self->mUnkB4;
    void* m50;
    void* m65;
    u32 m66;
    f32 m55;
    f32 m42;
    f32 m56;
    f32 m43;
    f32 m57;
    f32 m44;
    f32 m58;
    f32 m63;
    f32 m91;
    f32 m109;
    f32 m92;
    f32 m110;
    f32 m102;
    f32 m111;
    f32 m125;
    f32 m94;
    f32 m128;
    f32 m126;
    f32 m95;
    f32 m129;
    f32 m136;
    f32 m96;
    f32 m130;
    f64 m97;
    f64 m131;
    f32 m93;
    f32 m127;
    f32 m167;
    f32 m183;
    f32 m165;
    f32 m166;
    f32 m176;
    u64 m123;
    u64 m159;
    u64 m199;
    f32 m114;
    f32 m148;
    f32 m188;
    u32 m122;
    u32 m158;
    u32 m198;
    f32 m99;
    f32 m133;
    f32 m173;
    f32 m108;
    f32 m142;
    f32 m182;
    u64 m115;
    u64 m149;
    u64 m189;
    u32 m124;
    u32 m160;
    u32 m200;
    u32 m116;
    u32 m152;
    u32 m192;
    void* m119;
    void* m155;
    void* m195;
    void* m120;
    void* m156;
    void* m196;
    void* m118;
    void* m154;
    void* m194;
    void* m121;
    void* m157;
    void* m197;
    void* m117;
    void* m153;
    void* m193;
    f64 m171;
    f32 m402;
    f32 m407;
    f32 m386;
    f32 m425;
    f32 m168;
    f32 m387;
    f32 m426;
    f32 m169;
    f32 m388;
    f32 m427;
    f32 m170;
    f32 m389;
    f32 m428;
    u64 m418;
    u64 m457;
    f32 m446;
    u64 m319;
    u64 m364;
    u64 m408;
    u64 m447;
    u64 m484;
    u64 m150;
    u64 m190;
    u64 m320;
    u64 m365;
    u64 m409;
    u64 m448;
    u64 m485;
    if (v4 == (u32)a1) {
        f32 v5 = self->mUnkC8;
        if (!(v5 <= f0)) {
            f32 v6 = self->mUnkB8;  // warm 1
            f32 v7 = self->mUnkBC;  // warm 1
            f32 v8 = self->mUnkC0;  // warm 1
            m50 = a2;  // warm 1
            m42 = v6;  // warm 1
            m43 = v7;  // warm 1
            m44 = v8;  // warm 1
            goto tail0;  // warm 1
        } else {
            u32 v9 = self->mUnkC4;
            self->mUnkC4 = 0x0;
            f32 v10 = self->mUnkCC;
            f32 v11 = self->mUnkD0;
            f32 v12 = self->mUnkD4;
            f32 v13 = At<f32>(self, 0xD8);
            if ((s32)v9 <= (s32)0x9u) {
                m65 = a2;
                m66 = v9;
                m55 = v5;
                m56 = v10;
                m57 = v11;
                m58 = v12;
                m63 = v13;
                goto tail1;
            } else {
                m319 = (u64)(u64)self;
                m320 = a1;
                goto tail5;
            }
        }
    } else {
        u32 v14 = self->mUnkB0;
        f32 m29;
        f32 m30;
        f32 m31;
        void* m37;
        if (!(v14 != 0)) {
            goto tail11;
        }
        {
            u32 t5 = (u32)(v14 - 0x1u);
            f32 m14;
            f32 m15;
            f32 m16;
            void* m22;
            if (t5 > 0x3u) {
                m14 = 0.0f;
                m15 = 0.0f;
                m16 = 0.0f;
                m22 = a2;
            } else {
                f32 m4;
                f32 m5;
                f32 m6;
                switch (t5) {
                case 1:
                case 3:
                    {
                        goto tail11;
                    }
                case 0:
                    {
                        f32 v15 = At<f32>(a2, 0x14);
                        f32 v16 = At<f32>(a2, 0x18);
                        f32 v17 = At<f32>(a2, 0xC);
                        f32 v18 = At<f32>(a2, 0x10);
                        f32 t6 = v18 * 4.0f;
                        f32 t7 = v15 * 4.0f;
                        f32 t8 = v16 * 4.0f;
                        f32 v19 = At<f32>(a2, 0x4);
                        f32 v20 = At<f32>(a2, 0x8);
                        f32 t9 = t6 + v19;
                        f32 t10 = t7 + v20;
                        f32 t11 = t8 + v17;
                        f32 v21 = At<f32>(a2, 0x1C);
                        f32 v22 = At<f32>(a2, 0x20);
                        f32 t12 = t9 + v21;
                        f32 t13 = t10 + v22;
                        f32 v23 = At<f32>(a2, 0x24);
                        f32 t14 = t11 + v23;
                        f32 v24 = At<f32>(G_71013BEA74, 0);
                        f32 t15 = t12 * v24;
                        f32 t16 = t13 * v24;
                        f32 t17 = t14 * v24;
                        m4 = t15;
                        m5 = t16;
                        m6 = t17;
                    }
                    break;
                case 2:
                    {
                        f32 v25 = At<f32>(a2, 0x4);
                        f32 v26 = At<f32>(a2, 0x8);
                        f32 v27 = At<f32>(a2, 0xC);
                        m4 = v25;
                        m5 = v26;
                        m6 = v27;
                    }
                    break;
                }
                m14 = m4;
                m15 = m5;
                m16 = m6;
                m22 = a2;
            }
            m29 = m14;
            m30 = m15;
            m31 = m16;
            m37 = m22;
            goto tail12;
        }
        tail11:;
        {
            f32 v28 = At<f32>(a2, 0x10);
            f32 v29 = At<f32>(a2, 0x14);
            f32 v30 = At<f32>(a2, 0x18);
            m29 = v28;
            m30 = v29;
            m31 = v30;
            m37 = a2;
        }
        tail12:;
        self->mUnkB4 = (u32)a1;
        self->mUnkB8 = m29;
        self->mUnkBC = m30;
        self->mUnkC0 = m31;
        self->mUnkCC = m29;
        self->mUnkD0 = m30;
        self->mUnkD4 = m31;
        At<u32>(self, 0xD8) = 0x3DCCCCCD;
        m50 = m37;
        m42 = m29;
        m43 = m30;
        m44 = m31;
        goto tail0;
    }
    tail0:;
    {
        self->mUnkC4 = 0x0;
        f32 v31 = At<f32>(G_71013BEC88, 0);
        self->mUnkC8 = v3;
        m65 = m50;
        m66 = 0x0;
        m55 = v3;
        m56 = m42;
        m57 = m43;
        m58 = m44;
        m63 = v31;
        goto tail1;
    }
    tail1:;
    {
        u32 v32 = self->mUnkB0;
        f32 v33 = At<f32>((void*)m65, 0x4);
        u32 t18 = (u32)(((s32)m66 > (s32)0x9u) ? m66 : 0x9u);
        u32 t19 = (u32)(t18 + 0x1u);
        f64 v34 = At<f64>(G_71013BF2E0, 0);
        u32 t20 = (u32)(v32 - 0x1u);
        f32 v35 = At<f32>((void*)m65, 0x8);
        At<f32>(frame, 0x14) = v35;
        At<f32>(frame, 0x18) = v33;
        f32 v36 = At<f32>((void*)m65, 0xC);
        At<f32>(frame, 0x10) = v36;
        v4f t21 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t21), 0);
        At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t21), 1);
        f32 v37 = At<f32>(G_71013BEF18, 0);
        At<f32>(frame, 0x1C) = v37;
        f32 l0 = v37;
        f32 l1 = m55;
        f32 l2 = m56;
        f32 l3 = m57;
        f32 l4 = m58;
        f32 l5 = 0.0f;
        f32 l6 = 0.0f;
        f32 l7 = m63;
        u64 l8 = (u64)(u64)self;
        u64 l9 = (u64)m66;
        for (;;) {
            f32 m83;
            f32 m84;
            f32 m86;
            f32 m85;
            f32 m87;
            u64 m89;
            u64 m90;
            if (v32 != 0) {
                f32 v38 = At<f32>(frame, 0x14);
                f32 v39 = At<f32>(frame, 0x18);
                f32 v40 = At<f32>(frame, 0x10);
                f32 m75;
                f32 m76;
                f32 m78;
                f32 m77;
                f32 m79;
                u64 m81;
                u64 m82;
                if (t20 > 0x3u) {
                    m75 = v39;
                    m76 = v38;
                    m78 = v40;
                    m77 = l5;
                    m79 = l6;
                    m81 = l8;
                    m82 = JUNK_X(1);
                } else {
                    f32 m69;
                    f32 m70;
                    f32 m71;
                    u64 m73;
                    u64 m74;
                    switch (t20) {
                    case 3:
                        {
                            Floats3f r0 = Fn_710020B740((u8*)m65 + 0x10, (u8*)m65 + 0x1C, (u8*)m65 + 0x4, (u8*)m65 + 0x28, l7);
                            u64 xj0_0 = JUNK_X(0);
                            u64 xj0_1 = JUNK_X(1);
                            m69 = r0.f0;
                            m70 = r0.f1;
                            m71 = r0.f2;
                            m73 = xj0_0;
                            m74 = xj0_1;
                        }
                        break;
                    case 0:
                        {
                            Floats3f r1 = Fn_710020B820((u8*)m65 + 0x4, (u8*)m65 + 0x10, (u8*)m65 + 0x1C, (u8*)m65 + 0x28, l7);
                            u64 xj1_0 = JUNK_X(0);
                            u64 xj1_1 = JUNK_X(1);
                            m69 = r1.f0;
                            m70 = r1.f1;
                            m71 = r1.f2;
                            m73 = xj1_0;
                            m74 = xj1_1;
                        }
                        break;
                    case 2:
                        {
                            f32 v41 = At<f32>(frame, 0x14);
                            f32 v42 = At<f32>(frame, 0x18);
                            f32 v43 = At<f32>(frame, 0x10);
                            f32 t22 = l7 * l7;
                            f32 v44 = At<f32>((void*)m65, 0x18);
                            f32 v45 = At<f32>((void*)m65, 0x1C);
                            f32 t23 = 1.0f - l7;
                            f32 v46 = At<f32>((void*)m65, 0x10);
                            f32 v47 = At<f32>((void*)m65, 0x14);
                            f32 t24 = l7 * t22;
                            f32 v48 = At<f32>((void*)m65, 0x20);
                            f32 v49 = At<f32>((void*)m65, 0x24);
                            f32 v50 = At<f32>((void*)m65, 0x30);
                            f32 t25 = t23 * t23;
                            f32 v51 = At<f32>((void*)m65, 0x28);
                            f32 v52 = At<f32>((void*)m65, 0x2C);
                            f32 t26 = t23 * t25;
                            f32 t27 = t26 * v42;
                            f32 t28 = t26 * v41;
                            f32 t29 = t26 * v43;
                            f32 t30 = l7 * 3.0f;
                            f32 t31 = t30 * t25;
                            f32 t32 = t31 * v44;
                            f32 t33 = t31 * v46;
                            f32 t34 = t31 * v47;
                            f32 t35 = t29 + t32;
                            f32 t36 = t22 * 3.0f;
                            f32 t37 = t27 + t33;
                            f32 t38 = t28 + t34;
                            f32 t39 = t23 * t36;
                            f32 t40 = t39 * v45;
                            f32 t41 = t39 * v48;
                            f32 t42 = t39 * v49;
                            f32 t43 = t37 + t40;
                            f32 t44 = t38 + t41;
                            f32 t45 = t35 + t42;
                            f32 t46 = t24 * v51;
                            f32 t47 = t24 * v52;
                            f32 t48 = t24 * v50;
                            m91 = t43;
                            m109 = t46;
                            m92 = t44;
                            m110 = t47;
                            m102 = t45;
                            m111 = t48;
                            m94 = l2;
                            m95 = l3;
                            m96 = l4;
                            m97 = v34;
                            m93 = l1;
                            m123 = l9;
                            m114 = l7;
                            m122 = t19;
                            m99 = t39;
                            m108 = 3.0f;
                            m115 = l8;
                            m124 = v32;
                            m116 = t20;
                            m119 = (u8*)m65 + 0x10;
                            m120 = (u8*)m65 + 0x1C;
                            m118 = (u8*)m65 + 0x4;
                            m121 = (u8*)m65 + 0x28;
                            m117 = m65;
                            goto tail2;
                        }
                    case 1:
                        {
                            f32 v53 = At<f32>((void*)m65, 0x10);
                            f32 v54 = At<f32>((void*)m65, 0x14);
                            f32 v55 = At<f32>((void*)m65, 0x18);
                            f32 v56 = At<f32>((void*)m65, 0x1C);
                            f32 t49 = v56 - v53;
                            f32 v57 = At<f32>((void*)m65, 0x20);
                            f32 v58 = At<f32>((void*)m65, 0x24);
                            f32 t50 = v57 - v54;
                            f32 t51 = v58 - v55;
                            f32 t52 = l7 * t49;
                            f32 t53 = l7 * t50;
                            f32 t54 = l7 * t51;
                            m91 = v53;
                            m109 = t52;
                            m92 = v54;
                            m110 = t53;
                            m102 = v55;
                            m111 = t54;
                            m94 = l2;
                            m95 = l3;
                            m96 = l4;
                            m97 = v34;
                            m93 = l1;
                            m123 = l9;
                            m114 = l7;
                            m122 = t19;
                            m99 = l5;
                            m108 = l6;
                            m115 = l8;
                            m124 = v32;
                            m116 = t20;
                            m119 = (u8*)m65 + 0x10;
                            m120 = (u8*)m65 + 0x1C;
                            m118 = (u8*)m65 + 0x4;
                            m121 = (u8*)m65 + 0x28;
                            m117 = m65;
                            goto tail2;
                        }
                    }
                    m75 = m69;
                    m76 = m70;
                    m78 = m71;
                    m77 = 0.0f;
                    m79 = 0.0f;
                    m81 = m73;
                    m82 = m74;
                }
                m83 = m75;
                m84 = m76;
                m86 = m78;
                m85 = m77;
                m87 = m79;
                m89 = m81;
                m90 = m82;
            } else {
                Floats3f r2 = Fn_710020B650((u8*)m65 + 0x4, (u8*)m65 + 0x10, (u8*)m65 + 0x1C, (u8*)m65 + 0x28, l7);
                u64 xj2_0 = JUNK_X(0);
                u64 xj2_1 = JUNK_X(1);
                m83 = r2.f0;
                m84 = r2.f1;
                m86 = r2.f2;
                m85 = 0.0f;
                m87 = 0.0f;
                m89 = xj2_0;
                m90 = xj2_1;
            }
            m125 = m83;
            m128 = l2;
            m126 = m84;
            m129 = l3;
            m136 = m86;
            m130 = l4;
            m131 = v34;
            m127 = l1;
            m159 = l9;
            m148 = l7;
            m158 = t19;
            m133 = m85;
            m142 = m87;
            m149 = m89;
            m160 = v32;
            m152 = t20;
            m155 = (u8*)m65 + 0x10;
            m156 = (u8*)m65 + 0x1C;
            m154 = (u8*)m65 + 0x4;
            m157 = (u8*)m65 + 0x28;
            m153 = m65;
            m150 = m90;
            goto tail3;
        }
    }
    tail2:;
    {
        f32 t55 = m91 + m109;
        f32 t56 = m92 + m110;
        f32 t57 = m102 + m111;
        m125 = t55;
        m128 = m94;
        m126 = t56;
        m129 = m95;
        m136 = t57;
        m130 = m96;
        m131 = m97;
        m127 = m93;
        m159 = m123;
        m148 = m114;
        m158 = m122;
        m133 = m99;
        m142 = m108;
        m149 = m115;
        m160 = m124;
        m152 = m116;
        m155 = m119;
        m156 = m120;
        m154 = m118;
        m157 = m121;
        m153 = m117;
        m150 = JUNK_X(1);
        goto tail3;
    }
    tail3:;
    {
        f32 t58 = m125 - m128;
        f32 t59 = m126 - m129;
        f32 t60 = m136 - m130;
        f32 t61 = t58 * t58;
        f32 t62 = __builtin_elementwise_fma(t59, t59, t61);
        f32 t63 = __builtin_elementwise_fma(t60, t60, t62);
        f32 m161;
        if (!(t63 > 0.0f)) {
            m161 = 0.0f;  // warm 1
        } else {
            u64 v59 = At<u64>(frame, 0x20);
            u64 v60 = At<u64>(frame, 0x28);
            v4f t64 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t63, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v59), vcreate_u64(v60))), 0);
            v4f t65 = vcombine_f32(vget_low_f32(vmaxq_f32(t64, vreinterpretq_f32_f64(vsetq_lane_f64(m131, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t66 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t65)), vdup_n_f32(0));
            v4f t67 = vcombine_f32(vget_low_f32(vmulq_f32(t66, t66)), vdup_n_f32(0));
            v4f t68 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t65, t67)), vdup_n_f32(0));
            v4f t69 = vcombine_f32(vget_low_f32(vmulq_f32(t66, t68)), vdup_n_f32(0));
            v4f t70 = vcombine_f32(vget_low_f32(vmulq_f32(t69, t69)), vdup_n_f32(0));
            v4f t71 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t65, t70)), vdup_n_f32(0));
            v4f t72 = vcombine_f32(vget_low_f32(vmulq_f32(t69, t71)), vdup_n_f32(0));
            f32 t73 = t63 * vgetq_lane_f32(t72, 0);
            m161 = t73;
        }
        m167 = m127;
        m183 = m161;
        m165 = m125;
        m166 = m126;
        m176 = m136;
        m199 = m159;
        m188 = m148;
        m198 = m158;
        m173 = m133;
        m182 = m142;
        m189 = m149;
        m200 = m160;
        m192 = m152;
        m195 = m155;
        m196 = m156;
        m194 = m154;
        m197 = m157;
        m193 = m153;
        m171 = m131;
        m168 = m128;
        m169 = m129;
        m170 = m130;
        m190 = m150;
        goto tail4;
    }
    tail4:;
    {
        f32 t74 = m167 + m183;
        if (t74 >= f0) {
            m402 = m183;
            m407 = m188;
            m386 = m167;
            m387 = m168;
            m388 = m169;
            m389 = m170;
            m418 = m199;
            m408 = m189;
            m409 = m190;
            goto tail7;
        } else {
            f32 t75 = __builtin_fabsf(t74 - f0);
            f32 v61 = At<f32>(frame, 0x1C);
            if (t75 < v61) {
                m402 = m183;
                m407 = m188;
                m386 = m167;
                m387 = m168;
                m388 = m169;
                m389 = m170;
                m418 = m199;
                m408 = m189;
                m409 = m190;
                goto tail7;
            } else {
                f32 v62 = At<f32>(G_71013BEC88, 0);
                u32 t76 = (u32)((u32)m199 + 0x1u);
                f32 t77 = m188 + v62;
                f32 t78 = -1.0f - t77;
                f32 t79 = (t78 >= 0.0f) ? -1.0f : t77;
                f32 t80 = t79 + -1.0f;
                f32 t81 = (t80 >= 0.0f) ? 1.0f : t79;
                u64 m290;
                u64 m291;
                if (m198 != t76) {
                    f32 l10 = m165;
                    f32 l11 = t74;
                    f32 l12 = m165;
                    f32 l13 = m166;
                    f32 l14 = m176;
                    f32 l15 = m173;
                    f32 l16 = m182;
                    f32 l17 = t81;
                    u64 l18 = m189;
                    u64 l19 = (u64)t76;
                    for (;;) {
                        f32 m243;
                        f32 m244;
                        f32 m249;
                        f32 m246;
                        f32 m255;
                        u64 m261;
                        u64 m262;
                        if (m200 != 0) {
                            f32 v63 = At<f32>(frame, 0x14);
                            f32 v64 = At<f32>(frame, 0x18);
                            f32 v65 = At<f32>(frame, 0x10);
                            f32 m222;
                            f32 m223;
                            f32 m228;
                            f32 m225;
                            f32 m234;
                            u64 m240;
                            u64 m241;
                            if (m192 > 0x3u) {
                                m222 = v64;
                                m223 = v63;
                                m228 = v65;
                                m225 = l15;
                                m234 = l16;
                                m240 = l18;
                                m241 = JUNK_X(1);
                            } else {
                                f32 m201;
                                f32 m202;
                                f32 m207;
                                f32 m204;
                                f32 m213;
                                u64 m219;
                                u64 m220;
                                switch (m192) {
                                case 3:
                                    {
                                        Floats3f r3 = Fn_710020B740(m195, m196, m194, m197, l17);
                                        u64 xj3_0 = JUNK_X(0);
                                        u64 xj3_1 = JUNK_X(1);
                                        m201 = r3.f0;
                                        m202 = r3.f1;
                                        m207 = r3.f2;
                                        m204 = 0.0f;
                                        m213 = 0.0f;
                                        m219 = xj3_0;
                                        m220 = xj3_1;
                                    }
                                    break;
                                case 0:
                                    {
                                        Floats3f r4 = Fn_710020B820(m194, m195, m196, m197, l17);
                                        u64 xj4_0 = JUNK_X(0);
                                        u64 xj4_1 = JUNK_X(1);
                                        m201 = r4.f0;
                                        m202 = r4.f1;
                                        m207 = r4.f2;
                                        m204 = 0.0f;
                                        m213 = 0.0f;
                                        m219 = xj4_0;
                                        m220 = xj4_1;
                                    }
                                    break;
                                case 2:
                                    {
                                        f32 v66 = At<f32>(frame, 0x14);
                                        f32 v67 = At<f32>(frame, 0x18);
                                        f32 v68 = At<f32>(frame, 0x10);
                                        f32 t82 = l17 * l17;
                                        f32 v69 = At<f32>((void*)m193, 0x18);
                                        f32 v70 = At<f32>((void*)m193, 0x1C);
                                        f32 t83 = 1.0f - l17;
                                        f32 v71 = At<f32>((void*)m193, 0x10);
                                        f32 v72 = At<f32>((void*)m193, 0x14);
                                        f32 t84 = l17 * t82;
                                        f32 v73 = At<f32>((void*)m193, 0x20);
                                        f32 v74 = At<f32>((void*)m193, 0x24);
                                        f32 v75 = At<f32>((void*)m193, 0x30);
                                        f32 t85 = t83 * t83;
                                        f32 v76 = At<f32>((void*)m193, 0x28);
                                        f32 v77 = At<f32>((void*)m193, 0x2C);
                                        f32 t86 = t83 * t85;
                                        f32 t87 = t86 * v67;
                                        f32 t88 = t86 * v66;
                                        f32 t89 = t86 * v68;
                                        f32 t90 = l17 * 3.0f;
                                        f32 t91 = t90 * t85;
                                        f32 t92 = t91 * v69;
                                        f32 t93 = t91 * v71;
                                        f32 t94 = t91 * v72;
                                        f32 t95 = t89 + t92;
                                        f32 t96 = t82 * 3.0f;
                                        f32 t97 = t87 + t93;
                                        f32 t98 = t88 + t94;
                                        f32 t99 = t83 * t96;
                                        f32 t100 = t99 * v70;
                                        f32 t101 = t99 * v73;
                                        f32 t102 = t99 * v74;
                                        f32 t103 = t97 + t100;
                                        f32 t104 = t98 + t101;
                                        f32 t105 = t95 + t102;
                                        f32 t106 = t84 * v76;
                                        f32 t107 = t84 * v77;
                                        f32 t108 = t84 * v75;
                                        f32 t109 = t103 + t106;
                                        f32 t110 = t104 + t107;
                                        f32 t111 = t105 + t108;
                                        m201 = t109;
                                        m202 = t110;
                                        m207 = t111;
                                        m204 = t99;
                                        m213 = 3.0f;
                                        m219 = l18;
                                        m220 = JUNK_X(1);
                                    }
                                    break;
                                case 1:
                                    {
                                        f32 v78 = At<f32>((void*)m193, 0x10);
                                        f32 v79 = At<f32>((void*)m193, 0x14);
                                        f32 v80 = At<f32>((void*)m193, 0x18);
                                        f32 v81 = At<f32>((void*)m193, 0x1C);
                                        f32 t112 = v81 - v78;
                                        f32 v82 = At<f32>((void*)m193, 0x20);
                                        f32 v83 = At<f32>((void*)m193, 0x24);
                                        f32 t113 = v82 - v79;
                                        f32 t114 = v83 - v80;
                                        f32 t115 = l17 * t112;
                                        f32 t116 = l17 * t113;
                                        f32 t117 = l17 * t114;
                                        f32 t118 = v78 + t115;
                                        f32 t119 = v79 + t116;
                                        f32 t120 = v80 + t117;
                                        m201 = t118;
                                        m202 = t119;
                                        m207 = t120;
                                        m204 = l15;
                                        m213 = l16;
                                        m219 = l18;
                                        m220 = JUNK_X(1);
                                    }
                                    break;
                                }
                                m222 = m201;
                                m223 = m202;
                                m228 = m207;
                                m225 = m204;
                                m234 = m213;
                                m240 = m219;
                                m241 = m220;
                            }
                            m243 = m222;
                            m244 = m223;
                            m249 = m228;
                            m246 = m225;
                            m255 = m234;
                            m261 = m240;
                            m262 = m241;
                        } else {
                            Floats3f r5 = Fn_710020B650(m194, m195, m196, m197, l17);
                            u64 xj5_0 = JUNK_X(0);
                            u64 xj5_1 = JUNK_X(1);
                            m243 = r5.f0;
                            m244 = r5.f1;
                            m249 = r5.f2;
                            m246 = 0.0f;
                            m255 = 0.0f;
                            m261 = xj5_0;
                            m262 = xj5_1;
                        }
                        f32 t121 = m243 - l12;
                        f32 t122 = m244 - l13;
                        f32 t123 = m249 - l14;
                        f32 t124 = t121 * t121;
                        f32 t125 = __builtin_elementwise_fma(t122, t122, t124);
                        f32 t126 = __builtin_elementwise_fma(t123, t123, t125);
                        f32 m264;
                        if (!(t126 > 0.0f)) {
                            m264 = 0.0f;  // warm 1
                        } else {
                            u64 v84 = At<u64>(frame, 0x20);
                            u64 v85 = At<u64>(frame, 0x28);
                            v4f t127 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t126, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v84), vcreate_u64(v85))), 0);
                            v4f t128 = vcombine_f32(vget_low_f32(vmaxq_f32(t127, vreinterpretq_f32_f64(vsetq_lane_f64(m171, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t129 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t128)), vdup_n_f32(0));
                            v4f t130 = vcombine_f32(vget_low_f32(vmulq_f32(t129, t129)), vdup_n_f32(0));
                            v4f t131 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t128, t130)), vdup_n_f32(0));
                            v4f t132 = vcombine_f32(vget_low_f32(vmulq_f32(t129, t131)), vdup_n_f32(0));
                            v4f t133 = vcombine_f32(vget_low_f32(vmulq_f32(t132, t132)), vdup_n_f32(0));
                            v4f t134 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t128, t133)), vdup_n_f32(0));
                            v4f t135 = vcombine_f32(vget_low_f32(vmulq_f32(t132, t134)), vdup_n_f32(0));
                            f32 t136 = t126 * vgetq_lane_f32(t135, 0);
                            m264 = t136;
                        }
                        f32 t137 = l11 + m264;
                        if (t137 >= f0) {
                            m402 = m264;
                            m407 = l17;
                            m386 = l11;
                            m387 = l12;
                            m388 = l13;
                            m389 = l14;
                            m418 = l19;
                            m408 = m261;
                            m409 = m262;
                            goto tail7;
                        } else {
                            f32 t138 = __builtin_fabsf(t137 - f0);
                            f32 v86 = At<f32>(frame, 0x1C);
                            if (t138 < v86) {
                                m402 = m264;
                                m407 = l17;
                                m386 = l11;
                                m387 = l12;
                                m388 = l13;
                                m389 = l14;
                                m418 = l19;
                                m408 = m261;
                                m409 = m262;
                                goto tail7;
                            } else {
                                f32 v87 = At<f32>(G_71013BEC88, 0);
                                u32 t139 = (u32)((u32)l19 + 0x1u);
                                f32 t140 = l17 + v87;
                                f32 t141 = -1.0f - t140;
                                f32 t142 = (t141 >= 0.0f) ? -1.0f : t140;
                                f32 t143 = t142 + -1.0f;
                                f32 t144 = (t143 >= 0.0f) ? 1.0f : t142;
                                if (m198 != t139) {
                                    f32 nl10 = m243;
                                    f32 nl11 = t137;
                                    f32 nl12 = m243;
                                    f32 nl13 = m244;
                                    f32 nl14 = m249;
                                    f32 nl15 = m246;
                                    f32 nl16 = m255;
                                    f32 nl17 = t144;
                                    u64 nl18 = m261;
                                    u64 nl19 = (u64)t139;
                                    l10 = nl10;
                                    l11 = nl11;
                                    l12 = nl12;
                                    l13 = nl13;
                                    l14 = nl14;
                                    l15 = nl15;
                                    l16 = nl16;
                                    l17 = nl17;
                                    l18 = nl18;
                                    l19 = nl19;
                                    continue;
                                } else {
                                    m290 = m261;
                                    m291 = m262;
                                    goto tail15;
                                }
                            }
                        }
                    }
                } else {
                    m290 = m189;
                    m291 = m190;
                    goto tail15;
                }
                tail15:;
                {
                    m319 = m290;
                    m320 = m291;
                    goto tail5;
                }
            }
        }
    }
    tail5:;
    {
        u32 v88 = At<u32>(frame, 0xC);
        if (!(v88 == 0)) {
            m364 = m319;
            m365 = m320;
            goto tail6;
        }
        f32 v89 = self->mUnkA8;
        if (!(v89 <= f0)) {
            m364 = m319;
            m365 = m320;
            goto tail6;
        }
        u32 v90 = self->mUnkB0;
        if (v90 == 0x3u) {
            m364 = m319;
            m365 = m320;
            goto tail6;
        }
        r = 0.0f;
        goto tail13;
    }
    tail6:;
    {
        r = 1.0f;
        goto tail13;
    }
    tail7:;
    {
        f32 t145 = __builtin_fabsf(m402);
        f32 v91 = At<f32>(G_71013BEEAC, 0);
        if (t145 < v91) {
            f32 v92 = At<f32>(G_71013BECC8, 0);  // warm 1
            f32 t146 = m407 + v92;  // warm 1
            r = t146;  // warm 1
        } else {
            f32 t147 = f0 - m386;
            f32 t148 = t147 / m402;
            f32 t149 = 0.0f - t148;
            f32 t150 = (t149 >= 0.0f) ? 0.0f : t148;
            f32 t151 = t150 + -1.0f;
            f32 t152 = (t151 >= 0.0f) ? 1.0f : t150;
            f32 v93 = At<f32>(G_71013BECC8, 0);
            f32 v94 = At<f32>(G_71013BEC88, 0);
            f32 t153 = m407 + v93;
            f32 t154 = __builtin_elementwise_fma(t152, v94, t153);
            r = t154;
        }
        m425 = m386;
        m426 = m387;
        m427 = m388;
        m428 = m389;
        m457 = m418;
        m446 = m407;
        m447 = m408;
        m448 = m409;
        goto tail8;
    }
    tail8:;
    {
        self->mUnkC8 = m425;
        self->mUnkCC = m426;
        self->mUnkD0 = m427;
        self->mUnkD4 = m428;
        self->mUnkC4 = (u32)m457;
        At<f32>(self, 0xD8) = m446;
        goto tail13;
    }
    tail13:;
    return r;
}

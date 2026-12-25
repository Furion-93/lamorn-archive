// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_tanf(f32) __asm__("tanf");

struct Obj4A820 {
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
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    u8 mPad40[0x30];
    f32 mUnk70;  // 0x70
    f32 mUnk74;  // 0x74
    f32 mUnk78;  // 0x78
    f32 mUnk7C;  // 0x7C
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
    f32 mUnk98;  // 0x98
    f32 mUnk9C;  // 0x9C
    u8 mPadA0[0xC0];
    f32 mUnk160;  // 0x160
    u8 mPad164[0x4];
    f32 mUnk168;  // 0x168
    f32 mUnk16C;  // 0x16C
    u8 mPad170[0x4];
    f32 mUnk174;  // 0x174
    f32 mUnk178;  // 0x178
    f32 mUnk17C;  // 0x17C
    u8 mPad180[0x8];
    f32 mUnk188;  // 0x188
    f32 mUnk18C;  // 0x18C
    u8 mPad190[0x8];
    f32 mUnk198;  // 0x198
    f32 mUnk19C;  // 0x19C
    f32 mUnk1A0;  // 0x1A0
    f32 mUnk1A4;  // 0x1A4
    f32 mUnk1A8;  // 0x1A8
    f32 mUnk1AC;  // 0x1AC
    f32 mUnk1B0;  // 0x1B0
    f32 mUnk1B4;  // 0x1B4
    f32 mUnk1B8;  // 0x1B8
    f32 mUnk1BC;  // 0x1BC
    f32 mUnk1C0;  // 0x1C0
    f32 mUnk1C4;  // 0x1C4
    f32 mUnk1C8;  // 0x1C8
    f32 mUnk1CC;  // 0x1CC
    f32 mUnk1D0;  // 0x1D0
    f32 mUnk1D4;  // 0x1D4
    f32 mUnk1D8;  // 0x1D8
    f32 mUnk1DC;  // 0x1DC
    u8 mPad1E0[0xE8];
    u8 mUnk2C8;  // 0x2C8
};

void Fn_710004A820(Obj4A820* self, u8* a1) __asm__("Fn_710004A820");

// 0x710004A820
void Fn_710004A820(Obj4A820* self, u8* a1) {
    alignas(16) u8 frame[0x90];
    u32 v0 = At<u32>(a1, 0x0);
    f32 m38;
    f32 m27;
    f32 m31;
    f32 m39;
    f32 m42;
    f32 m28;
    f32 m37;
    f32 m44;
    f32 m41;
    f32 m40;
    u64 m45;
    if (v0 != 0) {
        f32 m20;  // cold
        f32 m10;  // cold
        f32 m14;  // cold
        f32 m21;  // cold
        f32 m24;  // cold
        f32 m11;  // cold
        f32 m19;  // cold
        f32 m26;  // cold
        f32 m23;  // cold
        f32 m22;  // cold
        if (v0 != 0x2u) {  // cold
            f32 m4;  // cold
            f32 m0;  // cold
            f32 m2;  // cold
            f32 m5;  // cold
            f32 m7;  // cold
            f32 m3;  // cold
            f32 m9;  // cold
            f32 m6;  // cold
            if (v0 != 0x1u) {  // cold
                m4 = 0.0f;  // cold
                m0 = 1.0f;  // cold
                m2 = 0.0f;  // cold
                m5 = 0.0f;  // cold
                m7 = 1.0f;  // cold
                m3 = 0.0f;  // cold
                m9 = 1.0f;  // cold
                m6 = 1.0f;  // cold
            } else {
                f32 v1 = At<f32>(a1, 0xC);  // cold
                f32 v2 = At<f32>(a1, 0x10);  // cold
                f32 v3 = At<f32>(a1, 0x14);  // cold
                f32 v4 = At<f32>(a1, 0x18);  // cold
                f32 t0 = v1 - v2;  // cold
                f32 t1 = v1 + v2;  // cold
                f32 t2 = v4 - v3;  // cold
                f32 v5 = At<f32>(a1, 0x1C);  // cold
                f32 v6 = At<f32>(a1, 0x20);  // cold
                f32 t3 = v6 - v5;  // cold
                f32 t4 = -(t1);  // cold
                f32 t5 = t4 / t0;  // cold
                f32 t6 = v4 + v3;  // cold
                f32 t7 = t6 / t2;  // cold
                f32 t8 = v6 + v5;  // cold
                f32 t9 = -(t8);  // cold
                f32 t10 = t9 / t3;  // cold
                f32 t11 = v6 * v5;  // cold
                f32 t12 = t11 * -2.0f;  // cold
                f32 t13 = v5 + v5;  // cold
                f32 t14 = t12 / t3;  // cold
                f32 t15 = t13 / t0;  // cold
                f32 t16 = t13 / t2;  // cold
                m4 = t5;  // cold
                m0 = 0.0f;  // cold
                m2 = t14;  // cold
                m5 = -1.0f;  // cold
                m7 = t10;  // cold
                m3 = t7;  // cold
                m9 = t15;  // cold
                m6 = t16;  // cold
            }
            m20 = m4;  // cold
            m10 = m0;  // cold
            m14 = m2;  // cold
            m21 = m5;  // cold
            m24 = m7;  // cold
            m11 = 0.0f;  // cold
            m19 = m3;  // cold
            m26 = m9;  // cold
            m23 = m6;  // cold
            m22 = 0.0f;  // cold
        } else {
            f32 v7 = At<f32>(a1, 0xC);  // cold
            f32 v8 = At<f32>(a1, 0x10);  // cold
            f32 v9 = At<f32>(a1, 0x14);  // cold
            f32 v10 = At<f32>(a1, 0x18);  // cold
            f32 v11 = At<f32>(a1, 0x1C);  // cold
            f32 v12 = At<f32>(a1, 0x20);  // cold
            f32 t17 = v7 - v8;  // cold
            f32 t18 = v12 - v11;  // cold
            f32 t19 = v7 + v8;  // cold
            f32 t20 = 1.0f / t17;  // cold
            f32 t21 = v10 - v9;  // cold
            f32 t22 = t19 * t20;  // cold
            f32 t23 = 1.0f / t21;  // cold
            f32 t24 = v10 + v9;  // cold
            f32 t25 = t20 + t20;  // cold
            f32 t26 = -(t24 * t23);  // cold
            f32 t27 = v12 + v11;  // cold
            f32 t28 = t23 + t23;  // cold
            f32 t29 = 1.0f / t18;  // cold
            f32 t30 = t29 * -2.0f;  // cold
            f32 t31 = -(t27 * t29);  // cold
            m20 = 0.0f;  // cold
            m10 = 1.0f;  // cold
            m14 = t31;  // cold
            m21 = 0.0f;  // cold
            m24 = t30;  // cold
            m11 = t26;  // cold
            m19 = 0.0f;  // cold
            m26 = t25;  // cold
            m23 = t28;  // cold
            m22 = t22;  // cold
        }
        m38 = m20;  // cold
        m27 = m10;  // cold
        m31 = m14;  // cold
        m39 = m21;  // cold
        m42 = m24;  // cold
        m28 = m11;  // cold
        m37 = m19;  // cold
        m44 = m26;  // cold
        m41 = m23;  // cold
        m40 = m22;  // cold
        m45 = (u64)(u64)self;  // cold
    } else {
        f32 v13 = At<f32>(a1, 0x4);
        f32 t32 = v13 * 0.5f;
        f32 r0 = Fn_tanf(t32);
        u64 xj0_0 = JUNK_X(0);
        f32 v14 = At<f32>(a1, 0x8);
        f32 t33 = 1.0f / r0;
        f32 v15 = At<f32>(a1, 0x1C);
        f32 v16 = At<f32>(a1, 0x20);
        f32 t34 = v15 - v16;
        f32 t35 = 1.0f / t34;
        f32 t36 = v15 + v16;
        f32 t37 = v16 + v16;
        f32 t38 = t36 * t35;
        [[gnu::nodebug]] f32 t39 = v15 * t37;
        f32 t40 = t39 * t35;
        f32 t41 = t33 / v14;
        m38 = 0.0f;
        m27 = 0.0f;
        m31 = t40;
        m39 = -1.0f;
        m42 = t38;
        m28 = 0.0f;
        m37 = 0.0f;
        m44 = t41;
        m41 = t33;
        m40 = 0.0f;
        m45 = xj0_0;
    }
    At<u32>(self, 0x164) = 0x0;
    f32 v17 = self->mUnk80;
    f32 v18 = self->mUnk84;
    f32 v19 = At<f32>(self, 0x164);
    self->mUnk168 = m38;
    f32 v20 = self->mUnk90;
    f32 v21 = self->mUnk94;
    f32 v22 = self->mUnk168;
    f32 t42 = -(m31 * m39);
    f32 v23 = self->mUnk78;
    f32 v24 = self->mUnk7C;
    f32 t43 = __builtin_elementwise_fma(m42, m27, t42);
    At<f32>(frame, 0x28) = v17;
    f32 t44 = m31 * -0.0f;
    f32 t45 = __builtin_elementwise_fma(m27, 0.0f, t44);
    f32 t46 = v17 * v19;
    f32 v25 = self->mUnk70;
    f32 v26 = self->mUnk74;
    self->mUnk18C = m31;
    f32 t47 = m28 * -0.0f;
    self->mUnk17C = m28;
    self->mUnk188 = m42;
    self->mUnk178 = m37;
    self->mUnk160 = m44;
    self->mUnk174 = m41;
    self->mUnk16C = m40;
    At<f32>(frame, 0x10) = v26;
    At<f32>(frame, 0x14) = v18;
    f32 t48 = __builtin_elementwise_fma(m44, v25, t46);
    f32 t49 = v18 * v19;
    f32 t50 = __builtin_elementwise_fma(m44, v26, t49);
    f32 v27 = self->mUnk88;
    f32 v28 = self->mUnk8C;
    At<u32>(self, 0x170) = 0x0;
    At<u64>(self, 0x180) = 0x0;
    At<u64>(self, 0x190) = 0x0;
    f32 t51 = v28 * v19;
    f32 t52 = __builtin_elementwise_fma(v22, v20, t48);
    At<f32>(frame, 0x2C) = v28;
    [[gnu::nodebug]] f32 t53 = __builtin_elementwise_fma(m44, v24, t51);
    self->mUnk198 = m39;
    f32 t54 = v27 * v19;
    f32 t55 = __builtin_elementwise_fma(m44, v23, t54);
    f32 v29 = self->mUnk98;
    f32 v30 = self->mUnk9C;
    f32 t56 = t45 * -0.0f;
    f32 t57 = __builtin_elementwise_fma(m44, t45, t56);
    self->mUnk19C = m27;
    self->mUnk2C8 = 0x1;
    f32 t58 = __builtin_elementwise_fma(v22, v30, t53);
    f32 t59 = -(m38 * t45);
    f32 t60 = __builtin_elementwise_fma(m40, 0.0f, t57);
    f32 t61 = __builtin_elementwise_fma(v22, v29, t55);
    f32 t62 = -(m37 * t45);
    f32 t63 = __builtin_elementwise_fma(t43, 0.0f, t62);
    At<f32>(frame, 0x1C) = t52;
    At<f32>(frame, 0x20) = v25;
    f32 t64 = __builtin_elementwise_fma(v22, v21, t50);
    f32 t65 = -(m28 * m39);
    f32 t66 = __builtin_elementwise_fma(m37, m27, t65);
    f32 t67 = m27 * -0.0f;
    f32 t68 = __builtin_elementwise_fma(m31, 0.0f, t67);
    At<f32>(frame, 0x24) = t61;
    f32 t69 = __builtin_elementwise_fma(t43, 0.0f, t59);
    f32 t70 = __builtin_elementwise_fma(m44, t43, t59);
    f32 t71 = -(m42 * m27);
    [[gnu::nodebug]] f32 t72 = __builtin_elementwise_fma(m31, m39, t71);
    At<f32>(frame, 0x18) = t64;
    f32 t73 = __builtin_elementwise_fma(m41, m27, t47);
    At<f32>(frame, 0x8) = t69;
    At<f32>(frame, 0xC) = t58;
    f32 t74 = -(m28 * m42);
    f32 t75 = __builtin_elementwise_fma(m37, m31, t74);
    f32 t76 = __builtin_elementwise_fma(m41, m31, t47);
    f32 t77 = __builtin_elementwise_fma(m31, 0.0f, t47);
    f32 t78 = __builtin_elementwise_fma(m27, 0.0f, t47);
    At<f32>(frame, 0x4) = t70;
    f32 t79 = -(m38 * t73);
    f32 t80 = __builtin_elementwise_fma(t66, 0.0f, t79);
    f32 t81 = -(m38 * t78);
    f32 t82 = __builtin_elementwise_fma(m44, t66, t81);
    f32 t83 = -(m38 * t76);
    f32 t84 = -(m38 * t77);
    [[gnu::nodebug]] f32 t85 = t77 * -0.0f;
    [[gnu::nodebug]] f32 t86 = __builtin_elementwise_fma(m44, t76, t85);
    f32 t87 = m42 * -0.0f;
    f32 t88 = __builtin_elementwise_fma(m39, 0.0f, t87);
    f32 t89 = __builtin_elementwise_fma(t75, 0.0f, t83);
    f32 t90 = __builtin_elementwise_fma(m44, t75, t84);
    f32 t91 = -(m41 * t45);
    f32 t92 = __builtin_elementwise_fma(t45, 0.0f, t91);
    [[gnu::nodebug]] f32 t93 = t78 * -0.0f;
    [[gnu::nodebug]] f32 t94 = __builtin_elementwise_fma(m44, t73, t93);
    [[gnu::nodebug]] f32 t95 = -(m41 * t72);
    f32 t96 = __builtin_elementwise_fma(m28, 0.0f, t92);
    [[gnu::nodebug]] f32 t97 = __builtin_elementwise_fma(m28, t88, t95);
    f32 t98 = -(m41 * t88);
    f32 t99 = __builtin_elementwise_fma(t88, 0.0f, t98);
    f32 t100 = __builtin_elementwise_fma(m37, t68, t97);
    f32 t101 = __builtin_elementwise_fma(m28, t88, t63);
    f32 t102 = m37 * -0.0f;
    f32 t103 = __builtin_elementwise_fma(m41, m42, t102);
    f32 t104 = __builtin_elementwise_fma(m42, 0.0f, t102);
    f32 t105 = __builtin_elementwise_fma(m41, m39, t102);
    f32 t106 = __builtin_elementwise_fma(m39, 0.0f, t102);
    f32 t107 = __builtin_elementwise_fma(m37, 0.0f, t99);
    f32 t108 = m41 * -0.0f;
    f32 t109 = t108 + 0.0f;
    [[gnu::nodebug]] f32 t110 = t106 * -0.0f;
    [[gnu::nodebug]] f32 t111 = __builtin_elementwise_fma(m44, t105, t110);
    f32 t112 = __builtin_elementwise_fma(m40, t105, t80);
    [[gnu::nodebug]] f32 t113 = t104 * -0.0f;
    [[gnu::nodebug]] f32 t114 = __builtin_elementwise_fma(m44, t103, t113);
    f32 t115 = __builtin_elementwise_fma(m40, t103, t89);
    f32 t116 = t88 * -0.0f;
    f32 t117 = __builtin_elementwise_fma(m44, t88, t116);
    f32 t118 = t101 * -0.0f;
    f32 t119 = __builtin_elementwise_fma(m44, t100, t118);
    [[gnu::nodebug]] f32 t120 = __builtin_elementwise_fma(m40, t106, t82);
    f32 t121 = __builtin_elementwise_fma(m40, t104, t90);
    f32 t122 = __builtin_elementwise_fma(m38, t96, t119);
    f32 t123 = __builtin_elementwise_fma(-(m40), t107, t122);
    f32 t124 = 1.0f / t123;
    f32 t125 = t100 * t124;
    f32 t126 = t112 * t124;
    f32 t127 = -(t120 * t124);
    f32 t128 = t121 * t124;
    f32 t129 = -(t60 * t124);
    self->mUnk1A0 = t125;
    f32 v31 = At<f32>(frame, 0x4);
    f32 v32 = At<f32>(frame, 0x8);
    self->mUnk1A8 = t126;
    f32 t130 = -(t115 * t124);
    self->mUnk1B8 = t127;
    f32 v33 = self->mUnk174;
    f32 v34 = At<f32>(frame, 0x10);
    f32 v35 = At<f32>(frame, 0x14);
    self->mUnk1BC = t128;
    f32 v36 = self->mUnk178;
    self->mUnk1C4 = t129;
    f32 v37 = At<f32>(self, 0x184);
    f32 t131 = __builtin_elementwise_fma(m40, t88, v32);
    f32 t132 = __builtin_elementwise_fma(m40, t88, v31);
    self->mUnk1AC = t130;
    f32 t133 = -(t101 * t124);
    f32 v38 = At<f32>(frame, 0xC);
    self->mUnk1B0 = t133;
    f32 t134 = __builtin_elementwise_fma(m40, t109, t94);
    f32 t135 = __builtin_elementwise_fma(m40, t109, t86);
    f32 t136 = __builtin_elementwise_fma(m38, t109, t111);
    f32 t137 = __builtin_elementwise_fma(m38, 0.0f, t117);
    f32 t138 = __builtin_elementwise_fma(m38, t109, t114);
    f32 v39 = At<f32>(frame, 0x1C);
    f32 v40 = At<f32>(frame, 0x20);
    f32 v41 = At<f32>(frame, 0x28);
    f32 t139 = -(t107 * t124);
    f32 t140 = -(t131 * t124);
    f32 t141 = t132 * t124;
    self->mUnk00 = v39;
    f32 v42 = At<f32>(frame, 0x18);
    self->mUnk1D0 = t139;
    f32 v43 = self->mUnk18C;
    self->mUnk1A4 = t140;
    f32 v44 = self->mUnk16C;
    self->mUnk1B4 = t141;
    f32 v45 = At<f32>(self, 0x170);
    f32 t142 = t137 * t124;
    f32 t143 = -(t136 * t124);
    f32 t144 = t138 * t124;
    f32 t145 = -(t135 * t124);
    f32 t146 = t134 * t124;
    self->mUnk04 = v42;
    f32 v46 = At<f32>(frame, 0x2C);
    f32 t147 = v44 + v38;
    f32 t148 = t96 * t124;
    f32 v47 = self->mUnk17C;
    self->mUnk1D4 = t142;
    f32 t149 = v41 * v33;
    f32 t150 = __builtin_elementwise_fma(v45, v40, t149);
    self->mUnk1D8 = t143;
    f32 t151 = v35 * v33;
    f32 t152 = __builtin_elementwise_fma(v45, v34, t151);
    self->mUnk1DC = t144;
    self->mUnk1CC = t145;
    f32 v48 = self->mUnk188;
    self->mUnk1C8 = t146;
    f32 v49 = At<f32>(self, 0x190);
    f32 t153 = __builtin_elementwise_fma(v36, v20, t150);
    f32 t154 = __builtin_elementwise_fma(v36, v21, t152);
    f32 t155 = v27 * v33;
    [[gnu::nodebug]] f32 t156 = __builtin_elementwise_fma(v45, v23, t155);
    f32 t157 = v46 * v33;
    f32 t158 = __builtin_elementwise_fma(v45, v24, t157);
    self->mUnk1C0 = t148;
    f32 v50 = At<f32>(self, 0x180);
    f32 t159 = v27 * v37;
    f32 t160 = __builtin_elementwise_fma(v36, v29, t156);
    f32 t161 = __builtin_elementwise_fma(v36, v30, t158);
    f32 v51 = At<f32>(frame, 0x24);
    self->mUnk08 = v51;
    self->mUnk0C = t147;
    f32 t162 = v41 * v37;
    f32 t163 = __builtin_elementwise_fma(v50, v40, t162);
    self->mUnk10 = t153;
    self->mUnk14 = t154;
    f32 t164 = v35 * v37;
    f32 t165 = __builtin_elementwise_fma(v50, v34, t164);
    f32 t166 = __builtin_elementwise_fma(v48, v20, t163);
    f32 t167 = __builtin_elementwise_fma(v48, v21, t165);
    f32 t168 = v47 + t161;
    f32 t169 = v46 * v37;
    f32 t170 = __builtin_elementwise_fma(v50, v24, t169);
    f32 t171 = v41 * 0.0f;
    f32 t172 = __builtin_elementwise_fma(v49, v40, t171);
    self->mUnk18 = t160;
    self->mUnk1C = t168;
    f32 t173 = __builtin_elementwise_fma(v50, v23, t159);
    self->mUnk20 = t166;
    self->mUnk24 = t167;
    f32 t174 = __builtin_elementwise_fma(v48, v30, t170);
    [[gnu::nodebug]] f32 t175 = __builtin_elementwise_fma(v48, v29, t173);
    f32 t176 = v43 + t174;
    self->mUnk28 = t175;
    self->mUnk2C = t176;
    f32 t177 = v35 * 0.0f;
    f32 t178 = __builtin_elementwise_fma(v49, v34, t177);
    f32 t179 = __builtin_elementwise_fma(m39, v20, t172);
    f32 t180 = __builtin_elementwise_fma(m39, v21, t178);
    self->mUnk30 = t179;
    self->mUnk34 = t180;
    f32 t181 = v46 * 0.0f;
    f32 t182 = __builtin_elementwise_fma(v49, v24, t181);
    f32 t183 = v27 * 0.0f;
    f32 t184 = __builtin_elementwise_fma(v49, v23, t183);
    f32 t185 = __builtin_elementwise_fma(m39, v30, t182);
    f32 t186 = __builtin_elementwise_fma(m39, v29, t184);
    f32 t187 = m27 + t185;
    self->mUnk38 = t186;
    self->mUnk3C = t187;
}

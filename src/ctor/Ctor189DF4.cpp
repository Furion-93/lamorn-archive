// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

extern const f32 G_71013BE634 __asm__("g_71013BE634");
extern const f32 G_71013BEF18 __asm__("g_71013BEF18");
void Fn_UpdateTouches(u64, void*, u64, f32) __asm__("_Z13UpdateTouchesP12TouchTrackerPKN2nn3hid18TouchScreenState16Eif");
u64 Fn_nn_hid(void*, u64) __asm__("_ZN2nn3hid20GetTouchScreenStatesILm16EEEiPNS0_16TouchScreenStateIXT_EEEi");

struct Obj189DF4 {
    u8 mPad0[0x8];
    u8 mUnk08;  // 0x08
    u8 mPad9[0x93];
    f32 mUnk9C;  // 0x9C
    f32 mUnkA0;  // 0xA0
    u8 mPadA4[0x8];
    f32 mUnkAC;  // 0xAC
    f32 mUnkB0;  // 0xB0
    u8 mPadB4[0x8];
    f32 mUnkBC;  // 0xBC
    f32 mUnkC0;  // 0xC0
    u8 mPadC4[0x8];
    f32 mUnkCC;  // 0xCC
    f32 mUnkD0;  // 0xD0
    u8 mPadD4[0x2CC];
    u8 mUnk3A0;  // 0x3A0
    u8 mUnk3A1;  // 0x3A1
    u8 mUnk3A2;  // 0x3A2
    u8 mUnk3A3;  // 0x3A3
    u8 mUnk3A4;  // 0x3A4
    u8 mUnk3A5;  // 0x3A5
    u8 mUnk3A6;  // 0x3A6
    u8 mUnk3A7;  // 0x3A7
    u8 mPad3A8[0xC8];
    u8 mUnk470;  // 0x470
    u8 mUnk471;  // 0x471
    u8 mUnk472;  // 0x472
    u8 mUnk473;  // 0x473
    u8 mUnk474;  // 0x474
    u8 mPad475[0x2903];
    u32 mUnk2D78;  // 0x2D78
    u8 mPad2D7C[0x4];
    u64 mUnk2D80;  // 0x2D80
    u32 mUnk2D88;  // 0x2D88
    u32 mUnk2D8C;  // 0x2D8C
    f32 mUnk2D90;  // 0x2D90
    f32 mUnk2D94;  // 0x2D94
};

Floats4f Init189DF4(Obj189DF4* self, u8* a1);

// 0x7100189DF4
Floats4f Init189DF4(Obj189DF4* self, u8* a1) {
    f32 v0 = At<f32>(a1, 0x0);
    u64 r0 = Fn_nn_hid((u8*)self + 0x478, 0x10);
    u64 t0 = (u64)((u64)(u64)self + 0x2D80ull);
    self->mUnk2D78 = (u32)r0;
    Fn_UpdateTouches(t0, (u8*)self + 0x478, (u64)(u32)r0, v0);
    u32 v1 = self->mUnk2D88;
    self->mUnk08 = 0x1;
    u64 v2 = self->mUnk2D80;
    u64 v3 = At<u64>((void*)v2, 0x18);
    Pair2 p2 = ((Pair2 (*)(u64, u64))v3)(t0, (u64)v1);
    u64 r2 = p2.x;
    u64 y2 = p2.y;
    u64 t1 = (u64)(r2 >> 32);
    f32 m0;
    if (t1 == 0x1ull) {
        f32 t2 = __builtin_bit_cast(f32, (u32)y2);
        m0 = t2;
    } else {
        m0 = 0.0f;
    }
    f32 v4 = self->mUnkA0;
    u32 v5 = (u32)self->mUnk3A2;
    f32 t3 = m0 - v4;
    f32 t4 = -1.0f - t3;
    f32 t5 = (t4 >= 0.0f) ? -1.0f : t3;
    f32 t6 = t5 + -1.0f;
    f32 t7 = (t6 >= 0.0f) ? 1.0f : t5;
    self->mUnk9C = t7;
    self->mUnkA0 = m0;
    u32 m2;
    f32 m1;
    if (((v5 >> 0) & 1) != 0) {
        f32 v6 = G_71013BE634;
        u32 t8 = (u32)((!(m0 <= v6)) ? 1 : 0);
        u32 t9 = (u32)(t8 << 2);
        m2 = t9;
        m1 = v6;
    } else {
        m2 = 0x0;
        m1 = t7;
    }
    f32 v7 = G_71013BE634;
    u32 t10 = (u32)(v5 & 0xF8u);
    u32 t11 = (u32)(((u32)(v5 & 0x1u) == 0) ? 1 : 0);
    u32 t12 = (u32)((m0 <= v7) ? 1 : 0);
    u32 t13 = (u32)(t10 | t12);
    u32 t14 = (u32)(((u32)(t12 & t11) != 0) ? 0x2u : 0x0u);
    u32 t15 = (u32)(t13 | m2);
    u32 t16 = (u32)(t15 | t14);
    self->mUnk3A2 = (u8)t16;
    u32 v8 = (u32)self->mUnk3A3;
    u32 m5;
    f32 m4;
    if (((v8 >> 0) & 1) != 0) {
        f32 v9 = G_71013BEF18;
        u32 t17 = (u32)((!(m0 >= v9)) ? 1 : 0);
        u32 t18 = (u32)(t17 << 2);
        m5 = t18;
        m4 = v9;
    } else {
        m5 = 0x0;
        m4 = m1;
    }
    f32 v10 = G_71013BEF18;
    u32 t19 = (u32)(v8 & 0xF8u);
    u32 t20 = (u32)(((u32)(v8 & 0x1u) == 0) ? 1 : 0);
    u32 v11 = self->mUnk2D88;
    u32 t21 = (u32)((m0 >= v10) ? 1 : 0);
    u32 t22 = (u32)(t19 | t21);
    u32 t23 = (u32)(((u32)(t21 & t20) != 0) ? 0x2u : 0x0u);
    u32 t24 = (u32)(t22 | m5);
    u32 t25 = (u32)(t24 | t23);
    self->mUnk3A3 = (u8)t25;
    u64 v12 = self->mUnk2D80;
    u64 v13 = At<u64>((void*)v12, 0x18);
    Pair2 p3 = ((Pair2 (*)(u64, u64, f32, f32, f32))v13)(t0, (u64)v11, m0, m4, t6);
    u64 r3 = p3.x;
    u64 y3 = p3.y;
    u64 t26 = (u64)(r3 >> 32);
    f32 m6;
    if (t26 == 0x1ull) {
        u64 t27 = (u64)(y3 >> 32);
        f32 t28 = __builtin_bit_cast(f32, (u32)t27);
        m6 = t28;
    } else {
        m6 = 0.0f;
    }
    f32 v14 = self->mUnkB0;
    f32 t29 = m6 - v14;
    u32 v15 = (u32)self->mUnk3A0;
    f32 t30 = -1.0f - t29;
    f32 t31 = (t30 >= 0.0f) ? -1.0f : t29;
    f32 t32 = t31 + -1.0f;
    f32 t33 = (t32 >= 0.0f) ? 1.0f : t31;
    self->mUnkAC = t33;
    self->mUnkB0 = m6;
    u32 m8;
    if (((v15 >> 0) & 1) != 0) {
        u32 t34 = (u32)((!(m6 <= v7)) ? 1 : 0);
        u32 t35 = (u32)(t34 << 2);
        m8 = t35;
    } else {
        m8 = 0x0;
    }
    u32 t36 = (u32)(v15 & 0xF8u);
    u32 t37 = (u32)(((u32)(v15 & 0x1u) == 0) ? 1 : 0);
    u32 t38 = (u32)((m6 <= v7) ? 1 : 0);
    u32 t39 = (u32)(t36 | t38);
    u32 t40 = (u32)(t39 | m8);
    u32 v16 = (u32)self->mUnk3A1;
    u32 t41 = (u32)(((u32)(t38 & t37) != 0) ? 0x2u : 0x0u);
    u32 t42 = (u32)(t40 | t41);
    self->mUnk3A0 = (u8)t42;
    u32 m10;
    if (((v16 >> 0) & 1) != 0) {
        u32 t43 = (u32)((!(m6 >= v10)) ? 1 : 0);
        u32 t44 = (u32)(t43 << 2);
        m10 = t44;
    } else {
        m10 = 0x0;
    }
    f32 v17 = self->mUnk2D90;
    u32 t45 = (u32)(v16 & 0xF8u);
    u32 t46 = (u32)(((u32)(v16 & 0x1u) == 0) ? 1 : 0);
    f32 v18 = self->mUnkC0;
    u32 t47 = (u32)((m6 >= v10) ? 1 : 0);
    u32 t48 = (u32)(t45 | t47);
    f32 t49 = v17 - v18;
    u32 t50 = (u32)(((u32)(t47 & t46) != 0) ? 0x2u : 0x0u);
    u32 t51 = (u32)(t48 | m10);
    u32 v19 = (u32)self->mUnk3A6;
    u32 t52 = (u32)(t51 | t50);
    self->mUnk3A1 = (u8)t52;
    f32 t53 = -1.0f - t49;
    f32 t54 = (t53 >= 0.0f) ? -1.0f : t49;
    f32 t55 = t54 + -1.0f;
    f32 t56 = (t55 >= 0.0f) ? 1.0f : t54;
    self->mUnkBC = t56;
    self->mUnkC0 = v17;
    u32 m11;
    if (((v19 >> 0) & 1) != 0) {
        u32 t57 = (u32)((!(v17 <= -0.5f)) ? 1 : 0);
        u32 t58 = (u32)(t57 << 2);
        m11 = t58;
    } else {
        m11 = 0x0;
    }
    u32 t59 = (u32)(v19 & 0xF8u);
    u32 t60 = (u32)(((u32)(v19 & 0x1u) == 0) ? 1 : 0);
    u32 t61 = (u32)((v17 <= -0.5f) ? 1 : 0);
    u32 t62 = (u32)(t59 | t61);
    u32 t63 = (u32)(t62 | m11);
    u32 v20 = (u32)self->mUnk3A7;
    u32 t64 = (u32)(((u32)(t61 & t60) != 0) ? 0x2u : 0x0u);
    u32 t65 = (u32)(t63 | t64);
    self->mUnk3A6 = (u8)t65;
    u32 m13;
    if (((v20 >> 0) & 1) != 0) {
        u32 t66 = (u32)((!(v17 >= 0.5f)) ? 1 : 0);
        u32 t67 = (u32)(t66 << 2);
        m13 = t67;
    } else {
        m13 = 0x0;
    }
    f32 v21 = self->mUnkD0;
    u32 t68 = (u32)(v20 & 0xF8u);
    u32 t69 = (u32)(((u32)(v20 & 0x1u) == 0) ? 1 : 0);
    f32 v22 = self->mUnk2D94;
    u32 t70 = (u32)((v17 >= 0.5f) ? 1 : 0);
    u32 t71 = (u32)(t68 | t70);
    f32 t72 = v22 - v21;
    u32 t73 = (u32)(((u32)(t70 & t69) != 0) ? 0x2u : 0x0u);
    u32 t74 = (u32)(t71 | m13);
    u32 t75 = (u32)(t74 | t73);
    u32 v23 = (u32)self->mUnk3A4;
    self->mUnk3A7 = (u8)t75;
    f32 t76 = -1.0f - t72;
    f32 t77 = (t76 >= 0.0f) ? -1.0f : t72;
    f32 t78 = t77 + -1.0f;
    f32 t79 = (t78 >= 0.0f) ? 1.0f : t77;
    self->mUnkCC = t79;
    self->mUnkD0 = v22;
    u32 m14;
    if (((v23 >> 0) & 1) != 0) {
        u32 t80 = (u32)((!(v22 <= -0.5f)) ? 1 : 0);
        u32 t81 = (u32)(t80 << 2);
        m14 = t81;
    } else {
        m14 = 0x0;
    }
    u32 t82 = (u32)(v23 & 0xF8u);
    u32 t83 = (u32)(((u32)(v23 & 0x1u) == 0) ? 1 : 0);
    u32 t84 = (u32)((v22 <= -0.5f) ? 1 : 0);
    u32 t85 = (u32)(t82 | t84);
    u32 t86 = (u32)(((u32)(t84 & t83) != 0) ? 0x2u : 0x0u);
    u32 t87 = (u32)(t85 | m14);
    u32 t88 = (u32)(t87 | t86);
    self->mUnk3A4 = (u8)t88;
    u32 v24 = (u32)self->mUnk3A5;
    u32 m15;
    if (((v24 >> 0) & 1) != 0) {
        u32 t89 = (u32)((!(v22 >= 0.5f)) ? 1 : 0);
        u32 t90 = (u32)(t89 << 2);
        m15 = t90;
    } else {
        m15 = 0x0;
    }
    u32 t91 = (u32)(v24 & 0xF8u);
    u32 t92 = (u32)(((u32)(v24 & 0x1u) == 0) ? 1 : 0);
    u32 t93 = (u32)((v22 >= 0.5f) ? 1 : 0);
    u32 t94 = (u32)(t91 | t93);
    u32 v25 = (u32)self->mUnk470;
    u32 t95 = (u32)(((u32)(t93 & t92) != 0) ? 0x2u : 0x0u);
    u32 t96 = (u32)(t94 | m15);
    u32 t97 = (u32)(t96 | t95);
    self->mUnk3A5 = (u8)t97;
    u32 v26 = self->mUnk2D8C;
    u32 t98 = (u32)(v26 & 0x1u);
    u32 m16;
    if (((v25 >> 0) & 1) != 0) {
        u32 t99 = (u32)(t98 << 2);
        u32 t100 = (u32)(t99 ^ 0x4u);
        m16 = t100;
    } else {
        m16 = 0x0;
    }
    u32 t101 = (u32)(v25 & 0xF8u);
    u32 t102 = (u32)(t101 | m16);
    u32 v27 = (u32)self->mUnk471;
    u32 t103 = (u32)((((u32)(v25 & 0x1u) == 0) ? t98 != 0x0u : 0) ? 0x2u : 0x0u);
    u32 t104 = (u32)(t102 | t98);
    u32 t105 = (u32)(t104 | t103);
    self->mUnk470 = (u8)t105;
    u32 t106 = (u32)(v26 & 0x2u);
    u32 m18;
    if (((v27 >> 0) & 1) != 0) {
        u32 t107 = (u32)(t106 << 1);
        u32 t108 = (u32)(t107 ^ 0x4u);
        m18 = t108;
    } else {
        m18 = 0x0;
    }
    u32 t109 = (u32)(v27 & 0xF8u);
    u32 t110 = (u32)(t109 | (t106 >> 1));
    u32 v28 = (u32)self->mUnk472;
    u32 t111 = (u32)((((u32)(v27 & 0x1u) == 0) ? t106 != 0x0u : 0) ? 0x2u : 0x0u);
    u32 t112 = (u32)(t110 | t111);
    u32 t113 = (u32)(v26 & 0x4u);
    u32 t114 = (u32)(t112 | m18);
    self->mUnk471 = (u8)t114;
    u32 m19;
    if (((v28 >> 0) & 1) != 0) {
        u32 t115 = (u32)(t113 ^ 0x4u);
        m19 = t115;
    } else {
        m19 = 0x0;
    }
    u32 t116 = (u32)(v28 & 0xF8u);
    u32 t117 = (u32)(t116 | (t113 >> 2));
    u32 v29 = (u32)self->mUnk473;
    u32 t118 = (u32)((((u32)(v28 & 0x1u) == 0) ? t113 != 0x0u : 0) ? 0x2u : 0x0u);
    u32 t119 = (u32)(t117 | t118);
    u32 t120 = (u32)(t119 | m19);
    u32 t121 = (u32)(v26 & 0x8u);
    self->mUnk472 = (u8)t120;
    u32 m20;
    if (((v29 >> 0) & 1) != 0) {
        u32 t122 = (u32)(t121 >> 1);
        u32 t123 = (u32)(t122 ^ 0x4u);
        m20 = t123;
    } else {
        m20 = 0x0;
    }
    u32 t124 = (u32)(v29 & 0xF8u);
    u32 t125 = (u32)(t124 | (t121 >> 3));
    u32 t126 = (u32)(v26 & 0x10u);
    u32 t127 = (u32)((((u32)(v29 & 0x1u) == 0) ? t121 != 0x0u : 0) ? 0x2u : 0x0u);
    u32 t128 = (u32)(t125 | t127);
    u32 t129 = (u32)(t128 | m20);
    self->mUnk473 = (u8)t129;
    u32 v30 = (u32)self->mUnk474;
    u32 m21;
    if (((v30 >> 0) & 1) != 0) {
        u32 t130 = (u32)(t126 >> 2);
        u32 t131 = (u32)(t130 ^ 0x4u);
        m21 = t131;
    } else {
        m21 = 0x0;
    }
    u32 t132 = (u32)(v30 & 0xF8u);
    u32 t133 = (u32)(t132 | (t126 >> 4));
    u32 t134 = (u32)((((u32)(v30 & 0x1u) == 0) ? t126 != 0x0u : 0) ? 0x2u : 0x0u);
    u32 t135 = (u32)(t133 | t134);
    u32 t136 = (u32)(t135 | m21);
    self->mUnk474 = (u8)t136;
    return {-0.5f, 0.5f, v22, t79};
}

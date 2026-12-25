// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE734[] __asm__("g_71013BE734") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
u64 Fn_Get1234AA0(void*, void*, void*) __asm__("_Z10Get1234AA0P10Obj1234AA0PhS1_");

struct Obj3B41BC {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0x3C];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u8 mPad78[0x28];
    u8 mUnkA0;  // 0xA0
};

u64 Init3B41BC(Obj3B41BC* self, u64 a1, u8* a2, u8* a3, u32 a4, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x71003B41BC
u64 Init3B41BC(Obj3B41BC* self, u64 a1, u8* a2, u8* a3, u32 a4, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 loc20[0x10];
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    f32 v0 = At<f32>(a2, 0x78);
    f32 v1 = At<f32>(a2, 0x7C);
    f32 t0 = v0 * v0;
    f32 t1 = __builtin_elementwise_fma(v1, v1, t0);
    f32 v2 = At<f32>(a2, 0x80);
    f32 t2 = __builtin_elementwise_fma(v2, v2, t1);
    f32 m0;
    if (!(t2 > 0.0f)) {
        m0 = 0.0f;  // cold
    } else {
        v4f t3 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v3 = At<f64>(G_71013BF2E0, 0);
        v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t3, 0);
        v4f t5 = vcombine_f32(vget_low_f32(vmaxq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v3, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t6 = vcombine_f32(vrsqrte_f32(vget_low_f32(t5)), vdup_n_f32(0));
        v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t6)), vdup_n_f32(0));
        v4f t8 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t7)), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
        f32 t13 = t2 * vgetq_lane_f32(t12, 0);
        m0 = t13;
    }
    u64 v4 = self->mUnk48;
    u32 v5 = self->mUnk08;
    u64 t14 = (u64)((v4 == (u64)((u64)self + 0xC)) ? (u64)((u64)self + 0x48) : v4);
    u64 t15 = (u64)(t14 - 0x4ull);
    self->mUnk48 = t15;
    At<f32>((void*)t14, -0x4) = m0;
    if (v5 != 0xFu) {
        u32 v6 = self->mUnk08;  // warm 1
        u32 t16 = (u32)(v6 + 0x1u);  // warm 1
        self->mUnk08 = t16;  // warm 1
    } else {
        u64 v7 = self->mUnk48;
        self->mUnk50 = v7;
    }
    f32 v8 = self->mUnk58;
    f32 v9 = self->mUnk5C;
    f32 t17 = v9 - f3;
    f32 t18 = v8 - f3;
    f32 t19 = 0.0f - t17;
    f32 t20 = 0.0f - t18;
    f32 t21 = (t20 >= 0.0f) ? 0.0f : t18;
    f32 t22 = (t19 >= 0.0f) ? 0.0f : t17;
    self->mUnk58 = t21;
    self->mUnk5C = t22;
    u64 m161;
    f32 m159;
    f32 m160;
    if (!(t21 > 0.0f)) {
        self->mUnkA0 = 0x0;  // warm 2
        self->mUnk68 = 0x0;  // warm 2
        self->mUnk70 = 0x0;  // warm 2
        self->mUnk60 = 0x0;  // warm 2
        m161 = (u64)(u64)self;  // warm 2
        m159 = 0.0f;  // warm 2
        m160 = t17;  // warm 2
    } else {
        u32 v10 = self->mUnk08;
        f32 m85;
        u64 m87;
        if (v10 == 0) {
            m85 = 0.0f;  // warm 3
            m87 = (u64)(u64)self;  // warm 3
        } else {
            u64 v11 = self->mUnk48;
            u64 v12 = self->mUnk50;
            At<void*>(loc0, 0x0) = (u8*)self + 0x8;
            At<u64>(loc0, 0x8) = 0x0;
            u64 v13 = self->mUnk48;
            u64 v14 = self->mUnk50;
            u64 t23 = (u64)((v11 == 0x0ull) ? v14 : v11);
            At<u64>(loc20, 0x0) = 0x1;
            At<u64>(loc20, 0x8) = v12;
            u32 t24 = (u32)((v11 == 0x0ull) ? 1 : 0);
            At<u64>(loc10, 0x0) = (u64)t24;
            At<u64>(loc10, 0x8) = t23;
            u64 t25 = (u64)(t23 - v13);
            u64 t26 = (u64)(v12 - v13);
            u64 m83;
            u64 m80;
            if (((t25 >> 63) & 1) != 0) {
                u64 m18;  // warm 4
                u64 m15;  // warm 4
                if (((t26 >> 63) & 1) == 0) {  // warm 4
                    u64 m13;  // warm 4
                    u64 m10;  // warm 4
                    u64 m8;  // warm 5
                    u64 m5;  // warm 5
                    if ((v12 > t23) || (!(v12 == v13))) {
                        u64 r0 = Fn_Get1234AA0((loc0 + 0x0), (loc20 + 0x0), (loc10 + 0x0));  // warm 4
                        u64 t27 = (u64)(v12 - t23);  // warm 4
                        u32 t28 = (u32)((v12 >= t23) ? 1 : 0);  // warm 4
                        u64 t29 = (u64)((s64)t27 >> 2);  // warm 4
                        u64 t30 = (u64)(t29 - 0xFull);  // warm 4
                        u64 t31 = (u64)(((u32)((u32)r0 & t28) != 0) ? t30 : t29);  // warm 4
                        m13 = t31;  // warm 4
                        m10 = r0;  // warm 4
                    } else {
                        u64 t32 = (u64)(v12 - t23);  // warm 5
                        u64 t33 = (u64)((s64)t32 >> 2);  // warm 5
                        u64 t34 = (u64)(t33 + 0xFull);  // warm 5
                        m8 = t34;  // warm 5
                        m5 = (u64)(u64)self;  // warm 5
                        m13 = m8;  // warm 7
                        m10 = m5;  // warm 7
                    }
                    m18 = m13;  // warm 8
                    m15 = m10;  // warm 8
                } else {
                    u64 r2 = Fn_Get1234AA0((loc0 + 0x0), (loc20 + 0x0), (loc10 + 0x0));  // warm 9
                    u64 t40 = (u64)(v12 - t23);  // warm 9
                    u32 t41 = (u32)((v12 >= t23) ? 1 : 0);  // warm 9
                    u64 t42 = (u64)((s64)t40 >> 2);  // warm 9
                    u64 t43 = (u64)(t42 - 0xFull);  // warm 9
                    u64 t44 = (u64)(((u32)((u32)r2 & t41) != 0) ? t43 : t42);  // warm 9
                    m18 = t44;  // warm 9
                    m15 = r2;  // warm 9
                }
                m83 = m18;  // warm 10
                m80 = m15;  // warm 10
            } else {
                u64 m78;
                u64 m75;
                if ((u8*)v13 != (u8*)t23) {
                    u64 m38;  // warm 11
                    u64 m35;  // warm 11
                    if (((t26 >> 63) & 1) != 0) {  // warm 11
                        u64 m23;  // warm 11
                        u64 m20;  // warm 11
                        if (v12 <= t23) {  // warm 11
                            u64 t45 = (u64)(v12 - t23);  // warm 11
                            u64 t46 = (u64)((s64)t45 >> 2);  // warm 11
                            u64 t47 = (u64)(t46 + 0xFull);  // warm 11
                            m23 = t47;  // warm 11
                            m20 = (u64)(u64)self;  // warm 11
                        } else {
                            u64 r3 = Fn_Get1234AA0((loc0 + 0x0), (loc20 + 0x0), (loc10 + 0x0));  // warm 12
                            u64 t48 = (u64)(v12 - t23);  // warm 12
                            u32 t49 = (u32)((v12 >= t23) ? 1 : 0);  // warm 12
                            u64 t50 = (u64)((s64)t48 >> 2);  // warm 12
                            u64 t51 = (u64)(t50 - 0xFull);  // warm 12
                            u64 t52 = (u64)(((u32)((u32)r3 & t49) != 0) ? t51 : t50);  // warm 12
                            m23 = t52;  // warm 12
                            m20 = r3;  // warm 12
                        }
                        m38 = m23;  // warm 13
                        m35 = m20;  // warm 13
                    } else {
                        u64 m33;  // warm 14
                        u64 m30;  // warm 14
                        if (v12 > t23) {  // warm 14
                            u64 r4 = Fn_Get1234AA0((loc0 + 0x0), (loc20 + 0x0), (loc10 + 0x0));  // warm 14
                            u64 t53 = (u64)(v12 - t23);  // warm 14
                            u32 t54 = (u32)((v12 >= t23) ? 1 : 0);  // warm 14
                            u64 t55 = (u64)((s64)t53 >> 2);  // warm 14
                            u64 t56 = (u64)(t55 - 0xFull);  // warm 14
                            u64 t57 = (u64)(((u32)((u32)r4 & t54) != 0) ? t56 : t55);  // warm 14
                            m33 = t57;  // warm 14
                            m30 = r4;  // warm 14
                        } else {
                            u64 m28;  // warm 15
                            u64 m25;  // warm 15
                            if (v12 == v13) {  // warm 15
                                u64 t58 = (u64)(v12 - t23);  // warm 15
                                u64 t59 = (u64)((s64)t58 >> 2);  // warm 15
                                u64 t60 = (u64)(t59 + 0xFull);  // warm 15
                                m28 = t60;  // warm 15
                                m25 = (u64)(u64)self;  // warm 15
                            } else {
                                u64 r5 = Fn_Get1234AA0((loc0 + 0x0), (loc20 + 0x0), (loc10 + 0x0));  // warm 16
                                u64 t61 = (u64)(v12 - t23);  // warm 16
                                u32 t62 = (u32)((v12 >= t23) ? 1 : 0);  // warm 16
                                u64 t63 = (u64)((s64)t61 >> 2);  // warm 16
                                u64 t64 = (u64)(t63 - 0xFull);  // warm 16
                                u64 t65 = (u64)(((u32)((u32)r5 & t62) != 0) ? t64 : t63);  // warm 16
                                m28 = t65;  // warm 16
                                m25 = r5;  // warm 16
                            }
                            m33 = m28;  // warm 17
                            m30 = m25;  // warm 17
                        }
                        m38 = m33;  // warm 18
                        m35 = m30;  // warm 18
                    }
                    m78 = m38;  // warm 19
                    m75 = m35;  // warm 19
                } else {
                    u64 m73;
                    u64 m70;
                    if (((t26 >> 63) & 1) != 0) {
                        u64 m48;  // warm 20
                        u64 m45;  // warm 20
                        if (v11 == 0) {  // warm 20
                            u64 r6 = Fn_Get1234AA0((loc0 + 0x0), (loc20 + 0x0), (loc10 + 0x0));  // warm 20
                            u64 t66 = (u64)(v12 - t23);  // warm 20
                            u32 t67 = (u32)((v12 >= t23) ? 1 : 0);  // warm 20
                            u64 t68 = (u64)((s64)t66 >> 2);  // warm 20
                            u64 t69 = (u64)(t68 - 0xFull);  // warm 20
                            u64 t70 = (u64)(((u32)((u32)r6 & t67) != 0) ? t69 : t68);  // warm 20
                            m48 = t70;  // warm 20
                            m45 = r6;  // warm 20
                        } else {
                            u64 m43;  // warm 21
                            u64 m40;  // warm 21
                            if (v12 <= t23) {  // warm 21
                                u64 t71 = (u64)(v12 - t23);  // warm 21
                                u64 t72 = (u64)((s64)t71 >> 2);  // warm 21
                                u64 t73 = (u64)(t72 + 0xFull);  // warm 21
                                m43 = t73;  // warm 21
                                m40 = (u64)(u64)self;  // warm 21
                            } else {
                                u64 r7 = Fn_Get1234AA0((loc0 + 0x0), (loc20 + 0x0), (loc10 + 0x0));  // warm 22
                                u64 t74 = (u64)(v12 - t23);  // warm 22
                                u32 t75 = (u32)((v12 >= t23) ? 1 : 0);  // warm 22
                                u64 t76 = (u64)((s64)t74 >> 2);  // warm 22
                                u64 t77 = (u64)(t76 - 0xFull);  // warm 22
                                u64 t78 = (u64)(((u32)((u32)r7 & t75) != 0) ? t77 : t76);  // warm 22
                                m43 = t78;  // warm 22
                                m40 = r7;  // warm 22
                            }
                            m48 = m43;  // warm 23
                            m45 = m40;  // warm 23
                        }
                        m73 = m48;  // warm 24
                        m70 = m45;  // warm 24
                    } else {
                        u64 m68;
                        u64 m65;
                        if ((u8*)v12 != (u8*)t23) {
                            u64 m58;  // warm 25
                            u64 m55;  // warm 25
                            if (v11 == 0) {  // warm 25
                                u64 r8 = Fn_Get1234AA0((loc0 + 0x0), (loc20 + 0x0), (loc10 + 0x0));  // warm 25
                                u64 t79 = (u64)(v12 - t23);  // warm 25
                                u32 t80 = (u32)((v12 >= t23) ? 1 : 0);  // warm 25
                                u64 t81 = (u64)((s64)t79 >> 2);  // warm 25
                                u64 t82 = (u64)(t81 - 0xFull);  // warm 25
                                u64 t83 = (u64)(((u32)((u32)r8 & t80) != 0) ? t82 : t81);  // warm 25
                                m58 = t83;  // warm 25
                                m55 = r8;  // warm 25
                            } else {
                                u64 m53;  // warm 26
                                u64 m50;  // warm 26
                                if (v12 <= t23) {  // warm 26
                                    u64 t84 = (u64)(v12 - t23);  // warm 26
                                    u64 t85 = (u64)((s64)t84 >> 2);  // warm 26
                                    u64 t86 = (u64)(t85 + 0xFull);  // warm 26
                                    m53 = t86;  // warm 26
                                    m50 = (u64)(u64)self;  // warm 26
                                } else {
                                    u64 r9 = Fn_Get1234AA0((loc0 + 0x0), (loc20 + 0x0), (loc10 + 0x0));  // warm 27
                                    u64 t87 = (u64)(v12 - t23);  // warm 27
                                    u32 t88 = (u32)((v12 >= t23) ? 1 : 0);  // warm 27
                                    u64 t89 = (u64)((s64)t87 >> 2);  // warm 27
                                    u64 t90 = (u64)(t89 - 0xFull);  // warm 27
                                    u64 t91 = (u64)(((u32)((u32)r9 & t88) != 0) ? t90 : t89);  // warm 27
                                    m53 = t91;  // warm 27
                                    m50 = r9;  // warm 27
                                }
                                m58 = m53;  // warm 28
                                m55 = m50;  // warm 28
                            }
                            m68 = m58;  // warm 29
                            m65 = m55;  // warm 29
                        } else {
                            u64 m63;
                            u64 m60;
                            if (v11 == 0) {
                                u64 r10 = Fn_Get1234AA0((loc0 + 0x0), (loc20 + 0x0), (loc10 + 0x0));  // warm 30
                                u64 t92 = (u64)(v12 - t23);  // warm 30
                                u32 t93 = (u32)((v12 >= t23) ? 1 : 0);  // warm 30
                                u64 t94 = (u64)((s64)t92 >> 2);  // warm 30
                                u64 t95 = (u64)(t94 - 0xFull);  // warm 30
                                u64 t96 = (u64)(((u32)((u32)r10 & t93) != 0) ? t95 : t94);  // warm 30
                                m63 = t96;  // warm 30
                                m60 = r10;  // warm 30
                            } else {
                                u64 t97 = (u64)(v12 - t23);
                                u64 t98 = (u64)((s64)t97 >> 2);
                                u64 t99 = (u64)(t98 + 0xFull);
                                m63 = t99;
                                m60 = (u64)(u64)self;
                            }
                            m68 = m63;
                            m65 = m60;
                        }
                        m73 = m68;
                        m70 = m65;
                    }
                    m78 = m73;
                    m75 = m70;
                }
                m83 = m78;
                m80 = m75;
            }
            u64 t100 = (u64)((u64)((u64)self + 0x48) - v11);
            f32 v15 = At<f32>((void*)v11, 0x0);
            u64 t101 = (u64)(((s64)t100 > (s64)0x4ull) ? 0x4ull : 0xFFFFFFFFFFFFFFC8ull);
            u64 v16 = self->mUnk50;
            u64 t102 = (u64)(v11 + t101);
            f32 l0 = v15;
            u64 l1 = t102;
            for (;;) {
                if (l1 == v16) {
                    break;
                } else {
                    f32 v17 = At<f32>((void*)l1, 0x0);
                    f32 t103 = l0 + v17;
                    u64 t104 = (u64)(((u64)((u64)l1 + 0x4) == (u64)((u64)self + 0x48)) ? (u64)((u64)self + 0xC) : (u64)((u64)l1 + 0x4));
                    f32 nl0 = t103;
                    u64 nl1 = t104;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                }
            }
            f32 t105 = (f32)(s64)m83;
            f32 t106 = l0 / t105;
            m85 = t106;
            m87 = m80;
        }
        u64 v18 = self->mUnk00;
        f32 v19 = At<f32>((void*)v18, 0x160);
        f32 m154;
        f32 m155;
        if (m85 > v19) {
            f32 m115;
            f32 m116;
            if ((u32)a4 != 0x5u) {
                f32 m106;
                f32 m107;
                if ((u32)a4 == 0) {
                    f32 v20 = At<f32>((void*)v18, 0x16C);
                    f32 m93;
                    f32 m94;
                    if (!(m85 <= v20)) {
                        self->mUnkA0 = 0x1;
                        if (t22 <= 0.0f) {
                            self->mUnk68 = 0x0;
                            self->mUnk70 = 0x0;
                            self->mUnk60 = 0x0;
                        }
                        m93 = m85;
                        m94 = v20;
                    } else {
                        f32 v21 = At<f32>(a3, 0x4);
                        f32 v22 = At<f32>(a3, 0x14);
                        [[gnu::nodebug]] f32 t107 = f1 * v22;
                        f32 v23 = At<f32>(a3, 0x24);
                        f32 t108 = __builtin_elementwise_fma(v21, f0, t107);
                        f32 v24 = At<f32>(G_71013BE734, 0);
                        f32 t109 = __builtin_elementwise_fma(v23, f2, t108);
                        f32 t110 = __builtin_fabsf(t109);
                        if (!(t110 >= v24)) {
                            self->mUnkA0 = 0x1;
                            if (t22 <= 0.0f) {
                                self->mUnk68 = 0x0;
                                self->mUnk70 = 0x0;
                                self->mUnk60 = 0x0;
                            }
                        } else {
                            self->mUnkA0 = 0x0;
                            self->mUnk68 = 0x0;
                            self->mUnk70 = 0x0;
                            self->mUnk60 = 0x0;
                        }
                        m93 = t110;
                        m94 = v24;
                    }
                    m106 = m93;
                    m107 = m94;
                } else {
                    f32 m102;
                    f32 m103;
                    if ((u32)a4 == 0x2u) {
                        f32 v25 = At<f32>((void*)v18, 0x16C);
                        f32 m98;
                        f32 m99;
                        if (!(m85 <= v25)) {
                            self->mUnkA0 = 0x1;
                            if (t22 <= 0.0f) {
                                self->mUnk68 = 0x0;
                                self->mUnk70 = 0x0;
                                self->mUnk60 = 0x0;
                            }
                            m98 = m85;
                            m99 = v25;
                        } else {
                            f32 v26 = At<f32>(a3, 0x4);
                            f32 v27 = At<f32>(a3, 0x14);
                            [[gnu::nodebug]] f32 t111 = f1 * v27;
                            f32 v28 = At<f32>(a3, 0x24);
                            [[gnu::nodebug]] f32 t112 = __builtin_elementwise_fma(v26, f0, t111);
                            f32 v29 = At<f32>(G_71013BE734, 0);
                            f32 t113 = __builtin_elementwise_fma(v28, f2, t112);
                            f32 t114 = __builtin_fabsf(t113);
                            if (!(t114 >= v29)) {
                                self->mUnkA0 = 0x1;
                                if (t22 <= 0.0f) {
                                    self->mUnk68 = 0x0;
                                    self->mUnk70 = 0x0;
                                    self->mUnk60 = 0x0;
                                }
                            } else {
                                self->mUnkA0 = 0x0;
                                self->mUnk68 = 0x0;
                                self->mUnk70 = 0x0;
                                self->mUnk60 = 0x0;
                            }
                            m98 = t114;
                            m99 = v29;
                        }
                        m102 = m98;
                        m103 = m99;
                    } else {
                        self->mUnkA0 = 0x1;
                        if (t22 <= 0.0f) {
                            self->mUnk68 = 0x0;
                            self->mUnk70 = 0x0;
                            self->mUnk60 = 0x0;
                        }
                        m102 = m85;
                        m103 = v19;
                    }
                    m106 = m102;
                    m107 = m103;
                }
                m115 = m106;
                m116 = m107;
            } else {
                f32 v30 = At<f32>((void*)v18, 0x16C);
                f32 m111;
                f32 m112;
                if (!(m85 <= v30)) {
                    self->mUnkA0 = 0x1;
                    if (t22 <= 0.0f) {
                        self->mUnk68 = 0x0;
                        self->mUnk70 = 0x0;
                        self->mUnk60 = 0x0;
                    }
                    m111 = m85;
                    m112 = v30;
                } else {
                    f32 v31 = At<f32>(a3, 0x4);
                    f32 v32 = At<f32>(a3, 0x14);
                    [[gnu::nodebug]] f32 t115 = f1 * v32;
                    f32 v33 = At<f32>(a3, 0x24);
                    f32 t116 = __builtin_elementwise_fma(v31, f0, t115);
                    f32 v34 = At<f32>(G_71013BE734, 0);
                    f32 t117 = __builtin_elementwise_fma(v33, f2, t116);
                    f32 t118 = __builtin_fabsf(t117);
                    if (!(t118 >= v34)) {
                        self->mUnkA0 = 0x1;
                        if (t22 <= 0.0f) {
                            self->mUnk68 = 0x0;
                            self->mUnk70 = 0x0;
                            self->mUnk60 = 0x0;
                        }
                    } else {
                        self->mUnkA0 = 0x0;
                        self->mUnk68 = 0x0;
                        self->mUnk70 = 0x0;
                        self->mUnk60 = 0x0;
                    }
                    m111 = t118;
                    m112 = v34;
                }
                m115 = m111;
                m116 = m112;
            }
            m154 = m115;
            m155 = m116;
        } else {
            u32 v35 = (u32)self->mUnkA0;
            f32 m150;
            f32 m151;
            if (v35 == 0) {
                self->mUnkA0 = 0x0;
                self->mUnk68 = 0x0;
                self->mUnk70 = 0x0;
                self->mUnk60 = 0x0;
                m150 = m85;
                m151 = v19;
            } else {
                f32 v36 = At<f32>((void*)v18, 0x164);
                f32 m146;
                f32 m147;
                if (!(m85 > v36)) {
                    self->mUnkA0 = 0x0;
                    self->mUnk68 = 0x0;
                    self->mUnk70 = 0x0;
                    self->mUnk60 = 0x0;
                    m146 = m85;
                    m147 = v36;
                } else {
                    f32 m142;
                    f32 m143;
                    if ((u32)a4 != 0x5u) {
                        f32 m133;
                        f32 m134;
                        if ((u32)a4 == 0) {
                            f32 v37 = At<f32>((void*)v18, 0x16C);
                            f32 m120;
                            f32 m121;
                            if (!(m85 <= v37)) {
                                self->mUnkA0 = 0x1;
                                if (t22 <= 0.0f) {
                                    self->mUnk68 = 0x0;
                                    self->mUnk70 = 0x0;
                                    self->mUnk60 = 0x0;
                                }
                                m120 = m85;
                                m121 = v37;
                            } else {
                                f32 v38 = At<f32>(a3, 0x4);
                                f32 v39 = At<f32>(a3, 0x14);
                                [[gnu::nodebug]] f32 t119 = f1 * v39;
                                f32 v40 = At<f32>(a3, 0x24);
                                f32 t120 = __builtin_elementwise_fma(v38, f0, t119);
                                f32 v41 = At<f32>(G_71013BE734, 0);
                                f32 t121 = __builtin_elementwise_fma(v40, f2, t120);
                                f32 t122 = __builtin_fabsf(t121);
                                if (!(t122 >= v41)) {
                                    self->mUnkA0 = 0x1;
                                    if (t22 <= 0.0f) {
                                        self->mUnk68 = 0x0;
                                        self->mUnk70 = 0x0;
                                        self->mUnk60 = 0x0;
                                    }
                                } else {
                                    self->mUnkA0 = 0x0;
                                    self->mUnk68 = 0x0;
                                    self->mUnk70 = 0x0;
                                    self->mUnk60 = 0x0;
                                }
                                m120 = t122;
                                m121 = v41;
                            }
                            m133 = m120;
                            m134 = m121;
                        } else {
                            f32 m129;
                            f32 m130;
                            if ((u32)a4 == 0x2u) {
                                f32 v42 = At<f32>((void*)v18, 0x16C);
                                f32 m125;
                                f32 m126;
                                if (!(m85 <= v42)) {
                                    self->mUnkA0 = 0x1;
                                    if (t22 <= 0.0f) {
                                        self->mUnk68 = 0x0;
                                        self->mUnk70 = 0x0;
                                        self->mUnk60 = 0x0;
                                    }
                                    m125 = m85;
                                    m126 = v42;
                                } else {
                                    f32 v43 = At<f32>(a3, 0x4);
                                    f32 v44 = At<f32>(a3, 0x14);
                                    [[gnu::nodebug]] f32 t123 = f1 * v44;
                                    f32 v45 = At<f32>(a3, 0x24);
                                    [[gnu::nodebug]] f32 t124 = __builtin_elementwise_fma(v43, f0, t123);
                                    f32 v46 = At<f32>(G_71013BE734, 0);
                                    f32 t125 = __builtin_elementwise_fma(v45, f2, t124);
                                    f32 t126 = __builtin_fabsf(t125);
                                    if (!(t126 >= v46)) {
                                        self->mUnkA0 = 0x1;
                                        if (t22 <= 0.0f) {
                                            self->mUnk68 = 0x0;
                                            self->mUnk70 = 0x0;
                                            self->mUnk60 = 0x0;
                                        }
                                    } else {
                                        self->mUnkA0 = 0x0;
                                        self->mUnk68 = 0x0;
                                        self->mUnk70 = 0x0;
                                        self->mUnk60 = 0x0;
                                    }
                                    m125 = t126;
                                    m126 = v46;
                                }
                                m129 = m125;
                                m130 = m126;
                            } else {
                                self->mUnkA0 = 0x1;
                                if (t22 <= 0.0f) {
                                    self->mUnk68 = 0x0;
                                    self->mUnk70 = 0x0;
                                    self->mUnk60 = 0x0;
                                }
                                m129 = m85;
                                m130 = v36;
                            }
                            m133 = m129;
                            m134 = m130;
                        }
                        m142 = m133;
                        m143 = m134;
                    } else {
                        f32 v47 = At<f32>((void*)v18, 0x16C);
                        f32 m138;
                        f32 m139;
                        if (!(m85 <= v47)) {
                            self->mUnkA0 = 0x1;
                            if (t22 <= 0.0f) {
                                self->mUnk68 = 0x0;
                                self->mUnk70 = 0x0;
                                self->mUnk60 = 0x0;
                            }
                            m138 = m85;
                            m139 = v47;
                        } else {
                            f32 v48 = At<f32>(a3, 0x4);
                            f32 v49 = At<f32>(a3, 0x14);
                            [[gnu::nodebug]] f32 t127 = f1 * v49;
                            f32 v50 = At<f32>(a3, 0x24);
                            f32 t128 = __builtin_elementwise_fma(v48, f0, t127);
                            f32 v51 = At<f32>(G_71013BE734, 0);
                            f32 t129 = __builtin_elementwise_fma(v50, f2, t128);
                            f32 t130 = __builtin_fabsf(t129);
                            if (!(t130 >= v51)) {
                                self->mUnkA0 = 0x1;
                                if (t22 <= 0.0f) {
                                    self->mUnk68 = 0x0;
                                    self->mUnk70 = 0x0;
                                    self->mUnk60 = 0x0;
                                }
                            } else {
                                self->mUnkA0 = 0x0;
                                self->mUnk68 = 0x0;
                                self->mUnk70 = 0x0;
                                self->mUnk60 = 0x0;
                            }
                            m138 = t130;
                            m139 = v51;
                        }
                        m142 = m138;
                        m143 = m139;
                    }
                    m146 = m142;
                    m147 = m143;
                }
                m150 = m146;
                m151 = m147;
            }
            m154 = m150;
            m155 = m151;
        }
        m161 = m87;
        m159 = m154;
        m160 = m155;
    }
    return m161;
}

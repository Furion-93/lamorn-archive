// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE978[] __asm__("g_71013BE978") __attribute__((aligned(8)));
extern u8 G_71013BEB38[] __asm__("g_71013BEB38") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_7101827618[] __asm__("g_7101827618") __attribute__((aligned(8)));
extern u8 G_71019C343C[] __asm__("g_71019C343C") __attribute__((aligned(4)));
extern u8 G_71019C3464[] __asm__("g_71019C3464") __attribute__((aligned(4)));

struct ObjF70F28 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0xDDC];
    u64 mUnkDE0;  // 0xDE0
    u8 mPadDE8[0x94];
    f32 mUnkE7C;  // 0xE7C
    f32 mUnkE80;  // 0xE80
    f32 mUnkE84;  // 0xE84
    u8 mPadE88[0xC];
    f32 mUnkE94;  // 0xE94
    f32 mUnkE98;  // 0xE98
    f32 mUnkE9C;  // 0xE9C
    u8 mPadEA0[0xC];
    f32 mUnkEAC;  // 0xEAC
    f32 mUnkEB0;  // 0xEB0
    f32 mUnkEB4;  // 0xEB4
    u8 mPadEB8[0x24];
    f32 mUnkEDC;  // 0xEDC
    f32 mUnkEE0;  // 0xEE0
    u8 mPadEE4[0x44];
    u32 mUnkF28;  // 0xF28
};

struct RetF70F28 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0x8];
    u32 mUnk14;  // 0x14
    u8 mUnk18;  // 0x18
    u8 mPad19[0x7];
};

RetF70F28 InitF70F28(ObjF70F28* self, u8* a1, u8* a2, u8* a3, f32 f0);

// 0x7100F70F28
RetF70F28 InitF70F28(ObjF70F28* self, u8* a1, u8* a2, u8* a3, f32 f0) {
    RetF70F28 ret;
    f32 v0 = self->mUnkE94;
    f32 t0 = __builtin_fabsf(f0);
    f32 v1 = self->mUnkEAC;
    f32 t1 = v0 + v1;
    f32 v2 = self->mUnkE98;
    f32 v3 = self->mUnkEB0;
    u64 v4 = At<u64>(a2, 0x968);
    u32 v5 = self->mUnk00;
    f32 t2 = v2 + v3;
    u32 v6 = At<u32>((void*)v4, 0x30);
    f32 v7 = self->mUnkE9C;
    f32 v8 = self->mUnkEB4;
    u64 t3 = (u64)((v6 != v5) ? v4 : (u64)((u64)v4 + 0x48));
    f32 t4 = v7 + v8;
    f32 v9 = At<f32>(G_71013BEEAC, 0);
    f32 m225;
    f32 m226;
    f32 m224;
    f32 m227;
    f32 m211;
    f32 m214;
    f32 m215;
    f32 m216;
    f32 m218;
    f32 m212;
    f32 m217;
    f32 m213;
    if (!(t0 < v9)) {
        f32 v10 = self->mUnkEE0;
        u32 v11 = At<u32>(G_7101827618, 0);
        f32 t5 = v10 + 0.0f;
        u32 v12 = self->mUnkF28;
        f32 m21;
        if ((u32)(v12 & v11) == 0) {
            f32 v13 = self->mUnkEDC;  // cold
            f32 t6 = v13 + 0.0f;  // cold
            f32 t7 = t6 + 1.0f;  // cold
            f32 t8 = (t6 < 1.0f) ? t7 : 2.0f;  // cold
            m21 = t8;  // cold
        } else {
            u32 v14 = At<u32>((void*)t3, 0x1C);
            u32 v15 = At<u32>(G_71019C343C, 0);
            f32 m15;
            if (v14 != v15) {
                u32 v16 = At<u32>(G_71019C3464, 0);  // cold
                f32 m9;  // cold
                if (v14 == v16) {  // cold
                    f32 v17 = self->mUnkEDC;  // cold
                    f32 t9 = v17 + 0.0f;  // cold
                    f32 t10 = t9 + 1.0f;  // cold
                    f32 t11 = (t9 < 1.0f) ? t10 : 2.0f;  // cold
                    m9 = t11;  // cold
                } else {
                    u32 v18 = At<u32>(G_71019C343C, 0x14);  // cold
                    f32 m4;  // cold
                    if (v14 == v18) {  // cold
                        f32 v19 = self->mUnkEDC;  // cold
                        f32 t12 = v19 + 0.0f;  // cold
                        f32 t13 = t12 + 1.0f;  // cold
                        f32 t14 = (t12 < 1.0f) ? t13 : 2.0f;  // cold
                        m4 = t14;  // cold
                    } else {
                        f32 v20 = At<f32>((void*)t3, 0xC);  // cold
                        f32 v21 = At<f32>(G_71013BE978, 0);  // cold
                        f32 m0;  // cold
                        if (v20 > v21) {  // cold
                            m0 = 1.0f;  // cold
                        } else {
                            f32 v22 = self->mUnkEDC;  // cold
                            f32 t15 = v22 + 0.0f;  // cold
                            f32 t16 = t15 + 1.0f;  // cold
                            f32 t17 = (t15 < 1.0f) ? t16 : 2.0f;  // cold
                            m0 = t17;  // cold
                        }
                        m4 = m0;  // cold
                    }
                    m9 = m4;  // cold
                }
                m15 = m9;  // cold
            } else {
                m15 = 1.0f;
            }
            m21 = m15;
        }
        f32 v23 = At<f32>((void*)t3, 0x8);
        f32 v24 = At<f32>((void*)t3, 0xC);
        f32 t18 = __builtin_fminf(t5, 1.0f);
        f32 v25 = At<f32>(a1, 0x1C);
        f32 v26 = At<f32>(a1, 0x20);
        f32 v27 = At<f32>((void*)t3, 0x10);
        f32 v28 = At<f32>(a1, 0x24);
        f32 t19 = v24 * v26;
        f32 t20 = __builtin_elementwise_fma(v23, v25, t19);
        f32 t21 = __builtin_elementwise_fma(v27, v28, t20);
        f32 m30;
        f32 m29;
        f32 m27;
        if (t21 > 1.1920928955078125e-07f) {
            m30 = 0.0f;
            m29 = 0.0f;
            m27 = 0.0f;
        } else {
            f32 t22 = v23 * t21;
            f32 t23 = v24 * t21;
            f32 t24 = v27 * t21;
            f32 t25 = v25 - t22;
            f32 t26 = v26 - t23;
            f32 t27 = v28 - t24;
            f32 t28 = m21 * t22;
            f32 t29 = m21 * t23;
            f32 t30 = m21 * t24;
            f32 t31 = t18 * t25;
            f32 t32 = t18 * t26;
            f32 t33 = t18 * t27;
            f32 t34 = t28 + t31;
            f32 t35 = t29 + t32;
            f32 t36 = t30 + t33;
            f32 t37 = -(t34);
            f32 t38 = -(t35);
            f32 t39 = -(t36);
            m30 = t37;
            m29 = t38;
            m27 = t39;
        }
        f32 v29 = self->mUnkE80;
        f32 t40 = t2 * v24;
        f32 t41 = __builtin_elementwise_fma(v23, t1, t40);
        f32 v30 = self->mUnkE7C;
        f32 t42 = __builtin_elementwise_fma(v27, t4, t41);
        f32 t43 = v24 * v29;
        f32 v31 = self->mUnkE84;
        f32 t44 = __builtin_elementwise_fma(v23, v30, t43);
        f32 t45 = __builtin_elementwise_fma(v27, v31, t44);
        f32 t46 = -(t45 * v23);
        f32 t47 = -(t45 * v24);
        f32 t48 = -(t45 * v27);
        f32 t49 = (t45 < 0.0f) ? t46 : 0.0f;
        f32 t50 = (t45 < 0.0f) ? t47 : 0.0f;
        f32 t51 = (t45 < 0.0f) ? t48 : 0.0f;
        f32 m31;
        f32 m33;
        f32 m32;
        if (t42 > 1.1920928955078125e-07f) {
            m31 = 0.0f;  // cold
            m33 = 0.0f;  // cold
            m32 = 0.0f;  // cold
        } else {
            f32 t52 = v23 * t42;
            f32 t53 = v24 * t42;
            f32 t54 = v27 * t42;
            f32 t55 = t1 - t52;
            f32 t56 = t2 - t53;
            f32 t57 = t4 - t54;
            f32 t58 = m21 * t52;
            f32 t59 = m21 * t53;
            f32 t60 = m21 * t54;
            f32 t61 = t18 * t55;
            f32 t62 = t18 * t56;
            f32 t63 = t18 * t57;
            f32 t64 = t58 + t61;
            f32 t65 = t59 + t62;
            f32 t66 = t60 + t63;
            f32 t67 = -(t64);
            f32 t68 = -(t65);
            f32 t69 = -(t66);
            m31 = t67;
            m33 = t68;
            m32 = t69;
        }
        m225 = m30;
        m226 = v25;
        m224 = m29;
        m227 = v26;
        m211 = m27;
        m214 = v28;
        m215 = t49;
        m216 = t50;
        m218 = t51;
        m212 = m31;
        m217 = m33;
        m213 = m32;
    } else {
        u64 t70 = (u64)(a3) + 0x19F8ull;
        u32 v32 = (u32)At<u8>((void*)t70, 0x0);
        f32 m206;
        f32 m207;
        f32 m205;
        f32 m208;
        f32 m192;
        f32 m195;
        f32 m196;
        f32 m197;
        f32 m199;
        f32 m193;
        f32 m198;
        f32 m194;
        if (v32 != 0) {
            f32 v33 = At<f32>(a3, 0x19E4);  // cold
            f32 v34 = At<f32>(a3, 0x19E8);  // cold
            f32 v35 = At<f32>(a3, 0x19EC);  // cold
            f32 v36 = At<f32>((void*)t3, 0x8);  // cold
            f32 v37 = At<f32>((void*)t3, 0xC);  // cold
            f32 t71 = -(v37 * v35);  // cold
            f32 v38 = At<f32>((void*)t3, 0x10);  // cold
            f32 t72 = __builtin_elementwise_fma(v34, v38, t71);  // cold
            f32 t73 = -(v38 * v33);  // cold
            f32 t74 = __builtin_elementwise_fma(v35, v36, t73);  // cold
            f32 t75 = -(v36 * v34);  // cold
            f32 t76 = __builtin_elementwise_fma(v33, v37, t75);  // cold
            f32 v39 = At<f32>(G_71013BEB38, 0);  // cold
            f32 t77 = t74 * t74;  // cold
            f32 t78 = __builtin_elementwise_fma(t72, t72, t77);  // cold
            f32 t79 = __builtin_elementwise_fma(t76, t76, t78);  // cold
            f32 m149;  // cold
            f32 m150;  // cold
            f32 m148;  // cold
            f32 m151;  // cold
            f32 m135;  // cold
            f32 m138;  // cold
            f32 m139;  // cold
            f32 m140;  // cold
            f32 m142;  // cold
            f32 m136;  // cold
            f32 m141;  // cold
            f32 m137;  // cold
            if (!(t79 > v39)) {  // cold
                f32 v40 = self->mUnkEE0;  // cold
                u32 v41 = At<u32>(G_7101827618, 0);  // cold
                f32 t80 = v40 + 0.0f;  // cold
                u32 v42 = self->mUnkF28;  // cold
                f32 m59;  // cold
                if ((u32)(v42 & v41) == 0) {  // cold
                    f32 v43 = self->mUnkEDC;  // cold
                    f32 t81 = v43 + 0.0f;  // cold
                    f32 t82 = t81 + 1.0f;  // cold
                    f32 t83 = (t81 < 1.0f) ? t82 : 2.0f;  // cold
                    m59 = t83;  // cold
                } else {
                    u32 v44 = At<u32>((void*)t3, 0x1C);  // cold
                    u32 v45 = At<u32>(G_71019C343C, 0);  // cold
                    f32 m53;  // cold
                    if (v44 != v45) {  // cold
                        u32 v46 = At<u32>(G_71019C3464, 0);  // cold
                        f32 m47;  // cold
                        if (v44 == v46) {  // cold
                            f32 v47 = self->mUnkEDC;  // cold
                            f32 t84 = v47 + 0.0f;  // cold
                            f32 t85 = t84 + 1.0f;  // cold
                            f32 t86 = (t84 < 1.0f) ? t85 : 2.0f;  // cold
                            m47 = t86;  // cold
                        } else {
                            u32 v48 = At<u32>(G_71019C343C, 0x14);  // cold
                            f32 m42;  // cold
                            if (v44 == v48) {  // cold
                                f32 v49 = self->mUnkEDC;  // cold
                                f32 t87 = v49 + 0.0f;  // cold
                                f32 t88 = t87 + 1.0f;  // cold
                                f32 t89 = (t87 < 1.0f) ? t88 : 2.0f;  // cold
                                m42 = t89;  // cold
                            } else {
                                f32 v50 = At<f32>((void*)t3, 0xC);  // cold
                                f32 v51 = At<f32>(G_71013BE978, 0);  // cold
                                f32 m38;  // cold
                                if (v50 > v51) {  // cold
                                    m38 = 1.0f;  // cold
                                } else {
                                    f32 v52 = self->mUnkEDC;  // cold
                                    f32 t90 = v52 + 0.0f;  // cold
                                    f32 t91 = t90 + 1.0f;  // cold
                                    f32 t92 = (t90 < 1.0f) ? t91 : 2.0f;  // cold
                                    m38 = t92;  // cold
                                }
                                m42 = m38;  // cold
                            }
                            m47 = m42;  // cold
                        }
                        m53 = m47;  // cold
                    } else {
                        m53 = 1.0f;  // cold
                    }
                    m59 = m53;  // cold
                }
                f32 v53 = At<f32>((void*)t3, 0x8);  // cold
                f32 v54 = At<f32>((void*)t3, 0xC);  // cold
                f32 t93 = __builtin_fminf(t80, 1.0f);  // cold
                f32 v55 = At<f32>(a1, 0x1C);  // cold
                f32 v56 = At<f32>(a1, 0x20);  // cold
                f32 v57 = At<f32>((void*)t3, 0x10);  // cold
                f32 v58 = At<f32>(a1, 0x24);  // cold
                f32 t94 = v54 * v56;  // cold
                f32 t95 = __builtin_elementwise_fma(v53, v55, t94);  // cold
                f32 t96 = __builtin_elementwise_fma(v57, v58, t95);  // cold
                f32 m69;  // cold
                f32 m68;  // cold
                f32 m65;  // cold
                if (t96 > 1.1920928955078125e-07f) {  // cold
                    m69 = 0.0f;  // cold
                    m68 = 0.0f;  // cold
                    m65 = 0.0f;  // cold
                } else {
                    f32 t97 = v53 * t96;  // cold
                    f32 t98 = v54 * t96;  // cold
                    f32 t99 = v57 * t96;  // cold
                    f32 t100 = v55 - t97;  // cold
                    f32 t101 = v56 - t98;  // cold
                    f32 t102 = v58 - t99;  // cold
                    f32 t103 = m59 * t97;  // cold
                    f32 t104 = m59 * t98;  // cold
                    f32 t105 = m59 * t99;  // cold
                    f32 t106 = t93 * t100;  // cold
                    f32 t107 = t93 * t101;  // cold
                    f32 t108 = t93 * t102;  // cold
                    f32 t109 = t103 + t106;  // cold
                    f32 t110 = t104 + t107;  // cold
                    f32 t111 = t105 + t108;  // cold
                    f32 t112 = -(t109);  // cold
                    f32 t113 = -(t110);  // cold
                    f32 t114 = -(t111);  // cold
                    m69 = t112;  // cold
                    m68 = t113;  // cold
                    m65 = t114;  // cold
                }
                f32 v59 = self->mUnkE80;  // cold
                f32 t115 = t2 * v54;  // cold
                f32 t116 = __builtin_elementwise_fma(v53, t1, t115);  // cold
                f32 v60 = self->mUnkE7C;  // cold
                f32 t117 = __builtin_elementwise_fma(v57, t4, t116);  // cold
                f32 t118 = v54 * v59;  // cold
                f32 v61 = self->mUnkE84;  // cold
                f32 t119 = __builtin_elementwise_fma(v53, v60, t118);  // cold
                f32 t120 = __builtin_elementwise_fma(v57, v61, t119);  // cold
                f32 t121 = -(t120 * v53);  // cold
                f32 t122 = -(t120 * v54);  // cold
                f32 t123 = -(t120 * v57);  // cold
                f32 t124 = (t120 < 0.0f) ? t121 : 0.0f;  // cold
                f32 t125 = (t120 < 0.0f) ? t122 : 0.0f;  // cold
                f32 t126 = (t120 < 0.0f) ? t123 : 0.0f;  // cold
                f32 m70;  // cold
                f32 m72;  // cold
                f32 m71;  // cold
                if (t117 > 1.1920928955078125e-07f) {  // cold
                    m70 = 0.0f;  // cold
                    m72 = 0.0f;  // cold
                    m71 = 0.0f;  // cold
                } else {
                    f32 t127 = v53 * t117;  // cold
                    f32 t128 = v54 * t117;  // cold
                    f32 t129 = v57 * t117;  // cold
                    f32 t130 = t1 - t127;  // cold
                    f32 t131 = t2 - t128;  // cold
                    f32 t132 = t4 - t129;  // cold
                    f32 t133 = m59 * t127;  // cold
                    f32 t134 = m59 * t128;  // cold
                    f32 t135 = m59 * t129;  // cold
                    f32 t136 = t93 * t130;  // cold
                    f32 t137 = t93 * t131;  // cold
                    f32 t138 = t93 * t132;  // cold
                    f32 t139 = t133 + t136;  // cold
                    f32 t140 = t134 + t137;  // cold
                    f32 t141 = t135 + t138;  // cold
                    f32 t142 = -(t139);  // cold
                    f32 t143 = -(t140);  // cold
                    f32 t144 = -(t141);  // cold
                    m70 = t142;  // cold
                    m72 = t143;  // cold
                    m71 = t144;  // cold
                }
                m149 = m69;  // cold
                m150 = v55;  // cold
                m148 = m68;  // cold
                m151 = v56;  // cold
                m135 = m65;  // cold
                m138 = v58;  // cold
                m139 = t124;  // cold
                m140 = t125;  // cold
                m142 = t126;  // cold
                m136 = m70;  // cold
                m141 = m72;  // cold
                m137 = m71;  // cold
            } else {
                f32 t145 = v34 * v37;  // cold
                f32 t146 = __builtin_elementwise_fma(v33, v36, t145);  // cold
                f32 t147 = __builtin_elementwise_fma(v35, v38, t146);  // cold
                f32 m130;  // cold
                f32 m131;  // cold
                f32 m129;  // cold
                f32 m132;  // cold
                f32 m116;  // cold
                f32 m119;  // cold
                f32 m120;  // cold
                f32 m121;  // cold
                f32 m123;  // cold
                f32 m117;  // cold
                f32 m122;  // cold
                f32 m118;  // cold
                if (!(t147 < 0.0f)) {  // cold
                    f32 v62 = self->mUnkEE0;  // cold
                    u32 v63 = At<u32>(G_7101827618, 0);  // cold
                    f32 t148 = v62 + 0.0f;  // cold
                    u32 v64 = self->mUnkF28;  // cold
                    f32 m98;  // cold
                    if ((u32)(v64 & v63) == 0) {  // cold
                        f32 v65 = self->mUnkEDC;  // cold
                        f32 t149 = v65 + 0.0f;  // cold
                        f32 t150 = t149 + 1.0f;  // cold
                        f32 t151 = (t149 < 1.0f) ? t150 : 2.0f;  // cold
                        m98 = t151;  // cold
                    } else {
                        u32 v66 = At<u32>((void*)t3, 0x1C);  // cold
                        u32 v67 = At<u32>(G_71019C343C, 0);  // cold
                        f32 m92;  // cold
                        if (v66 != v67) {  // cold
                            u32 v68 = At<u32>(G_71019C3464, 0);  // cold
                            f32 m86;  // cold
                            if (v66 == v68) {  // cold
                                f32 v69 = self->mUnkEDC;  // cold
                                f32 t152 = v69 + 0.0f;  // cold
                                f32 t153 = t152 + 1.0f;  // cold
                                f32 t154 = (t152 < 1.0f) ? t153 : 2.0f;  // cold
                                m86 = t154;  // cold
                            } else {
                                u32 v70 = At<u32>(G_71019C343C, 0x14);  // cold
                                f32 m81;  // cold
                                if (v66 == v70) {  // cold
                                    f32 v71 = self->mUnkEDC;  // cold
                                    f32 t155 = v71 + 0.0f;  // cold
                                    f32 t156 = t155 + 1.0f;  // cold
                                    f32 t157 = (t155 < 1.0f) ? t156 : 2.0f;  // cold
                                    m81 = t157;  // cold
                                } else {
                                    f32 v72 = At<f32>((void*)t3, 0xC);  // cold
                                    f32 v73 = At<f32>(G_71013BE978, 0);  // cold
                                    f32 m77;  // cold
                                    if (v72 > v73) {  // cold
                                        m77 = 1.0f;  // cold
                                    } else {
                                        f32 v74 = self->mUnkEDC;  // cold
                                        f32 t158 = v74 + 0.0f;  // cold
                                        f32 t159 = t158 + 1.0f;  // cold
                                        f32 t160 = (t158 < 1.0f) ? t159 : 2.0f;  // cold
                                        m77 = t160;  // cold
                                    }
                                    m81 = m77;  // cold
                                }
                                m86 = m81;  // cold
                            }
                            m92 = m86;  // cold
                        } else {
                            m92 = 1.0f;  // cold
                        }
                        m98 = m92;  // cold
                    }
                    f32 v75 = At<f32>((void*)t3, 0x8);  // cold
                    f32 v76 = At<f32>((void*)t3, 0xC);  // cold
                    f32 t161 = __builtin_fminf(t148, 1.0f);  // cold
                    f32 v77 = At<f32>(a1, 0x1C);  // cold
                    f32 v78 = At<f32>(a1, 0x20);  // cold
                    f32 v79 = At<f32>((void*)t3, 0x10);  // cold
                    f32 v80 = At<f32>(a1, 0x24);  // cold
                    f32 t162 = v76 * v78;  // cold
                    f32 t163 = __builtin_elementwise_fma(v75, v77, t162);  // cold
                    f32 t164 = __builtin_elementwise_fma(v79, v80, t163);  // cold
                    f32 m108;  // cold
                    f32 m107;  // cold
                    f32 m104;  // cold
                    if (t164 > 1.1920928955078125e-07f) {  // cold
                        m108 = 0.0f;  // cold
                        m107 = 0.0f;  // cold
                        m104 = 0.0f;  // cold
                    } else {
                        f32 t165 = v75 * t164;  // cold
                        f32 t166 = v76 * t164;  // cold
                        f32 t167 = v79 * t164;  // cold
                        f32 t168 = v77 - t165;  // cold
                        f32 t169 = v78 - t166;  // cold
                        f32 t170 = v80 - t167;  // cold
                        f32 t171 = m98 * t165;  // cold
                        f32 t172 = m98 * t166;  // cold
                        f32 t173 = m98 * t167;  // cold
                        f32 t174 = t161 * t168;  // cold
                        f32 t175 = t161 * t169;  // cold
                        f32 t176 = t161 * t170;  // cold
                        f32 t177 = t171 + t174;  // cold
                        f32 t178 = t172 + t175;  // cold
                        f32 t179 = t173 + t176;  // cold
                        f32 t180 = -(t177);  // cold
                        f32 t181 = -(t178);  // cold
                        f32 t182 = -(t179);  // cold
                        m108 = t180;  // cold
                        m107 = t181;  // cold
                        m104 = t182;  // cold
                    }
                    f32 v81 = self->mUnkE80;  // cold
                    f32 t183 = t2 * v76;  // cold
                    f32 t184 = __builtin_elementwise_fma(v75, t1, t183);  // cold
                    f32 v82 = self->mUnkE7C;  // cold
                    f32 t185 = __builtin_elementwise_fma(v79, t4, t184);  // cold
                    f32 t186 = v76 * v81;  // cold
                    f32 v83 = self->mUnkE84;  // cold
                    f32 t187 = __builtin_elementwise_fma(v75, v82, t186);  // cold
                    f32 t188 = __builtin_elementwise_fma(v79, v83, t187);  // cold
                    f32 t189 = -(t188 * v75);  // cold
                    f32 t190 = -(t188 * v76);  // cold
                    f32 t191 = -(t188 * v79);  // cold
                    f32 t192 = (t188 < 0.0f) ? t189 : 0.0f;  // cold
                    f32 t193 = (t188 < 0.0f) ? t190 : 0.0f;  // cold
                    f32 t194 = (t188 < 0.0f) ? t191 : 0.0f;  // cold
                    f32 m109;  // cold
                    f32 m111;  // cold
                    f32 m110;  // cold
                    if (t185 > 1.1920928955078125e-07f) {  // cold
                        m109 = 0.0f;  // cold
                        m111 = 0.0f;  // cold
                        m110 = 0.0f;  // cold
                    } else {
                        f32 t195 = v75 * t185;  // cold
                        f32 t196 = v76 * t185;  // cold
                        f32 t197 = v79 * t185;  // cold
                        f32 t198 = t1 - t195;  // cold
                        f32 t199 = t2 - t196;  // cold
                        f32 t200 = t4 - t197;  // cold
                        f32 t201 = m98 * t195;  // cold
                        f32 t202 = m98 * t196;  // cold
                        f32 t203 = m98 * t197;  // cold
                        f32 t204 = t161 * t198;  // cold
                        f32 t205 = t161 * t199;  // cold
                        f32 t206 = t161 * t200;  // cold
                        f32 t207 = t201 + t204;  // cold
                        f32 t208 = t202 + t205;  // cold
                        f32 t209 = t203 + t206;  // cold
                        f32 t210 = -(t207);  // cold
                        f32 t211 = -(t208);  // cold
                        f32 t212 = -(t209);  // cold
                        m109 = t210;  // cold
                        m111 = t211;  // cold
                        m110 = t212;  // cold
                    }
                    m130 = m108;  // cold
                    m131 = v77;  // cold
                    m129 = m107;  // cold
                    m132 = v78;  // cold
                    m116 = m104;  // cold
                    m119 = v80;  // cold
                    m120 = t192;  // cold
                    m121 = t193;  // cold
                    m123 = t194;  // cold
                    m117 = m109;  // cold
                    m122 = m111;  // cold
                    m118 = m110;  // cold
                } else {
                    v4f t213 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t74, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t72, vdupq_n_f32(0), 0), 1);  // cold
                    f32 v84 = At<f32>(a1, 0x24);  // cold
                    f32 v85 = self->mUnkE7C;  // cold
                    f32 v86 = self->mUnkE80;  // cold
                    f32 v87 = self->mUnkE84;  // cold
                    v4f t214 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t76, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
                    v4f t215 = vcombine_f32(vget_low_f32(vmulq_f32(t213, t213)), vdup_n_f32(0));  // cold
                    v4f t216 = vcombine_f32(vget_low_f32(vmulq_f32(t214, t214)), vdup_n_f32(0));  // cold
                    v4f t217 = vcombine_f32(vget_low_f32(vaddq_f32(t216, t215)), vdup_n_f32(0));  // cold
                    v4f t218 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t214), 0), vreinterpretq_u64_f32(t213), 1));  // cold
                    v4f t219 = vcombine_f32(vpadd_f32(vget_low_f32(t217), vget_low_f32(t217)), vdup_n_f32(0));  // cold
                    v4f t220 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t219)), vdup_n_f32(0));  // cold
                    v4f t221 = vcombine_f32(vget_low_f32(vmulq_f32(t220, t220)), vdup_n_f32(0));  // cold
                    v4f t222 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t219, t221)), vdup_n_f32(0));  // cold
                    v4f t223 = vcombine_f32(vget_low_f32(vmulq_f32(t220, t222)), vdup_n_f32(0));  // cold
                    v4f t224 = vcombine_f32(vget_low_f32(vmulq_f32(t223, t223)), vdup_n_f32(0));  // cold
                    v4f t225 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t219, t224)), vdup_n_f32(0));  // cold
                    f32 v88 = At<f32>(a1, 0x1C);  // cold
                    f32 v89 = At<f32>(a1, 0x20);  // cold
                    v4f t226 = vcombine_f32(vget_low_f32(vmulq_f32(t223, t225)), vdup_n_f32(0));  // cold
                    v4f t227 = vmulxq_laneq_f32(t218, t226, 0);  // cold
                    f32 t228 = v89 * vgetq_lane_f32(t227, 1);  // cold
                    f32 t229 = __builtin_elementwise_fma(v88, vgetq_lane_f32(t227, 0), t228);  // cold
                    f32 t230 = v86 * vgetq_lane_f32(t227, 1);  // cold
                    f32 t231 = __builtin_elementwise_fma(v85, vgetq_lane_f32(t227, 0), t230);  // cold
                    f32 t232 = __builtin_elementwise_fma(v84, vgetq_lane_f32(t227, 2), t229);  // cold
                    f32 t233 = __builtin_elementwise_fma(v87, vgetq_lane_f32(t227, 2), t231);  // cold
                    f32 t234 = t232 * vgetq_lane_f32(t227, 0);  // cold
                    f32 t235 = t232 * vgetq_lane_f32(t227, 1);  // cold
                    f32 t236 = t233 * vgetq_lane_f32(t227, 1);  // cold
                    f32 t237 = t233 * vgetq_lane_f32(t227, 2);  // cold
                    f32 t238 = t232 * vgetq_lane_f32(t227, 2);  // cold
                    f32 t239 = t234 - v88;  // cold
                    f32 t240 = t235 - v89;  // cold
                    f32 t241 = t233 * vgetq_lane_f32(t227, 0);  // cold
                    f32 t242 = t236 - v86;  // cold
                    f32 t243 = t238 - v84;  // cold
                    f32 t244 = t237 - v87;  // cold
                    f32 t245 = t241 - v85;  // cold
                    f32 t246 = t2 * vgetq_lane_f32(t227, 1);  // cold
                    f32 t247 = __builtin_elementwise_fma(t1, vgetq_lane_f32(t227, 0), t246);  // cold
                    f32 t248 = __builtin_elementwise_fma(t4, vgetq_lane_f32(t227, 2), t247);  // cold
                    f32 t249 = t248 * vgetq_lane_f32(t227, 0);  // cold
                    f32 t250 = t248 * vgetq_lane_f32(t227, 1);  // cold
                    f32 t251 = t248 * vgetq_lane_f32(t227, 2);  // cold
                    f32 t252 = t249 - t1;  // cold
                    f32 t253 = t250 - t2;  // cold
                    f32 t254 = t251 - t4;  // cold
                    m130 = t239;  // cold
                    m131 = v88;  // cold
                    m129 = t240;  // cold
                    m132 = v89;  // cold
                    m116 = t243;  // cold
                    m119 = v84;  // cold
                    m120 = t245;  // cold
                    m121 = t242;  // cold
                    m123 = t244;  // cold
                    m117 = t252;  // cold
                    m122 = t253;  // cold
                    m118 = t254;  // cold
                }
                m149 = m130;  // cold
                m150 = m131;  // cold
                m148 = m129;  // cold
                m151 = m132;  // cold
                m135 = m116;  // cold
                m138 = m119;  // cold
                m139 = m120;  // cold
                m140 = m121;  // cold
                m142 = m123;  // cold
                m136 = m117;  // cold
                m141 = m122;  // cold
                m137 = m118;  // cold
            }
            m206 = m149;  // cold
            m207 = m150;  // cold
            m205 = m148;  // cold
            m208 = m151;  // cold
            m192 = m135;  // cold
            m195 = m138;  // cold
            m196 = m139;  // cold
            m197 = m140;  // cold
            m199 = m142;  // cold
            m193 = m136;  // cold
            m198 = m141;  // cold
            m194 = m137;  // cold
        } else {
            f32 v90 = self->mUnkEE0;
            u32 v91 = At<u32>(G_7101827618, 0);
            f32 t255 = v90 + 0.0f;
            u32 v92 = self->mUnkF28;
            f32 m175;
            if ((u32)(v92 & v91) == 0) {
                f32 v93 = self->mUnkEDC;  // cold
                f32 t256 = v93 + 0.0f;  // cold
                f32 t257 = t256 + 1.0f;  // cold
                f32 t258 = (t256 < 1.0f) ? t257 : 2.0f;  // cold
                m175 = t258;  // cold
            } else {
                u32 v94 = At<u32>((void*)t3, 0x1C);
                u32 v95 = At<u32>(G_71019C343C, 0);
                f32 m169;
                if (v94 != v95) {
                    u32 v96 = At<u32>(G_71019C3464, 0);  // cold
                    f32 m163;  // cold
                    if (v94 == v96) {  // cold
                        f32 v97 = self->mUnkEDC;  // cold
                        f32 t259 = v97 + 0.0f;  // cold
                        f32 t260 = t259 + 1.0f;  // cold
                        f32 t261 = (t259 < 1.0f) ? t260 : 2.0f;  // cold
                        m163 = t261;  // cold
                    } else {
                        u32 v98 = At<u32>(G_71019C343C, 0x14);  // cold
                        f32 m158;  // cold
                        if (v94 == v98) {  // cold
                            f32 v99 = self->mUnkEDC;  // cold
                            f32 t262 = v99 + 0.0f;  // cold
                            f32 t263 = t262 + 1.0f;  // cold
                            f32 t264 = (t262 < 1.0f) ? t263 : 2.0f;  // cold
                            m158 = t264;  // cold
                        } else {
                            f32 v100 = At<f32>((void*)t3, 0xC);  // cold
                            f32 v101 = At<f32>(G_71013BE978, 0);  // cold
                            f32 m154;  // cold
                            if (v100 > v101) {  // cold
                                m154 = 1.0f;  // cold
                            } else {
                                f32 v102 = self->mUnkEDC;  // cold
                                f32 t265 = v102 + 0.0f;  // cold
                                f32 t266 = t265 + 1.0f;  // cold
                                f32 t267 = (t265 < 1.0f) ? t266 : 2.0f;  // cold
                                m154 = t267;  // cold
                            }
                            m158 = m154;  // cold
                        }
                        m163 = m158;  // cold
                    }
                    m169 = m163;  // cold
                } else {
                    m169 = 1.0f;
                }
                m175 = m169;
            }
            f32 v103 = At<f32>((void*)t3, 0x8);
            f32 v104 = At<f32>((void*)t3, 0xC);
            f32 t268 = __builtin_fminf(t255, 1.0f);
            f32 v105 = At<f32>(a1, 0x1C);
            f32 v106 = At<f32>(a1, 0x20);
            f32 v107 = At<f32>((void*)t3, 0x10);
            f32 v108 = At<f32>(a1, 0x24);
            f32 t269 = v104 * v106;
            f32 t270 = __builtin_elementwise_fma(v103, v105, t269);
            f32 t271 = __builtin_elementwise_fma(v107, v108, t270);
            f32 m184;
            f32 m183;
            f32 m181;
            if (t271 > 1.1920928955078125e-07f) {
                m184 = 0.0f;
                m183 = 0.0f;
                m181 = 0.0f;
            } else {
                f32 t272 = v103 * t271;
                f32 t273 = v104 * t271;
                f32 t274 = v107 * t271;
                f32 t275 = v105 - t272;
                f32 t276 = v106 - t273;
                f32 t277 = v108 - t274;
                f32 t278 = m175 * t272;
                f32 t279 = m175 * t273;
                f32 t280 = m175 * t274;
                f32 t281 = t268 * t275;
                f32 t282 = t268 * t276;
                f32 t283 = t268 * t277;
                f32 t284 = t278 + t281;
                f32 t285 = t279 + t282;
                f32 t286 = t280 + t283;
                f32 t287 = -(t284);
                f32 t288 = -(t285);
                f32 t289 = -(t286);
                m184 = t287;
                m183 = t288;
                m181 = t289;
            }
            f32 v109 = self->mUnkE80;
            f32 t290 = t2 * v104;
            f32 t291 = __builtin_elementwise_fma(v103, t1, t290);
            f32 v110 = self->mUnkE7C;
            f32 t292 = __builtin_elementwise_fma(v107, t4, t291);
            f32 t293 = v104 * v109;
            f32 v111 = self->mUnkE84;
            f32 t294 = __builtin_elementwise_fma(v103, v110, t293);
            f32 t295 = __builtin_elementwise_fma(v107, v111, t294);
            f32 t296 = -(t295 * v103);
            f32 t297 = -(t295 * v104);
            f32 t298 = -(t295 * v107);
            f32 t299 = (t295 < 0.0f) ? t296 : 0.0f;
            f32 t300 = (t295 < 0.0f) ? t297 : 0.0f;
            f32 t301 = (t295 < 0.0f) ? t298 : 0.0f;
            f32 m185;
            f32 m187;
            f32 m186;
            if (t292 > 1.1920928955078125e-07f) {
                m185 = 0.0f;  // cold
                m187 = 0.0f;  // cold
                m186 = 0.0f;  // cold
            } else {
                f32 t302 = v103 * t292;
                f32 t303 = v104 * t292;
                f32 t304 = v107 * t292;
                f32 t305 = t1 - t302;
                f32 t306 = t2 - t303;
                f32 t307 = t4 - t304;
                f32 t308 = m175 * t302;
                f32 t309 = m175 * t303;
                f32 t310 = m175 * t304;
                f32 t311 = t268 * t305;
                f32 t312 = t268 * t306;
                f32 t313 = t268 * t307;
                f32 t314 = t308 + t311;
                f32 t315 = t309 + t312;
                f32 t316 = t310 + t313;
                f32 t317 = -(t314);
                f32 t318 = -(t315);
                f32 t319 = -(t316);
                m185 = t317;
                m187 = t318;
                m186 = t319;
            }
            m206 = m184;
            m207 = v105;
            m205 = m183;
            m208 = v106;
            m192 = m181;
            m195 = v108;
            m196 = t299;
            m197 = t300;
            m199 = t301;
            m193 = m185;
            m198 = m187;
            m194 = m186;
        }
        m225 = m206;
        m226 = m207;
        m224 = m205;
        m227 = m208;
        m211 = m192;
        m214 = m195;
        m215 = m196;
        m216 = m197;
        m218 = m199;
        m212 = m193;
        m217 = m198;
        m213 = m194;
    }
    f32 t320 = m225 + m226;
    f32 t321 = m224 + m227;
    u64 v112 = (u64)(s16)At<u16>((void*)t3, 0x4);
    f32 t322 = m211 + m214;
    u64 v113 = At<u64>(a2, 0xBD0);
    At<f32>(a1, 0x24) = t322;
    f32 t323 = __builtin_fabsf(m215);
    At<f32>(a1, 0x1C) = t320;
    At<f32>(a1, 0x20) = t321;
    f32 t324 = __builtin_fabsf(m216);
    f32 t325 = __builtin_fabsf(m218);
    if (!(((t323 < 1.1920928955078125e-07f) ? t324 < 1.1920928955078125e-07f : 0) ? t325 < 1.1920928955078125e-07f : 0)) {
        f32 v114 = self->mUnkE7C;
        f32 t326 = m215 + v114;
        f32 v115 = self->mUnkE80;
        f32 v116 = self->mUnkE84;
        f32 t327 = m216 + v115;
        f32 t328 = m218 + v116;
        u64 v117 = self->mUnkDE0;
        u64 t329 = (u64)(v117 | 0x400ull);
        self->mUnkDE0 = t329;
        self->mUnkE7C = t326;
        self->mUnkE80 = t327;
        self->mUnkE84 = t328;
    }
    f32 t330 = __builtin_fabsf(m212);
    f32 v118 = At<f32>(G_71013BEE0C, 0);
    f32 t331 = __builtin_fabsf(m217);
    u32 t332 = (u32)((t330 < v118) ? 1 : 0);
    f32 t333 = __builtin_fabsf(m213);
    u32 t334 = (u32)((!(t331 < v118)) ? 0x0u : t332);
    f32 m245;
    if (t334 != 0x1u) {
        f32 v119 = self->mUnkE94;
        f32 t335 = m212 + v119;
        f32 v120 = self->mUnkE98;
        f32 v121 = self->mUnkE9C;
        f32 t336 = m217 + v120;
        f32 t337 = m213 + v121;
        u64 v122 = self->mUnkDE0;
        u64 t338 = (u64)(v122 | 0x1000ull);
        self->mUnkDE0 = t338;
        self->mUnkE94 = t335;
        self->mUnkE98 = t336;
        self->mUnkE9C = t337;
        m245 = t336;
    } else {
        f32 m238;
        if (t333 < v118) {
            m238 = m217;
        } else {
            f32 v123 = self->mUnkE94;
            f32 t339 = m212 + v123;
            f32 v124 = self->mUnkE98;
            f32 v125 = self->mUnkE9C;
            f32 t340 = m217 + v124;
            f32 t341 = m213 + v125;
            u64 v126 = self->mUnkDE0;
            u64 t342 = (u64)(v126 | 0x1000ull);
            self->mUnkDE0 = t342;
            self->mUnkE94 = t339;
            self->mUnkE98 = t340;
            self->mUnkE9C = t341;
            m238 = t340;
        }
        m245 = m238;
    }
    f32 t343 = __builtin_fabsf(m225);
    u64 t344 = (u64)(t3 + 0x8ull);
    u32 m257;
    f32 m255;
    f32 m256;
    if (!(t343 < v118)) {
        m257 = 0x1;
        m255 = m211;
        m256 = t343;
    } else {
        f32 t345 = __builtin_fabsf(m224);
        u32 m254;
        f32 m253;
        if (!(t345 < v118)) {
            m254 = 0x1;
            m253 = m211;
        } else {
            f32 t346 = __builtin_fabsf(m211);
            u32 m252;
            if (!(t346 < v118)) {
                m252 = 0x1;
            } else {
                u32 m251;
                if (!(t323 < v118)) {
                    m251 = 0x1;
                } else {
                    u32 m250;
                    if (!(t324 < v118)) {
                        m250 = 0x1;
                    } else {
                        u32 m249;
                        if (t325 < v118) {
                            u32 t347 = (u32)(t334 ^ 0x1u);  // cold
                            u32 t348 = (u32)((t333 < v118) ? t347 : 0x0u + 1);  // cold
                            m249 = t348;  // cold
                        } else {
                            m249 = 0x1;
                        }
                        m250 = m249;
                    }
                    m251 = m250;
                }
                m252 = m251;
            }
            m254 = m252;
            m253 = t346;
        }
        m257 = m254;
        m255 = m253;
        m256 = t345;
    }
    ret.mUnk18 = (u8)m257;
    u64 t349 = (u64)(v113 + (u64)(s64)(s32)(u32)v112 * (u64)(s64)(s32)0xCu);
    u64 v127 = At<u64>((void*)t344, 0x0);
    u32 v128 = At<u32>((void*)t344, 0x8);
    At<u64>(&ret, 0xC) = v127;
    u64 v129 = At<u64>((void*)t349, 0x0);
    u32 v130 = At<u32>((void*)t349, 0x8);
    ret.mUnk14 = v128;
    ret.mUnk00 = v129;
    ret.mUnk08 = v130;
    return ret;
}

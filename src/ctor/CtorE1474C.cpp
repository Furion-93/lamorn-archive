// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: register choice and block order differ. Hand-made states (tools/synth/CtorE1474C.py, equiv
// --real --no-step-in): REAL-EQUAL, 100 % of the original (all angle wraps); a wrong seed step or output
// store is caught.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE65C[] __asm__("g_71013BE65C") __attribute__((aligned(4)));
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BEA84[] __asm__("g_71013BEA84") __attribute__((aligned(4)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEDBC[] __asm__("g_71013BEDBC") __attribute__((aligned(4)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));

struct ObjE1474C {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

u32 InitE1474C(ObjE1474C* self, u8* a1, u64 a2, u8* a3);

// 0x7100E1474C
u32 InitE1474C(ObjE1474C* self, u8* a1, u64 a2, u8* a3) {
    alignas(4) u8 loc4[0x1C];
    u64 v0 = self->mUnk18;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x50);
    ((void (*)(u64, void*, u64, void*))v2)(v0, a1, a2, (loc4 + 0xC));
    u64 v3 = self->mUnk20;
    At<u32>(loc4, 0x8) = 0x0;
    u64 v4 = At<u64>((void*)v3, 0x0);
    u64 v5 = At<u64>((void*)v4, 0x28);
    ((void (*)(u64, void*, u64, void*))v5)(v3, a1, (u64)(u32)a2, (loc4 + 0x8));
    u64 v6 = self->mUnk28;
    At<u32>(loc4, 0x4) = 0x0;
    u64 v7 = At<u64>((void*)v6, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x28);
    ((void (*)(u64, void*, u64, void*))v8)(v6, a1, (u64)(u32)a2, (loc4 + 0x4));
    u64 v9 = self->mUnk30;
    At<u32>(loc4, 0x0) = 0x0;
    u64 v10 = At<u64>((void*)v9, 0x0);
    u64 v11 = At<u64>((void*)v10, 0x28);
    ((void (*)(u64, void*, u64, void*))v11)(v9, a1, (u64)(u32)a2, (loc4 + 0x0));
    u64 v12 = At<u64>(a1, 0x10);
    u32 v13 = At<u32>((void*)v12, 0x0);
    u32 t0 = (u32)(0x3039u + v13 * 0x41C64E6Du);
    u32 t1 = (u32)(0x3039u + t0 * 0x41C64E6Du);
    At<u32>((void*)v12, 0x0) = t1;
    u32 t2 = (u32)(t0 & 0xFFFFFFFu);
    f32 t3 = (f32)(u32)t2;
    u32 t4 = (u32)(t1 & 0xFFFFFFFu);
    f32 t5 = (f32)(u32)t4;
    f32 t6 = t3 * 3.725290298461914e-09f;
    f32 t7 = t5 * 3.725290298461914e-09f;
    f32 v14 = At<f32>(loc4, 0x4);
    f32 v15 = At<f32>(loc4, 0x8);
    f32 t8 = -(v15 * t6);
    f32 t9 = __builtin_elementwise_fma(v15, 0.5f, t8);
    f32 t10 = -(v14 * t7);
    f32 t11 = __builtin_elementwise_fma(v14, 0.5f, t10);
    f32 v16 = At<f32>(G_71013BEF24, 0);
    f32 t12 = t9 + 0.0f;
    f32 t13 = t11 + 0.0f;
    f32 v17 = At<f32>(G_71013BED30, 0);
    f32 t14 = t12 * v16;
    f32 t15 = __builtin_fabsf(t14);
    f32 m0;
    if (t15 <= v17) {
        m0 = t14;
    } else {
        f32 v18 = At<f32>(G_71013BEE04, 0);
        f32 v19 = At<f32>(G_71013BEC34, 0);
        f32 t16 = t14 * v18;
        f32 t17 = __builtin_bit_cast(f32, (u32)(t16 != t16 ? 0 : t16 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t16 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t16));
        f32 t18 = (f32)__builtin_bit_cast(s32, t17);
        f32 t19 = __builtin_elementwise_fma(t18, v19, t14);
        f32 t20 = t19 + v19;
        f32 v20 = At<f32>(G_71013BE478, 0);
        f32 v21 = At<f32>(G_71013BEB2C, 0);
        f32 t21 = t19 + v20;
        f32 t22 = t19 + v21;
        f32 t23 = v21 - t19;
        f32 t24 = (t23 >= 0.0f) ? t21 : t19;
        f32 t25 = (t22 >= 0.0f) ? t20 : t24;
        m0 = t25;
    }
    f32 t26 = t13 * v16;
    f32 t27 = __builtin_fabsf(t26);
    f32 m2;
    if (t27 <= v17) {
        m2 = t26;
    } else {
        f32 v22 = At<f32>(G_71013BEE04, 0);
        f32 v23 = At<f32>(G_71013BEC34, 0);
        f32 t28 = t26 * v22;
        f32 t29 = __builtin_bit_cast(f32, (u32)(t28 != t28 ? 0 : t28 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t28 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t28));
        f32 t30 = (f32)__builtin_bit_cast(s32, t29);
        f32 t31 = __builtin_elementwise_fma(t30, v23, t26);
        f32 t32 = t31 + v23;
        f32 v24 = At<f32>(G_71013BE478, 0);
        f32 v25 = At<f32>(G_71013BEB2C, 0);
        f32 t33 = t31 + v24;
        f32 t34 = t31 + v25;
        f32 t35 = v25 - t31;
        f32 t36 = (t35 >= 0.0f) ? t33 : t31;
        f32 t37 = (t34 >= 0.0f) ? t32 : t36;
        m2 = t37;
    }
    f32 v26 = At<f32>(G_71013BE9B0, 0);
    f32 t38 = m2 + v26;
    f32 t39 = __builtin_fabsf(t38);
    f32 m5;
    f32 m6;
    if (t39 <= v17) {
        m5 = t38;
        m6 = t39;
    } else {
        f32 v27 = At<f32>(G_71013BEE04, 0);
        f32 v28 = At<f32>(G_71013BEC34, 0);
        f32 t40 = t38 * v27;
        f32 t41 = __builtin_bit_cast(f32, (u32)(t40 != t40 ? 0 : t40 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t40 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t40));
        f32 t42 = (f32)__builtin_bit_cast(s32, t41);
        f32 t43 = __builtin_elementwise_fma(t42, v28, t38);
        f32 t44 = t43 + v28;
        f32 v29 = At<f32>(G_71013BE478, 0);
        f32 v30 = At<f32>(G_71013BEB2C, 0);
        f32 t45 = t43 + v29;
        f32 t46 = t43 + v30;
        f32 t47 = v30 - t43;
        f32 t48 = (t47 >= 0.0f) ? t45 : t43;
        f32 t49 = (t46 >= 0.0f) ? t44 : t48;
        f32 t50 = __builtin_fabsf(t49);
        m5 = t49;
        m6 = t50;
    }
    f32 t51 = m0 + v26;
    f32 t52 = __builtin_fabsf(t51);
    f32 m8;
    f32 m9;
    if (t52 <= v17) {
        m8 = t51;
        m9 = t52;
    } else {
        f32 v31 = At<f32>(G_71013BEE04, 0);
        f32 v32 = At<f32>(G_71013BEC34, 0);
        f32 t53 = t51 * v31;
        f32 t54 = __builtin_bit_cast(f32, (u32)(t53 != t53 ? 0 : t53 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t53 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t53));
        f32 t55 = (f32)__builtin_bit_cast(s32, t54);
        f32 t56 = __builtin_elementwise_fma(t55, v32, t51);
        f32 t57 = t56 + v32;
        f32 v33 = At<f32>(G_71013BE478, 0);
        f32 v34 = At<f32>(G_71013BEB2C, 0);
        f32 t58 = t56 + v33;
        f32 t59 = t56 + v34;
        f32 t60 = v34 - t56;
        f32 t61 = (t60 >= 0.0f) ? t58 : t56;
        f32 t62 = (t59 >= 0.0f) ? t57 : t61;
        f32 t63 = __builtin_fabsf(t62);
        m8 = t62;
        m9 = t63;
    }
    f32 v35 = At<f32>(G_71013BEDBC, 0);
    f32 v36 = At<f32>(G_71013BEA84, 0);
    f32 t64 = m5 * v35;
    f32 t65 = m2 * v35;
    f32 t66 = m0 * v35;
    [[gnu::nodebug]] f32 t67 = m6 * t64;
    f32 t68 = m8 * v35;
    f32 t69 = __builtin_fabsf(m2);
    f32 t70 = __builtin_elementwise_fma(m5, v36, t67);
    f32 t71 = t65 * t69;
    f32 t72 = __builtin_elementwise_fma(m2, v36, t71);
    f32 t73 = m9 * t68;
    f32 t74 = __builtin_elementwise_fma(m8, v36, t73);
    f32 t75 = __builtin_fabsf(m0);
    f32 v37 = At<f32>(G_71013BE65C, 0);
    f32 t76 = t66 * t75;
    f32 t77 = __builtin_elementwise_fma(m0, v36, t76);
    f32 t78 = __builtin_fabsf(t70);
    f32 t79 = __builtin_fabsf(t72);
    f32 t80 = __builtin_elementwise_fma(t70, t78, -(t70));
    f32 t81 = __builtin_fabsf(t74);
    f32 t82 = __builtin_elementwise_fma(t72, t79, -(t72));
    f32 t83 = __builtin_elementwise_fma(t74, t81, -(t74));
    f32 t84 = __builtin_fabsf(t77);
    f32 t85 = __builtin_elementwise_fma(t77, t84, -(t77));
    f32 t86 = __builtin_elementwise_fma(t80, v37, t70);
    f32 t87 = __builtin_elementwise_fma(t82, v37, t72);
    f32 t88 = __builtin_elementwise_fma(t83, v37, t74);
    f32 v38 = At<f32>(loc4, 0x14);
    f32 v39 = At<f32>(loc4, 0x18);
    f32 t89 = __builtin_elementwise_fma(t85, v37, t77);
    f32 v40 = At<f32>(loc4, 0xC);
    f32 v41 = At<f32>(loc4, 0x10);
    f32 t90 = t87 * t88;
    f32 t91 = t86 * t88;
    f32 t92 = -(t89 * v38);
    f32 t93 = v38 * t91;
    f32 t94 = __builtin_elementwise_fma(v40, t90, t93);
    f32 t95 = v39 * t90;
    f32 t96 = __builtin_elementwise_fma(-(v40), t89, t95);
    f32 t97 = __builtin_elementwise_fma(v41, t90, t92);
    f32 t98 = __builtin_elementwise_fma(t89, v39, t94);
    f32 t99 = -(t89 * v41);
    f32 t100 = __builtin_elementwise_fma(v40, t91, t99);
    f32 t101 = __builtin_elementwise_fma(v39, t91, t97);
    f32 t102 = __builtin_elementwise_fma(-(t91), v41, t96);
    f32 t103 = __builtin_elementwise_fma(-(t90), v38, t100);
    f32 t104 = v41 * t101;
    f32 t105 = __builtin_elementwise_fma(t98, v40, t104);
    f32 t106 = v38 * t101;
    f32 t107 = __builtin_elementwise_fma(t102, v40, t106);
    f32 t108 = v39 * t101;
    f32 t109 = __builtin_elementwise_fma(t103, v40, t108);
    f32 t110 = __builtin_elementwise_fma(-(t102), v39, t105);
    f32 t111 = __builtin_elementwise_fma(-(t103), v41, t107);
    f32 t112 = __builtin_elementwise_fma(-(t98), v38, t109);
    f32 t113 = __builtin_elementwise_fma(v38, t103, t110);
    f32 t114 = __builtin_elementwise_fma(v39, t98, t111);
    f32 t115 = __builtin_elementwise_fma(v41, t102, t112);
    f32 v42 = At<f32>(loc4, 0x0);
    f32 t116 = v42 * t113;
    f32 t117 = v42 * t114;
    f32 t118 = v42 * t115;
    At<f32>(a3, 0x0) = t116;
    At<f32>(a3, 0x4) = t117;
    At<f32>(a3, 0x8) = t118;
    return 0x1;
}

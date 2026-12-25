// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BE8FC[] __asm__("g_71013BE8FC") __attribute__((aligned(4)));
extern u8 G_71013BE9B4[] __asm__("g_71013BE9B4") __attribute__((aligned(4)));
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEB4C[] __asm__("g_71013BEB4C") __attribute__((aligned(4)));
extern u8 G_71013BEBE8[] __asm__("g_71013BEBE8") __attribute__((aligned(8)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BEC3C[] __asm__("g_71013BEC3C") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE00[] __asm__("g_71013BEE00") __attribute__((aligned(8)));
extern u8 G_71013BEE24[] __asm__("g_71013BEE24") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
extern u8 G_71013BEF7C[] __asm__("g_71013BEF7C") __attribute__((aligned(4)));
void Fn_7100453BFC(void*, u64, void*, f32) __asm__("Fn_7100453BFC");
void Fn_Init452F3C(void*, u64, void*, void*, void*, void*, f32) __asm__("_Z10Init452F3CP9Obj452F3CPhmmmS1_f");
Floats3f Fn_Init4532C8(void*, void*) __asm__("_Z10Init4532C8P9Obj4532C8Ph");
Result Fn_InvertMatrix34(void*) __asm__("_Z14InvertMatrix34RK8Matrix34");
f32 Fn_cosf(f32) __asm__("cosf");
Floats4f Fn_memcpy(void*, void*, u64) __asm__("memcpy");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj452534 {
    u8 mPad0[0x28];
    f32 mUnk28;  // 0x28
    u8 mPad2C[0x29C];
    f32 mUnk2C8;  // 0x2C8
    u8 mPad2CC[0x108];
    u32 mUnk3D4;  // 0x3D4
    u8 mUnk3D8;  // 0x3D8
    u8 mPad3D9[0x5F];
    u8 mUnk438;  // 0x438
    u8 mPad439[0xB];
    u8 mUnk444;  // 0x444
    u8 mPad445[0x1F];
    f32 mUnk464;  // 0x464
    u8 mPad468[0x7BC];
    f32 mUnkC24;  // 0xC24
    u8 mPadC28[0xC];
    f32 mUnkC34;  // 0xC34
    f32 mUnkC38;  // 0xC38
    u8 mPadC3C[0x4];
    f32 mUnkC40;  // 0xC40
    f32 mUnkC44;  // 0xC44
    f32 mUnkC48;  // 0xC48
    u8 mPadC4C[0x4];
    f32 mUnkC50;  // 0xC50
    f32 mUnkC54;  // 0xC54
    u32 mUnkC58;  // 0xC58
    u8 mPadC5C[0x10];
    f32 mUnkC6C;  // 0xC6C
    f32 mUnkC70;  // 0xC70
    u8 mPadC74[0x4];
    f32 mUnkC78;  // 0xC78
    f32 mUnkC7C;  // 0xC7C
    f32 mUnkC80;  // 0xC80
    u8 mPadC84[0x4];
    f32 mUnkC88;  // 0xC88
    f32 mUnkC8C;  // 0xC8C
    u32 mUnkC90;  // 0xC90
    u8 mPadC94[0x4];
    u8 mUnkC98;  // 0xC98
    u8 mPadC99[0x27];
    u16 mUnkCC0;  // 0xCC0
    u8 mPadCC2[0x6];
    f32 mUnkCC8;  // 0xCC8
};

f32 Init452534(Obj452534* self, u64 a1, u8* a2, u8* a3, f32 f0);

// 0x7100452534
f32 Init452534(Obj452534* self, u64 a1, u8* a2, u8* a3, f32 f0) {
    alignas(16) u8 loc0[0x3C];
    alignas(16) u8 loc40[0x60];
    alignas(4) u8 loc3C[0x4];
    self->mUnkCC0 = 0x100;
    f32 v0 = At<f32>(a2, 0x278);
    u32 v1 = At<u32>(a3, 0x0);
    At<f32>(a3, 0x7C) = v0;
    if (!((u32)(v1 + 0x1u) == 0)) {
        u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v2 = At<u64>((void*)t2, 0x0);
        if (!(v2 == 0)) {
            u32 v3 = At<u32>((void*)v2, 0x18);
            if (!(v3 != v1)) {
                u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
                u32 t3 = (u32)(v4 & 0x6u);
                if (!(t3 != 0x2u)) {
                    u64 v5 = At<u64>((void*)v2, 0x0);
                    u64 v6 = At<u64>((void*)v5, 0x18);
                    u32 r0 = ((u32 (*)(u64, f32))v6)(v2, v0);
                    if (!(r0 != 0x7AA90231u)) {
                        u64 v7 = At<u64>((void*)v2, 0x0);
                        u64 v8 = At<u64>((void*)v7, 0x10);
                        u32 r1 = ((u32 (*)(u64))v8)(v2);
                        if (!(r1 != 0x3FFFCCB4u)) {
                            u64 v9 = At<u64>((void*)v2, 0x704);
                            self->mUnk3D4 = (u32)v9;
                            u64 t4 = (u64)(v9 >> 32);
                            self->mUnk3D8 = (u8)(u32)t4;
                            Floats4f r2 = Fn_memcpy((loc40 + 0x30), (u8*)v2 + 0x48C, 0x30);
                            Floats3f r3 = Fn_Init4532C8(self, (u8*)self + 0x2BC);
                            At<f32>(loc40, 0x0) = r3.f0;
                            At<f32>(loc40, 0x4) = r3.f1;
                            f32 v10 = self->mUnkCC8;
                            f32 v11 = self->mUnk28;
                            At<f32>(loc40, 0x8) = r3.f2;
                            f32 t5 = v10 + v11;
                            At<f32>(loc3C, 0x0) = t5;
                            Fn_Init452F3C((u8*)self + 0x2D8, a1, (loc40 + 0x30), (loc40 + 0x0), (loc3C + 0x0), a3, f0);
                        }
                    }
                }
            }
        }
    }
    Fn_7100453BFC(self, a1, a3, f0);
    self->mUnk438 = 0x0;
    self->mUnk444 = 0x0;
    u32 v12 = At<u32>(a3, 0x0);
    if (!((u32)(v12 + 0x1u) == 0)) {
        u64 t6 = (u64)((u64)v12 & 0x1FFFFull);
        u64 t7 = (u64)((Stride<16>*)(u64)a1 + t6);
        u64 t8 = (u64)((u8*)t7) + 0x570160ull;
        u64 v13 = At<u64>((void*)t8, 0x0);
        if (!(v13 == 0)) {
            u32 v14 = At<u32>((void*)v13, 0x18);
            if (!(v14 != v12)) {
                u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                u32 t9 = (u32)(v15 & 0x6u);
                if (!(t9 != 0x2u)) {
                    u64 v16 = At<u64>((void*)v13, 0x0);
                    u64 v17 = At<u64>((void*)v16, 0x18);
                    u32 r6 = ((u32 (*)(u64))v17)(v13);
                    if (!(r6 != 0x7AA90231u)) {
                        u64 v18 = At<u64>((void*)v13, 0x0);
                        u64 v19 = At<u64>((void*)v18, 0x10);
                        u32 r7 = ((u32 (*)(u64))v19)(v13);
                        u32 m43;
                        u32 m42;
                        f32 m41;
                        if (r7 != 0x3FFFCCB4u) {
                            u32 v20 = (u32)self->mUnkC98;  // cold
                            self->mUnkC98 = 0x0;  // cold
                            u32 t10 = (u32)((v20 == 0x0u) ? 1 : 0);  // cold
                            f32 v21 = At<f32>(self, 0xC9C);  // cold
                            At<u32>(self, 0xC9C) = 0x0;  // cold
                            m43 = 0x0;  // cold
                            m42 = t10;  // cold
                            m41 = v21;  // cold
                        } else {
                            u32 v22 = (u32)At<u8>((void*)v13, 0x500);
                            u32 v23 = (u32)self->mUnkC98;
                            self->mUnkC98 = (u8)v22;
                            u32 t11 = (u32)(((v22 == 0x0u) ? v23 == 0x0u : 1) ? 1 : 0);
                            u32 m39;
                            u32 m38;
                            f32 m37;
                            if (v22 != 0) {
                                f32 v24 = At<f32>(self, 0xC9C);  // warm 1
                                f32 t12 = v24 + f0;  // warm 1
                                At<f32>(self, 0xC9C) = t12;  // warm 1
                                m39 = 0x1;  // warm 1
                                m38 = 0x1;  // warm 1
                                m37 = 0.0f;  // warm 1
                            } else {
                                f32 v25 = At<f32>(self, 0xC9C);
                                At<u32>(self, 0xC9C) = 0x0;
                                m39 = 0x0;
                                m38 = t11;
                                m37 = v25;
                            }
                            m43 = m39;
                            m42 = m38;
                            m41 = m37;
                        }
                        f32 v26 = self->mUnk464;
                        f32 t13 = 60.0f - v26;
                        f32 t14 = (t13 >= 0.0f) ? 60.0f : v26;
                        f32 t15 = t14 + -74.0f;
                        f32 t16 = t14 + -60.0f;
                        f32 t17 = t16 / 14.0f;
                        f32 t18 = (t15 >= 0.0f) ? 1.0f : t17;
                        f32 v27 = At<f32>(G_71013BEEAC, 0);
                        f32 t19 = __builtin_fabsf(t18);
                        u32 t20 = (u32)((!(t19 < v27)) ? m43 : 0x0u + 1);
                        if (m42 == 0) {
                            if (((m42 >> 0) & 1) == 0) {
                                f32 t21 = 0.0f - m41;  // warm 2
                                f32 t22 = (t21 >= 0.0f) ? 0.0f : m41;  // warm 2
                                f32 t23 = t22 + -2.0f;  // warm 2
                                f32 t24 = t22 * 0.5f;  // warm 2
                                f32 t25 = t24 * 40.0f;  // warm 2
                                f32 v28 = At<f32>(self, 0xC4C);  // warm 2
                                f32 t26 = (t23 >= 0.0f) ? 40.0f : t25;  // warm 2
                                f32 v29 = At<f32>(self, 0xC84);  // warm 2
                                f32 v30 = At<f32>(G_71013BEBE8, 0);  // warm 2
                                f32 t27 = v28 - t26;  // warm 2
                                f32 t28 = __builtin_elementwise_fma(t26, v30, v29);  // warm 2
                                At<f32>(self, 0xC4C) = t27;  // warm 2
                                At<f32>(self, 0xC84) = t28;  // warm 2
                            } else {
                                f32 v31 = self->mUnkC24;
                                f32 t29 = v31 - f0;
                                self->mUnkC24 = t29;
                                if (t29 <= 0.0f) {
                                    u64 v32 = At<u64>((void*)v13, 0x20);  // warm 3
                                    u64 v33 = At<u64>((void*)v32, 0x90);  // warm 3
                                    u32 v34 = At<u32>((void*)v33, 0x0);  // warm 3
                                    u32 t30 = (u32)(0x3039u + v34 * 0x41C64E6Du);  // warm 3
                                    u32 t31 = (u32)(t30 & 0xFFFFFFFu);  // warm 3
                                    u32 t32 = (u32)(0x3039u + t30 * 0x41C64E6Du);  // warm 3
                                    f32 t33 = (f32)(u32)t31;  // warm 3
                                    f32 v35 = At<f32>(G_71013BEE00, 0);  // warm 3
                                    u32 t34 = (u32)(t32 & 0xFFFFFFFu);  // warm 3
                                    f32 t35 = t33 * 3.725290298461914e-09f;  // warm 3
                                    f32 t36 = __builtin_elementwise_fma(t35, v35, 0.125f);  // warm 3
                                    f32 t37 = (f32)(u32)t34;  // warm 3
                                    f32 t38 = t29 + t36;  // warm 3
                                    self->mUnkC24 = t38;  // warm 3
                                    f32 t39 = t37 * 3.725290298461914e-09f;  // warm 3
                                    f32 t40 = __builtin_elementwise_fma(t39, 360.0f, 0.0f);  // warm 3
                                    f32 v36 = At<f32>(G_71013BEF24, 0);  // warm 3
                                    f32 t41 = t40 * v36;  // warm 3
                                    f32 v37 = At<f32>(G_71013BEE00, 0x4);  // warm 3
                                    f32 t42 = t41 * v37;  // warm 3
                                    f32 t43 = __builtin_bit_cast(f32, (u32)(t42 != t42 ? 0 : t42 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t42 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t42));  // warm 3
                                    f32 t44 = (f32)__builtin_bit_cast(s32, t43);  // warm 3
                                    f32 v38 = At<f32>(G_71013BE478, 0);  // warm 3
                                    u32 t45 = (u32)(0x3039u + t32 * 0x1C64E6Du);  // warm 3
                                    u32 t46 = (u32)(t45 & 0xFFFFFFFu);  // warm 3
                                    f32 t47 = (f32)(u32)t46;  // warm 3
                                    f32 v39 = At<f32>(G_71013BED30, 0);  // warm 3
                                    f32 t48 = __builtin_elementwise_fma(-(t44), v38, t41);  // warm 3
                                    f32 t49 = t47 * 3.725290298461914e-09f;  // warm 3
                                    f32 t50 = t48 + v38;  // warm 3
                                    f32 t51 = (t48 < 0.0f) ? t50 : t48;  // warm 3
                                    f32 t52 = __builtin_elementwise_fma(t49, 4.0f, 2.0f);  // warm 3
                                    f32 v40 = At<f32>(self, 0xC4C);  // warm 3
                                    f32 t53 = t18 * t52;  // warm 3
                                    f32 t54 = __builtin_fabsf(t51);  // warm 3
                                    f32 m44;  // warm 3
                                    if (t54 <= v39) {  // warm 3
                                        m44 = t51;  // warm 3
                                    } else {
                                        f32 t55 = t51 * v37;  // warm 4
                                        f32 v41 = At<f32>(G_71013BEC34, 0);  // warm 4
                                        f32 v42 = At<f32>(G_71013BEB2C, 0);  // warm 4
                                        f32 t56 = __builtin_bit_cast(f32, (u32)(t55 != t55 ? 0 : t55 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t55 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t55));  // warm 4
                                        f32 t57 = (f32)__builtin_bit_cast(s32, t56);  // warm 4
                                        f32 t58 = __builtin_elementwise_fma(t57, v41, t51);  // warm 4
                                        f32 t59 = t58 + v42;  // warm 4
                                        f32 t60 = v42 - t58;  // warm 4
                                        f32 t61 = t58 + v38;  // warm 4
                                        f32 t62 = t58 + v41;  // warm 4
                                        f32 t63 = (t60 >= 0.0f) ? t61 : t58;  // warm 4
                                        f32 t64 = (t59 >= 0.0f) ? t62 : t63;  // warm 4
                                        m44 = t64;  // warm 4
                                    }
                                    f32 t65 = m44 * m44;  // warm 5
                                    f32 v43 = At<f32>(G_71013BEC3C, 0);  // warm 5
                                    f32 v44 = At<f32>(G_71013BEF7C, 0);  // warm 5
                                    f32 t66 = m44 * v43;  // warm 5
                                    f32 t67 = m44 * t65;  // warm 5
                                    f32 t68 = __builtin_elementwise_fma(t67, v44, t66);  // warm 5
                                    f32 t69 = t65 * t67;  // warm 5
                                    f32 v45 = At<f32>(G_71013BE8FC, 0);  // warm 5
                                    f32 t70 = __builtin_elementwise_fma(t69, v45, t68);  // warm 5
                                    f32 t71 = t65 * t69;  // warm 5
                                    f32 v46 = At<f32>(G_71013BE9B4, 0);  // warm 5
                                    f32 t72 = __builtin_elementwise_fma(t71, v46, t70);  // warm 5
                                    f32 t73 = __builtin_elementwise_fma(t53, t72, v40);  // warm 5
                                    f32 v47 = At<f32>(self, 0xC84);  // warm 5
                                    f32 m48;  // warm 5
                                    if (t54 <= v39) {  // warm 5
                                        m48 = t51;  // warm 5
                                    } else {
                                        f32 t74 = t51 * v37;  // warm 6
                                        f32 v48 = At<f32>(G_71013BEC34, 0);  // warm 6
                                        f32 t75 = __builtin_bit_cast(f32, (u32)(t74 != t74 ? 0 : t74 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t74 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t74));  // warm 6
                                        f32 t76 = (f32)__builtin_bit_cast(s32, t75);  // warm 6
                                        f32 t77 = __builtin_elementwise_fma(t76, v48, t51);  // warm 6
                                        f32 t78 = t77 + v48;  // warm 6
                                        f32 v49 = At<f32>(G_71013BEB2C, 0);  // warm 6
                                        f32 t79 = t77 + v38;  // warm 6
                                        f32 t80 = t77 + v49;  // warm 6
                                        f32 t81 = v49 - t77;  // warm 6
                                        f32 t82 = (t81 >= 0.0f) ? t79 : t77;  // warm 6
                                        f32 t83 = (t80 >= 0.0f) ? t78 : t82;  // warm 6
                                        m48 = t83;  // warm 6
                                    }
                                    f32 t84 = m48 * m48;  // warm 7
                                    At<f32>(self, 0xC4C) = t73;  // warm 7
                                    f32 v50 = At<f32>(G_71013BE5A4, 0);  // warm 7
                                    f32 v51 = At<f32>(G_71013BE69C, 0);  // warm 7
                                    f32 t85 = t84 * t84;  // warm 7
                                    f32 t86 = __builtin_elementwise_fma(t84, v50, 1.0f);  // warm 7
                                    f32 t87 = __builtin_elementwise_fma(t85, v51, t86);  // warm 7
                                    f32 t88 = t84 * t85;  // warm 7
                                    f32 v52 = At<f32>(G_71013BE6E4, 0);  // warm 7
                                    f32 t89 = __builtin_elementwise_fma(t88, v52, t87);  // warm 7
                                    f32 t90 = t84 * t88;  // warm 7
                                    f32 v53 = At<f32>(G_71013BEF78, 0);  // warm 7
                                    f32 t91 = __builtin_elementwise_fma(t90, v53, t89);  // warm 7
                                    f32 t92 = __builtin_elementwise_fma(-(t53), t91, v47);  // warm 7
                                    At<f32>(self, 0xC84) = t92;  // warm 7
                                }
                            }
                        } else {
                            if (!(((t20 >> 0) & 1) != 0)) {
                                if (((m42 >> 0) & 1) == 0) {
                                    f32 t93 = 0.0f - m41;  // warm 8
                                    f32 t94 = (t93 >= 0.0f) ? 0.0f : m41;  // warm 8
                                    f32 t95 = t94 + -2.0f;  // warm 8
                                    f32 t96 = t94 * 0.5f;  // warm 8
                                    f32 t97 = t96 * 40.0f;  // warm 8
                                    f32 v54 = At<f32>(self, 0xC4C);  // warm 8
                                    f32 t98 = (t95 >= 0.0f) ? 40.0f : t97;  // warm 8
                                    f32 v55 = At<f32>(self, 0xC84);  // warm 8
                                    f32 v56 = At<f32>(G_71013BEBE8, 0);  // warm 8
                                    f32 t99 = v54 - t98;  // warm 8
                                    f32 t100 = __builtin_elementwise_fma(t98, v56, v55);  // warm 8
                                    At<f32>(self, 0xC4C) = t99;  // warm 8
                                    At<f32>(self, 0xC84) = t100;  // warm 8
                                } else {
                                    f32 v57 = self->mUnkC24;
                                    f32 t101 = v57 - f0;
                                    self->mUnkC24 = t101;
                                    if (t101 <= 0.0f) {
                                        u64 v58 = At<u64>((void*)v13, 0x20);  // warm 9
                                        u64 v59 = At<u64>((void*)v58, 0x90);  // warm 9
                                        u32 v60 = At<u32>((void*)v59, 0x0);  // warm 9
                                        u32 t102 = (u32)(0x3039u + v60 * 0x41C64E6Du);  // warm 9
                                        u32 t103 = (u32)(t102 & 0xFFFFFFFu);  // warm 9
                                        u32 t104 = (u32)(0x3039u + t102 * 0x41C64E6Du);  // warm 9
                                        f32 t105 = (f32)(u32)t103;  // warm 9
                                        f32 v61 = At<f32>(G_71013BEE00, 0);  // warm 9
                                        u32 t106 = (u32)(t104 & 0xFFFFFFFu);  // warm 9
                                        f32 t107 = t105 * 3.725290298461914e-09f;  // warm 9
                                        f32 t108 = __builtin_elementwise_fma(t107, v61, 0.125f);  // warm 9
                                        f32 t109 = (f32)(u32)t106;  // warm 9
                                        f32 t110 = t101 + t108;  // warm 9
                                        self->mUnkC24 = t110;  // warm 9
                                        f32 t111 = t109 * 3.725290298461914e-09f;  // warm 9
                                        f32 t112 = __builtin_elementwise_fma(t111, 360.0f, 0.0f);  // warm 9
                                        f32 v62 = At<f32>(G_71013BEF24, 0);  // warm 9
                                        f32 t113 = t112 * v62;  // warm 9
                                        f32 v63 = At<f32>(G_71013BEE00, 0x4);  // warm 9
                                        f32 t114 = t113 * v63;  // warm 9
                                        f32 t115 = __builtin_bit_cast(f32, (u32)(t114 != t114 ? 0 : t114 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t114 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t114));  // warm 9
                                        f32 t116 = (f32)__builtin_bit_cast(s32, t115);  // warm 9
                                        f32 v64 = At<f32>(G_71013BE478, 0);  // warm 9
                                        u32 t117 = (u32)(0x3039u + t104 * 0x1C64E6Du);  // warm 9
                                        u32 t118 = (u32)(t117 & 0xFFFFFFFu);  // warm 9
                                        f32 t119 = (f32)(u32)t118;  // warm 9
                                        f32 v65 = At<f32>(G_71013BED30, 0);  // warm 9
                                        f32 t120 = __builtin_elementwise_fma(-(t116), v64, t113);  // warm 9
                                        f32 t121 = t119 * 3.725290298461914e-09f;  // warm 9
                                        f32 t122 = t120 + v64;  // warm 9
                                        f32 t123 = (t120 < 0.0f) ? t122 : t120;  // warm 9
                                        f32 t124 = __builtin_elementwise_fma(t121, 4.0f, 2.0f);  // warm 9
                                        f32 v66 = At<f32>(self, 0xC4C);  // warm 9
                                        f32 t125 = t18 * t124;  // warm 9
                                        f32 t126 = __builtin_fabsf(t123);  // warm 9
                                        f32 m62;  // warm 9
                                        if (t126 <= v65) {  // warm 9
                                            m62 = t123;  // warm 9
                                        } else {
                                            f32 t127 = t123 * v63;  // warm 10
                                            f32 v67 = At<f32>(G_71013BEC34, 0);  // warm 10
                                            f32 v68 = At<f32>(G_71013BEB2C, 0);  // warm 10
                                            f32 t128 = __builtin_bit_cast(f32, (u32)(t127 != t127 ? 0 : t127 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t127 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t127));  // warm 10
                                            f32 t129 = (f32)__builtin_bit_cast(s32, t128);  // warm 10
                                            f32 t130 = __builtin_elementwise_fma(t129, v67, t123);  // warm 10
                                            f32 t131 = t130 + v68;  // warm 10
                                            f32 t132 = v68 - t130;  // warm 10
                                            f32 t133 = t130 + v64;  // warm 10
                                            f32 t134 = t130 + v67;  // warm 10
                                            f32 t135 = (t132 >= 0.0f) ? t133 : t130;  // warm 10
                                            f32 t136 = (t131 >= 0.0f) ? t134 : t135;  // warm 10
                                            m62 = t136;  // warm 10
                                        }
                                        f32 t137 = m62 * m62;  // warm 11
                                        f32 v69 = At<f32>(G_71013BEC3C, 0);  // warm 11
                                        f32 v70 = At<f32>(G_71013BEF7C, 0);  // warm 11
                                        f32 t138 = m62 * v69;  // warm 11
                                        f32 t139 = m62 * t137;  // warm 11
                                        f32 t140 = __builtin_elementwise_fma(t139, v70, t138);  // warm 11
                                        f32 t141 = t137 * t139;  // warm 11
                                        f32 v71 = At<f32>(G_71013BE8FC, 0);  // warm 11
                                        f32 t142 = __builtin_elementwise_fma(t141, v71, t140);  // warm 11
                                        f32 t143 = t137 * t141;  // warm 11
                                        f32 v72 = At<f32>(G_71013BE9B4, 0);  // warm 11
                                        f32 t144 = __builtin_elementwise_fma(t143, v72, t142);  // warm 11
                                        f32 t145 = __builtin_elementwise_fma(t125, t144, v66);  // warm 11
                                        f32 v73 = At<f32>(self, 0xC84);  // warm 11
                                        f32 m66;  // warm 11
                                        if (t126 <= v65) {  // warm 11
                                            m66 = t123;  // warm 11
                                        } else {
                                            f32 t146 = t123 * v63;  // warm 12
                                            f32 v74 = At<f32>(G_71013BEC34, 0);  // warm 12
                                            f32 t147 = __builtin_bit_cast(f32, (u32)(t146 != t146 ? 0 : t146 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t146 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t146));  // warm 12
                                            f32 t148 = (f32)__builtin_bit_cast(s32, t147);  // warm 12
                                            f32 t149 = __builtin_elementwise_fma(t148, v74, t123);  // warm 12
                                            f32 t150 = t149 + v74;  // warm 12
                                            f32 v75 = At<f32>(G_71013BEB2C, 0);  // warm 12
                                            f32 t151 = t149 + v64;  // warm 12
                                            f32 t152 = t149 + v75;  // warm 12
                                            f32 t153 = v75 - t149;  // warm 12
                                            f32 t154 = (t153 >= 0.0f) ? t151 : t149;  // warm 12
                                            f32 t155 = (t152 >= 0.0f) ? t150 : t154;  // warm 12
                                            m66 = t155;  // warm 12
                                        }
                                        f32 t156 = m66 * m66;  // warm 13
                                        At<f32>(self, 0xC4C) = t145;  // warm 13
                                        f32 v76 = At<f32>(G_71013BE5A4, 0);  // warm 13
                                        f32 v77 = At<f32>(G_71013BE69C, 0);  // warm 13
                                        f32 t157 = t156 * t156;  // warm 13
                                        f32 t158 = __builtin_elementwise_fma(t156, v76, 1.0f);  // warm 13
                                        f32 t159 = __builtin_elementwise_fma(t157, v77, t158);  // warm 13
                                        f32 t160 = t156 * t157;  // warm 13
                                        f32 v78 = At<f32>(G_71013BE6E4, 0);  // warm 13
                                        f32 t161 = __builtin_elementwise_fma(t160, v78, t159);  // warm 13
                                        f32 t162 = t156 * t160;  // warm 13
                                        f32 v79 = At<f32>(G_71013BEF78, 0);  // warm 13
                                        f32 t163 = __builtin_elementwise_fma(t162, v79, t161);  // warm 13
                                        f32 t164 = __builtin_elementwise_fma(-(t125), t163, v73);  // warm 13
                                        At<f32>(self, 0xC84) = t164;  // warm 13
                                    }
                                }
                            }
                        }
                        f32 v80 = self->mUnkC38;
                        f32 v81 = self->mUnkC34;
                        f32 t165 = v80 - v81;
                        f32 v82 = self->mUnkC40;
                        f32 v83 = self->mUnkC44;
                        f32 v84 = At<f32>(self, 0xC4C);
                        f32 t166 = -(v83 * v84);
                        u32 v85 = self->mUnkC58;
                        f32 t167 = __builtin_elementwise_fma(v82, t165, t166);
                        f32 v86 = self->mUnkC48;
                        f32 t168 = v86 * f0;
                        f32 t169 = __builtin_elementwise_fma(t167, t168, v84);
                        f32 t170 = t168 * t169;
                        At<f32>(self, 0xC4C) = t169;
                        f32 m116;
                        if (v85 == 0x1u) {
                            f32 t171 = (t170 >= 0.0f) ? t170 : 0.0f;  // warm 14
                            f32 t172 = (t170 >= 0.0f) ? 0.0f : t170;  // warm 14
                            f32 t173 = (t165 >= 0.0f) ? t171 : t172;  // warm 14
                            f32 t174 = v81 + t173;  // warm 14
                            f32 m108;  // warm 14
                            if (!(t165 < 0.0f)) {  // warm 14
                                f32 m96;  // warm 14
                                if (!(t165 > 0.0f)) {  // warm 14
                                    f32 t175 = __builtin_fabsf(t165);  // warm 14
                                    if (t175 < v27) {  // warm 14
                                        At<u32>(self, 0xC4C) = 0x0;  // warm 14
                                    }
                                    m96 = t174;  // warm 15
                                } else {
                                    f32 m93;  // warm 16
                                    if (v80 < t174) {  // warm 16
                                        f32 t176 = __builtin_fabsf(t169);  // warm 16
                                        f32 t177 = __builtin_fabsf(v84);  // warm 16
                                        f32 t178 = t176 - t177;  // warm 16
                                        f32 v87 = self->mUnkC54;  // warm 16
                                        f32 t179 = (t178 >= 0.0f) ? v84 : t169;  // warm 16
                                        f32 t180 = __builtin_fabsf(t179);  // warm 16
                                        f32 t181 = t180 - v87;  // warm 16
                                        f32 t182 = (t181 >= 0.0f) ? t179 : 0.0f;  // warm 16
                                        At<f32>(self, 0xC4C) = t182;  // warm 16
                                        m93 = v80;  // warm 16
                                    } else {
                                        f32 t183 = __builtin_fabsf(t165);  // warm 17
                                        if (t183 < v27) {  // warm 17
                                            At<u32>(self, 0xC4C) = 0x0;  // warm 17
                                        }
                                        m93 = t174;  // warm 18
                                    }
                                    m96 = m93;  // warm 19
                                }
                                m108 = m96;  // warm 20
                            } else {
                                f32 m105;  // warm 21
                                if (t174 < v80) {  // warm 21
                                    f32 t184 = __builtin_fabsf(t169);  // warm 21
                                    f32 t185 = __builtin_fabsf(v84);  // warm 21
                                    f32 t186 = t184 - t185;  // warm 21
                                    f32 v88 = self->mUnkC54;  // warm 21
                                    f32 t187 = (t186 >= 0.0f) ? v84 : t169;  // warm 21
                                    f32 t188 = __builtin_fabsf(t187);  // warm 21
                                    f32 t189 = t188 - v88;  // warm 21
                                    f32 t190 = (t189 >= 0.0f) ? t187 : 0.0f;  // warm 21
                                    At<f32>(self, 0xC4C) = t190;  // warm 21
                                    m105 = v80;  // warm 21
                                } else {
                                    f32 m102;  // warm 22
                                    if (!(t165 > 0.0f)) {  // warm 22
                                        f32 t191 = __builtin_fabsf(t165);  // warm 22
                                        if (t191 < v27) {  // warm 22
                                            At<u32>(self, 0xC4C) = 0x0;  // warm 22
                                        }
                                        m102 = t174;  // warm 23
                                    } else {
                                        f32 m99;  // warm 24
                                        if (v80 < t174) {  // warm 24
                                            f32 t192 = __builtin_fabsf(t169);  // warm 24
                                            f32 t193 = __builtin_fabsf(v84);  // warm 24
                                            f32 t194 = t192 - t193;  // warm 24
                                            f32 v89 = self->mUnkC54;  // warm 24
                                            f32 t195 = (t194 >= 0.0f) ? v84 : t169;  // warm 24
                                            f32 t196 = __builtin_fabsf(t195);  // warm 24
                                            f32 t197 = t196 - v89;  // warm 24
                                            f32 t198 = (t197 >= 0.0f) ? t195 : 0.0f;  // warm 24
                                            At<f32>(self, 0xC4C) = t198;  // warm 24
                                            m99 = v80;  // warm 24
                                        } else {
                                            f32 t199 = __builtin_fabsf(t165);  // warm 25
                                            if (t199 < v27) {  // warm 25
                                                At<u32>(self, 0xC4C) = 0x0;  // warm 25
                                            }
                                            m99 = t174;  // warm 26
                                        }
                                        m102 = m99;  // warm 27
                                    }
                                    m105 = m102;  // warm 28
                                }
                                m108 = m105;  // warm 29
                            }
                            m116 = m108;  // warm 30
                        } else {
                            f32 v90 = self->mUnkC54;
                            f32 t200 = v81 + t170;
                            f32 t201 = __builtin_fabsf(v90);
                            if (!(t201 < v27)) {
                                f32 v91 = At<f32>(G_71013BEA10, 0);
                                f32 t202 = __builtin_fabsf(t165);
                                if (!(!(t202 < v91))) {
                                    f32 t203 = __builtin_fabsf(t169);
                                    if (!(!(t203 < v90))) {
                                        At<u32>(self, 0xC4C) = 0x0;
                                    }
                                }
                            }
                            m116 = t200;
                        }
                        f32 v92 = self->mUnkC50;
                        f32 t204 = v80 - v92;
                        f32 v93 = self->mUnkC70;
                        f32 v94 = self->mUnkC6C;
                        f32 v95 = self->mUnkC78;
                        f32 v96 = self->mUnkC7C;
                        f32 v97 = At<f32>(self, 0xC84);
                        f32 t205 = v93 - v94;
                        f32 t206 = v80 + v92;
                        f32 t207 = -(v96 * v97);
                        f32 t208 = __builtin_elementwise_fma(v95, t205, t207);
                        f32 t209 = t204 - m116;
                        u32 v98 = self->mUnkC90;
                        f32 t210 = (t209 >= 0.0f) ? t204 : m116;
                        f32 t211 = t210 - t206;
                        f32 t212 = (t211 >= 0.0f) ? t206 : t210;
                        f32 v99 = self->mUnkC80;
                        self->mUnkC34 = t212;
                        f32 t213 = v99 * f0;
                        f32 t214 = __builtin_elementwise_fma(t208, t213, v97);
                        f32 t215 = t213 * t214;
                        At<f32>(self, 0xC84) = t214;
                        f32 m152;
                        if (v98 == 0x1u) {
                            f32 t216 = (t215 >= 0.0f) ? t215 : 0.0f;  // warm 31
                            f32 t217 = (t215 >= 0.0f) ? 0.0f : t215;  // warm 31
                            f32 t218 = (t205 >= 0.0f) ? t216 : t217;  // warm 31
                            f32 t219 = v94 + t218;  // warm 31
                            f32 m141;  // warm 31
                            if (!(t205 < 0.0f)) {  // warm 31
                                f32 m125;  // warm 31
                                f32 m121;  // warm 33
                                if ((!(t205 > 0.0f)) || (!(v93 < t219))) {
                                    f32 t220 = __builtin_fabsf(t205);  // warm 31
                                    if (t220 < v27) {  // warm 31
                                        At<u32>(self, 0xC84) = 0x0;  // warm 31
                                    }
                                    m125 = t219;  // warm 32
                                } else {
                                    f32 t221 = __builtin_fabsf(t214);  // warm 33
                                    f32 t222 = __builtin_fabsf(v97);  // warm 33
                                    f32 t223 = t221 - t222;  // warm 33
                                    f32 t224 = (t223 >= 0.0f) ? v97 : t214;  // warm 33
                                    f32 v100 = self->mUnkC8C;  // warm 33
                                    f32 t225 = __builtin_fabsf(t224);  // warm 33
                                    f32 t226 = t225 - v100;  // warm 33
                                    f32 t227 = (t226 >= 0.0f) ? t224 : 0.0f;  // warm 33
                                    At<f32>(self, 0xC84) = t227;  // warm 33
                                    m121 = v93;  // warm 33
                                    m125 = m121;  // warm 36
                                }
                                m141 = m125;  // warm 37
                            } else {
                                f32 m137;  // warm 38
                                if (t219 < v93) {  // warm 38
                                    f32 t229 = __builtin_fabsf(t214);  // warm 38
                                    f32 t230 = __builtin_fabsf(v97);  // warm 38
                                    f32 t231 = t229 - t230;  // warm 38
                                    f32 t232 = (t231 >= 0.0f) ? v97 : t214;  // warm 38
                                    f32 v101 = self->mUnkC8C;  // warm 38
                                    f32 t233 = __builtin_fabsf(t232);  // warm 38
                                    f32 t234 = t233 - v101;  // warm 38
                                    f32 t235 = (t234 >= 0.0f) ? t232 : 0.0f;  // warm 38
                                    At<f32>(self, 0xC84) = t235;  // warm 38
                                    m137 = v93;  // warm 38
                                } else {
                                    f32 m133;  // warm 39
                                    if (!(t205 > 0.0f)) {  // warm 39
                                        f32 t236 = __builtin_fabsf(t205);  // warm 39
                                        if (t236 < v27) {  // warm 39
                                            At<u32>(self, 0xC84) = 0x0;  // warm 39
                                        }
                                        m133 = t219;  // warm 40
                                    } else {
                                        f32 m129;  // warm 41
                                        if (v93 < t219) {  // warm 41
                                            f32 t237 = __builtin_fabsf(t214);  // warm 41
                                            f32 t238 = __builtin_fabsf(v97);  // warm 41
                                            f32 t239 = t237 - t238;  // warm 41
                                            f32 t240 = (t239 >= 0.0f) ? v97 : t214;  // warm 41
                                            f32 v102 = self->mUnkC8C;  // warm 41
                                            f32 t241 = __builtin_fabsf(t240);  // warm 41
                                            f32 t242 = t241 - v102;  // warm 41
                                            f32 t243 = (t242 >= 0.0f) ? t240 : 0.0f;  // warm 41
                                            At<f32>(self, 0xC84) = t243;  // warm 41
                                            m129 = v93;  // warm 41
                                        } else {
                                            f32 t244 = __builtin_fabsf(t205);  // warm 42
                                            if (t244 < v27) {  // warm 42
                                                At<u32>(self, 0xC84) = 0x0;  // warm 42
                                            }
                                            m129 = t219;  // warm 43
                                        }
                                        m133 = m129;  // warm 44
                                    }
                                    m137 = m133;  // warm 45
                                }
                                m141 = m137;  // warm 46
                            }
                            m152 = m141;  // warm 47
                        } else {
                            f32 v103 = self->mUnkC8C;
                            f32 t245 = v94 + t215;
                            f32 t246 = __builtin_fabsf(v103);
                            if (!(t246 < v27)) {
                                f32 t247 = __builtin_fabsf(t205);
                                f32 v104 = At<f32>(G_71013BEA10, 0);
                                if (!(!(t247 < v104))) {
                                    f32 t248 = __builtin_fabsf(t214);
                                    if (!(!(t248 < v103))) {
                                        At<u32>(self, 0xC84) = 0x0;
                                    }
                                }
                            }
                            m152 = t245;
                        }
                        f32 v105 = self->mUnkC88;
                        f32 t249 = v93 - v105;
                        f32 t250 = v93 + v105;
                        f32 t251 = t249 - m152;
                        f32 v106 = At<f32>(G_71013BEB4C, 0);
                        f32 v107 = At<f32>(G_71013BEE24, 0);
                        f32 t252 = t212 * v106;
                        f32 t253 = (t251 >= 0.0f) ? t249 : m152;
                        f32 t254 = t253 - t250;
                        f32 t255 = (t254 >= 0.0f) ? t250 : t253;
                        self->mUnkC6C = t255;
                        f32 t256 = t252 * v107;
                        f32 t257 = t256 * 0.5f;
                        f32 r8 = Fn_cosf(t257);
                        f32 r9 = Fn_sinf(t257);
                        f32 v108 = At<f32>(G_71013BEF24, 0);
                        f32 t258 = r9 * 0.0f;
                        f32 v109 = self->mUnkC6C;
                        f32 t259 = v109 * v108;
                        f32 t260 = t259 * v107;
                        f32 t261 = t260 * 0.5f;
                        f32 r10 = Fn_cosf(t261);
                        f32 r11 = Fn_sinf(t261);
                        f32 t262 = r11 * 0.0f;
                        f32 t263 = t258 * r10;
                        f32 t264 = __builtin_elementwise_fma(r8, r11, t263);
                        f32 t265 = r9 * r10;
                        f32 t266 = t258 * r11;
                        At<u64>(loc40, 0x30) = 0x3F800000;
                        At<u64>(loc40, 0x38) = 0x3E19999A00000000;
                        f32 t267 = __builtin_elementwise_fma(t258, t262, t264);
                        f32 t268 = __builtin_elementwise_fma(r8, t262, t263);
                        f32 t269 = __builtin_elementwise_fma(r8, t262, t265);
                        f32 t270 = __builtin_elementwise_fma(r9, t262, t266);
                        At<u64>(loc40, 0x40) = 0x3F80000000000000;
                        At<u64>(loc40, 0x48) = 0x3EB3333300000000;
                        At<u64>(loc40, 0x50) = 0x0;
                        At<u64>(loc40, 0x58) = 0x3F8000003F800000;
                        f32 t271 = __builtin_elementwise_fma(-(t262), r9, t267);
                        f32 t272 = __builtin_elementwise_fma(r9, r11, t268);
                        f32 t273 = __builtin_elementwise_fma(t258, t262, t269);
                        f32 t274 = __builtin_elementwise_fma(-(t262), t258, t272);
                        f32 t275 = __builtin_elementwise_fma(t258, t262, t270);
                        f32 t276 = __builtin_elementwise_fma(-(r11), t258, t273);
                        f32 t277 = __builtin_elementwise_fma(r8, r10, -(t275));
                        f32 t278 = t271 + t271;
                        f32 t279 = t274 + t274;
                        f32 t280 = t276 + t276;
                        f32 t281 = t271 * t278;
                        f32 t282 = t277 * t278;
                        f32 t283 = t277 * t279;
                        f32 t284 = t274 * t279;
                        f32 t285 = t271 * t280;
                        f32 t286 = t274 * t280;
                        f32 t287 = t278 * t274;
                        f32 t288 = t277 * t280;
                        f32 t289 = t276 * t280;
                        f32 t290 = 1.0f - t281;
                        f32 t291 = t285 + t283;
                        f32 t292 = t285 - t283;
                        f32 t293 = t286 - t282;
                        f32 t294 = 1.0f - t289;
                        f32 t295 = t290 - t284;
                        v4f t296 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t291, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        f32 t297 = t282 + t286;
                        f32 t298 = t287 - t288;
                        f32 t299 = t287 + t288;
                        v4f t300 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t295, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t301 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t293, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t302 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t292, vdupq_n_f32(0), 0), 0), t300, 1);
                        f32 t303 = t294 - t284;
                        f32 t304 = t294 - t281;
                        v4f t305 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t299, vdupq_n_f32(0), 0), 0), t301, 1);
                        v4f t306 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t303, vdupq_n_f32(0), 0), 0), t296, 1);
                        v4f t307 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t297, vdupq_n_f32(0), 0), 0), t302, 2);
                        v4f t308 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t304, vdupq_n_f32(0), 0), 0), t305, 2);
                        v4f t309 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t298, vdupq_n_f32(0), 0), 0), t306, 2);
                        At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t308), 0);
                        At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t308), 1);
                        At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t307), 0);
                        At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t307), 1);
                        At<u64>(loc0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t309), 0);
                        At<u64>(loc0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t309), 1);
                        new ((loc40 + 0x0)) Result(Fn_InvertMatrix34((loc40 + 0x30)));
                        u64 v110 = At<u64>(loc40, 0x0);
                        u64 v111 = At<u64>(loc40, 0x8);
                        u64 v112 = At<u64>(loc40, 0x10);
                        u64 v113 = At<u64>(loc40, 0x18);
                        u64 v114 = At<u64>(a3, 0x48);
                        u64 v115 = At<u64>(a3, 0x50);
                        u64 v116 = At<u64>(a3, 0x58);
                        u64 v117 = At<u64>(a3, 0x60);
                        v4f t310 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v110), vcreate_u64(v111))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v114), vcreate_u64(v115))), 0);
                        u64 v118 = At<u64>(a3, 0x68);
                        u64 v119 = At<u64>(a3, 0x70);
                        v4f t311 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v110), vcreate_u64(v111))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v116), vcreate_u64(v117))), 0);
                        v4f t312 = vfmaq_laneq_f32(t310, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v112), vcreate_u64(v113))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v114), vcreate_u64(v115))), 1);
                        v4f t313 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v110), vcreate_u64(v111))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v118), vcreate_u64(v119))), 0);
                        v4f t314 = vfmaq_laneq_f32(t311, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v112), vcreate_u64(v113))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v116), vcreate_u64(v117))), 1);
                        v4f t315 = vfmaq_laneq_f32(t313, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v112), vcreate_u64(v113))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v118), vcreate_u64(v119))), 1);
                        v4f t316 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v114), vcreate_u64(v115))), 3);
                        v4f t317 = vsetq_lane_f32(vgetq_lane_f32(t316, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                        v4f t318 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v116), vcreate_u64(v117))), 3);
                        v4f t319 = vsetq_lane_f32(vgetq_lane_f32(t318, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                        v4f t320 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v118), vcreate_u64(v119))), 3);
                        v4f t321 = vsetq_lane_f32(vgetq_lane_f32(t320, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                        u64 v120 = At<u64>(loc40, 0x20);
                        u64 v121 = At<u64>(loc40, 0x28);
                        v4f t322 = vfmaq_laneq_f32(t312, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v120), vcreate_u64(v121))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v114), vcreate_u64(v115))), 2);
                        v4f t323 = vfmaq_laneq_f32(t314, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v120), vcreate_u64(v121))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v116), vcreate_u64(v117))), 2);
                        v4f t324 = vfmaq_laneq_f32(t315, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v120), vcreate_u64(v121))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v118), vcreate_u64(v119))), 2);
                        v4f t325 = vaddq_f32(t317, t322);
                        v4f t326 = vaddq_f32(t319, t323);
                        u64 v122 = At<u64>(loc0, 0x10);
                        u64 v123 = At<u64>(loc0, 0x18);
                        u64 v124 = At<u64>(loc0, 0x20);
                        u64 v125 = At<u64>(loc0, 0x28);
                        v4f t327 = vaddq_f32(t321, t324);
                        v4f t328 = vdupq_laneq_f32(t326, 3);
                        v4f t329 = vdupq_laneq_f32(t327, 3);
                        v4f t330 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v122), vcreate_u64(v123))), t325, 0);
                        v4f t331 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v122), vcreate_u64(v123))), t326, 0);
                        v4f t332 = vfmaq_laneq_f32(t330, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v124), vcreate_u64(v125))), t325, 1);
                        v4f t333 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v122), vcreate_u64(v123))), t327, 0);
                        v4f t334 = vfmaq_laneq_f32(t331, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v124), vcreate_u64(v125))), t326, 1);
                        v4f t335 = vfmaq_laneq_f32(t333, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v124), vcreate_u64(v125))), t327, 1);
                        v4f t336 = vdupq_laneq_f32(t325, 3);
                        v4f t337 = vsetq_lane_f32(vgetq_lane_f32(t336, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                        v4f t338 = vsetq_lane_f32(vgetq_lane_f32(t328, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                        v4f t339 = vsetq_lane_f32(vgetq_lane_f32(t329, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                        u64 v126 = At<u64>(loc0, 0x0);
                        u64 v127 = At<u64>(loc0, 0x8);
                        v4f t340 = vfmaq_laneq_f32(t332, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v126), vcreate_u64(v127))), t325, 2);
                        v4f t341 = vfmaq_laneq_f32(t334, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v126), vcreate_u64(v127))), t326, 2);
                        v4f t342 = vfmaq_laneq_f32(t335, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v126), vcreate_u64(v127))), t327, 2);
                        v4f t343 = vaddq_f32(t337, t340);
                        v4f t344 = vaddq_f32(t338, t341);
                        u64 v128 = At<u64>(loc40, 0x30);
                        u64 v129 = At<u64>(loc40, 0x38);
                        u64 v130 = At<u64>(loc40, 0x40);
                        u64 v131 = At<u64>(loc40, 0x48);
                        v4f t345 = vaddq_f32(t339, t342);
                        u64 v132 = At<u64>(loc40, 0x50);
                        u64 v133 = At<u64>(loc40, 0x58);
                        v4f t346 = vdupq_laneq_f32(t343, 3);
                        v4f t347 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v128), vcreate_u64(v129))), t343, 0);
                        v4f t348 = vfmaq_laneq_f32(t347, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v130), vcreate_u64(v131))), t343, 1);
                        v4f t349 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v128), vcreate_u64(v129))), t344, 0);
                        v4f t350 = vfmaq_laneq_f32(t349, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v130), vcreate_u64(v131))), t344, 1);
                        v4f t351 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v128), vcreate_u64(v129))), t345, 0);
                        v4f t352 = vfmaq_laneq_f32(t351, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v130), vcreate_u64(v131))), t345, 1);
                        v4f t353 = vsetq_lane_f32(vgetq_lane_f32(t346, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                        v4f t354 = vdupq_laneq_f32(t344, 3);
                        v4f t355 = vfmaq_laneq_f32(t348, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v132), vcreate_u64(v133))), t343, 2);
                        v4f t356 = vfmaq_laneq_f32(t350, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v132), vcreate_u64(v133))), t344, 2);
                        v4f t357 = vfmaq_laneq_f32(t352, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v132), vcreate_u64(v133))), t345, 2);
                        v4f t358 = vsetq_lane_f32(vgetq_lane_f32(t354, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                        v4f t359 = vdupq_laneq_f32(t345, 3);
                        v4f t360 = vsetq_lane_f32(vgetq_lane_f32(t359, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                        v4f t361 = vaddq_f32(t353, t355);
                        v4f t362 = vaddq_f32(t358, t356);
                        At<u64>(a3, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t361), 0);
                        At<u64>(a3, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t361), 1);
                        v4f t363 = vaddq_f32(t360, t357);
                        At<u64>(a3, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t362), 0);
                        At<u64>(a3, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t362), 1);
                        At<u64>(a3, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t363), 0);
                        At<u64>(a3, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(t363), 1);
                    }
                }
            }
        }
    }
    f32 v134 = self->mUnk2C8;
    f32 t364 = v134 + f0;
    self->mUnk2C8 = t364;
    return t364;
}

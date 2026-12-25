// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
u64 Fn_7100216650(u64, void*, void*, u32, u32, u64) __asm__("Fn_7100216650");
Pair2 Fn_RunOpsE56A68(u64, u32, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");
f32 Fn_cosf(u64, u64, f32) __asm__("cosf");
Pair2 Fn_memcpy(void*, u64, u64) __asm__("memcpy");
f32 Fn_sinf(f32) __asm__("sinf");

struct ObjC75DD4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x74];
    u32 mUnk84;  // 0x84
    u8 mPad88[0x8];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x90];
    u32 mUnk124;  // 0x124
    u8 mPad128[0x4];
    f32 mUnk12C;  // 0x12C
    f32 mUnk130;  // 0x130
};

u64 InitC75DD4(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, ObjC75DD4* self, u8* a1, u8* a2);

// 0x7100C75DD4
u64 InitC75DD4(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, ObjC75DD4* self, u8* a1, u8* a2) {
    alignas(4) u8 loc4[0x1C];
    alignas(16) u8 loc20[0x30];
    u32 v0 = self->mUnk124;
    u64 m28;
    f32 m21;
    f32 m22;
    f32 m23;
    void* m31;
    u64 m27;
    if ((u32)(v0 + 0x1u) == 0) {
        m28 = (u64)v0;
        m21 = f2;
        m22 = f3;
        m23 = f4;
        m31 = a2;
        m27 = (u64)(u64)self;
    } else {
        u64 v1 = At<u64>(a2, 0x8);
        u64 v2 = self->mUnk08;
        u32 v3 = (u32)At<u16>((void*)v1, 0x16);
        f32 v4 = At<f32>((void*)v2, 0x158);
        f32 v5 = At<f32>((void*)v2, 0x15C);
        u64 t0 = (u64)(v1 + (u64)v3);
        u64 t1 = (u64)(((u64)v0 >> 21) & 0x7);
        u64 t2 = (u64)((u64)v0 & 0x3Full);
        u64 t3 = (u64)&((u64*)(t0))[t1];
        u64 v6 = At<u64>((void*)t3, 0x30);
        u64 t4 = (u64)&((u64*)(v6))[t2];
        u64 v7 = At<u64>((void*)t4, 0x0);
        u64 t5 = (u64)(((u64)v0 >> 6) & 0x3FF);
        u64 t6 = (u64)&((f32*)(v7 + 0x4))[t5];
        f32 v8 = At<f32>((void*)t6, 0x0);
        f32 t7 = v4 - v8;
        f32 t8 = (t7 >= 0.0f) ? v4 : v8;
        f32 t9 = t8 - v5;
        f32 v9 = At<f32>((void*)v2, 0x18C);
        f32 t10 = (t9 >= 0.0f) ? v5 : t8;
        f32 v10 = self->mUnk12C;
        f32 t11 = v9 * f0;
        f32 t12 = v10 - t10;
        f32 t13 = __builtin_fabsf(v10 - t10);
        f32 t14 = t11 - t13;
        f32 t15 = (t14 >= 0.0f) ? t13 : t11;
        f32 t16 = (t12 >= 0.0f) ? 1.0f : -1.0f;
        f32 t17 = __builtin_elementwise_fma(t15, t16, t10);
        u64 m9;
        f32 m2;
        f32 m3;
        f32 m4;
        u64 m8;
        if (((v0 >> 31) & 1) != 0) {
            u32 t18 = __builtin_bit_cast(u32, t17);
            Pair2 p0 = Fn_RunOpsE56A68(t0, (u64)v0, (u64)t18);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            m9 = y0;
            m2 = 0.0f;
            m3 = 0.0f;
            m4 = 0.0f;
            m8 = r0;
        } else {
            u64 t19 = (u64)&((f32*)(v7 + 0x4))[t5];
            At<f32>((void*)t19, 0x0) = t17;
            m9 = (u64)v0;
            m2 = t16;
            m3 = t12;
            m4 = t14;
            m8 = t0;
        }
        m28 = m9;
        m21 = m2;
        m22 = m3;
        m23 = m4;
        m31 = a2;
        m27 = m8;
    }
    u64 v11 = self->mUnk08;
    u32 v12 = (u32)At<u8>((void*)v11, 0x19B);
    u64 m271;
    if (v12 == 0) {
        m271 = m27;
    } else {
        f32 v13 = self->mUnk130;
        f32 t20 = __builtin_fabsf(v13);
        f32 v14 = G_71013BEEAC;
        u64 m232;
        if (t20 < v14) {
            m232 = m27;
        } else {
            u32 v15 = self->mUnk84;
            u64 m70;
            u64 m46;
            u64 m66;
            u64 m47;
            u64 m67;
            if ((u32)(v15 + 0x1u) == 0) {
                m46 = m27;
                m47 = m28;
                goto tail0;
            }
            {
                u64 t21 = (u64)((u64)v15 & 0x1FFFFull);
                u64 t22 = (u64)((Stride<16>*)(u64)a1 + t21);
                u64 t23 = (u64)((u8*)t22) + 0x570160ull;
                u64 v16 = At<u64>((void*)t23, 0x0);
                if (v16 == 0) {
                    m46 = m27;
                    m47 = m28;
                    goto tail0;
                }
                u32 v17 = At<u32>((void*)v16, 0x18);
                if (v17 != v15) {
                    m46 = m27;
                    m47 = m28;
                    goto tail0;
                }
                u32 v18 = (u32)At<u8>((void*)v16, 0x1C);
                u32 t24 = (u32)(v18 & 0x6u);
                if (t24 != 0x2u) {
                    m46 = m27;
                    m47 = m28;
                    goto tail0;
                }
                u64 v19 = At<u64>((void*)v16, 0x0);
                u64 v20 = At<u64>((void*)v19, 0x10);
                Pair2 p1 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32))v20)(v16, m28, t20, v14, m21, m22, m23);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                if ((u32)r1 != 0x21C57D2Bu) {
                    m46 = r1;
                    m47 = y1;
                    goto tail0;
                }
                m70 = v16;
                m66 = r1;
                m67 = y1;
                goto tail2;
            }
            tail0:;
            {
                m70 = 0x0;
                m66 = m46;
                m67 = m47;
            }
            tail2:;
            u64 t25 = (u64)(a1) + 0x6F02B8ull;
            u64 v21 = At<u64>((void*)t25, 0x0);
            u64 m96;
            u64 m97;
            f32 m83;
            f32 m85;
            f32 m87;
            f32 m84;
            f32 m86;
            if (v21 == 0) {
                goto tail3;
            }
            {
                u32 v22 = At<u32>((void*)m70, 0x140);
                if ((u32)(v22 + 0x1u) == 0) {
                    goto tail3;
                }
                u64 t26 = (u64)((u64)v22 & 0x7FFull);
                u64 t27 = (u64)&((u64*)(v21))[t26];
                u64 v23 = At<u64>((void*)t27, 0x10);
                if (v23 == 0) {
                    goto tail3;
                }
                u32 v24 = At<u32>((void*)v23, 0x0);
                if (v24 != v22) {
                    goto tail3;
                }
                f64 v25 = At<f64>((void*)v23, 0x28);
                f64 v26 = At<f64>((void*)v23, 0x30);
                f64 v27 = At<f64>((void*)v23, 0x120);
                f64 v28 = At<f64>((void*)v23, 0x128);
                f64 t28 = v26 - v28;
                f64 v29 = At<f64>((void*)v23, 0x130);
                f64 t29 = v25 - v27;
                f64 v30 = At<f64>((void*)v23, 0x38);
                f64 t30 = v30 - v29;
                f32 t31 = (f32)t29;
                f32 t32 = (f32)t28;
                At<f32>(loc4, 0x18) = t32;
                f32 t33 = (f32)t30;
                At<f32>(loc4, 0x10) = t31;
                At<f32>(loc4, 0x14) = t33;
                f32 v31 = At<f32>((void*)v23, 0x48);
                f32 v32 = At<f32>((void*)v23, 0x4C);
                f32 t34 = v32 + v32;
                f32 v33 = At<f32>((void*)v23, 0x40);
                f32 v34 = At<f32>((void*)v23, 0x44);
                f32 t35 = v34 + v34;
                f32 t36 = v31 + v31;
                f32 t37 = t35 * v31;
                f32 t38 = v33 * t35;
                f32 t39 = v34 * t35;
                f32 t40 = t35 * v32;
                f32 t41 = v31 * t36;
                f32 t42 = v33 * t36;
                f32 t43 = v33 * t34;
                f32 t44 = t36 * v32;
                f32 t45 = v32 * t34;
                f32 t46 = 1.0f - t41;
                f32 t47 = t37 - t43;
                f32 t48 = t37 + t43;
                f32 t49 = 1.0f - t39;
                f32 t50 = t44 - t38;
                f32 t51 = t38 + t44;
                f32 t52 = t46 - t45;
                f32 t53 = t40 + t42;
                f32 t54 = t49 - t45;
                f32 t55 = t49 - t41;
                At<f32>(loc4, 0x8) = t50;
                At<f32>(loc4, 0xC) = t53;
                f32 t56 = t40 - t42;
                At<f32>(loc4, 0x0) = t56;
                At<f32>(loc4, 0x4) = t55;
                m96 = m66;
                m97 = m67;
                m83 = t47;
                m85 = t52;
                m87 = t54;
                m84 = t48;
                m86 = t51;
                goto tail6;
            }
            tail3:;
            {
                u64 v35 = At<u64>((void*)m31, 0x0);
                u64 v36 = At<u64>((void*)v35, 0x38);
                Pair2 p2 = Fn_memcpy((loc20 + 0x0), v36, 0x30);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                f32 v37 = At<f32>(loc20, 0x8);
                f32 v38 = At<f32>(loc20, 0xC);
                f32 v39 = At<f32>(loc20, 0x10);
                At<f32>(loc4, 0xC) = v37;
                At<f32>(loc4, 0x10) = v38;
                f32 v40 = At<f32>(loc20, 0x20);
                f32 v41 = At<f32>(loc20, 0x24);
                f32 v42 = At<f32>(loc20, 0x14);
                f32 v43 = At<f32>(loc20, 0x18);
                f32 v44 = At<f32>(loc20, 0x1C);
                f32 v45 = At<f32>(loc20, 0x0);
                f32 v46 = At<f32>(loc20, 0x4);
                At<f32>(loc4, 0x0) = v40;
                f32 v47 = At<f32>(loc20, 0x28);
                At<f32>(loc4, 0x4) = v47;
                At<f32>(loc4, 0x8) = v43;
                f32 v48 = At<f32>(loc20, 0x2C);
                At<f32>(loc4, 0x14) = v48;
                At<f32>(loc4, 0x18) = v44;
                m96 = r2;
                m97 = y2;
                m83 = v46;
                m85 = v45;
                m87 = v42;
                m84 = v39;
                m86 = v41;
            }
            tail6:;
            f32 v49 = self->mUnk130;
            [[gnu::nodebug]] f32 t57 = v49 * f0;
            f32 t58 = t57 * 0.5f;
            f32 r3 = Fn_cosf(m96, m97, t58);
            f32 r4 = Fn_sinf(t58);
            u64 xj4_0 = JUNK_X(0);
            f32 t59 = r4 + r4;
            f32 v50 = At<f32>(loc4, 0xC);
            f32 v51 = At<f32>(loc4, 0x0);
            f32 v52 = At<f32>(loc4, 0x4);
            f32 t60 = r4 * 0.0f;
            u32 v53 = self->mUnk90;
            f32 t61 = r4 * t59;
            f32 t62 = r3 * t59;
            f32 t63 = t60 + t60;
            f32 t64 = 1.0f - t61;
            f32 t65 = t60 * t63;
            f32 t66 = t59 * t60;
            f32 t67 = r3 * t63;
            f32 t68 = t66 - t67;
            f32 t69 = t66 + t67;
            f32 t70 = t65 - t62;
            f32 t71 = 1.0f - t65;
            f32 t72 = t64 - t65;
            [[gnu::nodebug]] f32 t73 = m83 * t70;
            [[gnu::nodebug]] f32 t74 = __builtin_elementwise_fma(m85, t69, t73);
            f32 t75 = t71 - t65;
            [[gnu::nodebug]] f32 t76 = m83 * t69;
            [[gnu::nodebug]] f32 t77 = t69 * m87;
            [[gnu::nodebug]] f32 t78 = t70 * m87;
            [[gnu::nodebug]] f32 t79 = __builtin_elementwise_fma(m84, t69, t78);
            f32 t80 = t70 * m86;
            f32 t81 = __builtin_elementwise_fma(v51, t69, t80);
            f32 t82 = t69 * m86;
            f32 t83 = t72 * m86;
            f32 t84 = __builtin_elementwise_fma(v51, t68, t83);
            f32 t85 = t62 + t65;
            [[gnu::nodebug]] f32 t86 = m83 * t72;
            [[gnu::nodebug]] f32 t87 = t72 * m87;
            [[gnu::nodebug]] f32 t88 = __builtin_elementwise_fma(m85, t68, t86);
            [[gnu::nodebug]] f32 t89 = __builtin_elementwise_fma(m84, t68, t87);
            [[gnu::nodebug]] f32 t90 = __builtin_elementwise_fma(v50, t72, t74);
            f32 v54 = At<f32>(loc4, 0x10);
            f32 t91 = __builtin_elementwise_fma(v51, t75, t82);
            f32 v55 = At<f32>(loc4, 0x8);
            [[gnu::nodebug]] f32 t92 = __builtin_elementwise_fma(m85, t75, t76);
            [[gnu::nodebug]] f32 t93 = __builtin_elementwise_fma(m84, t75, t77);
            f32 t94 = __builtin_elementwise_fma(v50, t85, t88);
            f32 t95 = __builtin_elementwise_fma(v52, t68, t91);
            f32 t96 = __builtin_elementwise_fma(v55, t85, t89);
            f32 t97 = __builtin_elementwise_fma(v52, t85, t84);
            f32 t98 = __builtin_elementwise_fma(v55, t68, t93);
            At<f32>(loc20, 0x8) = t90;
            At<f32>(loc20, 0xC) = v54;
            f32 t99 = __builtin_elementwise_fma(v55, t72, t79);
            [[gnu::nodebug]] f32 t100 = __builtin_elementwise_fma(v52, t72, t81);
            f32 t101 = __builtin_elementwise_fma(v50, t68, t92);
            f32 v56 = At<f32>(loc4, 0x18);
            At<f32>(loc20, 0x10) = t98;
            At<f32>(loc20, 0x14) = t96;
            At<f32>(loc20, 0x20) = t95;
            At<f32>(loc20, 0x24) = t97;
            At<f32>(loc20, 0x28) = t100;
            f32 v57 = At<f32>(loc4, 0x14);
            At<f32>(loc20, 0x18) = t99;
            At<f32>(loc20, 0x1C) = v56;
            At<f32>(loc20, 0x0) = t101;
            At<f32>(loc20, 0x4) = t94;
            At<f32>(loc20, 0x2C) = v57;
            u64 m201;
            if ((u32)(v53 + 0x1u) == 0) {
                m201 = xj4_0;
            } else {
                u64 t102 = (u64)((u64)v53 & 0x1FFFFull);
                u64 t103 = (u64)((u64)(u64)a1 + (t102 << 4));
                u64 t104 = (u64)((u8*)t103) + 0x570160ull;
                u64 v58 = At<u64>((void*)t104, 0x0);
                u64 m178;
                if (v58 == 0) {
                    m178 = xj4_0;
                } else {
                    u32 v59 = At<u32>((void*)v58, 0x18);
                    u64 m155;
                    if (v59 != v53) {
                        m155 = xj4_0;
                    } else {
                        u32 v60 = (u32)At<u8>((void*)v58, 0x1C);
                        u32 t105 = (u32)(v60 & 0x6u);
                        u64 m132;
                        if (t105 != 0x2u) {
                            m132 = xj4_0;
                        } else {
                            u64 v61 = At<u64>((void*)v58, 0x0);
                            u64 v62 = At<u64>((void*)v61, 0x10);
                            u64 r5 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v62)(v58, v57, t95, t101, t94, t97, t98, t68, t96);
                            u64 m111;
                            if ((u32)r5 != 0xA60A6693u) {
                                m111 = r5;
                            } else {
                                u64 r6 = Fn_7100216650(v58, a1, (loc20 + 0x0), 0x1, 0x0, 0x0);
                                m111 = r6;
                            }
                            m132 = m111;
                        }
                        m155 = m132;
                    }
                    m178 = m155;
                }
                m201 = m178;
            }
            m232 = m201;
        }
        m271 = m232;
    }
    return m271;
}

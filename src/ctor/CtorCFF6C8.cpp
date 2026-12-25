// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478");
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4");
extern u8 G_71013BE69C[] __asm__("g_71013BE69C");
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4");
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C");
extern u8 G_71013BEC34[] __asm__("g_71013BEC34");
extern u8 G_71013BED30[] __asm__("g_71013BED30");
extern u8 G_71013BEE04[] __asm__("g_71013BEE04");
extern u8 G_71013BEF24[] __asm__("g_71013BEF24");
extern u8 G_71013BEF78[] __asm__("g_71013BEF78");
Floats4f Fn_71001B9490(void*, u64) __asm__("Fn_71001B9490");

struct ObjCFF6C8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x1C];
    f32 mUnk38;  // 0x38
};

u32 Fn_7100CFF6C8(ObjCFF6C8* self, u8* a1) __asm__("Fn_7100CFF6C8");

// 0x7100CFF6C8
u32 Fn_7100CFF6C8(ObjCFF6C8* self, u8* a1) {
    u64 v0 = self->mUnk08;
    f32 v1 = self->mUnk38;
    f32 v2 = At<f32>((void*)v0, 0x60);
    u32 m205;
    if (v1 >= v2) {
        m205 = 0x1;
    } else {
        u32 v3 = self->mUnk18;
        u64 m33;
        u64 m13;
        u64 m34;
        if ((u32)(v3 + 0x1u) == 0) {
            m13 = 0x0;
            goto tail0;
        }
        {
            u64 t0 = (u64)((u64)v3 & 0x1FFFFull);
            u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;
            u64 v4 = At<u64>((void*)t2, 0x0);
            if (v4 == 0) {
                m13 = 0x0;
                goto tail0;
            }
            u32 v5 = At<u32>((void*)v4, 0x18);
            if (v5 != v3) {
                m13 = 0x0;
                goto tail0;
            }
            u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
            u32 t3 = (u32)(v6 & 0x6u);
            if (t3 != 0x2u) {
                m13 = 0x0;
                goto tail0;
            }
            u64 v7 = At<u64>((void*)v4, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x10);
            u64 r0 = ((u64 (*)(u64, f32, f32))v8)(v4, v1, v2);
            if ((u32)r0 != 0xD5DCB013u) {
                m13 = 0xD5DCB013;
                goto tail0;
            }
            m33 = v4;
            m34 = 0xD5DCB013;
            goto tail2;
        }
        tail0:;
        {
            m33 = 0x0;
            m34 = m13;
        }
        tail2:;
        u32 v9 = At<u32>((void*)m33, 0x204);
        u64 m80;
        u64 m85;
        u64 m176;
        u32 m183;
        if ((u32)(v9 + 0x1u) != 0) {
            m80 = (u64)v9;
            m85 = m34;
            goto tail3;
        }
        {
            u64 v10 = (u64)(s32)At<u32>((void*)m33, 0x108);
            u64 m56;
            u64 m71;
            if ((u32)v10 != 0) {
                u64 v11 = At<u64>((void*)m33, 0x1C8);
                u64 t4 = (u64)(v11 + (v10 << 5));
                u64 l0 = (u64)v9;
                u64 l1 = t4;
                for (;;) {
                    u64 v12 = At<u64>((void*)m33, 0x1C8);
                    if (l1 == v12) {
                        m56 = l1;
                        goto tail4;
                    } else {
                        u64 v13 = At<u64>((void*)l1, -0x20);
                        u64 v14 = At<u64>((void*)l1, -0x18);
                        u64 v15 = At<u64>((void*)l1, -0x10);
                        u64 t5 = (u64)(v13 + (u64)((s64)v15 >> 1));
                        u64 m42;
                        if ((((u32)v15 >> 0) & 1) == 0) {
                            m42 = v14;
                        } else {
                            u64 v16 = At<u64>((void*)t5, 0x0);
                            u64 t6 = (u64)((u8*)v16) + v14;
                            u64 v17 = At<u64>((void*)t6, 0x0);
                            m42 = v17;
                        }
                        u64 r1 = ((u64 (*)(u64, void*, f32, f32))m42)(t5, a1, JUNK_S(0), JUNK_S(1));
                        if ((u32)((u32)r1 + 0x1u) != 0) {
                            m80 = r1;
                            m85 = (u64)((u64)l1 - 0x20);
                            goto tail3;
                        } else {
                            u64 nl0 = r1;
                            u64 nl1 = (u64)((u64)l1 - 0x20);
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        }
                    }
                }
            } else {
                m56 = m34;
                goto tail4;
            }
            tail4:;
            {
                u32 v18 = At<u32>((void*)m33, 0xC0);
                u64 t7 = (u64)((u64)v18 & 0x1FFFFull);
                u64 t8 = (u64)((Stride<16>*)(u64)a1 + t7);
                u64 t9 = (u64)((u8*)t8) + 0x570160ull;
                u64 v19 = At<u64>((void*)t9, 0x0);
                u64 v20 = At<u64>((void*)v19, 0x0);
                u64 v21 = At<u64>((void*)v20, 0x10);
                ((void (*)(u64, f32, f32))v21)(v19, JUNK_S(0), JUNK_S(1));
                u32 v22 = At<u32>((void*)v19, 0x120);
                if ((u32)(v22 + 0x1u) == 0) {
                    goto tail6;
                } else {
                    m80 = (u64)v22;
                    m85 = m56;
                    goto tail3;
                }
                tail6:;
                {
                }
                m71 = m56;
            }
            m176 = m71;
            m183 = 0x1;
            goto tail8;
        }
        tail3:;
        {
            u32 t10 = (u32)((u32)m80 & 0x1FFFFu);
            u64 t11 = (u64)(((u64)t10 & 0xFFFFFFFF) << 4);
            u64 t12 = (u64)((u8*)a1 + 0x570160) + t11;
            u64 v23 = At<u64>((void*)t12, 0x0);
            u64 m151;
            u32 m157;
            if (v23 == 0) {
                goto tail9;
            }
            {
                u32 v24 = At<u32>((void*)v23, 0x18);
                if (v24 != (u32)m80) {
                    goto tail9;
                }
                u32 v25 = (u32)At<u8>((void*)v23, 0x1C);
                u32 t13 = (u32)(v25 & 0x6u);
                if (t13 != 0x2u) {
                    goto tail9;
                }
                u64 v26 = At<u64>((void*)v23, 0x20);
                if (v26 == 0) {
                    goto tail9;
                }
                Floats4f r3 = Fn_71001B9490(a1, v26);
                u64 v27 = self->mUnk08;
                f32 t14 = r3.f1 * r3.f1;
                f32 t15 = __builtin_elementwise_fma(r3.f0, r3.f0, t14);
                f32 v28 = At<f32>((void*)v27, 0x58);
                f32 t16 = __builtin_elementwise_fma(r3.f2, r3.f2, t15);
                f32 t17 = v28 * v28;
                u32 t18 = (u32)((t16 < t17) ? 1 : 0);
                u32 m129;
                u32 m130;
                if (t16 < t17) {
                    goto tail11;
                }
                {
                    u32 v29 = self->mUnk18;
                    u64 t19 = (u64)((u64)v29 & 0x1FFFFull);
                    u64 t21 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t19];
                    u64 v30 = At<u64>((void*)t21, 0x0);
                    u64 v31 = At<u64>((void*)v30, 0x0);
                    u64 v32 = At<u64>((void*)v31, 0x10);
                    ((void (*)(u64, f32, f32, f32, f32, f32))v32)(v30, t16, t17, r3.f2, r3.f3, t14);
                    u64 v33 = self->mUnk08;
                    f32 v34 = At<f32>((void*)v33, 0x70);
                    f32 v35 = At<f32>(G_71013BEF24, 0);
                    f32 v36 = At<f32>(G_71013BED30, 0);
                    f32 t22 = v34 * v35;
                    if (t22 > v36) {
                        goto tail11;
                    }
                    u64 v37 = At<u64>((void*)v30, 0x20);
                    f32 t23 = __builtin_fabsf(t22);
                    u64 v38 = At<u64>((void*)v26, 0x38);
                    u64 v39 = At<u64>((void*)v37, 0x38);
                    f32 v40 = At<f32>((void*)v38, 0x3C);
                    f32 v41 = At<f32>((void*)v38, 0x44);
                    f32 v42 = At<f32>((void*)v39, 0x3C);
                    f32 t24 = v42 - v40;
                    f32 v43 = At<f32>((void*)v39, 0x44);
                    f32 t25 = v43 - v41;
                    f32 v44 = At<f32>((void*)v38, 0x8);
                    f32 v45 = At<f32>((void*)v38, 0x28);
                    f32 t26 = __builtin_elementwise_fma(t24, v44, 0.0f);
                    f32 t27 = __builtin_elementwise_fma(t25, v45, t26);
                    f32 m96;
                    if (t23 <= v36) {
                        m96 = t22;
                    } else {
                        f32 v46 = At<f32>(G_71013BEE04, 0);
                        f32 v47 = At<f32>(G_71013BEC34, 0);
                        f32 t28 = t22 * v46;
                        f32 t29 = __builtin_bit_cast(f32, (u32)(t28 != t28 ? 0 : t28 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t28 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t28));
                        f32 t30 = (f32)__builtin_bit_cast(s32, t29);
                        f32 t31 = __builtin_elementwise_fma(t30, v47, t22);
                        f32 t32 = t31 + v47;
                        f32 v48 = At<f32>(G_71013BE478, 0);
                        f32 v49 = At<f32>(G_71013BEB2C, 0);
                        f32 t33 = t31 + v48;
                        f32 t34 = t31 + v49;
                        f32 t35 = v49 - t31;
                        f32 t36 = (t35 >= 0.0f) ? t33 : t31;
                        f32 t37 = (t34 >= 0.0f) ? t32 : t36;
                        m96 = t37;
                    }
                    f32 t38 = m96 * m96;
                    f32 v50 = At<f32>(G_71013BE5A4, 0);
                    f32 t39 = __builtin_elementwise_fma(t24, t24, 0.0f);
                    f32 v51 = At<f32>(G_71013BE69C, 0);
                    f32 t40 = __builtin_elementwise_fma(v44, v44, 0.0f);
                    f32 t41 = __builtin_elementwise_fma(t25, t25, t39);
                    f32 t42 = __builtin_elementwise_fma(v45, v45, t40);
                    f32 t43 = __builtin_elementwise_fma(t38, v50, 1.0f);
                    f32 t44 = t38 * t38;
                    f32 t45 = __builtin_elementwise_fma(t44, v51, t43);
                    f32 t46 = t38 * t44;
                    f32 v52 = At<f32>(G_71013BE6E4, 0);
                    f32 t47 = __builtin_elementwise_fma(t46, v52, t45);
                    f32 t48 = t38 * t46;
                    f32 v53 = At<f32>(G_71013BEF78, 0);
                    f32 t49 = -(t27 * t27);
                    f32 t50 = __builtin_elementwise_fma(t48, v53, t47);
                    f32 t51 = t27 * t27;
                    f32 t52 = (t27 >= 0.0f) ? t51 : t49;
                    f32 t53 = t50 * t50;
                    f32 t54 = -(t50 * t50);
                    f32 t55 = (t50 >= 0.0f) ? t53 : t54;
                    f32 t56 = t41 * t55;
                    f32 t57 = t42 * t56;
                    if (!(!(t52 > t57))) {
                        goto tail11;
                    }
                    m129 = 0x0;
                    m130 = 0x1;
                    goto tail12;
                }
                tail11:;
                {
                    m129 = t18;
                    m130 = 0x0;
                }
                tail12:;
                m151 = (u64)m129;
                m157 = m130;
                goto tail13;
            }
            tail9:;
            {
                m151 = m85;
                m157 = 0x1;
            }
            tail13:;
            m176 = m151;
            m183 = m157;
        }
        tail8:;
        u32 t58 = (u32)((u32)m176 | m183);
        m205 = t58;
    }
    u32 t59 = (u32)(m205 & 0x1u);
    return t59;
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE5A4 __asm__("g_71013BE5A4");
extern const f32 G_71013BE69C __asm__("g_71013BE69C");
extern const f32 G_71013BE6E4 __asm__("g_71013BE6E4");
extern const f32 G_71013BEB2C __asm__("g_71013BEB2C");
extern const f32 G_71013BEC34 __asm__("g_71013BEC34");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern const f32 G_71013BEF78 __asm__("g_71013BEF78");
Floats4f Fn_71001B9490(void*, u64) __asm__("Fn_71001B9490");

struct ObjCFFB7C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
};

u32 Fn_7100CFFB7C(ObjCFFB7C* self, u8* a1) __asm__("Fn_7100CFFB7C");

// 0x7100CFFB7C
u32 Fn_7100CFFB7C(ObjCFFB7C* self, u8* a1) {
    u32 v0 = self->mUnk18;
    u64 m12;
    if ((u32)(v0 + 0x1u) == 0) {
        goto tail0;
    }
    {
        EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v0, 0xD5DCB013u);
        if (!ent0) {
            goto tail0;
        } else {
            u64 v1 = (u64)ent0;
            m12 = v1;
            goto tail2;
        }
    }
    tail0:;
    {
        m12 = 0x0;
    }
    tail2:;
    u32 v6 = At<u32>((void*)m12, 0x204);
    u64 m27;
    u32 m65;
    if ((u32)(v6 + 0x1u) != 0) {
        m27 = (u64)v6;
        goto tail3;
    }
    {
        u64 v7 = (u64)(s32)At<u32>((void*)m12, 0x108);
        if ((u32)v7 != 0) {
            u64 v8 = At<u64>((void*)m12, 0x1C8);
            u64 t4 = (u64)(v8 + (v7 << 5));
            u64 l0 = (u64)v6;
            u64 l1 = t4;
            for (;;) {
                u64 v9 = At<u64>((void*)m12, 0x1C8);
                if (l1 == v9) {
                    goto tail4;
                } else {
                    u64 v10 = At<u64>((void*)l1, -0x20);  // warm 1
                    u64 v11 = At<u64>((void*)l1, -0x18);  // warm 1
                    u64 v12 = At<u64>((void*)l1, -0x10);  // warm 1
                    u64 t5 = (u64)(v10 + (u64)((s64)v12 >> 1));  // warm 1
                    u64 m13;  // warm 1
                    if ((((u32)v12 >> 0) & 1) == 0) {  // warm 1
                        m13 = v11;
                    } else {  // warm 1
                        u64 v13 = At<u64>((void*)t5, 0x0);
                        u64 t6 = (u64)((u8*)v13) + v11;
                        u64 v14 = At<u64>((void*)t6, 0x0);
                        m13 = v14;
                    }
                    u64 r1 = ((u64 (*)(u64, void*))m13)(t5, a1);  // warm 1
                    if ((u32)((u32)r1 + 0x1u) != 0) {  // warm 1
                        m27 = r1;
                        goto tail3;
                    } else {  // warm 1
                        u64 nl0 = r1;
                        u64 nl1 = (u64)((u64)l1 - 0x20);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    }
                }
            }
        } else {
            goto tail4;
        }
        tail4:;
        {
            u32 v15 = At<u32>((void*)m12, 0xC0);
            u64 t7 = (u64)((u64)v15 & 0x1FFFFull);
            u64 t8 = (u64)((Stride<16>*)(u64)a1 + t7);
            u64 t9 = (u64)((u8*)t8) + 0x570160ull;
            u64 v16 = At<u64>((void*)t9, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x10);
            ((void (*)(u64))v18)(v16);
            u32 v19 = At<u32>((void*)v16, 0x120);
            if ((u32)(v19 + 0x1u) == 0) {
                goto tail6;
            } else {
                m27 = (u64)v19;
                goto tail3;
            }
            tail6:;
            {
            }
        }
        m65 = 0x0;
        goto tail8;
    }
    tail3:;
    {
        u32 t10 = (u32)((u32)m27 & 0x1FFFFu);
        u64 t11 = (u64)(((u64)t10 & 0xFFFFFFFF) << 4);
        u64 t12 = (u64)((u8*)a1 + 0x570160) + t11;
        u64 v20 = At<u64>((void*)t12, 0x0);
        u32 m56;
        if (v20 == 0) {
            goto tail9;
        }
        {
            u32 v21 = At<u32>((void*)v20, 0x18);
            if (v21 != (u32)m27) {
                goto tail9;
            }
            u32 v22 = (u32)At<u8>((void*)v20, 0x1C);
            u32 t13 = (u32)(v22 & 0x6u);
            if (t13 != 0x2u) {
                goto tail9;
            }
            u64 v23 = At<u64>((void*)v20, 0x20);
            if (v23 == 0) {
                goto tail9;
            }
            Floats4f r3 = Fn_71001B9490(a1, v23);
            u64 v24 = self->mUnk08;
            f32 t14 = r3.f1 * r3.f1;
            f32 t15 = __builtin_elementwise_fma(r3.f0, r3.f0, t14);
            f32 v25 = At<f32>((void*)v24, 0x58);
            f32 t16 = __builtin_elementwise_fma(r3.f2, r3.f2, t15);
            f32 t17 = v25 * v25;
            if (!(t16 < t17)) {
                goto tail9;
            }
            u32 v26 = self->mUnk20;
            u64 t18 = (u64)((u64)v26 & 0x1FFFFull);
            u64 t20 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t18];
            u64 v27 = At<u64>((void*)t20, 0x0);
            u64 v28 = At<u64>((void*)v27, 0x0);
            u64 v29 = At<u64>((void*)v28, 0x10);
            ((void (*)(u64, f32, f32, f32, f32, f32))v29)(v27, t16, t17, r3.f2, r3.f3, t14);
            u64 v30 = At<u64>((void*)v23, 0x38);
            u32 v31 = At<u32>((void*)v27, 0xA4);
            f32 v32 = At<f32>((void*)v30, 0x0);
            f32 m31;
            f32 m32;
            if (v31 == 0) {
                f32 v33 = At<f32>((void*)v30, 0x20);
                m31 = v32;
                m32 = v33;
            } else {
                f32 v34 = At<f32>((void*)v30, 0x20);
                f32 t21 = -(v32);
                f32 t22 = -(v34);
                m31 = t21;
                m32 = t22;
            }
            u32 v35 = self->mUnk18;
            u64 t23 = (u64)((u64)v35 & 0x1FFFFull);
            u64 t25 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t23];
            u64 v36 = At<u64>((void*)t25, 0x0);
            u64 v37 = At<u64>((void*)v36, 0x0);
            u64 v38 = At<u64>((void*)v37, 0x10);
            ((void (*)(u64, f32))v38)(v36, JUNK_S(0));
            u64 v39 = self->mUnk08;
            f32 v40 = At<f32>((void*)v39, 0x6C);
            f32 v41 = G_71013BEF24;
            f32 v42 = G_71013BED30;
            f32 t26 = v40 * v41;
            u32 m43;
            if (t26 > v42) {
                m43 = 0x1;
            } else {
                u64 v43 = At<u64>((void*)v36, 0x20);
                f32 t27 = __builtin_fabsf(t26);
                u64 v44 = At<u64>((void*)v23, 0x38);
                u64 v45 = At<u64>((void*)v43, 0x38);
                f32 v46 = At<f32>((void*)v44, 0x3C);
                f32 v47 = At<f32>((void*)v44, 0x44);
                f32 v48 = At<f32>((void*)v45, 0x3C);
                f32 t28 = v48 - v46;
                f32 v49 = At<f32>((void*)v45, 0x44);
                f32 t29 = v49 - v47;
                f32 t30 = __builtin_elementwise_fma(t28, m31, 0.0f);
                f32 t31 = __builtin_elementwise_fma(t29, m32, t30);
                f32 m33;
                if (t27 <= v42) {
                    m33 = t26;
                } else {
                    f32 v50 = G_71013BEE04;
                    f32 v51 = G_71013BEC34;
                    f32 t32 = t26 * v50;
                    f32 t33 = __builtin_bit_cast(f32, (u32)(t32 != t32 ? 0 : t32 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t32 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t32));
                    f32 t34 = (f32)__builtin_bit_cast(s32, t33);
                    f32 t35 = __builtin_elementwise_fma(t34, v51, t26);
                    f32 t36 = t35 + v51;
                    f32 v52 = G_71013BE478;
                    f32 v53 = G_71013BEB2C;
                    f32 t37 = t35 + v52;
                    f32 t38 = t35 + v53;
                    f32 t39 = v53 - t35;
                    f32 t40 = (t39 >= 0.0f) ? t37 : t35;
                    f32 t41 = (t38 >= 0.0f) ? t36 : t40;
                    m33 = t41;
                }
                f32 t42 = m33 * m33;
                f32 v54 = G_71013BE5A4;
                f32 t43 = __builtin_elementwise_fma(t28, t28, 0.0f);
                f32 v55 = G_71013BE69C;
                f32 t44 = __builtin_elementwise_fma(m31, m31, 0.0f);
                f32 t45 = __builtin_elementwise_fma(t29, t29, t43);
                f32 t46 = __builtin_elementwise_fma(m32, m32, t44);
                f32 t47 = __builtin_elementwise_fma(t42, v54, 1.0f);
                f32 t48 = t42 * t42;
                f32 t49 = __builtin_elementwise_fma(t48, v55, t47);
                f32 t50 = t42 * t48;
                f32 v56 = G_71013BE6E4;
                f32 t51 = __builtin_elementwise_fma(t50, v56, t49);
                f32 t52 = t42 * t50;
                f32 v57 = G_71013BEF78;
                f32 t53 = -(t31 * t31);
                f32 t54 = __builtin_elementwise_fma(t52, v57, t51);
                f32 t55 = t31 * t31;
                f32 t56 = (t31 >= 0.0f) ? t55 : t53;
                f32 t57 = t54 * t54;
                f32 t58 = -(t54 * t54);
                f32 t59 = (t54 >= 0.0f) ? t57 : t58;
                f32 t60 = t45 * t59;
                f32 t61 = t46 * t60;
                u32 t62 = (u32)((t56 > t61) ? 1 : 0);
                m43 = t62;
            }
            m56 = m43;
            goto tail10;
        }
        tail9:;
        {
            m56 = 0x0;
        }
        tail10:;
        m65 = m56;
    }
    tail8:;
    return m65;
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
u64 Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
Floats3f Fn_RejectFF8310(u64, void*) __asm__("_Z12RejectFF8310PK5Vec3fS1_");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj12893BC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

Floats3f Fn_71012893BC(Obj12893BC* self, u8* a1, u64 a2, f32 f0, f32 f1) __asm__("Fn_71012893BC");

// 0x71012893BC
Floats3f Fn_71012893BC(Obj12893BC* self, u8* a1, u64 a2, f32 f0, f32 f1) {
    alignas(16) u8 frame[0xA0];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    f32 v2 = At<f32>((void*)v1, 0x0);
    f32 v3 = At<f32>((void*)v1, 0x10);
    At<f32>(frame, 0x18) = v2;
    At<f32>(frame, 0x1C) = v3;
    f32 v4 = At<f32>((void*)v1, 0x20);
    At<f32>(frame, 0x20) = v4;
    Fn_NormalizedSafe((frame + 0x24), (frame + 0x18));
    u64 v5 = At<u64>(frame, 0x24);
    u32 v6 = At<u32>(frame, 0x2C);
    At<u64>(frame, 0x18) = v5;
    f32 v7 = At<f32>(frame, 0x24);
    f32 v8 = At<f32>(frame, 0x28);
    f32 v9 = At<f32>(frame, 0x2C);
    At<u32>(frame, 0x20) = v6;
    Floats3f r1 = Fn_RejectFF8310(a2, a1);
    f32 t0 = r1.f1 * r1.f1;
    f32 t1 = __builtin_elementwise_fma(r1.f0, r1.f0, t0);
    f32 v10 = G_71013BEE0C;
    f32 t2 = __builtin_elementwise_fma(r1.f2, r1.f2, t1);
    f32 m18;
    f32 m19;
    f32 m17;
    f32 m22;
    u64 m23;
    if (!(t2 > v10)) {
        At<f32>(frame, 0x8C) = f1;
        f32 v11 = At<f32>(a1, 0x8);
        f32 v12 = At<f32>(a1, 0x0);
        f32 v13 = At<f32>(a1, 0x4);
        f32 t3 = -(v13 * v9);
        f32 t4 = __builtin_elementwise_fma(v8, v11, t3);
        f32 t5 = -(v11 * v7);
        f32 t6 = __builtin_elementwise_fma(v9, v12, t5);
        f32 t7 = -(v12 * v8);
        At<f32>(frame, 0xC) = t4;
        At<f32>(frame, 0x10) = t6;
        f32 t8 = __builtin_elementwise_fma(v7, v13, t7);
        At<f32>(frame, 0x14) = t8;
        Floats3f r2 = Fn_SafeNormalized((frame + 0xC));
        u32 t9 = __builtin_bit_cast(u32, r2.f0);
        void* m9;
        f32 m6;
        f32 m4;
        if ((u32)(0x7F800000u & (u32)~t9) == 0) {
            goto tail0;
        }
        {
            u32 t10 = __builtin_bit_cast(u32, r2.f1);
            if ((u32)(0x7F800000u & (u32)~t10) == 0) {
                goto tail0;
            }
            u32 t11 = __builtin_bit_cast(u32, r2.f2);
            if ((u32)(0x7F800000u & (u32)~t11) == 0) {
                goto tail0;
            }
            f32 t12 = r2.f1 * r2.f1;
            f32 t13 = __builtin_elementwise_fma(r2.f0, r2.f0, t12);
            f32 v14 = G_71013BE960;
            f32 t14 = __builtin_elementwise_fma(r2.f2, r2.f2, t13);
            if (!(t14 >= v14)) {
                goto tail0;
            }
            f32 t15 = -(r2.f1 * v11);
            f32 t16 = __builtin_elementwise_fma(v13, r2.f2, t15);
            f32 t17 = -(r2.f2 * v12);
            f32 t18 = __builtin_elementwise_fma(v11, r2.f0, t17);
            At<f32>(frame, 0xC) = t16;
            f32 t19 = -(r2.f0 * v13);
            f32 t20 = __builtin_elementwise_fma(v12, r2.f1, t19);
            m9 = (frame + 0xC);
            m6 = t18;
            m4 = t20;
            goto tail3;
        }
        tail0:;
        {
            u64 v15 = At<u64>((void*)v0, 0x38);
            f32 v16 = At<f32>((void*)v15, 0x8);
            f32 v17 = At<f32>((void*)v15, 0x18);
            f32 v18 = At<f32>((void*)v15, 0x28);
            f32 t21 = -(v17 * v11);
            f32 t22 = __builtin_elementwise_fma(v13, v18, t21);
            f32 t23 = -(v18 * v12);
            f32 t24 = __builtin_elementwise_fma(v11, v16, t23);
            f32 t25 = -(v16 * v13);
            f32 t26 = __builtin_elementwise_fma(v12, v17, t25);
            At<f32>(frame, 0x0) = t22;
            m9 = (frame + 0x0);
            m6 = t24;
            m4 = t26;
        }
        tail3:;
        At<f32>((void*)m9, 0x4) = m6;
        At<f32>((void*)m9, 0x8) = m4;
        Floats3f r3 = Fn_SafeNormalized(m9);
        u64 xj3_0 = JUNK_X(0);
        f32 v19 = At<f32>(frame, 0x8C);
        m18 = r3.f1;
        m19 = r3.f2;
        m17 = r3.f0;
        m22 = v19;
        m23 = xj3_0;
    } else {
        f32 v20 = At<f32>(a1, 0x0);
        f32 v21 = At<f32>(a1, 0x4);
        f32 v22 = At<f32>(a1, 0x8);
        [[gnu::nodebug]] f32 t27 = -(r1.f1 * v22);
        f32 t28 = __builtin_elementwise_fma(v21, r1.f2, t27);
        [[gnu::nodebug]] f32 t29 = -(r1.f2 * v20);
        [[gnu::nodebug]] f32 t30 = __builtin_elementwise_fma(v22, r1.f0, t29);
        [[gnu::nodebug]] f32 t31 = -(r1.f0 * v21);
        f32 t32 = __builtin_elementwise_fma(v20, r1.f1, t31);
        At<f32>(frame, 0xC) = t28;
        At<f32>(frame, 0x10) = t30;
        At<f32>(frame, 0x14) = t32;
        Floats3f r4 = Fn_SafeNormalized((frame + 0xC));
        u64 xj4_0 = JUNK_X(0);
        u64 v23 = At<u64>((void*)v0, 0x38);
        f32 t33 = -(r4.f2);
        f32 v24 = At<f32>((void*)v23, 0x0);
        f32 v25 = At<f32>((void*)v23, 0x10);
        f32 v26 = At<f32>((void*)v23, 0x20);
        f32 t34 = r4.f1 * v25;
        f32 t35 = __builtin_elementwise_fma(v24, r4.f0, t34);
        f32 t36 = -(r4.f0);
        f32 t37 = __builtin_elementwise_fma(v26, r4.f2, t35);
        f32 t38 = -(r4.f1);
        f32 t39 = (t37 < 0.0f) ? t36 : r4.f0;
        f32 t40 = (t37 < 0.0f) ? t38 : r4.f1;
        f32 t41 = (t37 < 0.0f) ? t33 : r4.f2;
        m18 = t40;
        m19 = t41;
        m17 = t39;
        m22 = f1;
        m23 = xj4_0;
    }
    f32 t42 = -(m18 * v9);
    f32 t43 = __builtin_elementwise_fma(v8, m19, t42);
    At<f32>(frame, 0x20) = m19;
    f32 t44 = -(m19 * v7);
    f32 t45 = __builtin_elementwise_fma(v9, m17, t44);
    At<f32>(frame, 0x18) = m17;
    At<f32>(frame, 0x1C) = m18;
    f32 t46 = -(m17 * v8);
    f32 t47 = __builtin_elementwise_fma(v7, m18, t46);
    f32 t48 = v7 * 0.0f;
    f32 t49 = v8 * 0.0f;
    u32 t50 = __builtin_bit_cast(u32, t43);
    u32 t51 = __builtin_bit_cast(u32, t45);
    f32 t52 = v9 * 0.0f;
    At<f32>(frame, 0xC) = t43;
    At<f32>(frame, 0x10) = t45;
    At<f32>(frame, 0x14) = t47;
    u32 t53 = (u32)(0x7F800000u & ~ t50);
    u32 t54 = (u32)(0x7F800000u & ~ t51);
    u32 t55 = __builtin_bit_cast(u32, t47);
    u32 t56 = (u32)(t55 & 0x7F800000u);
    f32 m40;
    f32 m41;
    f32 m42;
    u64 m49;
    if (((t53 != 0x0u) ? t54 != 0x0u : 0) ? t56 == 0x7F800000u : 1) {
        m40 = t48;
        m41 = t49;
        m42 = t52;
        m49 = m23;
    } else {
        f32 t57 = t45 * t45;
        f32 t58 = __builtin_elementwise_fma(t43, t43, t57);
        f32 v27 = G_71013BE960;
        f32 t59 = __builtin_elementwise_fma(t47, t47, t58);
        f32 m26;
        f32 m27;
        f32 m28;
        u64 m35;
        if (!(t59 >= v27)) {
            m26 = t48;
            m27 = t49;
            m28 = t52;
            m35 = m23;
        } else {
            f32 r5 = Fn_AngleBetween((frame + 0x24), (frame + 0x18));
            [[gnu::nodebug]] f32 t60 = f0 * m22;
            f32 v28 = G_71013BEF24;
            f32 t61 = t60 * v28;
            f32 t62 = r5 - t61;
            f32 t63 = (t62 >= 0.0f) ? t61 : r5;
            u64 r6 = Fn_NormalizedSafe((frame + 0x0), (frame + 0xC));
            f32 t64 = t63 / m22;
            f32 v29 = At<f32>(frame, 0x0);
            f32 v30 = At<f32>(frame, 0x4);
            f32 v31 = At<f32>(frame, 0x8);
            f32 t65 = v29 * t64;
            f32 t66 = v30 * t64;
            f32 t67 = t64 * v31;
            m26 = t65;
            m27 = t66;
            m28 = t67;
            m35 = r6;
        }
        m40 = m26;
        m41 = m27;
        m42 = m28;
        m49 = m35;
    }
    return {m40, m41, m42};
}

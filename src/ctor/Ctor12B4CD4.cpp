// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
Floats3f Fn_RotateToward26FD54(void*, void*, void*) __asm__("_Z18RotateToward26FD54PK9AudioVec3S1_PKf");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj12B4CD4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 Init12B4CD4(Obj12B4CD4* self, u8* a1, u8* a2, u64 a3);

// 0x71012B4CD4
u32 Init12B4CD4(Obj12B4CD4* self, u8* a1, u8* a2, u64 a3) {
    alignas(4) u8 loc24[0xC];
    alignas(8) u8 loc18[0xC];
    alignas(4) u8 locC[0xC];
    alignas(4) u8 loc8[0x4];
    f64 v0 = At<f64>(a1, 0x28);
    f64 v1 = At<f64>(a1, 0x30);
    f64 v2 = At<f64>(a1, 0x120);
    f64 v3 = At<f64>(a1, 0x128);
    f64 v4 = At<f64>(a1, 0x38);
    f64 v5 = At<f64>(a1, 0x130);
    f64 t0 = v1 - v3;
    f32 v6 = At<f32>(a2, 0xC);
    f64 t1 = v0 - v2;
    f64 t2 = v4 - v5;
    f32 v7 = At<f32>(a2, 0x1C);
    f32 t3 = (f32)t0;
    f32 v8 = At<f32>(a2, 0x2C);
    f32 t4 = (f32)t1;
    f32 t5 = (f32)t2;
    f32 t6 = t3 - v7;
    f32 v9 = At<f32>(a2, 0x14);
    f32 t7 = t4 - v6;
    f32 v10 = At<f32>(a2, 0x4);
    f32 t8 = t5 - v8;
    f32 t9 = -(v9);
    At<f32>(loc24, 0x0) = t7;
    At<f32>(loc24, 0x4) = t6;
    f32 v11 = At<f32>(a2, 0x24);
    f32 t10 = -(v10);
    At<f32>(loc24, 0x8) = t8;
    f32 t11 = -(v11);
    void* m19;
    f32 m12;
    f32 m16;
    f32 m15;
    if ((u32)a3 == 0x3u) {
        f32 v12 = At<f32>(a2, 0x8);
        At<f32>(loc18, 0x0) = t10;
        At<f32>(loc18, 0x4) = t9;
        At<f32>(loc18, 0x8) = t11;
        f32 v13 = At<f32>(a2, 0x18);
        f32 v14 = At<f32>(a2, 0x28);
        u64 v15 = self->mUnk08;
        At<f32>(locC, 0x0) = v12;
        At<f32>(locC, 0x4) = v13;
        At<f32>(locC, 0x8) = v14;
        f32 v16 = At<f32>((void*)v15, 0x50);
        f32 v17 = At<f32>(G_71013BEF24, 0);
        f32 t12 = v16 * v17;
        At<f32>(loc8, 0x0) = t12;
        Floats3f r0 = Fn_RotateToward26FD54((loc18 + 0x0), (locC + 0x0), (loc8 + 0x0));
        m19 = self;
        m12 = r0.f0;
        m16 = r0.f1;
        m15 = r0.f2;
    } else {
        void* m9;
        f32 m2;
        f32 m6;
        f32 m5;
        if ((u32)a3 != 0x2u) {
            m9 = self;
            m2 = t10;
            m6 = t9;
            m5 = t11;
        } else {
            f32 v18 = At<f32>(a2, 0x8);
            At<f32>(loc18, 0x0) = t10;
            At<f32>(loc18, 0x4) = t9;
            At<f32>(loc18, 0x8) = t11;
            f32 v19 = At<f32>(a2, 0x18);
            f32 v20 = At<f32>(a2, 0x28);
            f32 t13 = -(v18);
            f32 t14 = -(v19);
            f32 t15 = -(v20);
            u64 v21 = self->mUnk08;
            At<f32>(locC, 0x0) = t13;
            At<f32>(locC, 0x4) = t14;
            At<f32>(locC, 0x8) = t15;
            f32 v22 = At<f32>((void*)v21, 0x50);
            f32 v23 = At<f32>(G_71013BEF24, 0);
            f32 t16 = v22 * v23;
            At<f32>(loc8, 0x0) = t16;
            Floats3f r1 = Fn_RotateToward26FD54((loc18 + 0x0), (locC + 0x0), (loc8 + 0x0));
            m9 = self;
            m2 = r1.f0;
            m6 = r1.f1;
            m5 = r1.f2;
        }
        m19 = m9;
        m12 = m2;
        m16 = m6;
        m15 = m5;
    }
    Floats3f r2 = Fn_SafeNormalized((loc24 + 0x0));
    f32 v24 = At<f32>(a1, 0x84);
    f32 v25 = At<f32>(a1, 0x88);
    f32 v26 = At<f32>(a1, 0x8C);
    u32 v27 = At<u32>((void*)m19, 0x18);
    u32 m32;
    f32 m27;
    f32 m28;
    f32 m30;
    if (v27 != 0x2u) {
        f32 t17 = v25 * r2.f1;  // cold
        f32 t18 = __builtin_elementwise_fma(v24, r2.f0, t17);  // cold
        f32 t19 = v25 * v25;  // cold
        [[gnu::nodebug]] f32 t20 = __builtin_elementwise_fma(v24, v24, t19);  // cold
        [[gnu::nodebug]] f32 t21 = __builtin_elementwise_fma(v26, r2.f2, t18);  // cold
        f32 t22 = __builtin_elementwise_fma(v26, v26, t20);  // cold
        u32 m25;  // cold
        f32 m20;  // cold
        f32 m21;  // cold
        f32 m23;  // cold
        if ((!(t21 > 0.0f)) ? t22 <= 4.0f : 1) {  // cold
            f32 v28 = At<f32>(a1, 0x78);  // cold
            f32 v29 = At<f32>(a1, 0x7C);  // cold
            u32 t23 = (u32)((u32)a3 & 0xFFFFFFFEu);  // cold
            f32 v30 = At<f32>(a1, 0x80);  // cold
            u64 v31 = At<u64>((void*)m19, 0x8);  // cold
            u64 t24 = (u64)((t23 == 0x2u) ? 0x4Cull : 0x44ull);  // cold
            u64 t25 = (u64)((t23 == 0x2u) ? 0x48ull : 0x40ull);  // cold
            [[gnu::nodebug]] f32 t26 = v29 * v29;  // cold
            u64 t27 = (u64)(v31 + t25);  // cold
            u64 t28 = (u64)(v31 + t24);  // cold
            [[gnu::nodebug]] f32 t29 = __builtin_elementwise_fma(v28, v28, t26);  // cold
            f32 t30 = __builtin_elementwise_fma(v30, v30, t29);  // cold
            u64 t31 = (u64)((t22 >= t30) ? t27 : t28);  // cold
            f32 v32 = At<f32>((void*)t31, 0x0);  // cold
            f32 t32 = m12 * v32;  // cold
            f32 t33 = m16 * v32;  // cold
            f32 t34 = m15 * v32;  // cold
            At<f32>((void*)m19, 0x24) = t32;  // cold
            At<f32>((void*)m19, 0x28) = t33;  // cold
            At<f32>((void*)m19, 0x2C) = t34;  // cold
            m25 = 0x1;  // cold
            m20 = t34;  // cold
            m21 = t32;  // cold
            m23 = v30;  // cold
        } else {
            m25 = 0x0;  // cold
            m20 = t22;  // cold
            m21 = 4.0f;  // cold
            m23 = v24;  // cold
        }
        m32 = m25;  // cold
        m27 = m20;  // cold
        m28 = m21;  // cold
        m30 = m23;  // cold
    } else {
        f32 t35 = v25 * v25;
        f32 t36 = __builtin_elementwise_fma(v24, v24, t35);
        f32 t37 = __builtin_elementwise_fma(v26, v26, t36);
        f32 v33 = At<f32>(a1, 0x78);
        f32 v34 = At<f32>(a1, 0x7C);
        u32 t38 = (u32)((u32)a3 & 0xFFFFFFFEu);
        f32 v35 = At<f32>(a1, 0x80);
        u64 v36 = At<u64>((void*)m19, 0x8);
        u64 t39 = (u64)((t38 == 0x2u) ? 0x4Cull : 0x44ull);
        u64 t40 = (u64)((t38 == 0x2u) ? 0x48ull : 0x40ull);
        [[gnu::nodebug]] f32 t41 = v34 * v34;
        u64 t42 = (u64)(v36 + t40);
        u64 t43 = (u64)(v36 + t39);
        f32 t44 = __builtin_elementwise_fma(v33, v33, t41);
        f32 t45 = __builtin_elementwise_fma(v35, v35, t44);
        u64 t46 = (u64)((t37 >= t45) ? t42 : t43);
        f32 v37 = At<f32>((void*)t46, 0x0);
        f32 t47 = m12 * v37;
        f32 t48 = m16 * v37;
        f32 t49 = m15 * v37;
        At<f32>((void*)m19, 0x24) = t47;
        At<f32>((void*)m19, 0x28) = t48;
        At<f32>((void*)m19, 0x2C) = t49;
        m32 = 0x1;
        m27 = t49;
        m28 = t47;
        m30 = v35;
    }
    return m32;
}

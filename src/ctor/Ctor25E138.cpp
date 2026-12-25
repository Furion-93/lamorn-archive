// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
u64 Fn_7100096A84(void*, u64) __asm__("Fn_7100096A84");
u64 Fn_710025E338(u64, u64, void*) __asm__("Fn_710025E338") NOCAPTURE;

struct Obj25E138 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

u64 Init25E138(Obj25E138* self, u64 a1, u8* a2);

// 0x710025E138
u64 Init25E138(Obj25E138* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk00;
    u64 t0 = (u64)((u64)a2 + 0x1828ull);
    u64 r0 = Fn_7100096A84((u8*)v0 + 0xDD8, a1);
    u32 v1 = (u32)At<u8>((void*)t0, 0xC28);
    u32 v2 = At<u32>((void*)v0, 0xF14);
    if (v1 == 0) {
        if (!(v2 == 0)) {
            At<u32>((void*)v0, 0xF14) = 0x0;
            u64 v3 = At<u64>((void*)v0, 0xDE0);
            u64 t1 = (u64)(v3 | 0x2000000ull);
            At<u64>((void*)v0, 0xDE0) = t1;
        }
    } else {
        if (v2 != 0x1u) {
            At<u32>((void*)v0, 0xF14) = 0x1;
            u64 v4 = At<u64>((void*)v0, 0xDE0);
            u64 t2 = (u64)(v4 | 0x2000000ull);
            At<u64>((void*)v0, 0xDE0) = t2;
        }
        f32 v5 = At<f32>((void*)v0, 0xE4C);
        f32 t3 = __builtin_fabsf(v5 - v5);
        f32 v6 = At<f32>((void*)v0, 0xE54);
        if (t3 < 1.1920928955078125e-07f) {
            f32 v7 = At<f32>((void*)v0, 0xE50);
            f32 t4 = __builtin_fabsf(v7);
            f32 t5 = __builtin_fabsf(v6 - v6);
            if (!((t4 < 1.1920928955078125e-07f) ? t5 < 1.1920928955078125e-07f : 0)) {
                u64 v8 = At<u64>((void*)v0, 0xDE0);
                At<u32>((void*)v0, 0xE50) = 0x0;
                At<f32>((void*)v0, 0xE54) = v6;
                u64 t6 = (u64)(v8 | 0x40ull);
                At<u64>((void*)v0, 0xDE0) = t6;
            }
        } else {
            u64 v9 = At<u64>((void*)v0, 0xDE0);
            At<u32>((void*)v0, 0xE50) = 0x0;
            At<f32>((void*)v0, 0xE54) = v6;
            u64 t7 = (u64)(v9 | 0x40ull);
            At<u64>((void*)v0, 0xDE0) = t7;
        }
        f32 v10 = At<f32>((void*)v0, 0xE98);
        f32 v11 = At<f32>((void*)v0, 0xEB0);
        f32 t8 = v10 + v11;
        f32 v12 = G_71013BEE0C;
        f32 t9 = __builtin_fabsf(t8);
        if (!(t9 < v12)) {
            f32 t10 = v10 - t8;
            At<f32>((void*)v0, 0xE98) = t10;
            f32 v13 = At<f32>((void*)v0, 0xE9C);
            f32 t11 = v13 + 0.0f;
            At<f32>((void*)v0, 0xE9C) = t11;
            u64 v14 = At<u64>((void*)v0, 0xDE0);
            u64 t12 = (u64)(v14 | 0x1000ull);
            At<u64>((void*)v0, 0xDE0) = t12;
        }
    }
    f32 v15 = At<f32>((void*)v0, 0xE0C);
    f32 t13 = v15 + v15;
    f32 v16 = At<f32>((void*)v0, 0xE10);
    f32 v17 = At<f32>((void*)v0, 0xE14);
    f32 t14 = v16 + v16;
    f64 v18 = At<f64>((void*)v0, 0xDF0);
    f64 v19 = At<f64>((void*)v0, 0xEE8);
    f64 v20 = At<f64>((void*)v0, 0xDF8);
    f32 t15 = v17 + v17;
    f64 t16 = v18 - v19;
    f32 t17 = v15 * t13;
    f64 v21 = At<f64>((void*)v0, 0xEF0);
    f64 v22 = At<f64>((void*)v0, 0xE00);
    f64 v23 = At<f64>((void*)v0, 0xEF8);
    f32 v24 = At<f32>((void*)v0, 0xE08);
    f32 t18 = v16 * t14;
    f64 t19 = v20 - v21;
    f64 t20 = v22 - v23;
    f32 t21 = v24 * t13;
    f32 t22 = v24 * t14;
    f32 t23 = t13 * v16;
    f32 t24 = t13 * v17;
    f32 t25 = t14 * v17;
    f32 t26 = (f32)t16;
    f32 t27 = v24 * t15;
    f32 t28 = v17 * t15;
    f32 t29 = (f32)t19;
    u32 v25 = (u32)At<u8>((void*)t0, 0x0);
    f32 t30 = 1.0f - t18;
    f32 t31 = t24 + t22;
    f32 t32 = t25 - t21;
    f32 t33 = t24 - t22;
    f32 t34 = t21 + t25;
    f32 t35 = 1.0f - t17;
    At<f32>(frame, 0x8) = t31;
    At<f32>(frame, 0xC) = t26;
    At<f32>(frame, 0x20) = t33;
    At<f32>(frame, 0x24) = t34;
    f32 t36 = (f32)t20;
    f32 t37 = t23 - t27;
    f32 t38 = t23 + t27;
    f32 t39 = t30 - t28;
    f32 t40 = t35 - t28;
    f32 t41 = t35 - t18;
    At<f32>(frame, 0x18) = t32;
    At<f32>(frame, 0x1C) = t29;
    At<f32>(frame, 0x0) = t39;
    At<f32>(frame, 0x4) = t37;
    At<f32>(frame, 0x10) = t38;
    At<f32>(frame, 0x14) = t40;
    At<f32>(frame, 0x28) = t41;
    At<f32>(frame, 0x2C) = t36;
    void* m13;
    u64 m11;
    if (v25 == 0) {
        m13 = a2;
        m11 = r0;
    } else {
        u64 v26 = self->mUnk08;
        u64 r1 = Fn_710025E338(v26, (u64)(u64)(u8*)a2 + 0xC10, (frame + 0x0));
        m13 = a2;
        m11 = r1;
    }
    u32 v27 = (u32)At<u8>((void*)t0, 0xC20);
    u64 m14;
    if (v27 == 0) {
        m14 = m11;
    } else {
        u64 v28 = self->mUnk10;
        u64 t42 = (u64)((u64)(u64)m13 + 0x1830ull);
        u64 r2 = Fn_710025E338(v28, t42, (frame + 0x0));
        m14 = r2;
    }
    return m14;
}

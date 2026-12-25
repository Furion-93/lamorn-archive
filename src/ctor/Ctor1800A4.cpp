// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE6FC __asm__("g_71013BE6FC");
extern u8 G_7101785250[] __asm__("g_7101785250");
Floats4f Fn_7100D5AC00(void*, u64, u64, f32, f32) __asm__("Fn_7100D5AC00");
u64 Fn_7100E27B28(void*) __asm__("Fn_7100E27B28");
u64 Fn_CopyMemory(void*, u64, u64) __asm__("_Z10CopyMemoryPvPKvm");

struct Obj1800A4 {
    u8 mPad0[0x40];
    u64 mUnk40;  // 0x40
};

u64 Init1800A4(Obj1800A4* self, u8* a1, u8* a2, u32 a3, f32 f0);

// 0x71001800A4
u64 Init1800A4(Obj1800A4* self, u8* a1, u8* a2, u32 a3, f32 f0) {
    alignas(16) u8 frame[0x10];
    f32 v0 = At<f32>(a2, 0x1C);
    u64 v1 = At<u64>(a1, 0x10);
    u64 v2 = At<u64>(a1, 0x0);
    u64 v3 = At<u64>(a1, 0x8);
    f32 t0 = v0 * f0;
    f64 v4 = At<f64>(a2, 0x0);
    At<f64>((void*)v1, 0x0) = v4;
    f32 v5 = At<f32>(a2, 0x8);
    u64 v6 = At<u64>(a1, 0x10);
    At<f32>((void*)v6, 0x8) = v5;
    u64 v7 = At<u64>(a1, 0x10);
    At<void*>(a1, 0x10) = (u8*)v7 + 0xC;
    u32 v8 = At<u32>((void*)v2, 0x0);
    u64 m1;
    if (v8 == 0) {
        m1 = (u64)(u64)(u8*)v7 + 0xC;
    } else {
        u64 v9 = (u64)(s32)At<u32>((void*)v2, 0x8);
        u32 t1 = (u32)(v8 * (u32)a3);
        u64 v10 = At<u64>((void*)v3, 0x0);
        u64 t2 = (u64)(G_7101785250) + (v9 << 3);
        u64 v11 = At<u64>((void*)t2, 0x0);
        u64 t3 = (u64)(v10 + (u64)(s64)(s32)t1 * (u64)(s64)(s32)0x18u);
        ((void (*)(u64, void*, u64, f32, f32))v11)(t3, (u8*)v7 + 0xC, (u64)v8, v5, v0);
        u32 v12 = At<u32>((void*)v2, 0x0);
        u64 v13 = At<u64>(a1, 0x10);
        u64 t4 = (u64)(v13 + ((u64)v12 << 4));
        At<u64>(a1, 0x10) = t4;
        m1 = t4;
    }
    At<u32>((void*)m1, 0x0) = 0x3F800000;
    u64 v14 = At<u64>(a1, 0x10);
    At<u32>((void*)v14, 0x4) = 0x3F800000;
    u64 v15 = At<u64>(a1, 0x10);
    At<f32>((void*)v15, 0x8) = t0;
    u64 v16 = At<u64>(a1, 0x10);
    At<u32>((void*)v16, 0xC) = 0x3F800000;
    u64 v17 = At<u64>(a1, 0x10);
    At<void*>(a1, 0x10) = (u8*)v17 + 0x10;
    f32 v18 = G_71013BE6FC;
    Floats4f r1 = Fn_7100D5AC00((u8*)a2 + 0xC, m1, 0x0, 0.0f, v18);
    At<f32>(frame, 0x0) = r1.f0;
    At<f32>(frame, 0x4) = r1.f1;
    At<f32>(frame, 0x8) = r1.f2;
    At<f32>(frame, 0xC) = r1.f3;
    u64 r2 = Fn_7100E27B28((frame + 0x0));
    u64 v19 = At<u64>(a1, 0x10);
    At<u64>((void*)v19, 0x0) = r2;
    u64 v20 = At<u64>(a1, 0x10);
    At<void*>(a1, 0x10) = (u8*)v20 + 0x8;
    u64 v21 = self->mUnk40;
    u32 v22 = At<u32>((void*)v21, 0x50);
    u64 v23 = At<u64>((void*)v21, 0x48);
    u32 t5 = (u32)(v22 - 0x1u);
    u32 t6 = (u32)(((s32)t5 < (s32)(u32)a3) ? t5 : (u32)a3);
    u64 t7 = (u64)(v23 + (u64)(s64)(s32)t6 * (u64)(s64)(s32)0xCu);
    u32 v24 = At<u32>((void*)t7, 0x0);
    u32 v25 = At<u32>((void*)t7, 0x4);
    u32 t8 = (u32)((v24 >> 23) & 0xFF);
    u32 m5;
    if (t8 == 0xFFu) {
        m5 = 0x7C00;
    } else {
        u32 m3;
        if (t8 < 0x71u) {
            m3 = 0x0;
        } else {
            u32 t9 = (u32)(v24 >> 23);
            u32 t10 = (u32)(v24 >> 16);
            u32 t11 = (u32)(t10 & 0x8000u);
            u32 t12 = (u32)(t9 << 10);
            u32 t13 = (u32)((t11 & ~(u32)0x3FF) | ((v24 >> 13) & 0x3FF));
            u32 t14 = (u32)(t12 + (0x4u << 12));
            u32 t15 = (u32)(t14 & 0x7C00u);
            u32 t16 = (u32)(t13 | t15);
            m3 = t16;
        }
        m5 = m3;
    }
    At<void*>(a1, 0x10) = (u8*)v20 + 0xA;
    At<u16>((void*)v20, 0x8) = (u16)m5;
    u32 t17 = (u32)((v25 >> 23) & 0xFF);
    u32 m11;
    if (t17 == 0xFFu) {
        m11 = 0x7C00;
    } else {
        u32 m8;
        if (t17 < 0x71u) {
            m8 = 0x0;
        } else {
            u32 t18 = (u32)(v25 >> 23);
            u32 t19 = (u32)(v25 >> 16);
            u32 t20 = (u32)(t19 & 0x8000u);
            u32 t21 = (u32)(t18 << 10);
            u32 t22 = (u32)((t20 & ~(u32)0x3FF) | ((v25 >> 13) & 0x3FF));
            u32 t23 = (u32)(t21 + (0x4u << 12));
            u32 t24 = (u32)(t23 & 0x7C00u);
            u32 t25 = (u32)(t22 | t24);
            m8 = t25;
        }
        m11 = m8;
    }
    u64 v26 = At<u64>(a1, 0x10);
    At<void*>(a1, 0x10) = (u8*)v26 + 0x2;
    At<u16>((void*)v26, 0x0) = (u16)m11;
    f64 v27 = At<f64>(a2, 0x24);
    u64 v28 = At<u64>(a1, 0x10);
    At<f64>((void*)v28, 0x0) = v27;
    f64 v29 = At<f64>(a2, 0x2C);
    u64 v30 = At<u64>(a1, 0x10);
    At<f64>((void*)v30, 0x8) = v29;
    u64 v31 = At<u64>(a1, 0x10);
    At<void*>(a1, 0x10) = (u8*)v31 + 0x10;
    f64 v32 = At<f64>(a2, 0x34);
    At<f64>((void*)v31, 0x10) = v32;
    f64 v33 = At<f64>(a2, 0x3C);
    u64 v34 = At<u64>(a1, 0x10);
    At<f64>((void*)v34, 0x8) = v33;
    u64 v35 = At<u64>(a1, 0x10);
    At<void*>(a1, 0x10) = (u8*)v35 + 0x10;
    f64 v36 = At<f64>(a2, 0x44);
    At<f64>((void*)v35, 0x10) = v36;
    f64 v37 = At<f64>(a2, 0x4C);
    u64 v38 = At<u64>(a1, 0x10);
    At<f64>((void*)v38, 0x8) = v37;
    u64 v39 = At<u64>(a1, 0x10);
    At<void*>(a1, 0x10) = (u8*)v39 + 0x10;
    u32 v40 = At<u32>((void*)v2, 0x4);
    u64 m13;
    if (v40 == 0) {
        m13 = (u64)(u64)(u8*)v39 + 0x10;
    } else {
        u64 v41 = At<u64>((void*)v3, 0x10);
        u32 t26 = (u32)(v40 << 4);
        u32 t27 = (u32)(t26 * (u32)a3);
        u64 t28 = (u64)(v41 + (u64)t27);
        u64 r3 = Fn_CopyMemory((u8*)v39 + 0x10, t28, (u64)t26);
        u64 v42 = At<u64>(a1, 0x10);
        u64 t29 = (u64)(v42 + (u64)t26);
        At<u64>(a1, 0x10) = t29;
        m13 = r3;
    }
    return m13;
}

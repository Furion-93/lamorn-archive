// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern const f32 G_71013BE6FC __asm__("g_71013BE6FC");
extern u8 gConverters[] __asm__("g_7101785250");
Floats4f Fn_7100D5AC00(void*, u64, u64, f32, f32) __asm__("Fn_7100D5AC00");
u64 Fn_7100E27B28(void*) __asm__("Fn_7100E27B28");
u64 CopyMemory(void*, u64, u64) __asm__("_Z10CopyMemoryPvPKvm");

struct Obj1800A4 {
    u8 mPad00[0x40];
    u64 mUnk40;  // 0x40
};

u64 Init1800A4(Obj1800A4* self, u8* a1, u8* a2, u32 a3, f32 f0);

// 0x71001800A4
u64 Init1800A4(Obj1800A4* self, u8* a1, u8* a2, u32 a3, f32 f0) {
    alignas(16) u8 frame[0x10];
    f32 v0 = At<f32>(a2, 0x1C);
    u8* v1 = At<u8*>(a1, 0x10);
    u8* v2 = At<u8*>(a1, 0);
    u8* v3 = At<u8*>(a1, 0x8);
    f32 t0 = v0 * f0;
    f64 v4 = At<f64>(a2, 0);
    At<f64>(v1, 0) = v4;
    f32 v5 = At<f32>(a2, 0x8);
    u8* v6 = At<u8*>(a1, 0x10);
    At<f32>(v6, 0x8) = v5;
    u8* v7 = At<u8*>(a1, 0x10);
    At<void*>(a1, 0x10) = v7 + 0xC;
    u32 v8 = At<u32>(v2, 0);
    u64 m1;
    if (v8 == 0) {
        m1 = (u64)v7 + 0xC;
    } else {
        u64 v9 = (u64)(s32)At<u32>(v2, 0x8);
        u32 t1 = v8 * (u32)a3;
        u64 v10 = At<u64>(v3, 0);
        u8* t2 = (u8*)((u64)(gConverters) + (v9 << 3));
        u64 v11 = At<u64>(t2, 0);
        u64 t3 = v10 + (u64)(s64)(s32)t1 * (u64)(s64)(s32)0x18u;
        ((void (*)(u64, void*, u64, f32, f32))v11)(t3, v7 + 0xC, (u64)v8, v5, v0);
        u32 v12 = At<u32>(v2, 0);
        u64 v13 = At<u64>(a1, 0x10);
        u64 t4 = (u64)(v13 + ((u64)v12 << 4));
        At<u64>(a1, 0x10) = t4;
        m1 = t4;
    }
    At<u32>(m1, 0) = FloatBits(1.0f);
    u8* v14 = At<u8*>(a1, 0x10);
    At<u32>(v14, 0x4) = FloatBits(1.0f);
    u8* v15 = At<u8*>(a1, 0x10);
    At<f32>(v15, 0x8) = t0;
    u8* v16 = At<u8*>(a1, 0x10);
    At<u32>(v16, 0xC) = FloatBits(1.0f);
    u8* v17 = At<u8*>(a1, 0x10);
    At<void*>(a1, 0x10) = v17 + 0x10;
    f32 v18 = G_71013BE6FC;
    Floats4f r1 = Fn_7100D5AC00((u8*)a2 + 0xC, m1, 0, 0.0f, v18);
    At<f32>(frame, 0) = r1.f0;
    At<f32>(frame, 0x4) = r1.f1;
    At<f32>(frame, 0x8) = r1.f2;
    At<f32>(frame, 0xC) = r1.f3;
    u64 r2 = Fn_7100E27B28(frame);
    u8* v19 = At<u8*>(a1, 0x10);
    At<u64>(v19, 0) = r2;
    u8* v20 = At<u8*>(a1, 0x10);
    At<void*>(a1, 0x10) = v20 + 0x8;
    u8* v21 = (u8*)self->mUnk40;
    u32 v22 = At<u32>(v21, 0x50);
    u64 v23 = At<u64>(v21, 0x48);
    u32 t5 = v22 - 1;
    u32 t6 = (u32)(((s32)t5 < (s32)(u32)a3) ? t5 : (u32)a3);
    u8* t7 = (u8*)((u64)(v23 + (u64)(s64)(s32)t6 * (u64)(s64)(s32)0xCu));
    u32 v24 = At<u32>(t7, 0);
    u32 v25 = At<u32>(t7, 0x4);
    u32 t8 = (v24 >> 23) & 0xFF;
    u32 m5;
    if (t8 == 0xFFu) {
        m5 = 0x7C00;
    } else {
        u32 m3;
        if (t8 < 0x71u) {
            m3 = 0;
        } else {
            u32 t9 = v24 >> 23;
            u32 t10 = v24 >> 16;
            u32 t11 = t10 & 0x8000u;
            u32 t12 = t9 << 10;
            u32 t13 = (u32)((t11 & ~(u32)0x3FF) | ((v24 >> 13) & 0x3FF));
            u32 t14 = t12 + (4 << 12);
            u32 t15 = t14 & 0x7C00u;
            u32 t16 = t13 | t15;
            m3 = t16;
        }
        m5 = m3;
    }
    At<void*>(a1, 0x10) = v20 + 0xA;
    At<u16>(v20, 0x8) = (u16)m5;
    u32 t17 = (v25 >> 23) & 0xFF;
    u32 m11;
    if (t17 == 0xFFu) {
        m11 = 0x7C00;
    } else {
        u32 m8;
        if (t17 < 0x71u) {
            m8 = 0;
        } else {
            u32 t18 = v25 >> 23;
            u32 t19 = v25 >> 16;
            u32 t20 = t19 & 0x8000u;
            u32 t21 = t18 << 10;
            u32 t22 = (u32)((t20 & ~(u32)0x3FF) | ((v25 >> 13) & 0x3FF));
            u32 t23 = t21 + (4 << 12);
            u32 t24 = t23 & 0x7C00u;
            u32 t25 = t22 | t24;
            m8 = t25;
        }
        m11 = m8;
    }
    u8* v26 = At<u8*>(a1, 0x10);
    At<void*>(a1, 0x10) = v26 + 0x2;
    At<u16>(v26, 0) = (u16)m11;
    f64 v27 = At<f64>(a2, 0x24);
    u8* v28 = At<u8*>(a1, 0x10);
    At<f64>(v28, 0) = v27;
    f64 v29 = At<f64>(a2, 0x2C);
    u8* v30 = At<u8*>(a1, 0x10);
    At<f64>(v30, 0x8) = v29;
    u8* v31 = At<u8*>(a1, 0x10);
    At<void*>(a1, 0x10) = v31 + 0x10;
    f64 v32 = At<f64>(a2, 0x34);
    At<f64>(v31, 0x10) = v32;
    f64 v33 = At<f64>(a2, 0x3C);
    u8* v34 = At<u8*>(a1, 0x10);
    At<f64>(v34, 0x8) = v33;
    u8* v35 = At<u8*>(a1, 0x10);
    At<void*>(a1, 0x10) = v35 + 0x10;
    f64 v36 = At<f64>(a2, 0x44);
    At<f64>(v35, 0x10) = v36;
    f64 v37 = At<f64>(a2, 0x4C);
    u8* v38 = At<u8*>(a1, 0x10);
    At<f64>(v38, 0x8) = v37;
    u8* v39 = At<u8*>(a1, 0x10);
    At<void*>(a1, 0x10) = v39 + 0x10;
    u32 v40 = At<u32>(v2, 0x4);
    u64 m13;
    if (v40 == 0) {
        m13 = (u64)v39 + 0x10;
    } else {
        u64 v41 = At<u64>(v3, 0x10);
        u32 t26 = v40 << 4;
        u32 t27 = t26 * (u32)a3;
        u64 t28 = v41 + (u64)t27;
        u64 r3 = CopyMemory(v39 + 0x10, t28, (u64)t26);
        u64 v42 = At<u64>(a1, 0x10);
        u64 t29 = v42 + (u64)t26;
        At<u64>(a1, 0x10) = t29;
        m13 = r3;
    }
    return m13;
}

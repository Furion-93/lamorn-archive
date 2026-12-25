// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710179F590[] __asm__("g_710179F590");

struct Obj4BE6E0 {
    u8 mData[1];
};

u32 Init4BE6E0(Obj4BE6E0* self, u8* a1, u64 a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0);

// 0x71004BE6E0
u32 Init4BE6E0(Obj4BE6E0* self, u8* a1, u64 a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0) {
    alignas(16) u8 frame[0xB0];
    At<u64>(frame, 0x48) = a7;
    At<u64>(frame, 0x8) = a6;
    u32 v0 = At<u32>(a3, 0x0);
    u32 m10;
    if (v0 == 0) {
        m10 = 0x0;
    } else {
        At<void*>(frame, 0x0) = (u8*)self + 0x10;
        u32 m4;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)a1;
        u64 l3 = a2;
        u64 l4 = (u64)(u64)(u8*)a3 + 0x4;
        u64 l5 = 0x0;
        u64 l6 = (u64)(u64)a3;
        u64 l7 = a4;
        u64 l8 = a5;
        u64 l9 = a6;
        u64 l10 = a7;
        for (;;) {
            u32 v1 = At<u32>((void*)l4, 0x0);
            u64 t0 = (u64)((u64)v1 & 0x7FFull);
            u64 v2 = At<u64>(frame, 0x0);
            u64 t1 = (u64)&((u64*)(v2))[t0];
            u64 v3 = At<u64>((void*)t1, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x168);
            f64 v5 = At<f64>((void*)v3, 0x28);
            f64 v6 = At<f64>((void*)v3, 0x30);
            f64 v7 = At<f64>((void*)v3, 0x120);
            f64 v8 = At<f64>((void*)v3, 0x128);
            f64 t2 = v6 - v8;
            f64 v9 = At<f64>((void*)v3, 0x130);
            f32 v10 = At<f32>((void*)v3, 0x48);
            f32 v11 = At<f32>((void*)v3, 0x4C);
            f32 t3 = v11 + v11;
            f64 t4 = v5 - v7;
            f64 v12 = At<f64>((void*)v3, 0x38);
            f32 t5 = v10 + v10;
            f32 t6 = (f32)t2;
            f64 t7 = v12 - v9;
            f32 v13 = At<f32>((void*)v3, 0x40);
            f32 v14 = At<f32>((void*)v3, 0x44);
            f32 t8 = (f32)t4;
            f32 t9 = v14 + v14;
            f32 t10 = v13 * t5;
            f32 t11 = (f32)t7;
            f32 t12 = v14 * t9;
            f32 t13 = t9 * v10;
            f32 t14 = v10 * t5;
            f32 t15 = v13 * t9;
            f32 t16 = v13 * t3;
            f32 t17 = t9 * v11;
            f32 t18 = t5 * v11;
            f32 t19 = v11 * t3;
            f32 t20 = 1.0f - t14;
            f32 t21 = 1.0f - t12;
            f32 t22 = t13 - t16;
            f32 t23 = t17 + t10;
            f32 t24 = t13 + t16;
            f32 t25 = t18 - t15;
            f32 t26 = t17 - t10;
            f32 t27 = t15 + t18;
            f32 t28 = t20 - t19;
            f32 t29 = t21 - t19;
            f32 t30 = t21 - t14;
            At<f32>(frame, 0x18) = t23;
            At<f32>(frame, 0x1C) = t8;
            At<f32>(frame, 0x28) = t25;
            At<f32>(frame, 0x2C) = t6;
            At<f32>(frame, 0x30) = t26;
            At<f32>(frame, 0x34) = t27;
            At<f32>(frame, 0x10) = t28;
            At<f32>(frame, 0x14) = t22;
            At<f32>(frame, 0x20) = t24;
            At<f32>(frame, 0x24) = t29;
            At<f32>(frame, 0x38) = t30;
            At<f32>(frame, 0x3C) = t11;
            u64 v15 = At<u64>((void*)v4, 0x0);
            u64 v16 = At<u64>((void*)v15, 0x28);
            u32 r0 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v16)(v4, t8, t6, t11, t24, t30, t26, t14, t29);
            u64 v17 = At<u64>(a1, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x28);
            Pair2 p1 = ((Pair2 (*)(void*))v18)(a1);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            u32 t31 = (u32)(r0 + ((u32)r1 << 2));
            u64 t32 = (u64)((u64)t31 & 0xFFFFFFFCull);
            u64 m0;
            u64 m1;
            if (t32 != 0xCull) {
                m0 = 0x0;
                m1 = y1;
            } else {
                u64 v19 = At<u64>(frame, 0x48);
                u64 t33 = (u64)&((u64*)(G_710179F590))[(u64)t31];
                u64 v20 = At<u64>((void*)t33, 0x0);
                u64 v21 = At<u64>(frame, 0x8);
                Pair2 p2 = ((Pair2 (*)(void*, u64, u64, void*, u64, u64, u64, u64))v20)(a1, a2, v4, (frame + 0x10), a4, a5, v19, v21);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                m0 = r2;
                m1 = y2;
            }
            u64 v22 = (u64)(s32)At<u32>(a3, 0x0);
            u32 t34 = (u32)((((u32)l5 != 0x1u) ? (u32)m0 != 0x0u : 0) ? (u32)m0 : (u32)l5);
            u64 t35 = (u64)((u64)(u64)((u8*)a3 + 0x4) + (v22 << 2));
            if ((u64)(u64)((u8*)l4 + 0x4) != t35) {
                u64 nl1 = m0;
                u64 nl2 = m1;
                u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                u64 nl5 = (u64)t34;
                l1 = nl1;
                l2 = nl2;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m4 = t34;
                break;
            }
        }
        m10 = m4;
    }
    return m10;
}

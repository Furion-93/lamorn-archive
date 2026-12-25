// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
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

extern u8 G_710179F590[] __asm__("g_710179F590");
Pair2 Fn_71000920B0(void*, void*, void*, void*, u64, void*) __asm__("Fn_71000920B0");

struct Obj91E70 {
    u8 mData[1];
};

u32 Fn_7100091E70(Obj91E70* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u8* a6, u8* a7, u64 a8) __asm__("Fn_7100091E70");

// 0x7100091E70
u32 Fn_7100091E70(Obj91E70* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u8* a6, u8* a7, u64 a8) {
    alignas(16) u8 frame[0x2D0];
    f32 v0 = At<f32>(a7, 0x0);
    u64 v1 = At<u64>(a1, 0x0);
    At<u64>(frame, 0x10) = a3;
    At<u32>(frame, 0x18) = 0x0;
    At<u32>(frame, 0x26C) = (u32)a5;
    u64 v2 = At<u64>((void*)v1, 0x10);
    new ((frame + 0x228)) Result(((Result (*)(void*, u64))v2)(a1, a2));
    f32 v3 = At<f32>(a6, 0x0);
    f32 v4 = At<f32>(a6, 0x4);
    f32 v5 = At<f32>(a6, 0x8);
    f32 t0 = v0 * v4;
    f32 t1 = v0 * v3;
    At<f32>(frame, 0x21C) = t1;
    At<f32>(frame, 0x220) = t0;
    f32 t2 = v0 * v5;
    At<f32>(frame, 0x224) = t2;
    Pair2 p1 = Fn_71000920B0((u8*)self + 0x1E190, (frame + 0x228), (frame + 0x21C), (frame + 0x26C), a4, (frame + 0x18));
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    u32 v6 = At<u32>(frame, 0x18);
    u32 m23;
    if (v6 == 0) {
        m23 = 0x0;  // cold
    } else {
        At<u64>(frame, 0x8) = a8;
        u32 m12;
        u64 l0 = y1;
        u64 l1 = 0x0;
        u64 l2 = (u64)(u64)(frame + 0x1C);
        for (;;) {
            u32 v7 = At<u32>((void*)l2, 0x0);
            u64 t3 = (u64)((u64)v7 & 0x7FFull);
            u64 t4 = (u64)&((u64*)((u8*)self + 0x10))[t3];
            u64 v8 = At<u64>((void*)t4, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x168);
            f64 v10 = At<f64>((void*)v8, 0x28);
            f64 v11 = At<f64>((void*)v8, 0x30);
            f64 v12 = At<f64>((void*)v8, 0x120);
            f64 v13 = At<f64>((void*)v8, 0x128);
            f64 t5 = v11 - v13;
            f64 v14 = At<f64>((void*)v8, 0x130);
            f32 v15 = At<f32>((void*)v8, 0x48);
            f32 v16 = At<f32>((void*)v8, 0x4C);
            f32 t6 = v16 + v16;
            f64 t7 = v10 - v12;
            f64 v17 = At<f64>((void*)v8, 0x38);
            f32 t8 = v15 + v15;
            f32 t9 = (f32)t5;
            f64 t10 = v17 - v14;
            f32 v18 = At<f32>((void*)v8, 0x40);
            f32 v19 = At<f32>((void*)v8, 0x44);
            f32 t11 = (f32)t7;
            f32 t12 = v19 + v19;
            f32 t13 = v18 * t8;
            f32 t14 = (f32)t10;
            f32 t15 = v19 * t12;
            f32 t16 = t12 * v15;
            f32 t17 = v15 * t8;
            f32 t18 = v18 * t12;
            f32 t19 = v18 * t6;
            f32 t20 = t12 * v16;
            f32 t21 = t8 * v16;
            f32 t22 = v16 * t6;
            f32 t23 = 1.0f - t17;
            f32 t24 = 1.0f - t15;
            f32 t25 = t16 - t19;
            f32 t26 = t20 + t13;
            f32 t27 = t16 + t19;
            f32 t28 = t21 - t18;
            f32 t29 = t20 - t13;
            f32 t30 = t18 + t21;
            f32 t31 = t23 - t22;
            f32 t32 = t24 - t22;
            f32 t33 = t24 - t17;
            At<f32>(frame, 0x230) = t26;
            At<f32>(frame, 0x234) = t11;
            At<f32>(frame, 0x240) = t28;
            At<f32>(frame, 0x244) = t9;
            At<f32>(frame, 0x248) = t29;
            At<f32>(frame, 0x24C) = t30;
            At<f32>(frame, 0x228) = t31;
            At<f32>(frame, 0x22C) = t25;
            At<f32>(frame, 0x238) = t27;
            At<f32>(frame, 0x23C) = t32;
            At<f32>(frame, 0x250) = t33;
            At<f32>(frame, 0x254) = t14;
            u64 v20 = At<u64>((void*)v9, 0x0);
            u64 v21 = At<u64>((void*)v20, 0x28);
            u32 r2 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v21)(v9, t11, t9, t14, t27, t33, t29, t17, t32);
            u64 v22 = At<u64>(a1, 0x0);
            u64 v23 = At<u64>((void*)v22, 0x28);
            Pair2 p3 = ((Pair2 (*)(void*))v23)(a1);
            u64 r3 = p3.x;
            u64 y3 = p3.y;
            u32 t34 = (u32)(r2 + ((u32)r3 << 2));
            u64 t35 = (u64)((u64)t34 & 0xFFFFFFFCull);
            u64 m4;
            u64 m5;
            if (t35 != 0xCull) {
                m4 = 0x0;  // cold
                m5 = y3;  // cold
            } else {
                u64 t36 = (u64)&((u64*)(G_710179F590))[(u64)t34];
                u64 v24 = At<u64>((void*)t36, 0x0);
                u64 v25 = At<u64>(frame, 0x8);
                u64 v26 = At<u64>(frame, 0x10);
                Pair2 p4 = ((Pair2 (*)(void*, u64, u64, void*, u64, void*, u64, void*))v24)(a1, a2, v9, (frame + 0x228), v26, a6, v25, a7);
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                m4 = r4;
                m5 = y4;
            }
            u64 v27 = (u64)(s32)At<u32>(frame, 0x18);
            u32 t37 = (u32)((((u32)l1 != 0x1u) ? (u32)m4 != 0x0u : 0) ? (u32)m4 : (u32)l1);
            u64 t38 = (u64)((u64)(u64)((frame + 0x1C)) + (v27 << 2));
            if ((u64)((u64)l2 + 0x4) != t38) {
                u64 nl0 = m5;
                u64 nl1 = (u64)t37;
                u64 nl2 = (u64)((u64)l2 + 0x4);
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m12 = t37;
                break;
            }
        }
        m23 = m12;
    }
    return m23;
}


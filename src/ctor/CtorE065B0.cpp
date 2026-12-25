// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE065B0 {
    u8 mData[1];
};

struct PoseStateE065B0 {  // comes back in memory (x8), handed on to the virtual call
    f32 v[13];
};

PoseStateE065B0 InitE065B0(ObjE065B0* self, u64 a1, u8* a2);

// 0x7100E065B0
PoseStateE065B0 InitE065B0(ObjE065B0* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    u64 v0 = At<u64>(a2, 0x158);
    u64 v1 = At<u64>(a2, 0x160);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    f64 v2 = At<f64>(a2, 0x18);
    f64 v3 = At<f64>(a2, 0x20);
    f64 v4 = At<f64>(a2, 0x110);
    f64 v5 = At<f64>(a2, 0x118);
    f64 t4 = v3 - v5;
    f64 v6 = At<f64>(a2, 0x120);
    f32 v7 = At<f32>(a2, 0x38);
    f32 v8 = At<f32>(a2, 0x3C);
    f32 t5 = v8 + v8;
    f64 t6 = v2 - v4;
    f64 v9 = At<f64>(a2, 0x28);
    f32 t7 = v7 + v7;
    f32 t8 = (f32)t4;
    f64 t9 = v9 - v6;
    f32 v10 = At<f32>(a2, 0x30);
    f32 v11 = At<f32>(a2, 0x34);
    f32 t10 = (f32)t6;
    f32 t11 = v11 + v11;
    f32 t12 = v10 * t7;
    f32 t13 = (f32)t9;
    f32 t14 = v11 * t11;
    f32 t15 = t11 * v7;
    f32 t16 = v7 * t7;
    f32 t17 = v10 * t11;
    f32 t18 = v10 * t5;
    f32 t19 = t11 * v8;
    f32 t20 = t7 * v8;
    f32 t21 = v8 * t5;
    f32 t22 = 1.0f - t16;
    f32 t23 = 1.0f - t14;
    f32 t24 = t15 - t18;
    f32 t25 = t19 + t12;
    f32 t26 = t15 + t18;
    f32 t27 = t20 - t17;
    f32 t28 = t19 - t12;
    f32 t29 = t17 + t20;
    f32 t30 = t22 - t21;
    f32 t31 = t23 - t21;
    f32 t32 = t23 - t16;
    At<f32>(frame, 0x8) = t25;
    At<f32>(frame, 0xC) = t10;
    At<f32>(frame, 0x18) = t27;
    At<f32>(frame, 0x1C) = t8;
    At<f32>(frame, 0x20) = t28;
    At<f32>(frame, 0x24) = t29;
    At<f32>(frame, 0x0) = t30;
    At<f32>(frame, 0x4) = t24;
    At<f32>(frame, 0x10) = t26;
    At<f32>(frame, 0x14) = t31;
    At<f32>(frame, 0x28) = t32;
    At<f32>(frame, 0x2C) = t13;
    u64 v12 = At<u64>((void*)v0, 0x0);
    u64 v13 = At<u64>((void*)v12, 0x10);
    PoseStateE065B0 r0 = ((PoseStateE065B0 (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v13)(v0, (frame + 0x0), t10, t8, t13, t26, t32, t28, t16, t31);
    u32 m2;
    u32 t34 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m2 = t34;
    if ((s32)m2 <= (s32)0x0u) {
        u64 v14 = At<u64>((void*)v1, 0x0);  // cold
        u64 v15 = At<u64>((void*)v14, 0x8);  // cold
        ((void (*)(u64))v15)(v1);  // cold
    }
    return r0;
}

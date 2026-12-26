// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjE163BC {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u8 mUnk20;  // 0x20
};

u32 InitE163BC(ObjE163BC* self, u64 a1, u64 a2, u8* a3);

// 0x7100E163BC
u32 InitE163BC(ObjE163BC* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk18;
    ((void (*)(u64, u64, u32, void*))VtableEntry(v0, 0x50))(v0, a1, 0, frame);
    u32 v3 = self->mUnk20;
    if (v3 != 2) {
        if (v3 != 1) {  // cold
            if (v3 == 0) {  // cold
                f32 v4 = At<f32>(frame, 0x8);  // cold
                f32 v5 = At<f32>(frame, 0xC);  // cold
                f32 t0 = v5 + v5;  // cold
                f32 v6 = At<f32>(frame, 0);  // cold
                f32 v7 = At<f32>(frame, 0x4);  // cold
                f32 t1 = v7 * v7;  // cold
                f32 t2 = v4 + v4;  // cold
                f32 t3 = v6 * t0;  // cold
                f32 t4 = v7 * t0;  // cold
                f32 t5 = v6 * t2;  // cold
                f32 t6 = __builtin_elementwise_fma(v6, v6, t1);  // cold
                f32 t7 = v7 * t2;  // cold
                f32 t8 = __builtin_elementwise_fma(-v5, v5, t6);  // cold
                f32 t9 = t7 + t3;  // cold
                f32 t10 = __builtin_elementwise_fma(-v4, v4, t8);  // cold
                f32 t11 = t4 - t5;  // cold
                At<f32>(a3, 0) = t10;  // cold
                At<f32>(a3, 0x4) = t9;  // cold
                At<f32>(a3, 0x8) = t11;  // cold
            }
        } else {
            f32 v8 = At<f32>(frame, 0);  // cold
            f32 v9 = At<f32>(frame, 0x4);  // cold
            f32 t12 = v9 + v9;  // cold
            f32 v10 = At<f32>(frame, 0x8);  // cold
            f32 v11 = At<f32>(frame, 0xC);  // cold
            f32 t13 = v11 + v11;  // cold
            f32 t14 = v8 * t12;  // cold
            f32 t15 = v8 * t13;  // cold
            f32 t16 = v9 * t12;  // cold
            f32 t17 = t12 * v10;  // cold
            f32 t18 = t13 * v10;  // cold
            f32 t19 = v11 * t13;  // cold
            f32 t20 = t17 - t15;  // cold
            f32 t21 = 1.0f - t16;  // cold
            f32 t22 = t14 + t18;  // cold
            f32 t23 = t21 - t19;  // cold
            At<f32>(a3, 0) = t20;  // cold
            At<f32>(a3, 0x4) = t23;  // cold
            At<f32>(a3, 0x8) = t22;  // cold
        }
    } else {
        f32 v12 = At<f32>(frame, 0x8);
        f32 v13 = At<f32>(frame, 0xC);
        f32 t24 = v12 + v12;
        f32 v14 = At<f32>(frame, 0);
        f32 v15 = At<f32>(frame, 0x4);
        f32 t25 = v15 + v15;
        f32 t26 = v14 * t25;
        f32 t27 = v15 * t25;
        f32 t28 = t25 * v13;
        f32 t29 = v14 * t24;
        f32 t30 = v12 * t24;
        f32 t31 = t24 * v13;
        f32 t32 = t28 + t29;
        f32 t33 = t31 - t26;
        f32 t35 = (1.0f - t27) - t30;
        At<f32>(a3, 0) = t32;
        At<f32>(a3, 0x4) = t33;
        At<f32>(a3, 0x8) = t35;
    }
    return 1;
}

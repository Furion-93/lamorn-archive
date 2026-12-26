// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjE23E14 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

u32 InitE23E14(ObjE23E14* self, u64 a1, u8* a2, u8* a3, u8* a4);

// 0x7100E23E14
u32 InitE23E14(ObjE23E14* self, u64 a1, u8* a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk20;
    At<u32>(frame, 0x18) = 0;
    At<u64>(frame, 0x10) = 0;
    u32 v1 = At<u32>(a2, 0x64);
    ((void (*)(u64, void*, u32, void*))VtableEntry(v0, 0x30))(v0, a2, (u64)v1, frame + 0x10);
    u64 v4 = self->mUnk28;
    At<u32>(frame, 0x8) = 0;
    At<u64>(frame, 0) = 0;
    ((void (*)(u64, void*, u32, void*))VtableEntry(v4, 0x30))(v4, a2, (u64)v1, frame);
    u64 v7 = self->mUnk30;
    At<u32>(frame, 0x3C) = 0;
    ((void (*)(u64, void*, u32, void*))VtableEntry(v7, 0x28))(v7, a2, (u64)v1, frame + 0x3C);
    u64 v10 = self->mUnk38;
    At<u32>(frame, 0x38) = 0;
    ((void (*)(u64, void*, u32, void*))VtableEntry(v10, 0x28))(v10, a2, (u64)v1, frame + 0x38);
    f32 v13 = At<f32>(frame, 0x10);
    f32 v14 = At<f32>(frame, 0x14);
    f32 v15 = At<f32>(a3, 0);
    f32 t0 = v14 - At<f32>(a3, 0x4);
    f32 v17 = At<f32>(frame, 0x18);
    f32 v18 = At<f32>(a3, 0x8);
    f32 t1 = v13 - v15;
    f32 v19 = At<f32>(frame, 0);
    f32 v20 = At<f32>(frame, 0x4);
    f32 t2 = v17 - v18;
    f32 t3 = t0 * v20;
    f32 v21 = At<f32>(frame, 0x8);
    f32 t5 = __builtin_elementwise_fma(t2, v21, __builtin_elementwise_fma(t1, v19, t3));
    f32 t6 = v19 * t5;
    f32 t7 = v20 * t5;
    f32 t8 = v21 * t5;
    f32 t9 = t1 - t6;
    f32 t10 = t0 - t7;
    f32 v22 = At<f32>(a4, 0);
    f32 v23 = At<f32>(a4, 0x4);
    f32 v24 = At<f32>(a4, 0x8);
    f32 t11 = t2 - t8;
    f32 t12 = -(t10 * v21);
    f32 t14 = __builtin_elementwise_fma(v19, t10, -(t9 * v20));
    f32 t16 = __builtin_elementwise_fma(v19, v22, v20 * v23);
    f32 t17 = __builtin_elementwise_fma(v20, t11, t12);
    f32 t19 = __builtin_elementwise_fma(v21, t9, -(t11 * v19));
    f32 t20 = __builtin_elementwise_fma(v21, v24, t16);
    f32 t21 = v19 * t20;
    f32 t22 = v20 * t20;
    f32 t23 = v21 * t20;
    f32 v25 = At<f32>(frame, 0x38);
    f32 t24 = v25 * t17;
    f32 t25 = v25 * t19;
    f32 t26 = v25 * t14;
    f32 v26 = At<f32>(frame, 0x3C);
    f32 t27 = t21 + t24;
    f32 t28 = t22 + t25;
    f32 t29 = t23 + t26;
    f32 t30 = 1.0f - v26;
    f32 t31 = v26 * t27;
    f32 t32 = v26 * t28;
    f32 t33 = v26 * t29;
    f32 t34 = v22 * t30;
    [[gnu::nodebug]] f32 t35 = v23 * t30;
    f32 t36 = v24 * t30;
    f32 t37 = t34 + t31;
    f32 t38 = t35 + t32;
    f32 t39 = t36 + t33;
    At<f32>(a4, 0) = t37;
    At<f32>(a4, 0x4) = t38;
    At<f32>(a4, 0x8) = t39;
    return 1;
}

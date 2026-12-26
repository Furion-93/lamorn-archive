// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjE15BDC {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
};

u32 InitE15BDC(ObjE15BDC* self, u8* a1, u64 a2, u8* a3);

// 0x7100E15BDC
u32 InitE15BDC(ObjE15BDC* self, u8* a1, u64 a2, u8* a3) {
    alignas(4) u8 loc4[0xC];
    u64 v0 = self->mUnk18;
    ((void (*)(u64, void*, u64, void*))VtableEntry(v0, 0x30))(v0, a1, a2, loc4);
    u64 v3 = At<u64>(a1, 0x8);
    f32 v4 = At<f32>(loc4, 0x8);
    f32 v5 = At<f32>(loc4, 0);
    f32 v6 = At<f32>(loc4, 0x4);
    u64 v7 = At<u64>(v3, 0x18);
    u64 v8 = At<u64>(v3, 0x38);
    u64 t1 = (u64)&((f32*)(v8))[((u64)At<u32>(v7, 0xB0) & 0x7FFull)];
    f32 v10 = At<f32>(t1, 0);
    f32 v11 = At<f32>(t1, 0x4);
    f32 v12 = At<f32>(t1, 0x8);
    u32 v13 = At<u32>(v7, 0xA8);
    u64 t2 = (u64)At<u32>(v7, 0xAC) & 0x7FFull;
    f32 t3 = v11 * v6;
    u64 t4 = (u64)v13 & 0x7FFull;
    u64 t5 = (u64)&((f32*)(v8))[t2];
    f32 t6 = v10 * v5;
    f32 t7 = v12 * v4;
    u64 t8 = (u64)&((f32*)(v8))[t4];
    f32 v15 = At<f32>(t5, 0x8);
    f32 v16 = At<f32>(t5, 0xC);
    [[gnu::nodebug]] f32 t9 = t6 * v16;
    f32 v17 = At<f32>(t5, 0);
    f32 v18 = At<f32>(t5, 0x4);
    f32 t10 = t3 * v18;
    f32 t12 = __builtin_elementwise_fma(v18, t6, t3 * v15);
    [[gnu::nodebug]] f32 t13 = t7 * v15;
    [[gnu::nodebug]] f32 t14 = __builtin_elementwise_fma(v17, t6, t13);
    [[gnu::nodebug]] f32 t15 = __builtin_elementwise_fma(v17, t3, t9);
    f32 t16 = __builtin_elementwise_fma(v17, t7, t10);
    f32 t17 = __builtin_elementwise_fma(-t3, v16, t14);
    f32 t18 = __builtin_elementwise_fma(v16, t7, t12);
    f32 t19 = __builtin_elementwise_fma(-t7, v18, t15);
    f32 t20 = __builtin_elementwise_fma(-t6, v15, t16);
    f32 t22 = __builtin_elementwise_fma(t17, v17, v18 * t18);
    f32 t24 = __builtin_elementwise_fma(t19, v17, v15 * t18);
    f32 t26 = __builtin_elementwise_fma(t20, v17, v16 * t18);
    f32 t27 = __builtin_elementwise_fma(-t19, v16, t22);
    f32 t28 = __builtin_elementwise_fma(-t20, v18, t24);
    f32 t29 = __builtin_elementwise_fma(-t17, v15, t26);
    f32 t30 = __builtin_elementwise_fma(v15, t20, t27);
    f32 t31 = __builtin_elementwise_fma(v16, t17, t28);
    f32 t32 = __builtin_elementwise_fma(v18, t19, t29);
    f32 v19 = At<f32>(t8, 0);
    f32 v20 = At<f32>(t8, 0x4);
    f32 v21 = At<f32>(t8, 0x8);
    f32 t33 = v19 + t30;
    f32 t34 = v20 + t31;
    f32 t35 = v21 + t32;
    At<f32>(a3, 0) = t33;
    At<f32>(a3, 0x4) = t34;
    At<f32>(a3, 0x8) = t35;
    return 1;
}

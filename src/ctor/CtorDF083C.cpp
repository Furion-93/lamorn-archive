// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjDF083C {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
};

u32 InitDF083C(ObjDF083C* self, u8* a1, u32 a2, u8* a3, u8* a4) __asm__("_Z10InitDF083CP9ObjDF083CPhmS1_S1_");

// 0x7100DF083C
u32 InitDF083C(ObjDF083C* self, u8* a1, u32 a2, u8* a3, u8* a4) {  // hot
    alignas(4) u8 loc428[0x4];
    alignas(4) u8 loc40[0xC];
    u64 v0 = self->mUnk18;
    ((void (*)(u64, void*, u32, void*))VtableEntry(v0, 0x30))(v0, a1, a2, loc40);
    s64 v3 = (u32)(s8)self->mUnk28;
    if (v3 != 1) {
        if (v3 == 0) {  // count 100
            f32 v4 = At<f32>(a1, 0x5C);  // count 100
            f32 v5 = At<f32>(loc40, 0x0);  // count 100
            f32 v6 = At<f32>(loc40, 0x4);  // count 100
            f32 t0 = v4 * v5;  // count 100
            f32 v7 = At<f32>(loc40, 0x8);  // count 100
            f32 t1 = v4 * v6;  // count 100
            f32 t2 = v4 * v7;  // count 100
            f32 v8 = At<f32>(a4, 0);  // count 100
            f32 v9 = At<f32>(a4, 0x4);  // count 100
            f32 t3 = t0 + v8;  // count 100
            f32 t4 = t1 + v9;  // count 100
            At<f32>(a4, 0) = t3;  // count 100
            At<f32>(a4, 0x4) = t4;  // count 100
            At<f32>(a4, 0x8) = t2 + At<f32>(a4, 0x8);  // count 100
        }
    } else {
        u64 v11 = self->mUnk20;  // count 100
        At<u32>(loc428, 0x0) = FloatBits(1.0f);  // count 100
        ((void (*)(u64, void*, u32, void*))VtableEntry(v11, 0x28))(v11, a1, a2, loc428);  // count 100
        f32 v14 = At<f32>(loc428, 0x0);  // count 100
        f32 t6 = 1.0f - v14;  // count 100
        f32 v15 = At<f32>(loc40, 0x0);  // count 100
        f32 v16 = At<f32>(loc40, 0x4);  // count 100
        f32 v17 = At<f32>(loc40, 0x8);  // count 100
        f32 t7 = v14 * v15;  // count 100
        f32 t8 = v14 * v16;  // count 100
        f32 t9 = v14 * v17;  // count 100
        f32 v18 = At<f32>(a3, 0);  // count 100
        f32 v19 = At<f32>(a3, 0x4);  // count 100
        f32 t10 = __builtin_elementwise_fma(v18, t6, t7);  // count 100
        f32 v20 = At<f32>(a3, 0x8);  // count 100
        f32 t11 = __builtin_elementwise_fma(v19, t6, t8);  // count 100
        f32 t12 = __builtin_elementwise_fma(v20, t6, t9);  // count 100
        f32 v21 = At<f32>(a1, 0x5C);  // count 100
        f32 v22 = At<f32>(a4, 0);  // count 100
        f32 v23 = At<f32>(a4, 0x4);  // count 100
        f32 t13 = t10 * v21;  // count 100
        f32 t14 = t11 * v21;  // count 100
        f32 t15 = v21 * t12;  // count 100
        f32 t16 = t13 + v22;  // count 100
        f32 t17 = t14 + v23;  // count 100
        At<f32>(a4, 0) = t16;  // count 100
        At<f32>(a4, 0x4) = t17;  // count 100
        At<f32>(a4, 0x8) = t15 + At<f32>(a4, 0x8);  // count 100
    }
    return 0;  // count 100
}

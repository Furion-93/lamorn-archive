// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result MoveCylinder(void*, void*) __asm__("Fn_71005A7808");
Result Mtx34Mul5712F8(void*, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Floats3f RotateVector(void*, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");

struct Obj31550 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0xC];
    f32 mUnk4C;  // 0x4C
    u8 mPad50[0xC];
    f32 mUnk5C;  // 0x5C
    u8 mPad60[0xC];
    f32 mUnk6C;  // 0x6C
    u8 mUnk70;  // 0x70
};

struct Ret31550 {
    u8 mPad0[0x18];
};

Ret31550 Fn_7100031550(Obj31550* self, u8* a1) __asm__("Fn_7100031550");

// 0x7100031550
Ret31550 Fn_7100031550(Obj31550* self, u8* a1) {
    alignas(16) u8 frame[0x110];
    Ret31550 ret;
    u64 v0 = self->mUnk30;
    f32 v2 = At<f32>(a1, 0x3C);
    f32 v3 = At<f32>(a1, 0x40);
    f32 v4 = At<f32>(a1, 0x34);
    f32 v5 = At<f32>(a1, 0x38);
    f32 v6 = At<f32>(a1, 0xC);
    At<u64>(frame, 0xC8) = self->mUnk38;
    u64 v7 = self->mUnk20;
    u64 v8 = self->mUnk28;
    At<u64>(frame, 0xC0) = v0;
    f32 v9 = At<f32>(frame, 0xC8);
    f32 v10 = At<f32>(frame, 0xCC);
    At<u64>(frame, 0xB0) = v7;
    At<u64>(frame, 0xB8) = v8;
    u32 v11 = (u32)self->mUnk70;
    f32 t2 = __builtin_elementwise_fma(v9 + v9, v4, v3 + v3);
    f32 v12 = At<f32>(a1, 0x2C);
    f32 v13 = At<f32>(a1, 0x30);
    f32 t3 = __builtin_elementwise_fma(v10, v13, v2);
    f32 v14 = self->mUnk4C;
    f32 v15 = self->mUnk6C;
    f32 t4 = v13 * v14;
    f32 t5 = v15 * v5;
    f32 t6 = v4 * self->mUnk5C;
    At<f32>(frame, 0xAC) = t5;
    f32 t7 = t2 * 0.5f;
    f32 v17 = At<f32>(a1, 0x1C);
    At<f32>(frame, 0xA4) = t4;
    At<f32>(frame, 0xA8) = t6;
    At<f32>(frame, 0xC8) = t7;
    At<f32>(frame, 0xCC) = t3;
    u64 m7;
    f32 m0;
    f32 m2;
    f32 m3;
    f32 m1;
    u64 m5;
    f32 m4;
    if (v11 != 0) {
        At<void*>(frame, 0) = a1;  // cold
        At<void*>(frame, 0x8) = self;  // cold
        At<f32>(frame, 0xD8) = v17;  // cold
        At<f32>(frame, 0xDC) = v12;  // cold
        Floats3f r0 = RotateVector(a1, (frame + 0xA4));  // cold
        f32 v18 = At<f32>(frame, 0xD8);  // cold
        f32 v19 = At<f32>(frame, 0xDC);  // cold
        u64 v21 = At<u64>(frame, 0x8);  // cold
        m7 = At<u64>(frame, 0);  // cold
        m0 = v19;  // cold
        m2 = r0.f2;  // cold
        m3 = v18;  // cold
        m1 = r0.f1;  // cold
        m5 = v21;  // cold
        m4 = v6 + r0.f0;  // cold
    } else {
        m7 = (u64)a1;
        m0 = v12;
        m2 = t5;
        m3 = v17;
        m1 = t6;
        m5 = (u64)self;
        m4 = t4 + v6;
    }
    u64 v22 = At<u64>((void*)m7, 0);
    f32 t10 = m0 + m2;
    f32 t11 = m3 + m1;
    f32 v23 = At<f32>((void*)m7, 0x8);
    At<u32>(frame, 0x50) = 0;
    f32 v24 = At<f32>((void*)m7, 0x18);
    At<u32>(frame, 0x60) = 0;
    At<u32>(frame, 0x70) = 0;
    At<u32>(frame, 0x20) = 0;
    At<u32>(frame, 0x30) = 0;
    At<u32>(frame, 0x40) = 0;
    At<u64>(frame, 0x44) = v22;
    u64 v25 = At<u64>((void*)m7, 0x10);
    At<f32>(frame, 0x4C) = v23;
    f32 v26 = At<f32>((void*)m7, 0x28);
    At<f32>(frame, 0x5C) = v24;
    f32 v27 = At<f32>((void*)m5, 0x58);
    At<u64>(frame, 0x54) = v25;
    u64 v28 = At<u64>((void*)m7, 0x20);
    u64 v29 = At<u64>((void*)m5, 0x50);
    At<f32>(frame, 0x6C) = v26;
    f32 v30 = At<f32>((void*)m5, 0x48);
    At<f32>(frame, 0x2C) = v27;
    At<u64>(frame, 0x64) = v28;
    u64 v31 = At<u64>((void*)m5, 0x40);
    At<u64>(frame, 0x24) = v29;
    At<f32>(frame, 0x1C) = v30;
    f32 v32 = At<f32>((void*)m5, 0x68);
    At<u64>(frame, 0x14) = v31;
    At<u64>(frame, 0x34) = At<u64>((void*)m5, 0x60);
    At<f32>(frame, 0x3C) = v32;
    new ((frame + 0x74)) Result(Mtx34Mul5712F8((frame + 0x44), (frame + 0x14)));
    At<f32>(frame, 0x80) = m4;
    At<f32>(frame, 0x90) = t11;
    At<f32>(frame, 0xA0) = t10;
    new (&ret) Result(MoveCylinder((frame + 0xB0), (frame + 0x74)));
    return ret;
}

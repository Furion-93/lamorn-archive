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

extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
Result Orthonormal(void*) __asm__("Fn_71003C6BA0");
Result EulerMatrixDDA9E4(void*) __asm__("_Z17EulerMatrixDDA9E4PK11EulerDDA9E4");
Result Mat33MulA2A2D4(void*, void*) __asm__("_Z14Mat33MulA2A2D4RK11Mat33A2A2D4S1_");
Floats3f RotateVector(void*, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");

struct Obj31880 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
};

struct Ret31880 {
    u8 mPad0[0x30];
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
};

struct Arg1_31880 {
    u64 mUnk00;  // 0x00
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
};

Ret31880 Fn_7100031880(Obj31880* self, Arg1_31880* a1) __asm__("Fn_7100031880");

// 0x7100031880
Ret31880 Fn_7100031880(Obj31880* self, Arg1_31880* a1) {
    alignas(16) u8 frame[0xA0];
    Ret31880 ret;
    f32 v0 = a1->mUnk34;
    f32 v1 = a1->mUnk38;
    f32 v2 = self->mUnk18;
    f32 v3 = self->mUnk1C;
    f32 v4 = self->mUnk20;
    f32 t0 = v0 * v3;
    f32 v5 = a1->mUnk2C;
    f32 v6 = a1->mUnk30;
    f32 v7 = self->mUnk38;
    f32 v8 = self->mUnk30;
    f32 v9 = self->mUnk34;
    f32 t1 = v6 * v2;
    f32 t2 = v1 * v4;
    At<f32>(frame, 0x94) = t1;
    At<f32>(frame, 0x98) = t0;
    f32 v10 = a1->mUnk44;
    f32 v11 = a1->mUnk3C;
    f32 v12 = a1->mUnk40;
    f32 v13 = a1->mUnk0C;
    f32 v14 = a1->mUnk1C;
    u8* v15 = (u8*)self->mUnk08;
    At<f32>(frame, 0x9C) = t2;
    f32 m4;
    f32 m2;
    f32 m6;
    f32 m7;
    f32 m9;
    f32 m8;
    f32 m3;
    if (v15 == 0) {
        goto tail0;  // cold
    }
    {
        u32 v16 = At<u8>(v15, 0x2C);
        if (v16 != 0) {
            goto tail0;  // cold
        }
        f32 t3 = t1 + v13;
        m4 = t2;
        m2 = t0;
        m6 = v9;
        m7 = v8;
        m9 = v12;
        m8 = v11;
        m3 = t3;
        goto tail1;
    }
    tail0:;
    {
        At<f32>(frame, 0x10) = v11;
        At<f32>(frame, 0x14) = v8;
        At<f32>(frame, 0x8) = v12;
        At<f32>(frame, 0xC) = v9;
        Floats3f r0 = RotateVector(a1, frame + 0x94);
        f32 v17 = At<f32>(frame, 0x8);
        f32 v18 = At<f32>(frame, 0xC);
        f32 t4 = v13 + r0.f0;
        f32 v19 = At<f32>(frame, 0x10);
        f32 v20 = At<f32>(frame, 0x14);
        m4 = r0.f2;
        m2 = r0.f1;
        m6 = v18;
        m7 = v20;
        m9 = v17;
        m8 = v19;
        m3 = t4;
    }
    tail1:;
    f32 t5 = v5 + m4;
    f32 t6 = v14 + m2;
    f32 v21 = self->mUnk24;
    f32 v22 = self->mUnk28;
    f32 t7 = v7 * 0.5f;
    f32 t8 = m6 * 0.5f;
    f32 t9 = m7 * 0.5f;
    f32 t10 = t7 * v1;
    f32 t11 = t8 * v0;
    f32 t12 = t10 + v10;
    f32 t13 = t9 * v6;
    f32 v23 = G_71013BEF24;
    f32 t14 = t11 + m9;
    f32 t15 = t13 + m8;
    f32 v24 = self->mUnk2C;
    f32 t16 = v21 * v23;
    f32 t17 = v22 * v23;
    f32 t18 = v24 * v23;
    u32 t19 = __builtin_bit_cast(u32, t16);
    u32 t20 = __builtin_bit_cast(u32, t18);
    u64 t21 = (u64)((u64)t19 | ((u64)t20 << 32));
    u32 t22 = __builtin_bit_cast(u32, t17);
    At<u64>(frame, 0x18) = t21;
    At<u64>(frame, 0x20) = (u64)t22;
    new (frame + 0x70) Result(EulerMatrixDDA9E4(frame + 0x18));
    f32 v25 = a1->mUnk08;
    f32 v26 = a1->mUnk10;
    f32 v27 = a1->mUnk14;
    At<f32>(frame, 0x20) = v25;
    At<f32>(frame, 0x24) = v26;
    f32 v28 = a1->mUnk20;
    f32 v29 = a1->mUnk24;
    u64 v30 = a1->mUnk00;
    f32 v31 = a1->mUnk18;
    At<u64>(frame, 0x18) = v30;
    At<f32>(frame, 0x28) = v27;
    At<f32>(frame, 0x2C) = v31;
    At<f32>(frame, 0x30) = v28;
    At<f32>(frame, 0x34) = v29;
    f32 v32 = a1->mUnk28;
    At<f32>(frame, 0x38) = v32;
    new (frame + 0x4C) Result(Mat33MulA2A2D4(frame + 0x18, frame + 0x70));
    f32 v33 = At<f32>(frame, 0x54);
    At<f32>(frame, 0x20) = v33;
    At<f32>(frame, 0x24) = m3;
    f32 v34 = At<f32>(frame, 0x60);
    f32 v35 = At<f32>(frame, 0x64);
    u64 v36 = At<u64>(frame, 0x4C);
    At<u64>(frame, 0x18) = v36;
    u64 v37 = At<u64>(frame, 0x58);
    At<u64>(frame, 0x28) = v37;
    At<f32>(frame, 0x30) = v34;
    At<f32>(frame, 0x34) = t6;
    f32 v38 = At<f32>(frame, 0x68);
    f32 v39 = At<f32>(frame, 0x6C);
    At<f32>(frame, 0x40) = v39;
    At<f32>(frame, 0x44) = t5;
    At<f32>(frame, 0x38) = v35;
    At<f32>(frame, 0x3C) = v38;
    new (&ret) Result(Orthonormal(frame + 0x18));
    ret.mUnk30 = t15;
    ret.mUnk34 = t14;
    ret.mUnk38 = t12;
    return ret;
}

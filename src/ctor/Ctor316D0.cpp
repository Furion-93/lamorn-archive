// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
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

Result Fn_InitDD733C(void*, void*) __asm__("_Z10InitDD733CP9ObjDD733CPh");
Result Fn_Mtx34Mul5712F8(void*, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Floats3f Fn_RotateVector(void*, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");

struct Obj316D0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0xC];
    f32 mUnk48;  // 0x48
    u8 mPad4C[0xC];
    f32 mUnk58;  // 0x58
    u8 mPad5C[0xC];
    f32 mUnk68;  // 0x68
    u8 mUnk6C;  // 0x6C
};

struct Ret316D0 {
    u8 mPad0[0x18];
};

Ret316D0 Fn_71000316D0(Obj316D0* self, u8* a1) __asm__("Fn_71000316D0");

// 0x71000316D0
Ret316D0 Fn_71000316D0(Obj316D0* self, u8* a1) {
    alignas(16) u8 frame[0xE0];
    Ret316D0 ret;
    u32 v0 = self->mUnk38;
    f32 v1 = At<f32>(a1, 0x30);
    f32 v2 = At<f32>(a1, 0x34);
    At<u32>(frame, 0xD8) = v0;
    f32 v3 = At<f32>(a1, 0x38);
    f32 v4 = At<f32>(a1, 0x3C);
    f32 v5 = self->mUnk48;
    u64 v6 = self->mUnk20;
    u64 v7 = self->mUnk28;
    At<u64>(frame, 0xC0) = v6;
    At<u64>(frame, 0xC8) = v7;
    f32 v8 = At<f32>(frame, 0xD8);
    f32 t0 = __builtin_elementwise_fma(v8, v1, v4);
    f32 v9 = self->mUnk58;
    f32 v10 = self->mUnk68;
    u64 v11 = self->mUnk30;
    f32 v12 = At<f32>(a1, 0x2C);
    f32 t1 = v1 * v5;
    f32 t2 = v9 * v2;
    f32 t3 = v10 * v3;
    f32 v13 = At<f32>(a1, 0xC);
    At<u64>(frame, 0xD0) = v11;
    At<f32>(frame, 0xB4) = t1;
    At<f32>(frame, 0xB8) = t2;
    f32 v14 = At<f32>(a1, 0x1C);
    u32 v15 = (u32)self->mUnk6C;
    At<f32>(frame, 0xBC) = t3;
    At<f32>(frame, 0xD8) = t0;
    u64 m7;
    f32 m0;
    f32 m3;
    f32 m4;
    f32 m1;
    u64 m5;
    f32 m2;
    if (v15 != 0) {
        At<void*>(frame, 0x10) = a1;  // cold
        At<void*>(frame, 0x18) = self;  // cold
        At<f32>(frame, 0x20) = v12;  // cold
        At<f32>(frame, 0xC) = v14;  // cold
        Floats3f r0 = Fn_RotateVector(a1, (frame + 0xB4));  // cold
        f32 v16 = At<f32>(frame, 0xC);  // cold
        f32 t4 = v13 + r0.f0;  // cold
        f32 v17 = At<f32>(frame, 0x20);  // cold
        u64 v18 = At<u64>(frame, 0x10);  // cold
        u64 v19 = At<u64>(frame, 0x18);  // cold
        m7 = v18;  // cold
        m0 = v17;  // cold
        m3 = r0.f2;  // cold
        m4 = v16;  // cold
        m1 = r0.f1;  // cold
        m5 = v19;  // cold
        m2 = t4;  // cold
    } else {
        f32 t5 = t1 + v13;
        m7 = (u64)(u64)a1;
        m0 = v12;
        m3 = t3;
        m4 = v14;
        m1 = t2;
        m5 = (u64)(u64)self;
        m2 = t5;
    }
    u64 v20 = At<u64>((void*)m7, 0x0);
    f32 t6 = m0 + m3;
    f32 t7 = m4 + m1;
    f32 v21 = At<f32>((void*)m7, 0x8);
    At<u32>(frame, 0x60) = 0x0;
    f32 v22 = At<f32>((void*)m7, 0x18);
    At<u32>(frame, 0x70) = 0x0;
    At<u32>(frame, 0x80) = 0x0;
    At<u32>(frame, 0x30) = 0x0;
    At<u32>(frame, 0x40) = 0x0;
    At<u32>(frame, 0x50) = 0x0;
    At<u64>(frame, 0x54) = v20;
    u64 v23 = At<u64>((void*)m7, 0x10);
    At<f32>(frame, 0x5C) = v21;
    f32 v24 = At<f32>((void*)m7, 0x28);
    At<f32>(frame, 0x6C) = v22;
    f32 v25 = At<f32>((void*)m5, 0x54);
    At<u64>(frame, 0x64) = v23;
    u64 v26 = At<u64>((void*)m7, 0x20);
    u64 v27 = At<u64>((void*)m5, 0x4C);
    At<f32>(frame, 0x7C) = v24;
    f32 v28 = At<f32>((void*)m5, 0x44);
    At<f32>(frame, 0x3C) = v25;
    At<u64>(frame, 0x74) = v26;
    u64 v29 = At<u64>((void*)m5, 0x3C);
    At<u64>(frame, 0x34) = v27;
    At<f32>(frame, 0x2C) = v28;
    f32 v30 = At<f32>((void*)m5, 0x64);
    At<u64>(frame, 0x24) = v29;
    u64 v31 = At<u64>((void*)m5, 0x5C);
    At<u64>(frame, 0x44) = v31;
    At<f32>(frame, 0x4C) = v30;
    new ((frame + 0x84)) Result(Fn_Mtx34Mul5712F8((frame + 0x54), (frame + 0x24)));
    At<f32>(frame, 0x24) = v1;
    At<u64>(frame, 0x28) = 0x0;
    At<u64>(frame, 0x30) = 0x0;
    At<f32>(frame, 0x38) = v2;
    At<u64>(frame, 0x3C) = 0x0;
    At<u64>(frame, 0x44) = 0x0;
    At<f32>(frame, 0x4C) = v3;
    At<u32>(frame, 0x50) = 0x0;
    new ((frame + 0x54)) Result(Fn_Mtx34Mul5712F8((frame + 0x84), (frame + 0x24)));
    At<f32>(frame, 0x60) = m2;
    At<f32>(frame, 0x70) = t7;
    At<f32>(frame, 0x80) = t6;
    new (&ret) Result(Fn_InitDD733C((frame + 0xC0), (frame + 0x54)));
    return ret;
}

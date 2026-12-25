// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

Result Fn_TransformAabb(void*, void*) __asm__("_Z13TransformAabbRK4AabbRK5Mtx34");

struct Obj30DE0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
};

struct Ret30DE0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
};

Ret30DE0 Fn_7100030DE0(Obj30DE0* self, u8* a1) __asm__("Fn_7100030DE0");

// 0x7100030DE0
Ret30DE0 Fn_7100030DE0(Obj30DE0* self, u8* a1) {
    alignas(8) u8 loc18[0x18];
    alignas(16) u8 loc0[0x18];
    Ret30DE0 ret;
    f32 v0 = self->mUnk20;
    f32 v1 = self->mUnk24;
    f32 v2 = self->mUnk28;
    f32 v3 = self->mUnk2C;
    f32 t0 = v1 * 0.5f;
    f32 v4 = At<f32>(a1, 0x30);
    f32 v5 = At<f32>(a1, 0x34);
    u64 v6 = self->mUnk08;
    f32 t1 = v2 * 0.5f;
    f32 t2 = v3 * 0.5f;
    f32 t3 = t0 * v4;
    f32 v7 = At<f32>(a1, 0x38);
    f32 v8 = At<f32>(a1, 0x3C);
    f32 t4 = t1 * v5;
    f32 t5 = t2 * v7;
    f32 t6 = t3 + v8;
    f32 v9 = At<f32>(a1, 0x40);
    f32 v10 = At<f32>(a1, 0x44);
    f32 t7 = t5 + v10;
    f32 t8 = t4 + v9;
    f32 v11 = self->mUnk18;
    f32 v12 = self->mUnk1C;
    f32 t9 = v5 * v12;
    f32 t10 = v4 * v11;
    f32 t11 = v7 * v0;
    if (v6 == 0) {
        f32 t12 = t10 - t6;
        f32 t13 = t9 - t8;
        f32 t14 = t11 - t7;
        f32 t15 = t6 + t10;
        At<f32>(loc18, 0x0) = t12;
        At<f32>(loc18, 0x4) = t13;
        f32 t16 = t8 + t9;
        f32 t17 = t7 + t11;
        At<f32>(loc18, 0x8) = t14;
        At<f32>(loc18, 0xC) = t15;
        At<f32>(loc18, 0x10) = t16;
        At<f32>(loc18, 0x14) = t17;
        new (&ret) Result(Fn_TransformAabb((loc18 + 0x0), a1));
    } else {
        u32 v13 = (u32)At<u8>((void*)v6, 0x20);
        if (v13 == 0) {
            f32 t18 = -(t6);
            f32 t19 = -(t8);
            f32 t20 = -(t7);
            At<f32>(loc18, 0x10) = t8;
            At<f32>(loc18, 0x14) = t7;
            At<f32>(loc18, 0x0) = t18;
            At<f32>(loc18, 0x4) = t19;
            At<f32>(loc18, 0x8) = t20;
            At<f32>(loc18, 0xC) = t6;
            new ((loc0 + 0x0)) Result(Fn_TransformAabb((loc18 + 0x0), a1));
            f32 v14 = At<f32>(loc0, 0x0);
            f32 v15 = At<f32>(loc0, 0x4);
            f32 t21 = t9 + v15;
            f32 v16 = At<f32>(loc0, 0x8);
            f32 v17 = At<f32>(loc0, 0xC);
            f32 t22 = t10 + v17;
            f32 v18 = At<f32>(loc0, 0x10);
            f32 v19 = At<f32>(loc0, 0x14);
            f32 t23 = t10 + v14;
            f32 t24 = t9 + v18;
            f32 t25 = t11 + v16;
            ret.mUnk00 = t23;
            ret.mUnk04 = t21;
            f32 t26 = t11 + v19;
            ret.mUnk08 = t25;
            ret.mUnk0C = t22;
            ret.mUnk10 = t24;
            ret.mUnk14 = t26;
        } else {
            f32 t27 = t10 - t6;  // cold
            f32 t28 = t9 - t8;  // cold
            f32 t29 = t11 - t7;  // cold
            f32 t30 = t6 + t10;  // cold
            At<f32>(loc18, 0x0) = t27;  // cold
            At<f32>(loc18, 0x4) = t28;  // cold
            f32 t31 = t8 + t9;  // cold
            f32 t32 = t7 + t11;  // cold
            At<f32>(loc18, 0x8) = t29;  // cold
            At<f32>(loc18, 0xC) = t30;  // cold
            At<f32>(loc18, 0x10) = t31;  // cold
            At<f32>(loc18, 0x14) = t32;  // cold
            new (&ret) Result(Fn_TransformAabb((loc18 + 0x0), a1));  // cold
        }
    }
    return ret;
}

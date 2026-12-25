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

Floats3f Fn_Mtx34MulPoint(u64, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
u64 Fn_ResolveParamsDF31EC16(u64, u64) __asm__("_Z21ResolveParamsDF31EC16P11ObjectTableP15ResolveParamSet");

struct Obj573450 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x534];
    u32 mUnk56C;  // 0x56C
};

struct Ret573450 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
};

Ret573450 Fn_7100573450(Obj573450* self, u64 a1) __asm__("Fn_7100573450");

// 0x7100573450
Ret573450 Fn_7100573450(Obj573450* self, u64 a1) {
    alignas(16) u8 frame[0x50];
    Ret573450 ret;
    u32 v0 = self->mUnk56C;
    u64 v1 = self->mUnk20;
    if ((u32)(v0 + 0x1u) == 0) {
        u64 v2 = At<u64>((void*)v1, 0x38);
        u64 v3 = At<u64>((void*)v2, 0x10);
        u32 v4 = At<u32>((void*)v2, 0x18);
        u64 v5 = At<u64>((void*)v2, 0x20);
        u32 v6 = At<u32>((void*)v2, 0x28);
        At<u64>(frame, 0x10) = v3;
        u64 v7 = self->mUnk30;
        At<u32>(frame, 0x18) = v4;
        At<u64>(frame, 0x0) = v5;
        At<u32>(frame, 0x8) = v6;
        Floats3f r0 = Fn_Mtx34MulPoint(v2, (u8*)v7 + 0x30);
        u32 v8 = At<u32>((void*)v2, 0x8);
        u64 v9 = At<u64>((void*)v2, 0x0);
        ret.mUnk0C = r0.f0;
        ret.mUnk1C = r0.f1;
        ret.mUnk2C = r0.f2;
        ret.mUnk08 = v8;
        u64 v10 = At<u64>(frame, 0x10);
        ret.mUnk00 = v9;
        ret.mUnk10 = v10;
        u32 v11 = At<u32>(frame, 0x18);
        ret.mUnk18 = v11;
        u64 v12 = At<u64>(frame, 0x0);
        ret.mUnk20 = v12;
        u32 v13 = At<u32>(frame, 0x8);
        ret.mUnk28 = v13;
        return ret;
    } else {
        u64 r1 = Fn_ResolveParamsDF31EC16(a1, v1);
        if (r1 == 0) {
            u64 v14 = self->mUnk20;
            u64 v15 = At<u64>((void*)v14, 0x38);
            u64 v16 = At<u64>((void*)v15, 0x10);
            u32 v17 = At<u32>((void*)v15, 0x18);
            u64 v18 = At<u64>((void*)v15, 0x20);
            u32 v19 = At<u32>((void*)v15, 0x28);
            At<u64>(frame, 0x10) = v16;
            u64 v20 = self->mUnk30;
            At<u32>(frame, 0x18) = v17;
            At<u64>(frame, 0x0) = v18;
            At<u32>(frame, 0x8) = v19;
            Floats3f r2 = Fn_Mtx34MulPoint(v15, (u8*)v20 + 0x30);
            u32 v21 = At<u32>((void*)v15, 0x8);
            u64 v22 = At<u64>((void*)v15, 0x0);
            ret.mUnk0C = r2.f0;
            ret.mUnk1C = r2.f1;
            ret.mUnk2C = r2.f2;
            ret.mUnk08 = v21;
            u64 v23 = At<u64>(frame, 0x10);
            ret.mUnk00 = v22;
            ret.mUnk10 = v23;
            u32 v24 = At<u32>(frame, 0x18);
            ret.mUnk18 = v24;
            u64 v25 = At<u64>(frame, 0x0);
            ret.mUnk20 = v25;
            u32 v26 = At<u32>(frame, 0x8);
            ret.mUnk28 = v26;
            return ret;
        } else {
            u32 v27 = self->mUnk56C;
            new (&ret) Result(Fn_NodeMatrixA7714(r1, (u64)v27));
            return ret;
        }
    }
}

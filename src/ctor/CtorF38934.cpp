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

Floats3f Fn_FrameOwner4D03BC_ToLocal(u64, void*) __asm__("_ZNK16FrameOwner4D03BC7ToLocalERK5Vec3f");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
u64 Fn_ResolveParamsDF31EC16(u64, u64) __asm__("_Z21ResolveParamsDF31EC16P11ObjectTableP15ResolveParamSet");

struct ObjF38934 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x534];
    u32 mUnk56C;  // 0x56C
};

Floats3f Fn_7100F38934(ObjF38934* self, u64 a1) __asm__("Fn_7100F38934");

// 0x7100F38934
Floats3f Fn_7100F38934(ObjF38934* self, u64 a1) {
    alignas(4) u8 loc34[0xC];
    alignas(4) u8 loc4[0x30];
    u32 v0 = self->mUnk56C;
    f32 m6;
    f32 m7;
    f32 m8;
    u64 m10;
    if ((u32)(v0 + 0x1u) == 0) {
        u64 v1 = self->mUnk30;
        f32 v2 = At<f32>((void*)v1, 0x30);
        f32 v3 = At<f32>((void*)v1, 0x34);
        f32 v4 = At<f32>((void*)v1, 0x38);
        m6 = v2;
        m7 = v3;
        m8 = v4;
        m10 = (u64)(u64)self;
    } else {
        u64 v5 = self->mUnk20;
        u64 r0 = Fn_ResolveParamsDF31EC16(a1, v5);
        f32 m0;
        f32 m1;
        f32 m2;
        u64 m4;
        if (r0 == 0) {
            u64 v6 = self->mUnk30;
            f32 v7 = At<f32>((void*)v6, 0x30);
            f32 v8 = At<f32>((void*)v6, 0x34);
            f32 v9 = At<f32>((void*)v6, 0x38);
            m0 = v7;
            m1 = v8;
            m2 = v9;
            m4 = r0;
        } else {
            u32 v10 = self->mUnk56C;
            u64 v11 = self->mUnk20;
            new ((loc4 + 0x0)) Result(Fn_NodeMatrixA7714(r0, (u64)v10));
            f32 v12 = At<f32>(loc4, 0xC);
            f32 v13 = At<f32>(loc4, 0x1C);
            At<f32>(loc34, 0x0) = v12;
            At<f32>(loc34, 0x4) = v13;
            f32 v14 = At<f32>(loc4, 0x2C);
            At<f32>(loc34, 0x8) = v14;
            Floats3f r2 = Fn_FrameOwner4D03BC_ToLocal(v11, (loc34 + 0x0));
            m0 = r2.f0;
            m1 = r2.f1;
            m2 = r2.f2;
            m4 = 0x0;
        }
        m6 = m0;
        m7 = m1;
        m8 = m2;
        m10 = m4;
    }
    return {m6, m7, m8};
}

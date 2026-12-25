// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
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

Result Fn_710020E140(u64, void*, u64, u64, f32, f32) __asm__("Fn_710020E140");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
Floats4f Fn_RotationToQuat(u64) __asm__("_Z14RotationToQuatRK8Matrix34");

struct ObjC55FC0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

struct RetC55FC0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mPadC[0x18];
    u8 mUnk24;  // 0x24
    u8 mPad25[0x3];
};

RetC55FC0 InitC55FC0(ObjC55FC0* self, u64 a1, u64 a2, u8* a3, u64 a4, u64 a5, f32 f0, f32 f1);

// 0x7100C55FC0
RetC55FC0 InitC55FC0(ObjC55FC0* self, u64 a1, u64 a2, u8* a3, u64 a4, u64 a5, f32 f0, f32 f1) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    RetC55FC0 ret;
    new (&ret) Result(Fn_710020E140(a1, a3, (u64)(u32)a4, (u64)(u32)a5, f1, -1.0f));
    u32 v0 = (u32)ret.mUnk24;
    if (!(v0 == 0)) {
        u64 v1 = self->mUnk08;
        u64 v2 = At<u64>((void*)v1, 0x1C);
        At<u64>(loc10, 0x0) = v2;
        u32 v3 = At<u32>((void*)v1, 0x24);
        u32 v4 = (u32)At<u8>((void*)v1, 0x28);
        At<u32>(loc10, 0x8) = v3;
        f32 m1;
        f32 m0;
        f32 m2;
        if (v4 != 0) {
            u64 v5 = At<u64>(a3, 0x38);
            Floats4f r1 = Fn_RotationToQuat(v5);
            At<f32>(loc0, 0x0) = r1.f0;
            At<f32>(loc0, 0x4) = r1.f1;
            At<f32>(loc0, 0x8) = r1.f2;
            At<f32>(loc0, 0xC) = r1.f3;
            Floats3f r2 = Fn_QuatRotate((loc0 + 0x0), (loc10 + 0x0));
            m1 = r2.f1;
            m0 = r2.f0;
            m2 = r2.f2;
        } else {
            f32 v6 = At<f32>(loc10, 0x0);
            f32 v7 = At<f32>(loc10, 0x4);
            f32 v8 = At<f32>(loc10, 0x8);
            m1 = v7;
            m0 = v6;
            m2 = v8;
        }
        f32 v9 = ret.mUnk00;
        f32 v10 = ret.mUnk04;
        f32 t0 = m1 + v10;
        f32 t1 = m0 + v9;
        ret.mUnk04 = t0;
        ret.mUnk00 = t1;
        f32 v11 = ret.mUnk08;
        f32 t2 = m2 + v11;
        ret.mUnk08 = t2;
    }
    return ret;
}

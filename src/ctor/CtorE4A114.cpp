// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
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

void Fn_7100D4C8F0(void*, void*, void*) __asm__("Fn_7100D4C8F0");
Result Fn_InvertMatrix34(void*) __asm__("_Z14InvertMatrix34RK8Matrix34");
Result Fn_Mat33MulA2A2D4(void*, void*) __asm__("_Z14Mat33MulA2A2D4RK11Mat33A2A2D4S1_");
Floats3f Fn_Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
Result Fn_Pack598090(void*) __asm__("_Z10Pack598090PK12Padded598090");
Floats4f Fn_RotationToQuat113A7C(void*) __asm__("_Z20RotationToQuat113A7CRK14Rotation113A7C");

struct ObjE4A114 {
    u8 mPad0[0x48];
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
};

void Fn_7100E4A114(ObjE4A114* self, u8* a1, u8* a2) __asm__("Fn_7100E4A114");

// 0x7100E4A114
void Fn_7100E4A114(ObjE4A114* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xA0];
    new ((frame + 0x70)) Result(Fn_InvertMatrix34((u8*)self + 0x8));
    f32 v0 = At<f32>(a1, 0xC);
    f32 v1 = At<f32>(a1, 0x1C);
    At<f32>(frame, 0x4C) = v0;
    At<f32>(frame, 0x50) = v1;
    f32 v2 = At<f32>(a1, 0x2C);
    At<f32>(frame, 0x54) = v2;
    Floats3f r1 = Fn_Mtx34MulPoint((frame + 0x70), (frame + 0x4C));
    new ((frame + 0x28)) Result(Fn_Pack598090((frame + 0x70)));
    new ((frame + 0x4)) Result(Fn_Pack598090(a1));
    new ((frame + 0x4C)) Result(Fn_Mat33MulA2A2D4((frame + 0x28), (frame + 0x4)));
    f32 v3 = At<f32>(frame, 0x4C);
    f32 v4 = At<f32>(frame, 0x50);
    f32 v5 = self->mUnk48;
    f32 v6 = self->mUnk4C;
    f32 v7 = At<f32>(frame, 0x54);
    f32 v8 = At<f32>(frame, 0x58);
    f32 t0 = v6 * v8;
    f32 t1 = v5 * v3;
    f32 t2 = v5 * v4;
    f32 t3 = v5 * v7;
    f32 v9 = At<f32>(frame, 0x5C);
    f32 v10 = At<f32>(frame, 0x60);
    At<f32>(frame, 0x4C) = t1;
    At<f32>(frame, 0x50) = t2;
    At<f32>(frame, 0x54) = t3;
    At<f32>(frame, 0x58) = t0;
    f32 v11 = self->mUnk50;
    f32 v12 = At<f32>(frame, 0x64);
    f32 v13 = At<f32>(frame, 0x68);
    f32 t4 = v6 * v9;
    f32 t5 = v6 * v10;
    f32 t6 = v11 * v12;
    f32 t7 = v11 * v13;
    At<f32>(frame, 0x5C) = t4;
    At<f32>(frame, 0x60) = t5;
    At<f32>(frame, 0x64) = t6;
    At<f32>(frame, 0x68) = t7;
    f32 v14 = At<f32>(frame, 0x6C);
    f32 t8 = v11 * v14;
    At<f32>(frame, 0x6C) = t8;
    Fn_7100D4C8F0((frame + 0x4C), (frame + 0x28), (frame + 0x4));
    Floats4f r6 = Fn_RotationToQuat113A7C((frame + 0x28));
    u64 v15 = At<u64>(frame, 0x4);
    At<f32>(a2, 0x1C) = r1.f0;
    At<f32>(a2, 0x20) = r1.f1;
    u32 v16 = At<u32>(frame, 0xC);
    At<f32>(a2, 0x24) = r1.f2;
    At<f32>(a2, 0x0) = r6.f0;
    At<f32>(a2, 0x4) = r6.f1;
    At<f32>(a2, 0x8) = r6.f2;
    At<f32>(a2, 0xC) = r6.f3;
    At<u64>(a2, 0x10) = v15;
    At<u32>(a2, 0x18) = v16;
}

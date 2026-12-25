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

extern const f32 G_71013BEA10 __asm__("g_71013BEA10");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
Floats4f Fn_QuatSlerp(void*, void*, f32) __asm__("_Z9QuatSlerpfPK5Quat4S1_");
Result Fn_QuatToMatrix(void*) __asm__("_Z12QuatToMatrixRK5QuatW");
Floats4f Fn_RotationToQuat(u64) __asm__("_Z14RotationToQuatRK8Matrix34");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj121499C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xCC];
    f32 mUnkF4;  // 0xF4
    f32 mUnkF8;  // 0xF8
    u8 mPadFC[0x8];
    f32 mUnk104;  // 0x104
    f32 mUnk108;  // 0x108
    u8 mPad10C[0x8];
    f32 mUnk114;  // 0x114
    f32 mUnk118;  // 0x118
};

void Init121499C(Obj121499C* self, u8* a1, f32 f0);

// 0x710121499C
void Init121499C(Obj121499C* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x70];
    u64 v0 = self->mUnk20;
    f32 v1 = self->mUnkF8;
    f32 v2 = self->mUnk108;
    u64 v3 = At<u64>((void*)v0, 0x38);
    f32 v4 = At<f32>((void*)v3, 0x3C);
    f32 v5 = At<f32>((void*)v3, 0x40);
    f32 t0 = v2 - v5;
    f32 v6 = At<f32>((void*)v3, 0x44);
    f32 t1 = v1 - v4;
    f32 v7 = self->mUnk118;
    At<f32>(frame, 0x64) = t1;
    At<f32>(frame, 0x68) = t0;
    f32 t2 = v7 - v6;
    At<f32>(frame, 0x6C) = t2;
    f32 r0 = Fn_Vec3Length((frame + 0x64));
    f32 v8 = G_71013BEA10;
    f32 m1;
    if (!(r0 > v8)) {
        m1 = r0;
    } else {
        f32 v9 = G_71013BEC88;
        f32 t3 = r0 * 12.0f;
        f32 t4 = v9 - t3;
        f32 t5 = (t4 >= 0.0f) ? v9 : t3;
        f32 t6 = t5 + -24.0f;
        f32 t7 = (t6 >= 0.0f) ? 24.0f : t5;
        m1 = t7;
    }
    At<f32>(a1, 0x3C) = m1;
    At<u8>(a1, 0x40) = 0x1;
    Floats3f r1 = Fn_SafeNormalized((frame + 0x64));
    f32 t8 = m1 * r1.f0;
    f32 t9 = m1 * r1.f1;
    At<f32>(a1, 0x0) = t8;
    f32 t10 = m1 * r1.f2;
    At<f32>(a1, 0x4) = t9;
    At<f32>(a1, 0x8) = t10;
    u64 v10 = At<u64>((void*)v0, 0x38);
    Floats4f r2 = Fn_RotationToQuat(v10);
    u64 v11 = At<u64>(self, 0xEC);
    At<f32>(frame, 0x44) = r2.f0;
    At<f32>(frame, 0x48) = r2.f1;
    f32 v12 = self->mUnkF4;
    At<u32>(frame, 0x10) = 0x0;
    f32 v13 = self->mUnk104;
    At<f32>(frame, 0x4C) = r2.f2;
    At<f32>(frame, 0x50) = r2.f3;
    At<u32>(frame, 0x20) = 0x0;
    f32 v14 = self->mUnk114;
    u64 v15 = At<u64>(self, 0xFC);
    At<u32>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x4) = v11;
    u64 v16 = At<u64>(self, 0x10C);
    At<u64>(frame, 0x14) = v15;
    At<f32>(frame, 0xC) = v12;
    At<f32>(frame, 0x1C) = v13;
    At<f32>(frame, 0x2C) = v14;
    At<u64>(frame, 0x24) = v16;
    Floats4f r3 = Fn_RotationToQuat((u64)(u64)(frame + 0x4));
    At<f32>(frame, 0x34) = r3.f0;
    At<f32>(frame, 0x38) = r3.f1;
    At<f32>(frame, 0x3C) = r3.f2;
    At<f32>(frame, 0x40) = r3.f3;
    f32 t11 = f0 * 10.0f;
    Floats4f r4 = Fn_QuatSlerp((frame + 0x44), (frame + 0x34), t11);
    At<f32>(frame, 0x54) = r4.f0;
    At<f32>(frame, 0x58) = r4.f1;
    At<f32>(frame, 0x5C) = r4.f2;
    At<f32>(frame, 0x60) = r4.f3;
    new ((u8*)a1 + 0xC) Result(Fn_QuatToMatrix((frame + 0x54)));
}

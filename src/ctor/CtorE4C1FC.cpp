// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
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

Result Fn_MatrixFromColumns650EBC(void*, void*, void*, void*) __asm__("_Z23MatrixFromColumns650EBCPK4Vec3S1_S1_S1_");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");

struct ObjE4C1FC {
    u8 mPad0[0x478];
    u64 mUnk478;  // 0x478
};

struct RetE4C1FC {
    u8 mPad0[0x18];
};

RetE4C1FC InitE4C1FC(ObjE4C1FC* self);

// 0x7100E4C1FC
RetE4C1FC InitE4C1FC(ObjE4C1FC* self) {
    alignas(8) u8 loc28[0x78];
    alignas(4) u8 loc1C[0xC];
    alignas(8) u8 loc10[0xC];
    alignas(4) u8 loc4[0xC];
    RetE4C1FC ret;
    u64 v0 = self->mUnk478;
    f32 v1 = At<f32>((void*)v0, 0x60);
    f32 v2 = At<f32>((void*)v0, 0x64);
    f32 v3 = At<f32>((void*)v0, 0x68);
    f32 v4 = At<f32>((void*)v0, 0x84);
    f32 v5 = At<f32>((void*)v0, 0x88);
    f32 v6 = At<f32>((void*)v0, 0x8C);
    f32 t0 = v2 + v5;
    f32 v7 = At<f32>((void*)v0, 0x18);
    f32 v8 = At<f32>((void*)v0, 0x1C);
    f32 v9 = At<f32>((void*)v0, 0x3C);
    f32 v10 = At<f32>((void*)v0, 0x40);
    f32 v11 = At<f32>((void*)v0, 0x20);
    f32 v12 = At<f32>((void*)v0, 0x44);
    f32 t1 = v8 + v10;
    f32 t2 = v5 - v2;
    f32 t3 = v1 + v4;
    f32 t4 = v7 + v9;
    f32 t5 = v3 + v6;
    f32 t6 = v11 + v12;
    f32 t7 = v4 - v1;
    f32 t8 = t0 * 0.5f;
    f32 t9 = t1 * 0.5f;
    f32 t10 = t3 * 0.5f;
    f32 t11 = t5 * 0.5f;
    f32 t12 = t6 * 0.5f;
    At<f32>(loc1C, 0x0) = t7;
    At<f32>(loc1C, 0x4) = t2;
    f32 t13 = v6 - v3;
    f32 t14 = t4 * 0.5f;
    At<f32>(loc28, 0x74) = t12;
    At<f32>(loc28, 0xC) = t10;
    At<f32>(loc28, 0x10) = t8;
    At<f32>(loc28, 0x14) = t11;
    At<f32>(loc1C, 0x8) = t13;
    Floats3f r0 = Fn_Normalized((loc1C + 0x0));
    f32 v13 = At<f32>(loc28, 0x74);
    f32 t15 = t14 - t10;
    f32 t16 = t9 - t8;
    At<f32>(loc28, 0x0) = r0.f0;
    At<f32>(loc28, 0x4) = r0.f1;
    At<f32>(loc28, 0x8) = r0.f2;
    f32 t17 = v13 - t11;
    f32 t18 = -(t16 * r0.f2);
    f32 t19 = __builtin_elementwise_fma(r0.f1, t17, t18);
    f32 t20 = -(t17 * r0.f0);
    f32 t21 = __builtin_elementwise_fma(r0.f2, t15, t20);
    f32 t22 = -(t15 * r0.f1);
    f32 t23 = __builtin_elementwise_fma(r0.f0, t16, t22);
    At<f32>(loc1C, 0x0) = t19;
    At<f32>(loc1C, 0x4) = t21;
    At<f32>(loc1C, 0x8) = t23;
    Floats3f r1 = Fn_Normalized((loc1C + 0x0));
    At<f32>(loc10, 0x0) = r1.f0;
    At<f32>(loc10, 0x4) = r1.f1;
    f32 t24 = -(r0.f1 * r1.f2);
    f32 t25 = __builtin_elementwise_fma(r1.f1, r0.f2, t24);
    At<f32>(loc10, 0x8) = r1.f2;
    f32 t26 = -(r0.f2 * r1.f0);
    f32 t27 = __builtin_elementwise_fma(r1.f2, r0.f0, t26);
    f32 t28 = -(r0.f0 * r1.f1);
    [[gnu::nodebug]] f32 t29 = __builtin_elementwise_fma(r1.f0, r0.f1, t28);
    At<f32>(loc4, 0x0) = t25;
    At<f32>(loc4, 0x4) = t27;
    At<f32>(loc4, 0x8) = t29;
    Floats3f r2 = Fn_Normalized((loc4 + 0x0));
    At<f32>(loc1C, 0x0) = r2.f0;
    At<f32>(loc1C, 0x4) = r2.f1;
    At<f32>(loc1C, 0x8) = r2.f2;
    new (&ret) Result(Fn_MatrixFromColumns650EBC((loc28 + 0x0), (loc1C + 0x0), (loc10 + 0x0), (loc28 + 0xC)));
    return ret;
}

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

void Fn_7100D4C8F0(void*, void*, void*) __asm__("Fn_7100D4C8F0");
u64 Fn_7100D4E188(u64) __asm__("Fn_7100D4E188");
void Fn_7100DFFB44(void*, f32, f32, f32) __asm__("Fn_7100DFFB44");
Result Fn_InvertMatrix34(u64) __asm__("_Z14InvertMatrix34RK8Matrix34");
Result Fn_Mat33MulA2A2D4(void*, void*) __asm__("_Z14Mat33MulA2A2D4RK11Mat33A2A2D4S1_");
Floats3f Fn_Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
Result Fn_Pack598090(void*) __asm__("_Z10Pack598090PK12Padded598090");
Result Fn_QuatToMatrix922510(void*) __asm__("_Z18QuatToMatrix922510PK10Quat922510");
Floats4f Fn_RotationToQuat113A7C(void*) __asm__("_Z20RotationToQuat113A7CRK14Rotation113A7C");

struct ObjE592F8 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
};

u32 InitE592F8(ObjE592F8* self, u64 a1, u8* a2, u8* a3);

// 0x7100E592F8
u32 InitE592F8(ObjE592F8* self, u64 a1, u8* a2, u8* a3) {
    alignas(8) u8 loc38[0x78];
    alignas(4) u8 loc14[0x24];
    alignas(8) u8 loc8[0xC];
    u64 r0 = Fn_7100D4E188(a1);
    if (!((((u32)r0 >> 0) & 1) == 0)) {
        new ((loc38 + 0x48)) Result(Fn_InvertMatrix34(a1));
        f32 v0 = At<f32>(a3, 0xC);
        f32 v1 = At<f32>(a3, 0x1C);
        At<f32>(loc38, 0x24) = v0;
        At<f32>(loc38, 0x28) = v1;
        f32 v2 = At<f32>(a3, 0x2C);
        At<f32>(loc38, 0x2C) = v2;
        Floats3f r2 = Fn_Mtx34MulPoint((loc38 + 0x48), (loc38 + 0x24));
        new ((loc38 + 0x0)) Result(Fn_Pack598090((loc38 + 0x48)));
        new ((loc14 + 0x0)) Result(Fn_Pack598090(a3));
        new ((loc38 + 0x24)) Result(Fn_Mat33MulA2A2D4((loc38 + 0x0), (loc14 + 0x0)));
        f32 v3 = At<f32>(loc38, 0x24);
        f32 v4 = At<f32>(loc38, 0x28);
        f32 v5 = At<f32>(a2, 0x0);
        f32 v6 = At<f32>(a2, 0x4);
        f32 v7 = At<f32>(loc38, 0x2C);
        f32 v8 = At<f32>(loc38, 0x30);
        f32 t0 = v6 * v8;
        f32 t1 = v5 * v3;
        f32 t2 = v5 * v4;
        f32 t3 = v5 * v7;
        f32 v9 = At<f32>(loc38, 0x34);
        f32 v10 = At<f32>(loc38, 0x38);
        At<f32>(loc38, 0x24) = t1;
        At<f32>(loc38, 0x28) = t2;
        At<f32>(loc38, 0x2C) = t3;
        At<f32>(loc38, 0x30) = t0;
        f32 v11 = At<f32>(a2, 0x8);
        f32 v12 = At<f32>(loc38, 0x3C);
        f32 v13 = At<f32>(loc38, 0x40);
        f32 t4 = v6 * v9;
        f32 t5 = v6 * v10;
        f32 t6 = v11 * v12;
        f32 t7 = v11 * v13;
        At<f32>(loc38, 0x34) = t4;
        At<f32>(loc38, 0x38) = t5;
        At<f32>(loc38, 0x3C) = t6;
        At<f32>(loc38, 0x40) = t7;
        f32 v14 = At<f32>(loc38, 0x44);
        f32 t8 = v11 * v14;
        At<f32>(loc38, 0x44) = t8;
        Fn_7100D4C8F0((loc38 + 0x24), (loc38 + 0x0), (loc8 + 0x0));
        Floats4f r7 = Fn_RotationToQuat113A7C((loc38 + 0x0));
        u64 v15 = At<u64>(loc8, 0x0);
        self->mUnk00 = r7.f0;
        u32 v16 = At<u32>(loc8, 0x8);
        self->mUnk04 = r7.f1;
        self->mUnk08 = r7.f2;
        self->mUnk0C = r7.f3;
        self->mUnk1C = r2.f0;
        self->mUnk20 = r2.f1;
        self->mUnk24 = r2.f2;
        self->mUnk10 = v15;
        self->mUnk18 = v16;
        Fn_7100DFFB44(a2, r7.f0, r7.f1, r7.f2);
        new ((loc14 + 0x0)) Result(Fn_QuatToMatrix922510(self));
    }
    u32 t9 = (u32)((u32)r0 & 0x1u);
    return t9;
}

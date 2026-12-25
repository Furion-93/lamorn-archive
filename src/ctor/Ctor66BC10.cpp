// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3f Fn_Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");

struct Obj66BC10 {
    u8 mPad0[0x30];
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
};

void Init66BC10(Obj66BC10* self, u8* a1, u8* a2, u8* a3, u8* a4);

// 0x710066BC10
void Init66BC10(Obj66BC10* self, u8* a1, u8* a2, u8* a3, u8* a4) {
    alignas(4) u8 loc4[0xC];
    f32 v1 = self->mUnk38;
    f32 v2 = self->mUnk30;
    f32 v0 = self->mUnk34;
    f32 t0 = -v1;
    f32 t1 = -v0;
    At<f32>(loc4, 0x0) = v2;
    At<f32>(loc4, 0x4) = t1;
    At<f32>(loc4, 0x8) = t0;
    Floats3f r0 = Fn_Mtx34MulPoint(self, (loc4 + 0x0));
    At<f32>(a1, 0x0) = r0.f0;
    At<f32>(a1, 0x4) = r0.f1;
    At<f32>(a1, 0x8) = r0.f2;
    f32 v3 = self->mUnk30;
    f32 v4 = self->mUnk34;
    f32 v5 = self->mUnk38;
    f32 t2 = -v4;
    f32 t3 = -v3;
    f32 t4 = -v5;
    At<f32>(loc4, 0x0) = t3;
    At<f32>(loc4, 0x4) = t2;
    At<f32>(loc4, 0x8) = t4;
    Floats3f r1 = Fn_Mtx34MulPoint(self, (loc4 + 0x0));
    f32 t5 = r1.f0 - r0.f0;
    f32 t6 = r1.f1 - r0.f1;
    f32 t7 = r1.f2 - r0.f2;
    At<f32>(a2, 0x0) = t5;
    At<f32>(a2, 0x4) = t6;
    At<f32>(a2, 0x8) = t7;
    f32 v6 = self->mUnk30;
    f32 v7 = self->mUnk34;
    f32 t8 = -v7;
    At<f32>(loc4, 0x0) = v6;
    At<f32>(loc4, 0x4) = t8;
    f32 v8 = self->mUnk38;
    At<f32>(loc4, 0x8) = v8;
    Floats3f r2 = Fn_Mtx34MulPoint(self, (loc4 + 0x0));
    f32 v9 = At<f32>(a1, 0x0);
    f32 v10 = At<f32>(a1, 0x4);
    f32 t9 = r2.f1 - v10;
    f32 t10 = r2.f0 - v9;
    f32 v11 = At<f32>(a1, 0x8);
    f32 t11 = r2.f2 - v11;
    At<f32>(a4, 0x4) = t9;
    At<f32>(a4, 0x0) = t10;
    At<f32>(a4, 0x8) = t11;
    f32 v12 = self->mUnk30;
    f32 v14 = self->mUnk38;
    f32 v13 = self->mUnk34;
    f32 t12 = -v14;
    At<f32>(loc4, 0x0) = v12;
    At<f32>(loc4, 0x4) = v13;
    At<f32>(loc4, 0x8) = t12;
    Floats3f r3 = Fn_Mtx34MulPoint(self, (loc4 + 0x0));
    f32 v15 = At<f32>(a1, 0x0);
    f32 v16 = At<f32>(a1, 0x4);
    f32 t13 = r3.f1 - v16;
    f32 v17 = At<f32>(a1, 0x8);
    f32 t14 = r3.f0 - v15;
    At<f32>(a3, 0x0) = t14;
    At<f32>(a3, 0x4) = t13;
    f32 t15 = r3.f2 - v17;
    At<f32>(a3, 0x8) = t15;
}

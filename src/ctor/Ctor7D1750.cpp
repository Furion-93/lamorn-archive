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

Result Fn_71001F3140(u64) __asm__("Fn_71001F3140");
Result Fn_71001F3570(void*, void*) __asm__("Fn_71001F3570");
void Fn_71004A7928(void*, u64, void*, void*, f32) __asm__("Fn_71004A7928");
void Fn_71004AD128(void*, void*) __asm__("Fn_71004AD128");
f32 Fn_710069F440(void*) __asm__("Fn_710069F440");
void Fn_71007D1A0C(void*, void*) __asm__("Fn_71007D1A0C");
void Fn_71007D1B34(void*, u64) __asm__("Fn_71007D1B34");
Floats3f Fn_Get7D18E4(void*, u64, void*, void*, void*) __asm__("_Z9Get7D18E4P9Obj7D18E4mmPhm");
void Fn_Init7D18FC(void*, f32, f32, f32) __asm__("_Z10Init7D18FCP9Obj7D18FC");
void Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
Floats3f Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj7D1750 {
    u8 mPad0[0x1D8];
    f32 mUnk1D8;  // 0x1D8
    u8 mPad1DC[0x10];
    u32 mUnk1EC;  // 0x1EC
    u8 mUnk1F0;  // 0x1F0
};

void Init7D1750(Obj7D1750* self, u64 a1, u8* a2, u64 a3, u8* a4);

// 0x71007D1750
void Init7D1750(Obj7D1750* self, u64 a1, u8* a2, u64 a3, u8* a4) {
    alignas(8) u8 loc18[0x48];
    alignas(4) u8 locC[0xC];
    Fn_71007D1B34(self, a1);
    f32 v0 = At<f32>(a2, 0x370);
    f32 v1 = At<f32>(a2, 0x380);
    At<f32>(loc18, 0x0) = v0;
    At<f32>(loc18, 0x4) = v1;
    f32 v2 = At<f32>(a2, 0x390);
    At<f32>(loc18, 0x8) = v2;
    Fn_71007D1A0C(self, (loc18 + 0x0));
    u64 v3 = At<u64>(a2, 0x38);
    At<u32>(loc18, 0x4) = 0x0;
    f32 v4 = At<f32>((void*)v3, 0xC);
    f32 v5 = At<f32>((void*)v3, 0x1C);
    f32 v6 = At<f32>((void*)v3, 0x2C);
    At<f32>(self, 0x1A4) = v4;
    At<f32>(self, 0x1A8) = v5;
    At<f32>(self, 0x1AC) = v6;
    u64 v7 = At<u64>(a2, 0x38);
    f32 v8 = At<f32>((void*)v7, 0x8);
    At<f32>(loc18, 0x0) = v8;
    f32 v9 = At<f32>((void*)v7, 0x28);
    At<f32>(loc18, 0x8) = v9;
    Floats3f r2 = Fn_SafeNormalized((loc18 + 0x0));
    At<f32>(loc18, 0x0) = r2.f0;
    At<f32>(loc18, 0x4) = r2.f1;
    At<f32>(loc18, 0x8) = r2.f2;
    Floats3f r3 = Fn_Get7D18E4(self, a1, a2, (loc18 + 0x0), a4);
    At<f32>(loc18, 0x3C) = r3.f0;
    At<f32>(loc18, 0x40) = r3.f1;
    At<f32>(loc18, 0x44) = r3.f2;
    Fn_71004AD128(self, (loc18 + 0x3C));
    u64 v10 = At<u64>(loc18, 0x3C);
    At<u64>(self, 0x1A4) = v10;
    u32 v11 = At<u32>(loc18, 0x44);
    At<u32>(self, 0x1AC) = v11;
    u64 v12 = At<u64>(a2, 0x38);
    new ((loc18 + 0x30)) Result(Fn_71001F3140(v12));
    At<u32>(loc18, 0x38) = 0x0;
    new ((loc18 + 0x0)) Result(Fn_71001F3570((loc18 + 0x30), (loc18 + 0x3C)));
    Floats3f r7 = Fn_memcpy((u8*)a4 + 0x48, (loc18 + 0x0), 0x30);
    Fn_Init7D18FC(self, r7.f0, r7.f1, r7.f2);
    u64 v13 = At<u64>(a2, 0x38);
    f32 v14 = At<f32>((void*)v13, 0x8);
    f32 v15 = At<f32>((void*)v13, 0x18);
    f32 v16 = At<f32>((void*)v13, 0x28);
    f32 t0 = -v14;
    f32 t1 = -v15;
    At<f32>(locC, 0x0) = t0;
    At<f32>(locC, 0x4) = t1;
    f32 t2 = -v16;
    At<f32>(locC, 0x8) = t2;
    Fn_NormalizedSafe((loc18 + 0x0), (locC + 0x0));
    f32 r10 = Fn_710069F440((loc18 + 0x0));
    self->mUnk1D8 = r10;
    self->mUnk1EC = 0x3F000000;
    u32 v17 = (u32)self->mUnk1F0;
    if (v17 != 0) {
        self->mUnk1EC = 0x0;
        self->mUnk1F0 = 0x1;
    }
    Fn_71004A7928(self, a1, a2, a4, 0.0f);
}

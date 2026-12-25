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

extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BED94[] __asm__("g_71013BED94") __attribute__((aligned(4)));
extern u8 G_71013BFD50[] __asm__("g_71013BFD50");
Result Fn_71001EC44C(void*) __asm__("Fn_71001EC44C");
void Fn_71012D0438(void*, u64) __asm__("Fn_71012D0438");
u64 Fn_71012D0934(void*, u64) __asm__("Fn_71012D0934");
void Fn_Framed9FE210_Frame(void*) __asm__("_ZNK12Framed9FE2105FrameEv");
Floats3f Fn_Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
f32 Fn_RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");

struct Obj12D07EC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0xC0];
    f32 mUnkD0;  // 0xD0
    f32 mUnkD4;  // 0xD4
    f32 mUnkD8;  // 0xD8
    f32 mUnkDC;  // 0xDC
    f32 mUnkE0;  // 0xE0
    f32 mUnkE4;  // 0xE4
    u8 mPadE8[0x24];
    u32 mUnk10C;  // 0x10C
};

void Fn_71012D07EC(Obj12D07EC* self, u64 a1, f32 f0) __asm__("Fn_71012D07EC");

// 0x71012D07EC
void Fn_71012D07EC(Obj12D07EC* self, u64 a1, f32 f0) {
    alignas(4) u8 locC[0x34];
    u64 r0 = Fn_71012D0934(self, a1);
    u64 v0 = At<u64>((void*)r0, 0x90);
    Fn_Framed9FE210_Frame((u8*)self + 0x18);
    u64 v1 = self->mUnk08;
    f32 v2 = At<f32>(G_71013BED94, 0);
    f32 v3 = At<f32>((void*)v1, 0x68);
    f32 v4 = At<f32>((void*)v1, 0x6C);
    f32 v5 = At<f32>(G_71013BE478, 0);
    f32 t0 = v3 * v2;
    f32 t1 = v4 * v2;
    f32 t2 = t0 * v5;
    f32 t3 = -(t0 * v5);
    f32 t4 = t1 * v5;
    f32 r2 = Fn_RandomRangeF(v0, t3, t2);
    At<f32>(locC, 0x0) = r2;
    new ((locC + 0x4)) Result(Fn_71001EC44C((locC + 0x0)));
    Floats3f r4 = Fn_Mtx34MulPoint((locC + 0x4), G_71013BFD50);
    f32 t5 = r4.f1 * f0;
    f32 t6 = r4.f0 * f0;
    self->mUnkD4 = t5;
    f32 t7 = r4.f2 * f0;
    self->mUnkD0 = t6;
    self->mUnkD8 = t7;
    f32 m0;
    f32 m1;
    if (!(r2 > 0.0f)) {
        f32 t8 = r2 + t4;
        m0 = t8;
        m1 = t2;
    } else {
        f32 t9 = r2 - t4;
        m0 = t3;
        m1 = t9;
    }
    f32 r5 = Fn_RandomRangeF(v0, m0, m1);
    At<f32>(locC, 0x0) = r5;
    new ((locC + 0x4)) Result(Fn_71001EC44C((locC + 0x0)));
    Floats3f r7 = Fn_Mtx34MulPoint((locC + 0x4), G_71013BFD50);
    f32 t10 = r7.f0 * f0;
    f32 t11 = r7.f1 * f0;
    self->mUnkDC = t10;
    f32 t12 = r7.f2 * f0;
    self->mUnkE0 = t11;
    self->mUnkE4 = t12;
    Fn_71012D0438(self, a1);
    self->mUnk10C = 0x3;
}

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

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
Result Fn_MatrixFromColumns650EBC(void*, void*, void*, void*) __asm__("_Z23MatrixFromColumns650EBCPK4Vec3S1_S1_S1_");
void Fn_NormalizeInPlace66BAEC(void*) __asm__("_Z22NormalizeInPlace66BAECP9AudioVec3");
Floats3f Fn_PickPosFC0EF0(void*, u64, u64) __asm__("_Z13PickPosFC0EF0P9ObjFC0EF0Pvm");
Floats3f Fn_RotateVector(void*, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");

struct ObjFC21C0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x274];
    f32 mUnk2AC;  // 0x2AC
    u8 mPad2B0[0x1C];
    f32 mUnk2CC;  // 0x2CC
    u8 mPad2D0[0x58];
    f32 mUnk328;  // 0x328
};

Floats3f Fn_7100FC21C0(ObjFC21C0* self, u64 a1, u64 a2) __asm__("Fn_7100FC21C0");

// 0x7100FC21C0
Floats3f Fn_7100FC21C0(ObjFC21C0* self, u64 a1, u64 a2) {
    alignas(4) u8 loc44[0xC];
    alignas(8) u8 loc38[0xC];
    alignas(8) u8 loc8[0x30];
    u64 t0 = (u64)((u64)a2 & 0xFFull);
    Floats3f r0 = Fn_PickPosFC0EF0(self, a1, t0);
    f32 v0 = self->mUnk328;
    f32 v1 = self->mUnk2AC;
    f32 v2 = self->mUnk2CC;
    At<u32>(loc38, 0x4) = 0x0;
    At<f32>(loc38, 0x0) = v1;
    At<f32>(loc38, 0x8) = v2;
    f32 t1 = ((u64)((u64)a2 & 0x1ull) == 0) ? r0.f1 : v0;
    Fn_NormalizeInPlace66BAEC((loc38 + 0x0));
    f32 v3 = At<f32>(loc38, 0x0);
    f32 v4 = At<f32>(loc38, 0x4);
    f32 v5 = At<f32>(loc38, 0x8);
    f32 t2 = v4 * -0.0f;
    f32 t3 = -v5;
    f32 t4 = v3 * -0.0f;
    f32 t5 = __builtin_elementwise_fma(-v4, 0.0f, -t3);
    f32 t6 = __builtin_elementwise_fma(-v5, 0.0f, -t4);
    f32 t7 = v3 + t2;
    f32 t8 = -t7;
    At<f32>(loc44, 0x0) = t5;
    At<f32>(loc44, 0x4) = t6;
    At<f32>(loc44, 0x8) = t8;
    new ((loc8 + 0x0)) Result(Fn_MatrixFromColumns650EBC((loc44 + 0x0), G_71013BFA88, (loc38 + 0x0), G_71013BFA7C));
    u64 v6 = self->mUnk30;
    Floats3f r3 = Fn_RotateVector((loc8 + 0x0), (u8*)v6 + 0x8);
    f32 t9 = r0.f0 + r3.f0;
    f32 t10 = t1 + r3.f1;
    f32 t11 = r0.f2 + r3.f2;
    return {t9, t10, t11};
}

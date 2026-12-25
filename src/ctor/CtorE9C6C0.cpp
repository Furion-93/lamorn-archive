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

Result Fn_71001EC44C(void*) __asm__("Fn_71001EC44C");
Result Fn_Mtx34Mul5712F8(void*, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Floats3f Fn_RotateVector(void*, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");
void Fn_RotateX75EF6C(void*, void*) __asm__("_Z13RotateX75EF6CP12Mat34_75EF6CPKf");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjE9C6C0 {
    u8 mData[1];
};

void InitE9C6C0(ObjE9C6C0* self, u64 a1, u64 a2, u8* a3, f32 f0);

// 0x7100E9C6C0
void InitE9C6C0(ObjE9C6C0* self, u64 a1, u64 a2, u8* a3, f32 f0) {
    alignas(16) u8 loc10[0x90];
    alignas(4) u8 locC[0x4];
    f32 v0 = At<f32>(self, 0x28);
    u64 v1 = At<u64>(a3, 0x48);
    f32 v2 = At<f32>(a3, 0x54);
    f32 v3 = At<f32>(a3, 0x64);
    At<u64>(loc10, 0x60) = v1;
    u32 v4 = At<u32>(a3, 0x50);
    f32 v5 = At<f32>(a3, 0x74);
    f32 t0 = -(v0 * f0);
    At<f32>(loc10, 0x6C) = v2;
    At<f32>(loc10, 0x7C) = v3;
    At<f32>(loc10, 0x8C) = v5;
    At<u32>(loc10, 0x68) = v4;
    u64 v6 = At<u64>(a3, 0x58);
    At<f32>(loc10, 0x30) = t0;
    At<u64>(loc10, 0x70) = v6;
    u32 v7 = At<u32>(a3, 0x60);
    At<u32>(loc10, 0x78) = v7;
    u64 v8 = At<u64>(a3, 0x68);
    At<u64>(loc10, 0x80) = v8;
    u32 v9 = At<u32>(a3, 0x70);
    At<u32>(loc10, 0x88) = v9;
    Fn_RotateX75EF6C((loc10 + 0x60), (loc10 + 0x30));
    f32 v10 = At<f32>(self, 0x24);
    [[gnu::nodebug]] f32 t1 = v10 * f0;
    At<f32>(locC, 0x0) = t1;
    new ((loc10 + 0x0)) Result(Fn_71001EC44C((locC + 0x0)));
    new ((loc10 + 0x30)) Result(Fn_Mtx34Mul5712F8((loc10 + 0x0), (loc10 + 0x60)));
    Fn_memcpy((loc10 + 0x60), (loc10 + 0x30), 0x30);
    f32 v11 = At<f32>(self, 0x18);
    f32 v12 = At<f32>(self, 0x1C);
    f32 v13 = At<f32>(self, 0x20);
    f32 t2 = v12 * f0;
    f32 t3 = v11 * f0;
    At<f32>(loc10, 0x30) = t3;
    At<f32>(loc10, 0x34) = t2;
    f32 t4 = v13 * f0;
    At<f32>(loc10, 0x38) = t4;
    Floats3f r4 = Fn_RotateVector((loc10 + 0x60), (loc10 + 0x30));
    f32 t5 = v2 + r4.f0;
    f32 t6 = v3 + r4.f1;
    At<f32>(loc10, 0x6C) = t5;
    f32 t7 = v5 + r4.f2;
    At<f32>(loc10, 0x7C) = t6;
    At<f32>(loc10, 0x8C) = t7;
    Fn_memcpy((u8*)a3 + 0x48, (loc10 + 0x60), 0x30);
    At<u32>(self, 0x28) = 0x0;
    At<u64>(self, 0x18) = 0x0;
    At<u64>(self, 0x20) = 0x0;
}

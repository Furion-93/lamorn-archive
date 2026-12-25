// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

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

void Fn_7100803DBC(void*, void*, void*) __asm__("Fn_7100803DBC");
Result Fn_InvertMatrix34(void*) __asm__("_Z14InvertMatrix34RK8Matrix34");
Result Fn_Mtx34Mul5712F8(void*, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Result Fn_ScaleMatrix6E5BCC(void*) __asm__("_Z17ScaleMatrix6E5BCCPK11Vec3_6E5BCC");
Result Fn_TransformAabb(void*, void*) __asm__("_Z13TransformAabbRK4AabbRK5Mtx34");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjDB7864 {
    u8 mPad0[0x60];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u8 mPad78[0x44];
    u32 mUnkBC;  // 0xBC
    u8 mUnkC0;  // 0xC0
    u8 mPadC1[0x3];
    u32 mUnkC4;  // 0xC4
};

void InitDB7864(ObjDB7864* self, u8* a1, u64 a2);

// 0x7100DB7864
void InitDB7864(ObjDB7864* self, u8* a1, u64 a2) {
    alignas(16) u8 loc40[0x30];
    alignas(4) u8 loc4[0x3C];
    new ((loc40 + 0x0)) Result(Fn_ScaleMatrix6E5BCC((u8*)a1 + 0x34));
    new ((loc4 + 0x0)) Result(Fn_Mtx34Mul5712F8((u8*)a1 + 0x4, (loc40 + 0x0)));
    Fn_memcpy(self, (loc4 + 0x0), 0x30);
    new ((loc4 + 0x0)) Result(Fn_InvertMatrix34(self));
    Fn_memcpy((u8*)self + 0x30, (loc4 + 0x0), 0x30);
    u64 v0 = At<u64>(a1, 0x34);
    f32 v1 = At<f32>(a1, 0x34);
    f32 v2 = At<f32>(a1, 0x38);
    At<u64>(loc40, 0xC) = v0;
    f32 v3 = At<f32>(a1, 0x3C);
    u32 v4 = At<u32>(a1, 0x3C);
    f32 t0 = -v2;
    f32 t1 = -v1;
    f32 t2 = -v3;
    At<u32>(loc40, 0x14) = v4;
    At<f32>(loc40, 0x0) = t1;
    At<f32>(loc40, 0x4) = t0;
    At<f32>(loc40, 0x8) = t2;
    new ((loc4 + 0x0)) Result(Fn_TransformAabb((loc40 + 0x0), (u8*)a1 + 0x4));
    u64 v5 = At<u64>(loc4, 0x0);
    u64 v6 = At<u64>(loc4, 0x8);
    self->mUnk60 = v5;
    self->mUnk68 = v6;
    u64 v7 = At<u64>(loc4, 0x10);
    self->mUnk70 = v7;
    Fn_7100803DBC((loc4 + 0x0), (u8*)a1 + 0x4, (u8*)a1 + 0x34);
    Fn_memcpy((u8*)self + 0x78, (loc4 + 0x0), 0x3C);
    u64 v8 = At<u64>(a1, 0x34);
    u32 v9 = At<u32>(a1, 0x3C);
    self->mUnkBC = v9;
    At<u64>(self, 0xB4) = v8;
    u32 v10 = (u32)self->mUnkC0;
    u32 t3 = (u32)(v10 & 0xFFFFFFFEu);
    u32 v11 = (u32)At<u8>(a1, 0x8E);
    u32 t4 = (u32)(t3 | v11);
    self->mUnkC0 = (u8)t4;
    u32 t5 = (u32)(t4 & 0xFFFFFFFDu);
    u32 v12 = (u32)At<u8>(a1, 0x8F);
    self->mUnkC4 = (u32)a2;
    u32 t6 = (u32)(t5 | (v12 << 1));
    self->mUnkC0 = (u8)t6;
}

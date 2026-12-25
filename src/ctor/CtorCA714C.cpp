// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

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

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u64 G_71018238F8 __asm__("g_71018238F8");
Floats4f Fn_710004A314(u64, void*) __asm__("Fn_710004A314");
void Fn_710004A820(u64, void*) __asm__("Fn_710004A820");
void Fn_710058F674(u64, void*, u64) __asm__("Fn_710058F674");
Result Fn_710058F860(void*) __asm__("Fn_710058F860");
void Fn_SetRenderTargets(void*, void*) __asm__("_Z16SetRenderTargetsP17RenderDrawContextPK15RenderTargetSet");
void Fn_ViewTransforms_SetView(u64, void*) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");

struct ObjCA714C {
    u8 mPad0[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
};

void InitCA714C(ObjCA714C* self, u8* a1);

// 0x7100CA714C
void InitCA714C(ObjCA714C* self, u8* a1) {
    alignas(16) u8 loc30[0x30];
    alignas(4) u8 locC[0x24];
    new ((loc30 + 0x0)) Result(Fn_710058F860((u8*)self + 0x18));
    f32 v0 = self->mUnk10;
    f32 v1 = self->mUnk14;
    f32 v2 = self->mUnk08;
    f32 v3 = self->mUnk0C;
    u64 v4 = (u64)(s8)At<u8>(a1, 0xC);
    u64 v5 = At<u64>(loc30, 0x0);
    At<u64>(loc30, 0x4) = 0x0;
    f32 t0 = v1 - v3;
    u64 t1 = (u64)((u64)(u64)((u8*)a1 + 0x10) + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x2CCu);
    At<u32>(loc30, 0x10) = 0x0;
    f32 t2 = v0 - v2;
    At<u32>(loc30, 0x18) = 0x0;
    f32 t3 = t0 * 0.5f;
    At<u64>(loc30, 0x20) = 0x0;
    At<u64>(loc30, 0x28) = 0x3F800000;
    f32 t4 = t2 * 0.5f;
    f32 t5 = v3 + t3;
    At<f32>(loc30, 0x14) = t3;
    f32 t6 = v2 + t4;
    At<f32>(loc30, 0x0) = t4;
    At<f32>(loc30, 0x1C) = t5;
    f32 t7 = -t6;
    At<f32>(loc30, 0xC) = t7;
    Fn_ViewTransforms_SetView(t1, (loc30 + 0x0));
    u64 v6 = (u64)(s8)At<u8>(a1, 0xC);
    u64 t8 = (u64)((u64)(u64)((u8*)a1 + 0x10) + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x2CCu);
    Floats4f r2 = Fn_710004A314(t8, G_71013C0168);
    u64 v7 = (u64)(s8)At<u8>(a1, 0xC);
    At<u32>(locC, 0x8) = 0x3F800000;
    u64 t9 = (u64)((u64)(u64)((u8*)a1 + 0x10) + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x2CCu);
    At<u64>(locC, 0x0) = 0x2;
    At<u64>(locC, 0xC) = 0xBF8000003F800000;
    At<u64>(locC, 0x14) = 0x3F800000BF800000;
    At<u64>(locC, 0x1C) = 0x3F800000BF800000;
    Fn_710004A820(t9, (locC + 0x0));
    Fn_SetRenderTargets(a1, (u8*)self + 0x28);
    u64 v8 = G_71018238F8;
    u64 v9 = At<u64>((void*)v8, 0x0);
    Fn_710058F674(v9, a1, v5);
    u64 v10 = At<u64>((void*)v5, 0x0);
    u64 v11 = At<u64>((void*)v10, 0x8);
    ((void (*)(u64))v11)(v5);
}

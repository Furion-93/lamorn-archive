// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kIdentity[] __asm__("g_71013C0168");
extern u64 G_71018238F8 __asm__("g_71018238F8");
Floats4f SetProjectionView(u64, void*) __asm__("Fn_710004A314");
void SetProjection(u64, void*) __asm__("Fn_710004A820");
void Fn_710058F674(u64, void*, u64) __asm__("Fn_710058F674");
Result Fn_710058F860(void*) __asm__("Fn_710058F860");
void SetRenderTargets(void*, void*) __asm__("_Z16SetRenderTargetsP17RenderDrawContextPK15RenderTargetSet");
void ViewTransforms_SetView(u64, void*) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");

struct ObjCA714C {
    u8 mPad00[0x8];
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
    new (loc30) Result(Fn_710058F860((u8*)self + 0x18));
    f32 v0 = self->mUnk10;
    f32 v1 = self->mUnk14;
    f32 v2 = self->mUnk08;
    f32 v3 = self->mUnk0C;
    u64 v4 = (u64)(s8)At<u8>(a1, 0xC);
    u64 v5 = At<u64>(loc30, 0);
    At<u64>(loc30, 0x4) = 0;
    u64 t1 = (u64)((u64)((u8*)a1 + 0x10) + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x2CCu);
    At<u32>(loc30, 0x10) = 0;
    f32 t2 = v0 - v2;
    At<u32>(loc30, 0x18) = 0;
    f32 t3 = (v1 - v3) * 0.5f;
    At<u64>(loc30, 0x20) = 0;
    At<u64>(loc30, 0x28) = FloatBits(1.0f);
    f32 t4 = t2 * 0.5f;
    f32 t5 = v3 + t3;
    At<f32>(loc30, 0x14) = t3;
    f32 t6 = v2 + t4;
    At<f32>(loc30, 0) = t4;
    At<f32>(loc30, 0x1C) = t5;
    At<f32>(loc30, 0xC) = -t6;
    ViewTransforms_SetView(t1, loc30);
    u64 v6 = (u64)(s8)At<u8>(a1, 0xC);
    u64 t8 = (u64)((u64)((u8*)a1 + 0x10) + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x2CCu);
    Floats4f r2 = SetProjectionView(t8, kIdentity);
    u64 v7 = (u64)(s8)At<u8>(a1, 0xC);
    At<u32>(locC, 0x8) = FloatBits(1.0f);
    u64 t9 = (u64)((u64)((u8*)a1 + 0x10) + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x2CCu);
    At<u64>(locC, 0) = 2;
    At<u64>(locC, 0xC) = FloatPair(1.0f, -1.0f);
    At<u64>(locC, 0x14) = FloatPair(-1.0f, 1.0f);
    At<u64>(locC, 0x1C) = FloatPair(-1.0f, 1.0f);
    SetProjection(t9, locC);
    SetRenderTargets(a1, (u8*)self + 0x28);
    Fn_710058F674(At<u64>(G_71018238F8, 0), a1, v5);
    ((void (*)(u64))VtableEntry(v5, 0x8))(v5);
}

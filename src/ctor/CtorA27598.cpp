// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

extern u8 Vtable_7101814088[] __asm__("g_7101814088");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void ResetValueRange(void*) __asm__("Fn_7100226710");
void InitConvergenceParam(void*) __asm__("_Z20InitConvergenceParamP15NamedFloatParam");
void InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");

struct ObjA27598 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0xF4];
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x10];
    u32 mUnk12C;  // 0x12C
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u32 mUnk140;  // 0x140
    u8 mPad144[0x10];
    u32 mUnk154;  // 0x154
    u8 mPad158[0x80];
    u64 mUnk1D8;  // 0x1D8
    u64 mUnk1E0;  // 0x1E0
    u64 mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    u64 mUnk208;  // 0x208
    u64 mUnk210;  // 0x210
    u16 mUnk218;  // 0x218
};

void Fn_7100A27598(ObjA27598* self) __asm__("Fn_7100A27598");

// 0x7100A27598
void Fn_7100A27598(ObjA27598* self) {
    self->mVtable = Vtable_7101814088;
    self->mUnk08 = FloatPair(0.0f, 2.0f);
    self->mUnk10 = FloatBits(-10.0f);
    ResetValueRange((u8*)self + 0x18);
    InitConvergenceParam((u8*)self + 0x48);
    InitConvergenceParam((u8*)self + 0x78);
    InitConvergenceParam((u8*)self + 0xA8);
    InitConvergenceParam((u8*)self + 0xD8);
    u64 r5 = GetNoRef();
    u32 v0 = At<u32>(r5, 0x10);
    u64 v1 = At<u64>(r5, 0);
    u64 v2 = At<u64>(r5, 0x8);
    self->mUnk118 = v0;
    self->mUnk108 = v1;
    self->mUnk110 = v2;
    u64 r6 = GetNoRef();
    u32 v3 = At<u32>(r6, 0x10);
    u64 v4 = At<u64>(r6, 0);
    u64 v5 = At<u64>(r6, 0x8);
    At<u64>(self, 0x11C) = v4;
    At<u64>(self, 0x124) = v5;
    self->mUnk12C = v3;
    u64 r7 = GetNoRef();
    u32 v6 = At<u32>(r7, 0x10);
    u64 v7 = At<u64>(r7, 0);
    u64 v8 = At<u64>(r7, 0x8);
    self->mUnk130 = v7;
    self->mUnk138 = v8;
    self->mUnk140 = v6;
    u64 r8 = GetNoRef();
    At<Copy4<20>>(self, 0x144) = At<Copy4<20>>(r8, 0);
    InitIdRefs50D52C((u8*)self + 0x158);
    self->mUnk1D8 = FloatPair(60.0f, 80.0f);
    self->mUnk1E0 = FloatPair(120.0f, 120.0f);
    self->mUnk1E8 = FloatPair(100.0f, -45.0f);
    self->mUnk1F0 = FloatPair(45.0f, 0.5f);
    self->mUnk1F8 = FloatPair(4.0f, 4.0f);
    self->mUnk200 = FloatPair(1.0f, 50.0f);
    self->mUnk208 = FloatPair(3.0f, 5.0f);
    self->mUnk210 = FloatPair(0.5f, 0.2f);
    self->mUnk218 = 0x101;
}

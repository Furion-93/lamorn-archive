// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

extern u8 Vtable_7101814D18[] __asm__("g_7101814D18");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void InitConvergenceParam(void*) __asm__("_Z20InitConvergenceParamP15NamedFloatParam");
void InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");

struct Obj9152C8 {
    void* mVtable;  // 0x00
    u8 mPad08[0x1C0];
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u32 mUnk1D8;  // 0x1D8
    u8 mPad1DC[0x10];
    u32 mUnk1EC;  // 0x1EC
    u64 mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    u32 mUnk200;  // 0x200
    f32 mUnk204;  // 0x204
    f32 mUnk208;  // 0x208
    f32 mUnk20C;  // 0x20C
    f32 mUnk210;  // 0x210
    f32 mUnk214;  // 0x214
    f32 mUnk218;  // 0x218
    f32 mUnk21C;  // 0x21C
    f32 mUnk220;  // 0x220
};

void Fn_71009152C8(Obj9152C8* self) __asm__("Fn_71009152C8");

// 0x71009152C8
void Fn_71009152C8(Obj9152C8* self) {
    self->mVtable = Vtable_7101814D18;
    InitConvergenceParam((u8*)self + 0x8);
    InitConvergenceParam((u8*)self + 0x38);
    InitConvergenceParam((u8*)self + 0x68);
    InitConvergenceParam((u8*)self + 0x98);
    InitIdRefs50D52C((u8*)self + 0xC8);
    InitIdRefs50D52C((u8*)self + 0x148);
    u64 r6 = GetNoRef();
    u32 v0 = At<u32>(r6, 0x10);
    u64 v1 = At<u64>(r6, 0);
    u64 v2 = At<u64>(r6, 0x8);
    self->mUnk1D8 = v0;
    self->mUnk1C8 = v1;
    self->mUnk1D0 = v2;
    u64 r7 = GetNoRef();
    u32 v3 = At<u32>(r7, 0x10);
    u64 v4 = At<u64>(r7, 0);
    u64 v5 = At<u64>(r7, 0x8);
    At<u64>(self, 0x1DC) = v4;
    At<u64>(self, 0x1E4) = v5;
    self->mUnk1EC = v3;
    u64 r8 = GetNoRef();
    At<Copy4<20>>(self, 0x1F0) = At<Copy4<20>>(r8, 0);
    self->mUnk204 = 5.0f;
    self->mUnk208 = 10.0f;
    self->mUnk20C = 2.736f;
    self->mUnk210 = 7.0f;
    self->mUnk214 = 0.5f;
    self->mUnk218 = 2.0f;
    self->mUnk21C = 4.0f;
    self->mUnk220 = 2.0f;
}

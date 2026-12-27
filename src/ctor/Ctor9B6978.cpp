// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 G_71013AD37B[] __asm__("g_71013AD37B");  // "g_fpla_psychic_chain_swingGrid"
extern u8 G_71013B8C4E[] __asm__("g_71013B8C4E");  // "g_fpla_pyschic_chain_release"
extern u8 G_71013BD902[] __asm__("g_71013BD902");  // "g_legs_psychic_chain"
extern u8 Vtable_710180CB10[] __asm__("g_710180CB10");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void ResetValueRange(void*) __asm__("Fn_7100226710");
void Fn_71007774AC(void*) __asm__("Fn_71007774AC");
void ConstructFxEvent9B6AF0(void*) __asm__("_ZN13FxEvent9B6AF0C2Ev");
void InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");

struct Obj9B6978 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x30];
    u32 mUnk4C;  // 0x4C
    u8 mPad50[0x30];
    void* mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    void* mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    void* mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    void* mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u8 mPadF8[0xC0];
    u64 mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
    u32 mUnk1C8;  // 0x1C8
    u8 mPad1CC[0x10];
    u32 mUnk1DC;  // 0x1DC
    u64 mUnk1E0;  // 0x1E0
    u64 mUnk1E8;  // 0x1E8
    u32 mUnk1F0;  // 0x1F0
    u8 mPad1F4[0x34];
    u64 mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
    u32 mUnk238;  // 0x238
    u8 mPad23C[0x134];
    u32 mUnk370;  // 0x370
    f32 mUnk374;  // 0x374
    f32 mUnk378;  // 0x378
    u8 mUnk37C;  // 0x37C
};

void Fn_71009B6978(Obj9B6978* self) __asm__("Fn_71009B6978");

// 0x71009B6978
void Fn_71009B6978(Obj9B6978* self) {
    self->mVtable = Vtable_710180CB10;
    u8* r0 = (u8*)GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    At<Copy8<16>>(self, 0x8) = At<Copy8<16>>(r0, 0);
    __builtin_memset((u8*)self + 0x1C, 0, 0x10);
    self->mUnk18 = v0;
    Fn_71007774AC((u8*)self + 0x2C);
    u8* r2 = (u8*)GetNoRef();
    u32 v3 = At<u32>(r2, 0x10);
    At<Copy8<16>>(self, 0x3C) = At<Copy8<16>>(r2, 0);
    self->mUnk4C = v3;
    ResetValueRange((u8*)self + 0x50);
    self->mUnk80 = G_71013AD37B;
    self->mUnk88 = 0;
    self->mUnk90 = 0x1E;
    self->mUnk98 = G_71013B8C4E;
    self->mUnkA0 = 0;
    self->mUnkA8 = 0x1C;
    self->mUnkB0 = kEmptyText;
    __builtin_memset((u8*)self + 0xB8, 0, 0x10);
    self->mUnkC8 = kEmptyText;
    self->mUnkE0 = G_71013BD902;
    __builtin_memset((u8*)self + 0xD0, 0, 0x10);
    self->mUnkE8 = 0;
    self->mUnkF0 = 0x14;
    ResetValueRange((u8*)self + 0xF8);
    ResetValueRange((u8*)self + 0x128);
    ResetValueRange((u8*)self + 0x158);
    ResetValueRange((u8*)self + 0x188);
    u8* r8 = (u8*)GetNoRef();
    u32 v6 = At<u32>(r8, 0x10);
    At<Copy8<16>>(self, 0x1B8) = At<Copy8<16>>(r8, 0);
    self->mUnk1C8 = v6;
    u8* field1 = (u8*)self + 0x1CC;
    asm volatile("" : : "r"(field1));
    u8* r9 = (u8*)GetNoRef();
    u32 v9 = At<u32>(r9, 0x10);
    At<Copy8<16>>(field1, 0) = At<Copy8<16>>(r9, 0);
    self->mUnk1DC = v9;
    u8* r10 = (u8*)GetNoRef();
    u32 v12 = At<u32>(r10, 0x10);
    At<Copy8<16>>(self, 0x1E0) = At<Copy8<16>>(r10, 0);
    self->mUnk1F0 = v12;
    ResetValueRange((u8*)self + 0x1F8);
    u8* r12 = (u8*)GetNoRef();
    u32 v15 = At<u32>(r12, 0x10);
    At<Copy8<16>>(self, 0x228) = At<Copy8<16>>(r12, 0);
    self->mUnk238 = v15;
    At<u64>(self, 0x23C) = 0;
    ConstructFxEvent9B6AF0((u8*)self + 0x248);
    ResetValueRange((u8*)self + 0x290);
    InitIdRefs50D52C((u8*)self + 0x2C0);
    ResetValueRange((u8*)self + 0x340);
    self->mUnk370 = 0;
    self->mUnk37C = 0;
    self->mUnk374 = 3.0f;
    self->mUnk378 = 10.0f;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 Vtable_7101814638[] __asm__("g_7101814638");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void ResetValueRange(void*) __asm__("Fn_7100226710");
void InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");

struct ObjA51C88 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x10];
    u32 mUnk54;  // 0x54
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x10];
    u32 mUnk7C;  // 0x7C
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u32 mUnk90;  // 0x90
    u8 mPad94[0x10];
    u32 mUnkA4;  // 0xA4
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x134];
    u64 mUnk1F0;  // 0x1F0
    u32 mUnk1F8;  // 0x1F8
    u8 mPad1FC[0xC4];
    u64 mUnk2C0;  // 0x2C0
    u64 mUnk2C8;  // 0x2C8
    u64 mUnk2D0;  // 0x2D0
    u64 mUnk2D8;  // 0x2D8
    u64 mUnk2E0;  // 0x2E0
    u64 mUnk2E8;  // 0x2E8
    u64 mUnk2F0;  // 0x2F0
    u64 mUnk2F8;  // 0x2F8
    u64 mUnk300;  // 0x300
};

void Fn_7100A51C88(ObjA51C88* self) __asm__("Fn_7100A51C88");

// 0x7100A51C88
void Fn_7100A51C88(ObjA51C88* self) {
    self->mVtable = Vtable_7101814638;
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    At<Copy8<16>>(self, 0x8) = At<Copy8<16>>(r0, 0);
    self->mUnk18 = v0;
    u64 r1 = GetNoRef();
    u32 v3 = At<u32>(r1, 0x10);
    At<Copy8<16>>(self, 0x1C) = At<Copy8<16>>(r1, 0);
    self->mUnk2C = v3;
    u64 r2 = GetNoRef();
    u32 v6 = At<u32>(r2, 0x10);
    At<Copy8<16>>(self, 0x30) = At<Copy8<16>>(r2, 0);
    self->mUnk40 = v6;
    u64 r3 = GetNoRef();
    u32 v9 = At<u32>(r3, 0x10);
    At<Copy8<16>>(self, 0x44) = At<Copy8<16>>(r3, 0);
    self->mUnk54 = v9;
    u64 r4 = GetNoRef();
    u32 v12 = At<u32>(r4, 0x10);
    At<Copy8<16>>(self, 0x58) = At<Copy8<16>>(r4, 0);
    self->mUnk68 = v12;
    u64 r5 = GetNoRef();
    u32 v15 = At<u32>(r5, 0x10);
    At<Copy8<16>>(self, 0x6C) = At<Copy8<16>>(r5, 0);
    self->mUnk7C = v15;
    u64 r6 = GetNoRef();
    u32 v18 = At<u32>(r6, 0x10);
    At<Copy8<16>>(self, 0x80) = At<Copy8<16>>(r6, 0);
    self->mUnk90 = v18;
    u64 r7 = GetNoRef();
    u32 v21 = At<u32>(r7, 0x10);
    At<Copy8<16>>(self, 0x94) = At<Copy8<16>>(r7, 0);
    self->mUnkA4 = v21;
    u64 r8 = GetNoRef();
    u32 v24 = At<u32>(r8, 0x10);
    At<Copy8<16>>(self, 0xA8) = At<Copy8<16>>(r8, 0);
    self->mUnkB8 = v24;
    InitIdRefs50D52C((u8*)self + 0xC0);
    InitIdRefs50D52C((u8*)self + 0x140);
    ResetValueRange((u8*)self + 0x1C0);
    self->mUnk1F8 = 0;
    self->mUnk1F0 = FloatPair(0.0f, 4.0f);
    ResetValueRange((u8*)self + 0x200);
    ResetValueRange((u8*)self + 0x230);
    ResetValueRange((u8*)self + 0x260);
    ResetValueRange((u8*)self + 0x290);
    self->mUnk2C0 = FloatPair(45.0f, 50.0f);
    self->mUnk2C8 = FloatPair(3.0f, 25.0f);
    self->mUnk2D0 = FloatPair(80.0f, 12.0f);
    self->mUnk2D8 = FloatPair(18.0f, 300.0f);
    self->mUnk2E0 = FloatPair(400.0f, 0.75f);
    self->mUnk2E8 = FloatPair(0.65f, 0.25f);
    self->mUnk2F0 = FloatPair(0.0f, -15.0f);
    self->mUnk2F8 = FloatPair(7.0f, -9.0f);
    self->mUnk300 = FloatPair(0.5f, 1.0f);
}

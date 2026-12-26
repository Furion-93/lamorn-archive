// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013A1059[] __asm__("g_71013A1059");  // "alert_hoverLowerBody_grid"
extern u8 G_71013A31B1[] __asm__("g_71013A31B1");  // "alert_hoverLowerBody_grid.X"
extern u8 G_71013A31CD[] __asm__("g_71013A31CD");  // "alert_hoverLowerBody_grid.Y"
extern u8 G_71013AA5B9[] __asm__("g_71013AA5B9");  // "aim_r_bind"
extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 Vtable_7101810388[] __asm__("g_7101810388");  // "\\hx"
void ResetValueRange(void*) __asm__("Fn_7100226710");
void Fn_71007AEA4C(void*) __asm__("Fn_71007AEA4C");
void InitConvergenceParam(void*) __asm__("_Z20InitConvergenceParamP15NamedFloatParam");
Result MakeString(void*) __asm__("_Z10MakeStringPKc");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj7AE8E8 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x94];
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x10];
    u32 mUnkD4;  // 0xD4
    u8 mPadD8[0xE8];
    void* mUnk1C0;  // 0x1C0
    u8 mPad1C8[0x30];
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    void* mUnk208;  // 0x208
    u8 mPad210[0x8];
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
    u64 mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
    u64 mUnk238;  // 0x238
    u64 mUnk240;  // 0x240
    u64 mUnk248;  // 0x248
    u32 mUnk250;  // 0x250
    u8 mPad254[0x20];
    u16 mUnk274;  // 0x274
    u8 mUnk276;  // 0x276
};

void Fn_71007AE8E8(Obj7AE8E8* self) __asm__("Fn_71007AE8E8");

// 0x71007AE8E8
void Fn_71007AE8E8(Obj7AE8E8* self) {
    self->mVtable = Vtable_7101810388;
    u32 v0 = At<u32>(kNoRef, 0x10);
    u64 v1 = At<u64>(kNoRef, 0);
    u64 v2 = At<u64>(kNoRef, 0x8);
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    self->mUnk18 = v0;
    new ((u8*)self + 0x20) Result(MakeString(G_71013A1059));
    new ((u8*)self + 0x38) Result(MakeString(G_71013A31B1));
    new ((u8*)self + 0x50) Result(MakeString(G_71013A31CD));
    InitConvergenceParam((u8*)self + 0x68);
    new ((u8*)self + 0x98) Result(MakeString(G_71013AA5B9));
    u64 v3 = At<u64>(kNoRef, 0);
    u64 v4 = At<u64>(kNoRef, 0x8);
    u32 v5 = At<u32>(kNoRef, 0x10);
    self->mUnkB0 = v3;
    self->mUnkB8 = v4;
    self->mUnkC0 = v5;
    At<u64>(self, 0xC4) = v3;
    At<u64>(self, 0xCC) = v4;
    self->mUnkD4 = v5;
    ResetValueRange((u8*)self + 0xD8);
    Fn_71007AEA4C((u8*)self + 0x108);
    Fn_71007AEA4C((u8*)self + 0x110);
    Fn_71007AEA4C((u8*)self + 0x118);
    RawMemset((u8*)self + 0x120, 0, 0xF8);
    self->mUnk1C0 = (u8*)self + 0x12C;
    self->mUnk208 = (u8*)self + 0x1D4;
    At<u64>(self, 0x254) = FloatPair(8.0f, 1.0f);
    self->mUnk1F8 = 0;
    self->mUnk200 = 0;
    At<u64>(self, 0x25C) = FloatPair(2.0f, 6.0f);
    self->mUnk218 = 0;
    At<u64>(self, 0x264) = FloatPair(15.0f, 15.0f);
    self->mUnk220 = 0;
    self->mUnk228 = 0;
    self->mUnk230 = 0;
    self->mUnk238 = 0;
    At<u64>(self, 0x26C) = 0x10001003DCCCCCD;
    self->mUnk240 = 0;
    self->mUnk248 = 0;
    self->mUnk250 = 0;
    self->mUnk274 = 0x101;
    self->mUnk276 = 0;
}

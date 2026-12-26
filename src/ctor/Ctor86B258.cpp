// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101816418[] __asm__("g_7101816418");
void ResetValueRange(void*) __asm__("Fn_7100226710");
void InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");

struct Obj86B258 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x1C4];
    u64 mUnk208;  // 0x208
    u64 mUnk210;  // 0x210
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
    u64 mUnk228;  // 0x228
    u32 mUnk230;  // 0x230
};

void Fn_710086B258(Obj86B258* self) __asm__("Fn_710086B258");

// 0x710086B258
void Fn_710086B258(Obj86B258* self) {
    self->mVtable = Vtable_7101816418;
    ResetValueRange((u8*)self + 0x8);
    self->mUnk40 = 0;
    self->mUnk38 = FloatPair(0.0f, 4.0f);
    ResetValueRange((u8*)self + 0x48);
    ResetValueRange((u8*)self + 0x78);
    ResetValueRange((u8*)self + 0xA8);
    ResetValueRange((u8*)self + 0xD8);
    InitIdRefs50D52C((u8*)self + 0x108);
    InitIdRefs50D52C((u8*)self + 0x188);
    self->mUnk208 = FloatPair(25.0f, 80.0f);
    self->mUnk210 = FloatPair(12.0f, 18.0f);
    self->mUnk218 = FloatPair(0.75f, 0.65f);
    self->mUnk220 = FloatBits(0.25f);
    self->mUnk228 = FloatPair(-15.0f, -9.0f);
    self->mUnk230 = FloatBits(0.5f);
}

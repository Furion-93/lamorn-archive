// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7101816418[] __asm__("g_7101816418");
void Fn_7100226710(void*) __asm__("Fn_7100226710");
void Fn_InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");

struct Obj86B258 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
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
    self->mUnk00 = G_7101816418;
    Fn_7100226710((u8*)self + 0x8);
    self->mUnk40 = 0x0;
    self->mUnk38 = 0x4080000000000000;
    Fn_7100226710((u8*)self + 0x48);
    Fn_7100226710((u8*)self + 0x78);
    Fn_7100226710((u8*)self + 0xA8);
    Fn_7100226710((u8*)self + 0xD8);
    Fn_InitIdRefs50D52C((u8*)self + 0x108);
    Fn_InitIdRefs50D52C((u8*)self + 0x188);
    self->mUnk208 = 0x42A0000041C80000;
    self->mUnk210 = 0x4190000041400000;
    self->mUnk218 = 0x3F2666663F400000;
    self->mUnk220 = 0x3E800000;
    self->mUnk228 = 0xC1100000C1700000;
    self->mUnk230 = 0x3F000000;
}

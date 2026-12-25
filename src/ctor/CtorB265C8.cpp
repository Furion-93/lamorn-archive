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

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_7101810748[] __asm__("g_7101810748");
void Fn_7100226710(void*) __asm__("Fn_7100226710");
void Fn_InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");
void Fn_StringPairAADDA0_C2Ev(void*) __asm__("_ZN16StringPairAADDA0C2Ev");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjB265C8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x164];
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
    u8 mPad1B8[0x60];
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
    u64 mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
    u64 mUnk238;  // 0x238
    u64 mUnk240;  // 0x240
    u64 mUnk248;  // 0x248
    u64 mUnk250;  // 0x250
    u32 mUnk258;  // 0x258
    u8 mPad25C[0x18];
    u8 mUnk274;  // 0x274
};

void Fn_7100B265C8(ObjB265C8* self) __asm__("Fn_7100B265C8");

// 0x7100B265C8
void Fn_7100B265C8(ObjB265C8* self) {
    self->mUnk00 = G_7101810748;
    u32 v0 = At<u32>(G_71013CB294, 0x10);
    u64 v1 = At<u64>(G_71013CB294, 0);
    u64 v2 = At<u64>(G_71013CB294, 0x8);
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    self->mUnk18 = v0;
    At<u64>(self, 0x1C) = v1;
    u64 v3 = At<u64>(G_71013CB294, 0x8);
    u32 v4 = At<u32>(G_71013CB294, 0x10);
    At<u64>(self, 0x24) = v3;
    self->mUnk2C = v4;
    self->mUnk30 = v1;
    self->mUnk38 = v3;
    self->mUnk40 = v4;
    u8* early1 = (u8*)self + 0xC8;
    Fn_memset((u8*)self + 0x48, 0x0, 0x80);
    new (early1) Result(Fn_MakeString(G_71013A57F2));
    new ((u8*)self + 0xE0) Result(Fn_MakeString(G_71013A57F2));
    Fn_InitIdRefs50D52C((u8*)self + 0xF8);
    Fn_7100226710((u8*)self + 0x178);
    self->mUnk1A8 = 0x0;
    self->mUnk1B0 = 0x0;
    Fn_StringPairAADDA0_C2Ev((u8*)self + 0x1B8);
    Fn_StringPairAADDA0_C2Ev((u8*)self + 0x1E8);
    self->mUnk218 = 0x0;
    self->mUnk220 = 0x0;
    self->mUnk228 = 0x0;
    self->mUnk230 = 0x0;
    self->mUnk238 = 0x0;
    self->mUnk240 = 0x0;
    self->mUnk248 = 0x0;
    self->mUnk250 = 0x0;
    self->mUnk258 = 0x1;
    At<f32>(self, 0x25C) = 5.0f;
    At<f32>(self, 0x260) = 16.0f;
    At<f32>(self, 0x264) = 1.0f;
    At<f32>(self, 0x268) = 4.0f;
    At<f32>(self, 0x26C) = 0.0f;
    At<f32>(self, 0x270) = 20.0f;
    self->mUnk274 = 0x0;
}

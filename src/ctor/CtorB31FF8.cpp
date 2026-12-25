// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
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

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_7101815B38[] __asm__("g_7101815B38");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_7100B320EC(void*) __asm__("Fn_7100B320EC");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjB31FF8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x1C];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x1C4];
    u64 mUnk260;  // 0x260
    u64 mUnk268;  // 0x268
    u32 mUnk270;  // 0x270
    u8 mPad274[0x20];
    u32 mUnk294;  // 0x294
    u8 mUnk298;  // 0x298
};

void Fn_7100B31FF8(ObjB31FF8* self) __asm__("Fn_7100B31FF8");

// 0x7100B31FF8
void Fn_7100B31FF8(ObjB31FF8* self) {
    self->mUnk00 = G_7101815B38;
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x0;
    new ((u8*)self + 0x18) Result(Fn_MakeString(G_71013A57F2));
    At<f32>(self, 0x30) = 0.0f;
    At<f32>(self, 0x34) = 2.0f;
    At<f32>(self, 0x38) = 2.0f;
    At<f32>(self, 0x3C) = 0.0f;
    At<f32>(self, 0x40) = 1.0f;
    At<f32>(self, 0x44) = 3.0f;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x0;
    u64 r1 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r1, 0x10);
    At<Copy8<16>>(self, 0x88) = At<Copy8<16>>((void*)r1, 0x0);
    self->mUnk98 = v0;
    Fn_7100B320EC((u8*)self + 0xA0);
    Fn_memset((u8*)self + 0x1E0, 0x0, 0x80);
    u64 r4 = Fn_71001CFE90();
    u32 v3 = At<u32>((void*)r4, 0x10);
    At<Copy8<16>>(self, 0x260) = At<Copy8<16>>((void*)r4, 0x0);
    self->mUnk270 = v3;
    At<f32>(self, 0x274) = 2.9000001f;
    At<f32>(self, 0x278) = 2.0f;
    At<u64>(self, 0x27C) = 0x441F00000;
    At<f32>(self, 0x28C) = 10.0f;
    At<f32>(self, 0x290) = 150.0f;
    self->mUnk294 = 0x0;
    self->mUnk298 = 0x0;
    At<u64>(self, 0x284) = 0x300000004;
}

// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101820DA0[] __asm__("g_7101820DA0");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_710043E9AC(void*) __asm__("Fn_710043E9AC");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjA1CB28 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x58];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x10];
    u32 mUnk9C;  // 0x9C
    u64 mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x70];
    u32 mUnk11C;  // 0x11C
    u8 mUnk120;  // 0x120
};

void Fn_7100A1CB28(ObjA1CB28* self) __asm__("Fn_7100A1CB28");

// 0x7100A1CB28
void Fn_7100A1CB28(ObjA1CB28* self) {
    self->mUnk00 = G_7101820DA0;
    Fn_memset((u8*)self + 0x8, 0x0, 0x50);
    Fn_710043E9AC((u8*)self + 0x58);
    self->mUnk60 = 0x0;
    At<f32>(self, 0x68) = 5.0f;
    At<f32>(self, 0x6C) = 0.0f;
    self->mUnk70 = 0x0;
    u64 r2 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r2, 0x10);
    At<Copy8<16>>(self, 0x78) = At<Copy8<16>>((void*)r2, 0x0);
    self->mUnk88 = v0;
    u64 r3 = Fn_71001CFE90();
    u32 v3 = At<u32>((void*)r3, 0x10);
    At<Copy8<16>>(self, 0x8C) = At<Copy8<16>>((void*)r3, 0x0);
    self->mUnk9C = v3;
    self->mUnkA0 = 0x0;
    At<f32>(self, 0xA8) = 40.0f;
    Fn_710043E9AC((u8*)self + 0xAC);
    Fn_710043E9AC((u8*)self + 0xB4);
    At<f32>(self, 0xBC) = 0.0f;
    At<f32>(self, 0xC0) = 50.0f;
    At<f32>(self, 0xC4) = 15.0f;
    At<f32>(self, 0xC8) = 5.0f;
    At<f32>(self, 0xCC) = 50.0f;
    At<f32>(self, 0xD0) = 2.0f;
    At<u64>(self, 0xD4) = 0x449C400000000003;
    At<f32>(self, 0xDC) = 2000.0f;
    At<f32>(self, 0xE0) = 1250.0f;
    At<f32>(self, 0xE4) = 250.0f;
    At<f32>(self, 0xE8) = 300.0f;
    At<f32>(self, 0xEC) = 900.0f;
    At<f32>(self, 0xF0) = 150.0f;
    At<f32>(self, 0xF4) = 600.0f;
    At<f32>(self, 0xF8) = 2.0f;
    At<f32>(self, 0xFC) = 5.0f;
    At<f32>(self, 0x100) = 300.0f;
    At<f32>(self, 0x104) = 4.0f;
    At<f32>(self, 0x108) = 3.0f;
    At<u64>(self, 0x10C) = 0x140A00000;
    At<u64>(self, 0x114) = 0x200000003;
    self->mUnk11C = 0x3;
    self->mUnk120 = 0x1;
}

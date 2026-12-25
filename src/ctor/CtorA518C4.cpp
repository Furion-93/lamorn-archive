// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_710180CF18[] __asm__("g_710180CF18");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjA518C4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x70];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x8];
    u32 mUnkB4;  // 0xB4
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x10];
    u32 mUnkDC;  // 0xDC
    u32 mUnkE0;  // 0xE0
    u32 mUnkE4;  // 0xE4
    u32 mUnkE8;  // 0xE8
    u32 mUnkEC;  // 0xEC
    u8 mPadF0[0x2A8];
    u8 mUnk398;  // 0x398
    u8 mPad399[0x7];
    u64 mUnk3A0;  // 0x3A0
    u64 mUnk3A8;  // 0x3A8
    u64 mUnk3B0;  // 0x3B0
    u64 mUnk3B8;  // 0x3B8
    u64 mUnk3C0;  // 0x3C0
    u8 mUnk3C8;  // 0x3C8
};

void Fn_7100A518C4(ObjA518C4* self, u64 a1) __asm__("Fn_7100A518C4");

// 0x7100A518C4
void Fn_7100A518C4(ObjA518C4* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_710180CF18;
    Fn_memset((u8*)self + 0x38, 0x0, 0x70);
    self->mUnkA8 = 0xFFFFFFFF;
    At<u64>(self, 0xAC) = 0x0;
    self->mUnkB4 = 0x0;
    self->mUnkB8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkC0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkC8 = 0xFFFFFFFF;
    u64 v0 = At<u64>(G_71013CB294, 0);
    u64 v1 = At<u64>(G_71013CB294, 0x8);
    At<u64>(self, 0xCC) = v0;
    u32 v2 = At<u32>(G_71013CB294, 0x10);
    u64 v3 = self->mUnk30;
    At<u64>(self, 0xD4) = v1;
    self->mUnkDC = v2;
    u32 v4 = At<u32>((void*)v3, 0xB8);
    self->mUnkE0 = v4;
    u32 v5 = At<u32>((void*)v3, 0xBC);
    self->mUnkE4 = v5;
    u32 v6 = At<u32>((void*)v3, 0xC0);
    self->mUnk3B8 = 0x3F80000000000000;
    self->mUnk398 = 0x0;
    __builtin_memset((u8*)self + 0x3A0, 0, 0x18);
    __builtin_memset((u8*)self + 0x3C0, 0, 0x9);
    __builtin_memset((u8*)self + 0x3CC, 0, 0x10);
    At<u64>(self, 0x3D9) = 0x0;
    self->mUnkE8 = v6;
    self->mUnkEC = 0x0;
}

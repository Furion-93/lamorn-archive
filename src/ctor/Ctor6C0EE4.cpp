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

extern u8 G_71017CD580[] __asm__("g_71017CD580");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj6C0EE4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u32 mUnk58;  // 0x58
    u8 mUnk5C;  // 0x5C
    u8 mPad5D[0x3];
    u32 mUnk60;  // 0x60
    u8 mPad64[0xA4];
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    void* mUnk118;  // 0x118
    u8 mPad120[0xC];
    u8 mUnk12C;  // 0x12C
    u8 mPad12D[0x3];
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u32 mUnk140;  // 0x140
    u8 mPad144[0x4];
    u8 mUnk148;  // 0x148
    u8 mPad149[0x13];
    u8 mUnk15C;  // 0x15C
    u8 mPad15D[0x3];
    u32 mUnk160;  // 0x160
};

void Fn_71006C0EE4(Obj6C0EE4* self, u64 a1) __asm__("Fn_71006C0EE4");

// 0x71006C0EE4
void Fn_71006C0EE4(Obj6C0EE4* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017CD580;
    self->mUnk38 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk40 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk48 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk50 = 0xFFFFFFFF;
    self->mUnk58 = 0x0;
    self->mUnk5C = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk108 = 0x0;
    self->mUnk110 = 0x0;
    self->mUnk118 = (u8*)self + 0x64;
    self->mUnk12C = 0x0;
    u64 r1 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r1, 0x10);
    self->mUnk140 = v0;
    self->mUnk148 = 0x0;
    At<Copy8<16>>(self, 0x130) = At<Copy8<16>>((void*)r1, 0x0);
    At<u64>(self, 0x14C) = 0x0;
    At<u64>(self, 0x154) = 0xFFFFFFFFFFFFFFFF;
    u64 v3 = self->mUnk30;
    u32 v4 = (u32)At<u8>((void*)v3, 0x164);
    self->mUnk15C = (u8)v4;
    self->mUnk160 = 0x1;
}

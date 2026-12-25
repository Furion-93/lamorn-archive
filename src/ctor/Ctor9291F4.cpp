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

extern u8 G_710019F600[] __asm__("g_710019F600");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_710180FB28[] __asm__("g_710180FB28");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
Result Fn_MakeOptional58BB90(void*) __asm__("_Z18MakeOptional58BB90P12Source58BB90");

struct Obj9291F4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x14];
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x10];
    u32 mUnkF4;  // 0xF4
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x10];
    u32 mUnk10C;  // 0x10C
    u64 mUnk110;  // 0x110
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x4];
    u8 mUnk120;  // 0x120
    u8 mPad121[0x7];
    u8 mUnk128;  // 0x128
    u8 mPad129[0x3];
    u32 mUnk12C;  // 0x12C
    u64 mUnk130;  // 0x130
    u8 mUnk138;  // 0x138
    u8 mUnk139;  // 0x139
};

void Fn_71009291F4(Obj9291F4* self, u64 a1) __asm__("Fn_71009291F4");

// 0x71009291F4
void Fn_71009291F4(Obj9291F4* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    u64 v0 = self->mUnk30;
    self->mUnk00 = G_710180FB28;
    self->mUnk70 = G_710019F600;
    self->mUnk78 = 0x0;
    __builtin_memset((u8*)self + 0x40, 0, 0x10);
    self->mUnkB0 = 0xFFFFFFFF;
    __builtin_memset((u8*)self + 0x50, 0, 0x18);
    self->mUnk68 = self;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk90 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk98 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkA0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkA8 = 0xFFFFFFFFFFFFFFFF;
    u8* early3 = (u8*)self + 0x104;
    new ((u8*)self + 0xB8) Result(Fn_MakeOptional58BB90((u8*)v0 + 0x130));
    u64 v1 = At<u64>(G_71013CB294, 0);
    u64 v2 = At<u64>(G_71013CB294, 0x8);
    u32 v3 = At<u32>(G_71013CB294, 0x10);
    At<u64>(self, 0xFC) = 0x0;
    self->mUnkC8 = 0xFFFFFFFFFFFFFFFF;
    __builtin_memset(early3, 0, 0xC);
    self->mUnk118 = 0x0;
    self->mUnk120 = 0x0;
    self->mUnk128 = 0x0;
    self->mUnkD0 = v1;
    self->mUnkE0 = v3;
    self->mUnkD8 = v2;
    __builtin_memset((u8*)self + 0x130, 0, 0x9);
    At<u64>(self, 0xE4) = v1;
    At<u64>(self, 0xEC) = v2;
    self->mUnkF4 = v3;
    self->mUnkF8 = 0xFFFFFFFF;
    self->mUnk110 = 0x447A0000;
    u64 v4 = self->mUnk30;
    self->mUnk12C = 0xFFFFFFFF;
    u32 v5 = (u32)At<u8>((void*)v4, 0x198);
    At<u32>(self, 0x13A) = 0x0;
    self->mUnk139 = (u8)v5;
}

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

extern u8 G_71017CB550[] __asm__("g_71017CB550");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
Result Fn_710058BBB4(void*) __asm__("Fn_710058BBB4");

struct Obj83B144 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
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
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x14];
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0xC];
    u8 mUnkC0;  // 0xC0
    u8 mPadC1[0xF];
    u8 mUnkD0;  // 0xD0
    u8 mPadD1[0x13];
    u16 mUnkE4;  // 0xE4
    u8 mUnkE6;  // 0xE6
};

void Fn_710083B144(Obj83B144* self, u64 a1) __asm__("Fn_710083B144");

// 0x710083B144
void Fn_710083B144(Obj83B144* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    u64 v0 = self->mUnk30;
    self->mUnk00 = G_71017CB550;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk70 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk78 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk80 = 0xFFFFFFFF;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    u32 v1 = At<u32>((void*)v0, 0x10);
    self->mUnk98 = v1;
    new ((u8*)self + 0xA0) Result(Fn_710058BBB4((u8*)v0 + 0x18));
    self->mUnkB0 = 0x7F7FFFFF;
    self->mUnkC0 = 0x0;
    self->mUnkD0 = 0x0;
    u64 v2 = self->mUnk30;
    At<u64>(self, 0xD4) = 0x0;
    At<u64>(self, 0xDC) = 0x0;
    self->mUnkE4 = 0x0;
    u32 v3 = (u32)At<u8>((void*)v2, 0x64);
    self->mUnkE6 = (u8)v3;
}

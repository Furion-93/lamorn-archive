// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017C3908[] __asm__("g_71017C3908");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj840C04 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mUnk4C;  // 0x4C
    u8 mUnk4D;  // 0x4D
    u8 mPad4E[0x2];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
};

void Fn_7100840C04(Obj840C04* self, u64 a1) __asm__("Fn_7100840C04");

// 0x7100840C04
void Fn_7100840C04(Obj840C04* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    u64 v0 = self->mUnk30;
    self->mUnk00 = G_71017C3908;
    u32 v1 = At<u32>((void*)v0, 0x18);
    u64 v3 = At<u64>((void*)v0, 0x10);
    u64 v2 = At<u64>((void*)v0, 0x8);
    self->mUnk4C = 0x0;
    self->mUnk38 = v2;
    self->mUnk40 = v3;
    self->mUnk48 = v1;
    u32 v4 = (u32)At<u8>((void*)v0, 0x1C);
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk4D = (u8)v4;
}

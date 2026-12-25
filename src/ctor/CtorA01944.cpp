// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710124B388[] __asm__("g_710124B388");
extern u8 G_710180F478[] __asm__("g_710180F478");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct ObjA01944 {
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
    f32 mUnk88;  // 0x88
    u8 mPad8C[0x8];
    u16 mUnk94;  // 0x94
};

void Fn_7100A01944(ObjA01944* self, u64 a1) __asm__("Fn_7100A01944");

// 0x7100A01944
void Fn_7100A01944(ObjA01944* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    u64 v0 = self->mUnk30;
    self->mUnk00 = G_710180F478;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_710124B388;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x0;
    f32 v1 = At<f32>((void*)v0, 0x1C);
    self->mUnk88 = v1;
    At<u64>(self, 0x8C) = 0xFFFFFFFF;
    self->mUnk94 = 0x0;
}

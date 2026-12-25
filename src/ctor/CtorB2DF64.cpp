// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100D20794[] __asm__("g_7100D20794");
extern u8 G_710181F328[] __asm__("g_710181F328");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct ObjB2DF64 {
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
    u32 mUnk80;  // 0x80
    u8 mUnk84;  // 0x84
    u8 mPad85[0x3];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x14];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    void* mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x84];
    void* mUnk140;  // 0x140
    void* mUnk148;  // 0x148
    f32 mUnk150;  // 0x150
};

void Fn_7100B2DF64(ObjB2DF64* self, u64 a1) __asm__("Fn_7100B2DF64");

// 0x7100B2DF64
void Fn_7100B2DF64(ObjB2DF64* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk80 = 0x0;
    self->mUnk00 = G_710181F328;
    self->mUnk70 = G_7100D20794;
    self->mUnk78 = 0x0;
    self->mUnkB0 = (u8*)self + 0x90;
    __asm__ volatile("" ::: "memory");
    self->mUnk84 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnkB8 = 0x0;
    self->mUnk140 = (u8*)self + 0xBC;
    self->mUnk148 = (u8*)self + 0xBC;
    u64 v0 = self->mUnk30;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = 0x0;
    f32 v1 = At<f32>((void*)v0, 0x4C);
    self->mUnk150 = v1;
}

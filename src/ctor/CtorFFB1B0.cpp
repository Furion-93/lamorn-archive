// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100FFB20C[] __asm__("g_7100FFB20C");
extern u8 G_71017D8E28[] __asm__("g_71017D8E28");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
u64 Fn_71006390C0(void*, u64, f32) __asm__("Fn_71006390C0");

struct ObjFFB1B0 {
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
};

u64 Fn_7100FFB1B0(ObjFFB1B0* self, u64 a1) __asm__("Fn_7100FFB1B0");

// 0x7100FFB1B0
u64 Fn_7100FFB1B0(ObjFFB1B0* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk88 = 0x0;
    self->mUnk00 = G_71017D8E28;
    self->mUnk70 = G_7100FFB20C;
    self->mUnk78 = 0x0;
    u64 v0 = self->mUnk30;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    asm volatile("" ::: "memory");
    self->mUnk80 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x18);
    return Fn_71006390C0((u8*)self + 0x80, v1, 0.0f);
}

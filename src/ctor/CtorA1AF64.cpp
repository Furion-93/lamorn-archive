// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101816D40[] __asm__("g_7101816D40");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
u64 Fn_71007906E4(void*) __asm__("Fn_71007906E4");

struct ObjA1AF64 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x10];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x14];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    void* mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
    u8 mUnk84;  // 0x84
    u8 mPad85[0x3];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x304];
    u64 mUnk390;  // 0x390
    u64 mUnk398;  // 0x398
    void* mUnk3A0;  // 0x3A0
    u32 mUnk3A8;  // 0x3A8
    u8 mUnk3AC;  // 0x3AC
    u8 mPad3AD[0x3];
    u32 mUnk3B0;  // 0x3B0
    u8 mPad3B4[0x84];
    u64 mUnk438;  // 0x438
    u64 mUnk440;  // 0x440
    void* mUnk448;  // 0x448
    u8 mPad450[0x4];
    u8 mUnk454;  // 0x454
    u8 mPad455[0x7];
    u8 mUnk45C;  // 0x45C
};

u64 Fn_7100A1AF64(ObjA1AF64* self, u64 a1) __asm__("Fn_7100A1AF64");

// 0x7100A1AF64
u64 Fn_7100A1AF64(ObjA1AF64* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk50 = 0x0;
    self->mUnk00 = G_7101816D40;
    self->mUnk78 = (u8*)self + 0x58;
    self->mUnk80 = 0x0;
    self->mUnk3A0 = (u8*)self + 0x8C;
    self->mUnk84 = 0x0;
    self->mUnk3A8 = 0x0;
    self->mUnk88 = 0x0;
    __builtin_memset((u8*)self + 0x390, 0, 0x10);
    self->mUnk3AC = 0x0;
    self->mUnk3B0 = 0x0;
    self->mUnk440 = 0x0;
    self->mUnk438 = 0x0;
    self->mUnk448 = (u8*)self + 0x3B4;
    self->mUnk454 = 0x0;
    self->mUnk45C = 0x0;
    self->mUnk68 = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk38 = 0x0;
    At<u64>(self, 0x40) = 0x0;
    At<u64>(self, 0x45) = 0x0;
    return Fn_71007906E4(self);
}

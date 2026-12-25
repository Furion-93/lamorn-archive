// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100B18218[] __asm__("g_7100B18218");
extern u8 G_71017D0F00[] __asm__("g_71017D0F00");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct ObjB133D4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mUnk3C;  // 0x3C
    u8 mPad3D[0x3];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x14];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u8 mPad90[0x30];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    void* mUnkE8;  // 0xE8
    void* mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x4];
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u64 mUnk130;  // 0x130
    u8 mPad138[0x4];
    u8 mUnk13C;  // 0x13C
    u8 mPad13D[0x3];
    f32 mUnk140;  // 0x140
};

void Fn_7100B133D4(ObjB133D4* self, u64 a1) __asm__("Fn_7100B133D4");

// 0x7100B133D4
void Fn_7100B133D4(ObjB133D4* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk38 = 0x0;
    self->mUnk00 = G_71017D0F00;
    self->mUnk3C = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk88 = 0x0;
    __asm__ volatile("" ::: "memory");
    self->mUnk13C = 0x0;
    self->mUnk68 = (u8*)self + 0x48;
    self->mUnk70 = 0x0;
    self->mUnkF0 = G_7100B18218;
    self->mUnkF8 = 0x0;
    self->mUnk100 = 0xFFFFFFFF;
    self->mUnk128 = 0x0;
    self->mUnk130 = 0x3F800000;
    u64 v0 = self->mUnk30;
    __builtin_memset((u8*)self + 0x58, 0, 0x10);
    __builtin_memset((u8*)self + 0xC0, 0, 0x28);
    __builtin_memset((u8*)self + 0x78, 0, 0x10);
    self->mUnkE8 = self;
    __builtin_memset((u8*)self + 0x108, 0, 0x20);
    f32 v1 = At<f32>((void*)v0, 0x2C);
    self->mUnk140 = v1;
}

// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71001F2204[] __asm__("g_71001F2204");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_710181E230[] __asm__("g_710181E230");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjA26EB4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
};

void Fn_7100A26EB4(ObjA26EB4* self, u64 a1) __asm__("Fn_7100A26EB4");

// 0x7100A26EB4
void Fn_7100A26EB4(ObjA26EB4* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_710181E230;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_71001F2204;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x0;
    Fn_memcpy((u8*)self + 0x84, G_71013C0168, 0x30);
    Fn_memcpy((u8*)self + 0xB4, G_71013C0168, 0x30);
    Fn_memset((u8*)self + 0xE8, 0x0, 0x91);
    At<u16>(self, 0x179) = 0x701;
}

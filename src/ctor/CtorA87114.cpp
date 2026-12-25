// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFD50[] __asm__("g_71013BFD50") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_710180D3A0[] __asm__("g_710180D3A0");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_InitInlineBuf507B04(void*) __asm__("_Z19InitInlineBuf507B04P15InlineBuf507B04");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjA87114 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x90];
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x23C];
    u8 mUnk2E0;  // 0x2E0
    u8 mPad2E1[0xB];
    u8 mUnk2EC;  // 0x2EC
    u8 mPad2ED[0x7];
    u8 mUnk2F4;  // 0x2F4
    u8 mPad2F5[0x63];
    u64 mUnk358;  // 0x358
    u32 mUnk360;  // 0x360
    u8 mPad364[0x37C];
    u64 mUnk6E0;  // 0x6E0
    u64 mUnk6E8;  // 0x6E8
    u64 mUnk6F0;  // 0x6F0
    u64 mUnk6F8;  // 0x6F8
    u64 mUnk700;  // 0x700
    u64 mUnk708;  // 0x708
    u64 mUnk710;  // 0x710
    u64 mUnk718;  // 0x718
    u64 mUnk720;  // 0x720
    u64 mUnk728;  // 0x728
    u64 mUnk730;  // 0x730
    u64 mUnk738;  // 0x738
    u64 mUnk740;  // 0x740
    u64 mUnk748;  // 0x748
    u64 mUnk750;  // 0x750
    u64 mUnk758;  // 0x758
    u64 mUnk760;  // 0x760
    u64 mUnk768;  // 0x768
    u64 mUnk770;  // 0x770
    u32 mUnk778;  // 0x778
};

void Fn_7100A87114(ObjA87114* self, u64 a1) __asm__("Fn_7100A87114");

// 0x7100A87114
void Fn_7100A87114(ObjA87114* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_710180D3A0;
    Fn_memset((u8*)self + 0x38, 0x0, 0x60);
    self->mUnk2E0 = 0x0;
    self->mUnk98 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkA0 = 0xFFFFFFFF;
    self->mUnk2EC = 0x0;
    self->mUnk2F4 = 0x0;
    Fn_memcpy((u8*)self + 0x2F8, G_71013C0168, 0x30);
    Fn_memcpy((u8*)self + 0x328, G_71013C0168, 0x30);
    u64 v0 = At<u64>(G_71013BFD50, 0);
    u32 v1 = At<u32>(G_71013BFD50, 0x8);
    self->mUnk358 = v0;
    self->mUnk360 = v1;
    u8* early4 = (u8*)self + 0x458;
    Fn_memset((u8*)self + 0x364, 0x0, 0xF4);
    Fn_InitInlineBuf507B04(early4);
    Fn_InitInlineBuf507B04((u8*)self + 0x530);
    Fn_InitInlineBuf507B04((u8*)self + 0x608);
    __builtin_memset((u8*)self + 0x6F8, 0, 0x20);
    self->mUnk6E0 = 0x4170000041000000;
    self->mUnk718 = 0x0;
    __builtin_memset((u8*)self + 0x728, 0, 0x10);
    self->mUnk6E8 = 0x4270000000000001;
    __builtin_memset((u8*)self + 0x738, 0, 0x10);
    self->mUnk750 = 0x0;
    self->mUnk6F0 = 0x142DC0000;
    __builtin_memset((u8*)self + 0x758, 0, 0x18);
    self->mUnk720 = 0x7F7FFFFF7F7FFFFF;
    self->mUnk778 = 0xFFFFFFFF;
    self->mUnk748 = 0x3F80000000000000;
    self->mUnk770 = 0x3F8000007F7FFFFF;
    At<u64>(self, 0x77C) = 0x0;
    At<u64>(self, 0x781) = 0x0;
}

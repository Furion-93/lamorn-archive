// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100FDB478[] __asm__("g_7100FDB478");
extern u8 G_71017D6188[] __asm__("g_71017D6188");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_71007BD074(void*, u64, f32) __asm__("Fn_71007BD074");

struct Obj7BD014 {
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
    u8 mPad80[0x28];
    u32 mUnkA8;  // 0xA8
};

void Fn_71007BD014(Obj7BD014* self, u64 a1) __asm__("Fn_71007BD014");

// 0x71007BD014
void Fn_71007BD014(Obj7BD014* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    u64 v0 = self->mUnk30;
    self->mUnk00 = G_71017D6188;
    self->mUnk40 = 0x0;
    self->mUnk70 = G_7100FDB478;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk78 = 0x0;
    f32 v1 = At<f32>((void*)v0, 0x8);
    u32 v2 = At<u32>((void*)v0, 0xC);
    Fn_71007BD074((u8*)self + 0x80, (u64)v2, v1);
    self->mUnkA8 = 0xFFFFFFFF;
}

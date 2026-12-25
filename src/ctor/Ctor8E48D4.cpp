// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710181AED0[] __asm__("g_710181AED0");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj8E48D4 {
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
    u32 mUnk70;  // 0x70
};

void Fn_71008E48D4(Obj8E48D4* self, u64 a1) __asm__("Fn_71008E48D4");

// 0x71008E48D4
void Fn_71008E48D4(Obj8E48D4* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_710181AED0;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk58 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk48 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk50 = 0xFFFFFFFFFFFFFFFF;
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>((void*)v0, 0x18);
    u64 v3 = At<u64>((void*)v0, 0x10);
    u64 v2 = At<u64>((void*)v0, 0x8);
    self->mUnk70 = v1;
    self->mUnk60 = v2;
    self->mUnk68 = v3;
}

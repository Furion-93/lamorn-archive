// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710023D554[] __asm__("g_710023D554");
extern u8 G_71017BE260[] __asm__("g_71017BE260");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj8062C4 {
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
    u32 mUnk90;  // 0x90
    u8 mPad94[0x8];
    u32 mUnk9C;  // 0x9C
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
    u32 mUnkBC;  // 0xBC
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u32 mUnkD0;  // 0xD0
};

void Fn_71008062C4(Obj8062C4* self, u64 a1) __asm__("Fn_71008062C4");

// 0x71008062C4
void Fn_71008062C4(Obj8062C4* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    u64 v0 = self->mUnk30;
    self->mUnk00 = G_71017BE260;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_710023D554;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0xFFFFFFFFFFFFFFFF;
    u32 v1 = At<u32>((void*)v0, 0x8);
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    At<u64>(self, 0x94) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk9C = v1;
    self->mUnkA0 = 0xFFFFFFFFFFFFFFFF;
    u32 v2 = At<u32>((void*)v0, 0x14);
    self->mUnkA8 = 0x0;
    self->mUnkB0 = 0xFFFFFFFF00000000;
    self->mUnkB8 = 0xFFFFFFFF;
    self->mUnkBC = v2;
    self->mUnkC0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkC8 = 0x0;
    self->mUnkD0 = 0x0;
}

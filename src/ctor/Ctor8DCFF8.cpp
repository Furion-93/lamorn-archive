// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71018179C8[] __asm__("g_71018179C8");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_7100226710(void*) __asm__("Fn_7100226710");
void Fn_InitIdPair5989FC(void*) __asm__("_Z16InitIdPair5989FCP12IdPair5989FC");

struct Obj8DCFF8 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x3C];
    u32 mUnk44;  // 0x44
    u8 mPad48[0x30];
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
    u8 mUnkCC;  // 0xCC
};

void Fn_71008DCFF8(Obj8DCFF8* self) __asm__("Fn_71008DCFF8");

// 0x71008DCFF8
void Fn_71008DCFF8(Obj8DCFF8* self) {
    self->mUnk00 = G_71018179C8;
    Fn_InitIdPair5989FC((u8*)self + 0x8);
    u64 r1 = Fn_71001CFE90();
    u64 v2 = At<u64>((void*)r1, 0x8);
    u32 v0 = At<u32>((void*)r1, 0x10);
    u64 v1 = At<u64>((void*)r1, 0x0);
    At<u64>(self, 0x34) = v1;
    At<u64>(self, 0x3C) = v2;
    self->mUnk44 = v0;
    Fn_7100226710((u8*)self + 0x48);
    self->mUnk78 = 0x4296000043FA0000;
    self->mUnk80 = 0x42C8000041700000;
    self->mUnk88 = 0x3FC0000042480000;
    self->mUnkC8 = 0x0;
    self->mUnkCC = 0x0;
    self->mUnk90 = 0x3F0000003F4CCCCD;
    self->mUnk98 = 0x41100000;
    self->mUnkA0 = 0x4170000000000000;
    self->mUnkA8 = 0x4248000000000000;
    self->mUnkB0 = 0x43FA000044FA0000;
    self->mUnkB8 = 0x4040000043FA0000;
    self->mUnkC0 = 0x42C8000041700000;
}

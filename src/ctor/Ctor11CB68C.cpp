// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71013BF994[] __asm__("g_71013BF994");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj11CB68C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x48];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u8 mPad90[0x50];
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u8 mPad110[0x8];
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
};

void Init11CB68C(Obj11CB68C* self, u8* a1);

// 0x71011CB68C
void Init11CB68C(Obj11CB68C* self, u8* a1) {
    self->mUnk00 = At<u64>(a1, 0);
    self->mUnk08 = At<u64>(a1, 0x8);
    self->mUnk10 = At<u64>(a1, 0x10);
    At<void*>(a1, 0) = Vtable_71013BF994;
    __builtin_memset((u8*)a1 + 0x8, 0, 0x10);
    RawMemcpy((u8*)self + 0x18, (u8*)a1 + 0x18, 0x44);
    self->mUnk60 = At<u64>(a1, 0x60);
    self->mUnk68 = At<u64>(a1, 0x68);
    self->mUnk70 = At<u64>(a1, 0x70);
    At<u64>(a1, 0x70) = 0;
    At<void*>(a1, 0x60) = Vtable_71013BF994;
    At<u64>(a1, 0x68) = 0;
    u64 v6 = At<u64>(a1, 0x8D);
    u64 v7 = At<u64>(a1, 0x80);
    u64 v8 = At<u64>(a1, 0x88);
    self->mUnk78 = At<u64>(a1, 0x78);
    self->mUnk80 = v7;
    self->mUnk88 = v8;
    At<u64>(self, 0x8D) = v6;
    RawMemcpy((u8*)self + 0x98, (u8*)a1 + 0x98, 0x44);
    self->mUnkE0 = At<u64>(a1, 0xE0);
    self->mUnkE8 = At<u64>(a1, 0xE8);
    self->mUnkF0 = At<u64>(a1, 0xF0);
    At<void*>(a1, 0xE0) = Vtable_71013BF994;
    __builtin_memset((u8*)a1 + 0xE8, 0, 0x10);
    u64 v13 = At<u64>(a1, 0x10D);
    u64 v14 = At<u64>(a1, 0x100);
    u64 v15 = At<u64>(a1, 0x108);
    self->mUnkF8 = At<u64>(a1, 0xF8);
    self->mUnk100 = v14;
    self->mUnk108 = v15;
    At<u64>(self, 0x10D) = v13;
    self->mUnk118 = At<u64>(a1, 0x118);
    self->mUnk120 = At<u64>(a1, 0x120);
    self->mUnk128 = At<u64>(a1, 0x128);
    At<void*>(a1, 0x118) = Vtable_71013BF994;
    __builtin_memset((u8*)a1 + 0x120, 0, 0x10);
}

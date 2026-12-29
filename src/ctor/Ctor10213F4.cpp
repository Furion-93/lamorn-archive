// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710102146C[] __asm__("g_710102146C");
extern u8 Vtable_71017DC800[] __asm__("g_71017DC800");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct Obj10213F4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x38];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u8 mPad80[0x38];
    u8 mUnkB8;  // 0xB8
    u8 mPadB9[0x7];
    u32 mUnkC0;  // 0xC0
    u8 mUnkC4;  // 0xC4
    u8 mPadC5[0x3];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x14];
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    void* mUnkF0;  // 0xF0
    u8 mUnkF8;  // 0xF8
};

void Fn_71010213F4(Obj10213F4* self, u64 a1) __asm__("Fn_71010213F4");

// 0x71010213F4
void Fn_71010213F4(Obj10213F4* self, u64 a1) {  // hot
    ComponentBaseCtor(self, a1);
    asm volatile("" : : : "memory");
    At<u8>(self, 0xB0) = 0;
    self->mVtable = Vtable_71017DC800;
    u8* callback = (u8*)G_710102146C;
    asm volatile("" : "+r"(callback));
    asm volatile("" : : : "memory");
    self->mUnk70 = callback;
    self->mUnk78 = 0;
    u64 constant = 0xFFFFFFFF00000000;
    asm volatile("" : "+r"(constant));
    u64 none = 0xFFFFFFFF;
    asm volatile("" : "+r"(none));
    u8* at107 = (u8*)self + 0x107;
    asm volatile("" : "+r"(at107));
    At<u64>(self, 0x90) = constant;
    asm volatile("" : : : "memory");
    At<u8>(self, 0xD0) = 0;
    At<u8>(self, 0xF0) = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    At<u64>(self, 0x80) = 0;
    At<u64>(self, 0x88) = 0;
    At<u64>(self, 0xF8) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0x100) = none;
    At<u32>(at107, 0) = 0;
    At<u64>(self, 0x10C) = none;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100D2F238[] __asm__("g_7100D2F238");
extern u8 Vtable_7101821BC8[] __asm__("g_7101821BC8");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
u64 Fn_71009298AC(void*) __asm__("Fn_71009298AC");

struct Obj929804 {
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
    u64 mUnk80;  // 0x80
    u8 mPad88[0x8];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x14];
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    void* mUnkB8;  // 0xB8
    u32 mUnkC0;  // 0xC0
    u8 mUnkC4;  // 0xC4
    u8 mPadC5[0x3];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x304];
    u64 mUnk3D0;  // 0x3D0
    u64 mUnk3D8;  // 0x3D8
    void* mUnk3E0;  // 0x3E0
    u64 mUnk3E8;  // 0x3E8
    u16 mUnk3F0;  // 0x3F0
    u8 mPad3F2[0xA];
    u8 mUnk3FC;  // 0x3FC
    u8 mPad3FD[0x17];
    u32 mUnk414;  // 0x414
};

u64 Fn_7100929804(Obj929804* self, u64 a1) __asm__("Fn_7100929804");

// 0x7100929804
u64 Fn_7100929804(Obj929804* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    u8* vtable = (u8*)Vtable_7101821BC8;
    asm volatile("" : "+r"(vtable));
    self->mUnk90 = 0;
    self->mVtable = vtable;
    u8* callback = (u8*)G_7100D2F238;
    asm volatile("" : "+r"(callback));
    asm volatile("" : : : "memory");
    self->mUnk70 = callback;
    self->mUnk78 = 0;
    u8* atCC = (u8*)self + 0xCC;
    u8* at98 = (u8*)self + 0x98;
    asm volatile("" : "+r"(at98));
    u8* copy = (u8*)self;
    asm volatile("" : "+r"(copy));
    self->mUnk3E0 = atCC;
    u64 constant = 0x200;
    asm volatile("" : "+r"(constant));
    self->mUnk80 = 0;
    asm volatile("" : : : "memory");
    At<u64>(self, 0x85) = 0;
    self->mUnkB8 = at98;
    asm volatile("" : : : "memory");
    u8* at3FC = (u8*)self + 0x3FC;
    asm volatile("" : "+r"(at3FC));
    self->mUnkC0 = 0;
    self->mUnkC4 = 0;
    self->mUnkC8 = 0;
    asm volatile("" : : : "memory");
    self->mUnk3D8 = 0;
    asm volatile("" : : : "memory");
    self->mUnk3D0 = 0;
    self->mUnk3E8 = 0;
    self->mUnk3F0 = (u16)constant;
    u8* at3F4 = (u8*)self + 0x3F4;
    asm volatile("" : "+r"(at3F4));
    self->mUnk3FC = 0;
    self->mUnk414 = 0;
    At<u64>(at3F4, 0) = 0;
    u64 none = 0xFFFFFFFF;
    asm volatile("" : "+r"(none));
    At<u32>(at3FC, 0x2) = (u32)none;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    asm volatile("" : : : "memory");
    self->mUnk60 = 0;
    self->mUnk68 = self;
    self->mUnkA8 = 0;
    self->mUnkB0 = 0;
    At<u64>(at3FC, 0x8) = 0;
    At<u64>(at3FC, 0x10) = 0;
    return Fn_71009298AC(copy);
}

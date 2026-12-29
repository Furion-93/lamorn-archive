// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71005B5B58[] __asm__("g_71005B5B58");
extern u8 kIdentityQuat[] __asm__("g_71013CE3CC");
extern u8 Vtable_710181F5A8[] __asm__("g_710181F5A8");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct ObjB493D4 {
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
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x24];
    u8 mUnkCC;  // 0xCC
    u8 mPadCD[0x3];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x18];
    u32 mUnk104;  // 0x104
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x10];
    u32 mUnk12C;  // 0x12C
};

void Fn_7100B493D4(ObjB493D4* self, u64 a1) __asm__("Fn_7100B493D4");

// 0x7100B493D4
void Fn_7100B493D4(ObjB493D4* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mUnkCC = 0;
    At<u64>(self, 0) = (u64)((u8*)Vtable_710181F5A8);
    At<u64>(self, 0x70) = (u64)((u8*)G_71005B5B58);
    self->mUnk78 = 0;
    u64 none = 0xFFFFFFFFFFFFFFFF;
    At<u64>(self, 0xEC) = none;
    self->mUnkA0 = 0;
    self->mUnkE8 = 0;
    self->mUnkE0 = 0;
    asm volatile("" : : : "memory");
    self->mUnkD0 = none;
    self->mUnkD8 = none;
    u8* copy = (u8*)kIdentityQuat;
    asm volatile("" : : : "memory");
    u64 first = At<u64>(copy, 0);
    asm volatile("" : "+r"(first));
    u64 second = At<u64>(copy, 8);
    asm volatile("" : : : "memory");
    At<u64>(self, 0xFC) = second;
    u32 none2 = 0xFFFFFFFF;
    asm volatile("" : "+r"(none2));
    At<u64>(self, 0xF4) = first;
    u8* at11C = (u8*)self + 0x11C;
    asm volatile("" : "+r"(at11C));
    self->mUnk104 = none2;
    self->mUnk118 = none2;
    self->mUnk12C = none2;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    asm volatile("" : : : "memory");
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    asm volatile("" : : : "memory");
    self->mUnk60 = 0;
    At<u64>(self, 0x68) = (u64)self;
    self->mUnk80 = 0;
    self->mUnk88 = 0;
    asm volatile("" : : : "memory");
    self->mUnk90 = 0;
    self->mUnk98 = 0;
    asm volatile("" : : : "memory");
    self->mUnk108 = 0;
    self->mUnk110 = 0;
    asm volatile("" : : : "memory");
    At<u64>(at11C, 0) = 0;
    At<u64>(at11C, 8) = 0;
}

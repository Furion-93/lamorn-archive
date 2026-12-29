// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 Vtable_7101810F60[] __asm__("g_7101810F60");
void Fn_71009A984C(void*) __asm__("Fn_71009A984C");

struct Obj9A97E8 {
    void* mVtable;  // 0x00
    u8 mPad08[0xF8];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u32 mUnk120;  // 0x120
    u8 mPad124[0x10];
    u32 mUnk134;  // 0x134
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u32 mUnk148;  // 0x148
};

void Fn_71009A97E8(Obj9A97E8* self) __asm__("Fn_71009A97E8");

// 0x71009A97E8
void Fn_71009A97E8(Obj9A97E8* self) {
    self->mVtable = Vtable_7101810F60;
    Fn_71009A984C((u8*)self + 0x8);
    Fn_71009A984C((u8*)self + 0x84);
    u8* noRef = (u8*)kNoRef;
    u8* at124 = (u8*)self + 0x124;
    asm("" : "+r"(at124));
    u64 first = At<u64>(noRef, 0);
    u64 second = At<u64>(noRef, 0x8);
    asm volatile("" : : : "memory");
    u32 third = At<u32>(noRef, 0x10);
    self->mUnk100 = 0;
    self->mUnk108 = 0;
    self->mUnk120 = third;
    asm("" : : "r"(at124));
    self->mUnk110 = first;
    self->mUnk118 = second;
    self->mUnk134 = third;
    self->mUnk148 = third;
    self->mUnk138 = first;
    self->mUnk140 = second;
    At<u64>(at124, 0) = first;
    At<u64>(at124, 0x8) = second;
}

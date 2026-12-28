// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 Vtable_710180F630[] __asm__("g_710180F630");

struct Obj9DB5E8 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x10];
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
};

void Fn_71009DB5E8(Obj9DB5E8* self) __asm__("Fn_71009DB5E8");

// 0x71009DB5E8
void Fn_71009DB5E8(Obj9DB5E8* self) {
    u8* vtable = (u8*)Vtable_710180F630;
    asm volatile("" : "+r"(vtable));
    u8* noRef = (u8*)kNoRef;
    asm volatile("" : "+r"(noRef));
    self->mVtable = vtable;
    self->mUnk08 = 0;
    u64 first = At<u64>(noRef, 0);
    u64 second = At<u64>(noRef, 0x8);
    asm("" : : "r"(vtable));
    u32 third = At<u32>(noRef, 0x10);
    self->mUnk10 = first;
    self->mUnk18 = second;
    self->mUnk20 = third;
    At<u64>(self, 0x24) = first;
    At<u64>(self, 0x2C) = second;
    u32 third2 = At<u32>(noRef, 0x10);
    self->mUnk38 = first;
    self->mUnk40 = second;
    asm volatile("" : : : "memory");
    self->mUnk34 = third2;
    self->mUnk48 = third2;
    asm("" : : "r"(third));
}

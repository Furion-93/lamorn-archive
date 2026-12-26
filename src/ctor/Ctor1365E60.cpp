// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71013BF994[] __asm__("g_71013BF994");
void Fn_7101365EE4(void*, void*) __asm__("Fn_7101365EE4");

struct Obj1365E60 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0x20];
    u64 mUnk50;  // 0x50
};

void Init1365E60(Obj1365E60* self, u8* a1);

// 0x7101365E60
void Init1365E60(Obj1365E60* self, u8* a1) {
    self->mUnk00 = At<u64>(a1, 0);
    self->mUnk08 = At<u64>(a1, 0x8);
    self->mUnk10 = At<u64>(a1, 0x10);
    At<void*>(a1, 0) = Vtable_71013BF994;
    __builtin_memset((u8*)a1 + 0x8, 0, 0x10);
    self->mUnk18 = At<u64>(a1, 0x18);
    self->mUnk20 = At<u64>(a1, 0x20);
    self->mUnk28 = At<u64>(a1, 0x28);
    At<void*>(a1, 0x18) = Vtable_71013BF994;
    __builtin_memset((u8*)a1 + 0x20, 0, 0x10);
    Fn_7101365EE4((u8*)self + 0x30, (u8*)a1 + 0x30);
    u64 v6 = At<u64>(a1, 0x50);
    At<u64>(self, 0x55) = At<u64>(a1, 0x55);
    self->mUnk50 = v6;
}

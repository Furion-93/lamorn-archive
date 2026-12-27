// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101811BE0[] __asm__("g_7101811BE0");
void ClearWord(void*) __asm__("Fn_710043E9AC");

struct Obj12967F8 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mUnk2C;  // 0x2C
};

void Fn_71012967F8(Obj12967F8* self) __asm__("Fn_71012967F8");

// 0x71012967F8
void Fn_71012967F8(Obj12967F8* self) {
    asm volatile("" : : "r"(Vtable_7101811BE0));
    self->mUnk10 = 0;
    asm volatile("" ::: "memory");
    self->mVtable = Vtable_7101811BE0;
    self->mUnk08 = 0;
    asm volatile("" : : "r"(self));
    ClearWord((u8*)self + 0x18);
    self->mUnk20 = FloatPair(2.5f, 0.1f);
    self->mUnk28 = 0x19;
    self->mUnk2C = 1;
}

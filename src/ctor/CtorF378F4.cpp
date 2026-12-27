// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017C4E88[] __asm__("g_71017C4E88");
void Fn_71011D1360(void*) __asm__("Fn_71011D1360");

struct ObjF378F4 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x30];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
};

void Fn_7100F378F4(ObjF378F4* self) __asm__("Fn_7100F378F4");

// 0x7100F378F4
void Fn_7100F378F4(ObjF378F4* self) {
    asm volatile("" : : "r"(Vtable_71017C4E88));
    self->mUnk10 = 0;
    asm volatile("" ::: "memory");
    self->mVtable = Vtable_71017C4E88;
    self->mUnk08 = 0;
    asm volatile("" : : "r"(self));
    Fn_71011D1360((u8*)self + 0x18);
    self->mUnk48 = FloatPair(0.1f, 10.0f);
    self->mUnk50 = FloatPair(0.5f, 8.0f);
    self->mUnk58 = FloatPair(10.0f, 2.0f);
    self->mUnk60 = FloatPair(2.0f, 0.65f);
}

// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_71008E3418(void*, u64) __asm__("Fn_71008E3418");
void Fn_71008E39F4(void*, u64) __asm__("Fn_71008E39F4");
void Fn_71008E3EF4(void*) __asm__("Fn_71008E3EF4");
void Fn_Record5F88A0_C1Ev(void*) __asm__("_ZN12Record5F88A0C1Ev");

struct Obj8E333C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Fn_71008E333C(Obj8E333C* self, u64 a1) __asm__("Fn_71008E333C");

// 0x71008E333C
u64 Fn_71008E333C(Obj8E333C* self, u64 a1) {
    self->mUnk00 = 0x0;
    self->mUnk08 = 0x0;
    asm volatile("" ::: "memory");
    Fn_Record5F88A0_C1Ev((u8*)self + 0x10);
    Fn_71008E3EF4((u8*)self + 0x28);
    Fn_71008E39F4(self, 0x8);
    return Fn_71008E3418((u8*)self + 0x28, a1);
}

// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_710180A6C0[] __asm__("g_710180A6C0");
void Fn_71008F4160(void*) __asm__("Fn_71008F4160");
u64 Fn_71008F41B4(void*) __asm__("Fn_71008F41B4");
void Fn_71008F4208(void*) __asm__("Fn_71008F4208");

struct Obj8F411C {
    void* mUnk00;  // 0x00
};

u64 Fn_71008F411C(Obj8F411C* self) __asm__("Fn_71008F411C");

// 0x71008F411C
u64 Fn_71008F411C(Obj8F411C* self) {
    self->mUnk00 = G_710180A6C0;
    Fn_71008F4208((u8*)self + 0x28);
    u8* early2 = (u8*)self + 0x8;
    Fn_71008F4160((u8*)self + 0x18);
    return Fn_71008F41B4(early2);
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 Fn_7100645234(void*, void*) __asm__("Fn_7100645234");
void Fn_7100F24508(void*, void*) __asm__("Fn_7100F24508");
void Fn_7100F24558(void*, void*) __asm__("Fn_7100F24558");

struct Obj9F5D5C {
    u32 mUnk00;  // 0x00
};

struct Arg1_9F5D5C {
    u32 mUnk00;  // 0x00
};

u64 Fn_71009F5D5C(Obj9F5D5C* self, Arg1_9F5D5C* a1) __asm__("Fn_71009F5D5C");

// 0x71009F5D5C
u64 Fn_71009F5D5C(Obj9F5D5C* self, Arg1_9F5D5C* a1) {
    self->mUnk00 = a1->mUnk00;
    Fn_7100F24508((u8*)self + 0x8, (u8*)a1 + 0x8);
    Fn_7100F24558((u8*)self + 0x28, (u8*)a1 + 0x28);
    return Fn_7100645234((u8*)self + 0x48, (u8*)a1 + 0x48);
}

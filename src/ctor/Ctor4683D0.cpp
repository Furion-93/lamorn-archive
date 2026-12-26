// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 LayoutAdd(void*, u32, u64, u32) __asm__("Fn_710015A99C");

struct Obj4683D0;

u64 Get4683D0(Obj4683D0* self, u32 a1, u32 a2);

// 0x71004683D0
u64 Get4683D0(Obj4683D0* self, u32 a1, u32 a2) {
    return LayoutAdd(self, 0, a1, (u32)a2);
}

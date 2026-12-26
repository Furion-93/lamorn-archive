// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

void Fn_710053CAB0(void*, void*) __asm__("Fn_710053CAB0");

struct Obj53CA68;

void Init53CA68(Obj53CA68* self, u8* a1);

// 0x710053CA68
void Init53CA68(Obj53CA68* self, u8* a1) {
    Fn_710053CAB0(self, a1);
    Fn_710053CAB0((u8*)self + 0x370, (u8*)a1 + 0x370);
    __builtin_memcpy((u8*)self + 0x6E0, (u8*)a1 + 0x6E0, 7);
}

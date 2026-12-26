// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 RawMemset(void*, int, u64) __asm__("memset");

struct Obj71E880;

u64 Fn_710071E880(Obj71E880* self) __asm__("Fn_710071E880");

// 0x710071E880
u64 Fn_710071E880(Obj71E880* self) {
    return RawMemset(self, 0, 0x100);
}

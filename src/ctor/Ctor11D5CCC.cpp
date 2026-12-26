// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 RawMemset(void*, int, u64) __asm__("memset");

struct Obj11D5CCC;

u64 Fn_71011D5CCC(Obj11D5CCC* self) __asm__("Fn_71011D5CCC");

// 0x71011D5CCC
u64 Fn_71011D5CCC(Obj11D5CCC* self) {
    return RawMemset(self, 0, 0x144);
}

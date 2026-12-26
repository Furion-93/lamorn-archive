// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 RawMemset(void*, int, u64) __asm__("memset");

struct Obj11D5CD8;

u64 Fn_71011D5CD8(Obj11D5CD8* self) __asm__("Fn_71011D5CD8");

// 0x71011D5CD8
u64 Fn_71011D5CD8(Obj11D5CD8* self) {
    return RawMemset(self, 0, 0x50);
}

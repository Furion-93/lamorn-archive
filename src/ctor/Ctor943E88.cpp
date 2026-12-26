// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 RawMemset(void*, int, u64) __asm__("memset");

struct Obj943E88;

u64 Fn_7100943E88(Obj943E88* self) __asm__("Fn_7100943E88");

// 0x7100943E88
u64 Fn_7100943E88(Obj943E88* self) {
    return RawMemset(self, 0, 0x60);
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 RawMemset(void*, int, u64) __asm__("memset");

struct Obj72EE50;

u64 Fn_710072EE50(Obj72EE50* self) __asm__("Fn_710072EE50");

// 0x710072EE50
u64 Fn_710072EE50(Obj72EE50* self) {
    return RawMemset(self, 0, 0x54);
}

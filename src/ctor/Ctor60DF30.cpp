// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 Fn_710060DE9C(void*, void*, u64) __asm__("Fn_710060DE9C");
u32 Fn_710060DF7C(u64) __asm__("Fn_710060DF7C");

struct Obj60DF30;

u32 Fn_710060DF30(Obj60DF30* self, u8* a1) __asm__("Fn_710060DF30");

// 0x710060DF30
u32 Fn_710060DF30(Obj60DF30* self, u8* a1) {
    u64 r0 = Fn_710060DE9C(self, (u8*)a1 + 0x38, 0x113D7C3B);
    u32 open;
    if (r0 != 0) {
        open = Fn_710060DF7C(r0) ^ 1;
    } else {
        asm("");  // cold
    }
    u32 has = r0 != 0;
    asm("" : "+r"(has));
    return has & open;
}

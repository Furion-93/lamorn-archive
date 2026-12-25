// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

u64 Fn_710060DE9C(void*, void*, u64) __asm__("Fn_710060DE9C");
bool Fn_710060DF7C(u64) __asm__("Fn_710060DF7C");

struct Obj60DF30 {
    u8 mData[1];
};

u32 Fn_710060DF30(Obj60DF30* self, u8* a1) __asm__("Fn_710060DF30");

// 0x710060DF30
u32 Fn_710060DF30(Obj60DF30* self, u8* a1) {
    u64 r0 = Fn_710060DE9C(self, (u8*)a1 + 0x38, 0x113D7C3B);
    bool m6;
    if (r0 == 0) {
        m6 = 0x0;  // cold
    } else {
        bool r1 = Fn_710060DF7C(r0);
        bool t0 = !r1;
        m6 = t0;
    }
    bool t1 = (r0 != 0x0ull);
    bool t2 = t1 & m6;
    return t2;
}

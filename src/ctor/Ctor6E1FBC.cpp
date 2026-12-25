// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

u64 Fn_71006F3AB4(void*, u64, u64) __asm__("Fn_71006F3AB4");

struct Obj6E1FBC {
    u8 mPad0[0xD8];
    u32 mUnkD8;  // 0xD8
};

void Fn_71006E1FBC(Obj6E1FBC* self, u64 a1) __asm__("Fn_71006E1FBC");

// 0x71006E1FBC
void Fn_71006E1FBC(Obj6E1FBC* self, u64 a1) {
    u32 v0 = self->mUnkD8;
    if (v0 > 0x3u) {
        return;  // cold
    } else {
        switch (v0) {
        case 0:
            {
                Fn_71006F3AB4(self, a1, 0x1);
                Fn_71006F3AB4(self, a1, 0x2);
                Fn_71006F3AB4(self, a1, 0x3);
            }
            break;
        case 1:
            {
                Fn_71006F3AB4(self, a1, 0x2);
                Fn_71006F3AB4(self, a1, 0x3);
            }
            break;
        case 2:
            {
                Fn_71006F3AB4(self, a1, 0x3);
            }
            break;
        case 3:
            break;
        }
        Fn_71006F3AB4(self, a1, 0x4);
        return;
    }
}

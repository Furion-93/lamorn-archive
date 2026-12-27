// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 Fn_71006F3AB4(void*, u64, u64) __asm__("Fn_71006F3AB4");

struct Obj6E1FBC {
    u8 mPad00[0xD8];
    u32 mUnkD8;  // 0xD8
};

void Fn_71006E1FBC(Obj6E1FBC* self, u64 a1) __asm__("Fn_71006E1FBC");

// 0x71006E1FBC
void Fn_71006E1FBC(Obj6E1FBC* self, u64 a1) {  // hot
    u32 v0 = self->mUnkD8;
    if (v0 > 3) {
        return;
    }
    switch (v0) {
    case 0:
        {
            Fn_71006F3AB4(self, a1, 1);
            Fn_71006F3AB4(self, a1, 2);
            Fn_71006F3AB4(self, a1, 3);
        }
        break;
    case 1:
        {
            Fn_71006F3AB4(self, a1, 2);
            Fn_71006F3AB4(self, a1, 3);
        }
        break;
    case 2:
        {
            Fn_71006F3AB4(self, a1, 3);  // cold
        }
        break;  // cold
    case 3:  // cold
        break;  // cold
    default:
        __builtin_unreachable();
    }
    Fn_71006F3AB4(self, a1, 4);  // cold
}

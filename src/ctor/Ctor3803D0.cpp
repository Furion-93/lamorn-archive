// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

u64 Fn_7100E45DC4(u64, void*) __asm__("Fn_7100E45DC4");
u64 Fn_7100E45E50(void*, u64) __asm__("Fn_7100E45E50");
u64 Fn_7100E45EC0(void*, u64) __asm__("Fn_7100E45EC0");
u64 Fn_7100E45F40(void*, u64) __asm__("Fn_7100E45F40");

struct Obj3803D0 {
    u8 mData[1];
};

void Get3803D0(Obj3803D0* self, u64 a1, u64 a2);

// 0x71003803D0
void Get3803D0(Obj3803D0* self, u64 a1, u64 a2) {
    u32 t0 = (u32)((u32)a2 - 0x1u);
    if (t0 > 0x3u) {
        return;
    } else {
        switch (t0) {
        case 0:
            {
                Fn_7100E45E50(self, a1);
                return;
            }
        case 1:
            {
                Fn_7100E45EC0(self, a1);
                return;
            }
        case 2:
            {
                Fn_7100E45F40(self, a1);
                return;
            }
        case 3:
            {
                Fn_7100E45DC4(a1, self);
                return;
            }
        }
    }
}

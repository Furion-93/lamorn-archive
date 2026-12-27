// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 Fn_7100E45DC4(u64, void*) __asm__("Fn_7100E45DC4");
u64 Fn_7100E45E50(void*, u64) __asm__("Fn_7100E45E50");
u64 Fn_7100E45EC0(void*, u64) __asm__("Fn_7100E45EC0");
u64 Fn_7100E45F40(void*, u64) __asm__("Fn_7100E45F40");

struct Obj3803D0;

void Get3803D0(Obj3803D0* self, u64 a1, u64 a2);

// 0x71003803D0
void Get3803D0(Obj3803D0* self, u64 a1, u64 a2) {  // hot
    s32 t0 = (u32)a2 - 1;
    switch (t0) {
    case 0:
        {
            Fn_7100E45E50(self, a1);  // count 197
            return;  // count 197
        }
    case 1:
        {
            Fn_7100E45EC0(self, a1);  // count 191
            return;  // count 191
        }
    case 2:
        {
            Fn_7100E45F40(self, a1);  // count 188
            return;  // count 188
        }
    case 3:
        {
            Fn_7100E45DC4(a1, self);  // count 185
            return;  // count 185
        }
    default:
        {
            return;
        }
    }
}

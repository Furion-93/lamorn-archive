// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 Fn_7100364550(u64, u64, u32) __asm__("Fn_7100364550");

struct ObjD01A3C;

u64 GetD01A3C(ObjD01A3C* self, u64 a1, u64 a2);

// 0x7100D01A3C
u64 GetD01A3C(ObjD01A3C* self, u64 a1, u64 a2) {
    return Fn_7100364550(a2, a1, 0);
}

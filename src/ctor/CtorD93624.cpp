// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_7100D93634(void*, u64, u64, u64) __asm__("Fn_7100D93634");

struct ObjD93624 {
    u8 mData[1];
};

u64 GetD93624(ObjD93624* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5);

// 0x7100D93624
u64 GetD93624(ObjD93624* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    return Fn_7100D93634(self, a3, a4, a5);
}

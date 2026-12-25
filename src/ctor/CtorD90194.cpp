// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_7100D901A4(void*, u64, u64, u64) __asm__("Fn_7100D901A4");

struct ObjD90194 {
    u8 mData[1];
};

u64 GetD90194(ObjD90194* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5);

// 0x7100D90194
u64 GetD90194(ObjD90194* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    return Fn_7100D901A4(self, a3, a4, a5);
}

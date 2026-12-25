// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_7100D90A48(void*, u64, u64, u64) __asm__("Fn_7100D90A48");

struct ObjD90A24 {
    u8 mData[1];
};

u32 GetD90A24(ObjD90A24* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5);

// 0x7100D90A24
u32 GetD90A24(ObjD90A24* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    Fn_7100D90A48(self, a3, a4, a5);
    return 0x1;
}

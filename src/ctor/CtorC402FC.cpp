// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

void ConstructHitHalf(void*, u64) __asm__("_ZN7HitHalfC2ERKS_");

struct ObjC402FC;

struct RetC402FC {
    u8 mPad0[0x18];
};

RetC402FC InitC402FC(ObjC402FC* self, u64 a1, u64 a2);

// 0x7100C402FC
RetC402FC InitC402FC(ObjC402FC* self, u64 a1, u64 a2) {
    RetC402FC ret;
    ConstructHitHalf(&ret, a2);
    return ret;
}

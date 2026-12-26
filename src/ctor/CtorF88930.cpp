// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

void ConstructHitHalf(void*, u64) __asm__("_ZN7HitHalfC2ERKS_");

struct ObjF88930;

struct RetF88930 {
    u8 mPad0[0x18];
};

RetF88930 InitF88930(ObjF88930* self, u64 a1, u64 a2);

// 0x7100F88930
RetF88930 InitF88930(ObjF88930* self, u64 a1, u64 a2) {
    RetF88930 ret;
    ConstructHitHalf(&ret, a2);
    return ret;
}

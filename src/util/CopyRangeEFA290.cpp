// Copy-constructs a range of 0x48-byte elements that hold a small inline callable. Names are guesses.
#include "types.h"
#include "util/BoundCallback.h"

struct Elem {
    u64 m00;       // 0x00
    u64 m08;       // 0x08
    u64 m10;       // 0x10
    u32 m18;       // 0x18
    BoundCallback mCallback;  // 0x20
    f32 m40;       // 0x40
};

void CopyRange(const Elem* first, const Elem* last, Elem* dst)
    __asm__("_Z15CopyRangeEFA290PK10ElemEFA290S1_PS_");  // 0x7100EFA290

// 0x7100EFA290
void CopyRange(const Elem* first, const Elem* last, Elem* dst) {
#pragma nounroll
    for (; first != last; ++first, ++dst) {  // hot
        u64 a = first->m00;
        u64 b = first->m08;
        u64 c = first->m10;
        u32 d = first->m18;
        dst->m18 = d;
        dst->m10 = c;
        dst->m08 = b;
        dst->m00 = a;
        dst->mCallback.CopyFrom(first->mCallback);
        if (dst->mCallback.mPlain)
            dst->mCallback.mSelf = &dst->mCallback;  // cold
        dst->m40 = first->m40;
    }
}

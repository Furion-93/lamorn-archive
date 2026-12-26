// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void RawMemcpy(void*, u64, u64, u64) __asm__("memcpy");

struct Obj357370 {
    u8 mPad00[0x5D0];
    u64 mUnk5D0;  // 0x5D0
    u64 mUnk5D8;  // 0x5D8
    u64 mUnk5E0;  // 0x5E0
    u64 mUnk5E8;  // 0x5E8
};

struct Ret357370 {
    u8 mPad0[0x18];
};

Ret357370 Get357370(Obj357370* self, u64 a1, u64 a2);

// 0x7100357370
Ret357370 Get357370(Obj357370* self, u64 a1, u64 a2) {
    Ret357370 ret;
    u64 v0 = self->mUnk5D0;
    u64 v1 = self->mUnk5D8;
    u64 v2 = self->mUnk5E0;
    if (v0 != 0) {
        u64 t1 = (u64)(v0 + (u64)((s64)v2 >> 1));  // cold
        u64 m0 = (v2 & 1) == 0 ? v1 : At<u64>((u8*)v1 + (u64)At<u64>(t1, 0), 0x0);
        new (&ret) Result(((Result (*)(u64, u64, u64, u64))m0)(t1, a1, a2, m0));  // cold
        return ret;  // cold
    }
    u64 t3 = v2 & 1;
    u32 t5 = (u32)((v2 == 0 || (t3 | v1) == 0) ? 1 : 0);
    if (v1 != 0) {
        u64 t6 = (u64)(v0 + (u64)((s64)v2 >> 1));  // cold
        u64 m2 = t3 == 0 ? v1 : At<u64>((u8*)v1 + (u64)At<u64>(t6, 0), 0x0);
        new (&ret) Result(((Result (*)(u64, u64, u64, u64))m2)(t6, a1, a2, m2));  // cold
        return ret;  // cold
    }
    if (t5 == 0 || self->mUnk5E8 != 0) {
        u64 t8 = (u64)(v0 + (u64)((s64)v2 >> 1));  // cold
        u64 m4 = t3 == 0 ? v1 : At<u64>((u8*)v1 + (u64)At<u64>(t8, 0), 0x0);
        new (&ret) Result(((Result (*)(u64, u64, u64, u64))m4)(t8, a1, a2, m4));  // cold
        return ret;  // cold
    }
    RawMemcpy(&ret, a2, 0x30, v1);
    return ret;
}

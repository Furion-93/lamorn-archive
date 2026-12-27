// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void RawMemcpy(void*, u64, u64) __asm__("memcpy");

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
Ret357370 Get357370(Obj357370* self, u64 a1, u64 a2) {  // hot
    Ret357370 ret;
    u64 v0 = self->mUnk5D0;
    u64 v1 = self->mUnk5D8;
    u64 v2 = self->mUnk5E0;
    if (v0 == 0) {
        u32 null = ((v2 == 0) | (((v2 & 1) | v1) == 0)) ? 1 : 0;
        asm("" : "+r"(null));
        if (v1 == 0) {
            u64 rest = self->mUnk5E8;
            if ((null == 0) | (rest != 0)) {} else {
                RawMemcpy(&ret, a2, 0x30);
                return ret;
            }
        }
    }
    {
        u64 t1 = v0 + (u64)((s64)v2 >> 1);  // cold
        u64 m0 = (v2 & 1) == 0 ? v1 : At<u64>(At<u8*>(t1, 0) + v1, 0);  // cold
        new (&ret) Result(((Result (*)(u64, u64, u64, u64))m0)(t1, a1, a2, m0));  // cold
        return ret;  // cold
    }
}

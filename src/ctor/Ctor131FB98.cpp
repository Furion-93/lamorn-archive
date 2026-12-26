// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_710121F7E0(u64, void*, u64, u64, f32) __asm__("Fn_710121F7E0");

struct Obj131FB98 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

struct Ret131FB98 {
    u8 mPad0[0x14];
    u8 mUnk14;  // 0x14
    u8 mPad15[0x3];
};

Ret131FB98 Init131FB98(Obj131FB98* self, u64 a1, u8* a2);

// 0x710131FB98
Ret131FB98 Init131FB98(Obj131FB98* self, u64 a1, u8* a2) {
    Ret131FB98 ret;
    u64 t0 = (u64)(a2) + 0x6F0268ull;
    u64 v1 = At<u64>(At<u64>(t0, 0), 0x20);
    if (v1 == 0) {
        ret.mUnk14 = 0;
        return ret;
    }
    new (&ret) Result(Fn_710121F7E0(a1, a2, v1, (u64)At<u8>(self->mUnk08, 0x8), 2.0f));
    return ret;
}

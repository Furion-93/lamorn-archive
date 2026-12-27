// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

struct Obj1027218 {
    u8 mPad00[0x68];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
};

struct Ret1027218 {
    u8 mPad0[0x18];
    u8 mUnk18;  // 0x18
    u8 mPad19[0x7];
};

Ret1027218 Init1027218(Obj1027218* self, u64 a1);

// 0x7101027218
Ret1027218 Init1027218(Obj1027218* self, u64 a1) {  // hot
    Ret1027218 ret;
    u64 v0 = self->mUnk68;
    u64 v1 = self->mUnk70;
    u64 v2 = self->mUnk78;
    if (v0 == 0) {
        u32 null = ((v2 == 0) | (((v2 & 1) | v1) == 0)) ? 1 : 0;
        asm("" : "+r"(null));
        if (v1 == 0) {
            u64 rest = self->mUnk80;
            if ((null == 0) | (rest != 0)) {} else {
                ret.mUnk18 = 0;
                return ret;
            }
        }
    }
    {
        u64 t1 = v0 + (u64)((s64)v2 >> 1);  // cold
        u64 m0 = (v2 & 1) == 0 ? v1 : At<u64>(At<u8*>(t1, 0) + v1, 0);  // cold
        new (&ret) Result(((Result (*)(u64, u64, u64))m0)(t1, a1, m0));  // cold
        return ret;  // cold
    }
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

struct Obj10272EC {
    u8 mPad00[0xA0];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
};

struct Ret10272EC {
    u8 mPad0[0xBB8];
    u8 mUnkBB8;  // 0xBB8
    u8 mPadBB9[0x7];
};

Ret10272EC Init10272EC(Obj10272EC* self);

// 0x71010272EC
Ret10272EC Init10272EC(Obj10272EC* self) {  // hot
    Ret10272EC ret;
    u64 v0 = self->mUnkA0;
    u64 v1 = self->mUnkA8;
    u64 v2 = self->mUnkB0;
    if (v0 == 0) {
        u32 null = ((v2 == 0) | (((v2 & 1) | v1) == 0)) ? 1 : 0;
        asm("" : "+r"(null));
        if (v1 == 0) {
            u64 rest = self->mUnkB8;
            if ((null == 0) | (rest != 0)) {} else {
                ret.mUnkBB8 = 0;
                return ret;
            }
        }
    }
    {
        u64 t1 = v0 + (u64)((s64)v2 >> 1);  // cold
        u64 m0 = (v2 & 1) == 0 ? v1 : At<u64>(At<u8*>(t1, 0) + v1, 0);  // cold
        new (&ret) Result(((Result (*)(u64, u64))m0)(t1, m0));  // cold
        return ret;  // cold
    }
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

struct Obj10280E0 {
    u8 mPad00[0xE0];
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
};

struct Ret10280E0 {
    u8 mPad0[0xBB8];
    u8 mUnkBB8;  // 0xBB8
    u8 mPadBB9[0x7];
};

Ret10280E0 Init10280E0(Obj10280E0* self);

// 0x71010280E0
Ret10280E0 Init10280E0(Obj10280E0* self) {  // hot
    Ret10280E0 ret;
    u64 v0 = self->mUnkE0;
    u64 v1 = self->mUnkE8;
    u64 v2 = self->mUnkF0;
    if (v0 == 0) {
        u32 null = ((v2 == 0) | (((v2 & 1) | v1) == 0)) ? 1 : 0;
        asm("" : "+r"(null));
        if (v1 == 0) {
            u64 rest = self->mUnkF8;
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

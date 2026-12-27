// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

struct ObjB4B510 {
    u8 mPad00[0xA8];
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
};

struct RetB4B510 {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

RetB4B510 Fn_7100B4B510(ObjB4B510* self, u64 a1) __asm__("Fn_7100B4B510");

// 0x7100B4B510
RetB4B510 Fn_7100B4B510(ObjB4B510* self, u64 a1) {  // hot
    RetB4B510 ret;
    u64 v0 = self->mUnkA8;
    u64 v1 = self->mUnkB0;
    u64 v2 = self->mUnkB8;
    if (v0 == 0) {
        u32 null = ((v2 == 0) | (((v2 & 1) | v1) == 0)) ? 1 : 0;
        asm("" : "+r"(null));
        if (v1 == 0) {
            u64 rest = self->mUnkC0;
            if ((null == 0) | (rest != 0)) {} else {
                ret.mUnk0C = 0;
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

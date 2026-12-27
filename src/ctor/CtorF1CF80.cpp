// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

struct ObjF1CF80 {
    u8 mPad00[0x1538];
    u64 mUnk1538;  // 0x1538
    u64 mUnk1540;  // 0x1540
    u64 mUnk1548;  // 0x1548
    u64 mUnk1550;  // 0x1550
};

struct RetF1CF80 {
    u8 mPad0[0xBB8];
    u8 mUnkBB8;  // 0xBB8
    u8 mPadBB9[0x7];
};

RetF1CF80 InitF1CF80(ObjF1CF80* self);

// 0x7100F1CF80
RetF1CF80 InitF1CF80(ObjF1CF80* self) {  // hot
    RetF1CF80 ret;
    u64 v0 = self->mUnk1538;
    u64 v1 = self->mUnk1540;
    u64 v2 = self->mUnk1548;
    if (v0 == 0) {
        u32 null = ((v2 == 0) | (((v2 & 1) | v1) == 0)) ? 1 : 0;
        asm("" : "+r"(null));
        if (v1 == 0) {
            u64 rest = self->mUnk1550;
            if ((null == 0) | (rest != 0)) {} else {
                ret.mUnkBB8 = 0;
                return ret;
            }
        }
    }
    {
        u32 arg = At<u8>(self, 0x1598);  // cold
        u64 t1 = v0 + (u64)((s64)v2 >> 1);  // cold
        u64 m0 = (v2 & 1) == 0 ? v1 : At<u64>(At<u8*>(t1, 0) + v1, 0);  // cold
        new (&ret) Result(((Result (*)(u64, u64, u64))m0)(t1, (u64)arg, m0));  // cold
        return ret;  // cold
    }
}

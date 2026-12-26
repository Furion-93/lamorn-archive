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
RetF1CF80 InitF1CF80(ObjF1CF80* self) {
    RetF1CF80 ret;
    u64 v0 = self->mUnk1538;
    u64 v1 = self->mUnk1540;
    u64 v2 = self->mUnk1548;
    u64 m0;
    if (v0 != 0) {
        m0 = v2 & 1;  // cold
        goto tail0;  // cold
    } else {
        u64 t1 = v2 & 1;
        u32 t3 = (u32)((v2 == 0 || (t1 | v1) == 0) ? 1 : 0);
        if (v1 != 0) {
            m0 = t1;  // cold
            goto tail0;  // cold
        } else {
            u64 v3 = self->mUnk1550;
            if (t3 == 0 || v3 != 0) {
                m0 = t1;  // cold
                goto tail0;  // cold
            } else {
                ret.mUnkBB8 = 0;
                return ret;
            }
        }
    }
    tail0:;
    {
        u64 t4 = (u64)(self) + 0x1598ull;
        u32 v4 = At<u8>(t4, 0);
        u64 t5 = (u64)(v0 + (u64)((s64)v2 >> 1));
        u64 m3;
        if (m0 == 0) {
            m3 = v1;
        } else {
            u64 t6 = (u64)((u8*)At<u64>(t5, 0)) + v1;
            m3 = At<u64>(t6, 0);
        }
        new (&ret) Result(((Result (*)(u64, u64, u64))m3)(t5, (u64)v4, m3));
        return ret;
    }
}

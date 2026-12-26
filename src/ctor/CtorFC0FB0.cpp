// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

struct ObjFC0FB0 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x270];
    u64 mUnk278;  // 0x278
    u64 mUnk280;  // 0x280
    u64 mUnk288;  // 0x288
    u8 mUnk290;  // 0x290
};

struct RetFC0FB0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mUnk18;  // 0x18
    u8 mPad19[0x7];
};

RetFC0FB0 InitFC0FB0(ObjFC0FB0* self, u64 a1);

// 0x7100FC0FB0
RetFC0FB0 InitFC0FB0(ObjFC0FB0* self, u64 a1) {
    alignas(4) u8 frame[0x20];
    RetFC0FB0 ret;
    ret.mUnk18 = 0;
    u64 v1 = At<u64>(self->mUnk00, 0xD8);
    u64 r0 = ((u64 (*)(void*))v1)(self);
    u64 m20;
    if (r0 != 0) {
        u64 v3 = At<u64>(At<u64>(r0, 0), 0xB0);  // cold
        new (frame + 0x4) Result(((Result (*)(u64, u64))v3)(r0, a1));  // cold
        if (!((u64)(frame + 0x4) == (u64)(&ret))) {  // cold
            if (At<u8>(frame, 0x1C) != 0) {  // cold
                u64 v5 = At<u64>(frame, 0x4);  // cold
                u64 v6 = At<u64>(frame, 0xC);  // cold
                ret.mUnk00 = v5;  // cold
                ret.mUnk08 = v6;  // cold
                u64 v7 = At<u64>(frame, 0x14);  // cold
                m20 = v7;  // cold
                goto tail0;  // cold
            }
        }
    } else {
        if (!((u64)((u64)self + 0x278) == (u64)(&ret))) {
            if (self->mUnk290 != 0) {
                u64 v9 = self->mUnk278;  // cold
                u64 v10 = self->mUnk280;  // cold
                u64 v11 = self->mUnk288;  // cold
                ret.mUnk00 = v9;  // cold
                ret.mUnk08 = v10;  // cold
                m20 = v11;  // cold
                goto tail0;  // cold
            }
            ret.mUnk18 = 0;
        }
    }
    goto tail1;
    tail0:;
    {
        ret.mUnk10 = m20;
        ret.mUnk18 = 1;
    }
    tail1:;
    return ret;
}

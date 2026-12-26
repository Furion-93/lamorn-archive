// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result TransformAabb(void*, void*) __asm__("_Z13TransformAabbRK4AabbRK5Mtx34");
Result TransformedBoxB55FC4_GetBox(void*) __asm__("_ZN20TransformedBoxB55FC46GetBoxEv");

struct ObjB55F8C {
    u8 mPad00[0xE0];
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u8 mPad100[0xC2];
    u8 mUnk1C2;  // 0x1C2
};

struct RetB55F8C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

RetB55F8C InitB55F8C(ObjB55F8C* self);

// 0x7100B55F8C
RetB55F8C InitB55F8C(ObjB55F8C* self) {
    RetB55F8C ret;
    if (self->mUnkE0 == 0) {
        new (&ret) Result(TransformedBoxB55FC4_GetBox(self));  // cold
        return ret;  // cold
    }
    if (self->mUnk1C2 != 0) {
        new (&ret) Result(TransformAabb((u8*)self + 0xE8, (u8*)self + 0x8));  // cold
        return ret;  // cold
    }
    u64 v2 = self->mUnkE8;
    u64 v3 = self->mUnkF0;
    u64 v4 = self->mUnkF8;
    ret.mUnk00 = v2;
    ret.mUnk08 = v3;
    ret.mUnk10 = v4;
    return ret;
}

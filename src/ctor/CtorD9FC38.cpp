// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjD9FC38 {
    u8 mPad00[0x28];
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u8 mPad30[0x60];
    u8 mUnk90;  // 0x90
    u8 mPad91[0xF];
    u32 mUnkA0;  // 0xA0
    u32 mUnkA4;  // 0xA4
    u8 mPadA8[0x20];
    u8 mUnkC8;  // 0xC8
    u8 mPadC9[0x7];
    u64 mUnkD0;  // 0xD0
};

u64 GetD9FC38(ObjD9FC38* self, u64 a1, u64 a2);

// 0x7100D9FC38
u64 GetD9FC38(ObjD9FC38* self, u64 a1, u64 a2) {
    u32 used = self->mUnk90;
    u32 first = self->mUnk28;
    u32 second = self->mUnk2C;
    if (((used != 0) ? first == (u32)a1 : 0) ? second == (u32)a2 : 0) {
        return (u64)self + 0x20;
    }
    if (self->mUnkC8 != 0) {
        if (self->mUnkA0 == (u32)a1) {
            if (self->mUnkA4 == (u32)a2)
                return (u64)self + 0x98;
        }
    }
    u64 other = self->mUnkD0;
    if (other != 0 && At<u32>(other, 0x8) == (u32)a1)
        return At<u32>(other, 0xC) == (u32)a2 ? other : 0;  // warm 10
    return 0;
}

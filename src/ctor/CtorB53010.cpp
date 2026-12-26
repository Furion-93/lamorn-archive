// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjB53010 {
    u64 mUnk00;  // 0x00
};

struct RetB53010 {
    u8 mPad0[0x30];
    u8 mUnk30;  // 0x30
    u8 mPad31[0x7];
};

RetB53010 InitB53010(ObjB53010* self);

// 0x7100B53010
RetB53010 InitB53010(ObjB53010* self) {
    RetB53010 ret;
    u64 r0 = ((u64 (*)(void*))At<u64>(self->mUnk00, 0x20))(self);
    if (r0 == 0) {
        ret.mUnk30 = 0;
        return ret;
    }
    u32 v2 = At<u8>(r0, 0x68);
    ret.mUnk30 = (u8)v2;
    if (v2 == 0) {
        return ret;
    }
    RawMemcpy(&ret, (u8*)r0 + 0x38, 0x30);
    return ret;
}

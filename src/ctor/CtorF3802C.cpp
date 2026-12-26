// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void CopyRotation92DB64(void*, void*) __asm__("_Z18CopyRotation92DB64P10Rows92DB64PKS_");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct ObjF3802C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    f32 mUnk80;  // 0x80
    u8 mPad84[0x3C];
    u8 mUnkC0;  // 0xC0
};

struct RetF3802C {
    u8 mPad0[0x1C];
    f32 mUnk1C;  // 0x1C
};

RetF3802C Fn_7100F3802C(ObjF3802C* self) __asm__("Fn_7100F3802C");

// 0x7100F3802C
RetF3802C Fn_7100F3802C(ObjF3802C* self) {
    RetF3802C ret;
    f32 v1 = self->mUnk80;
    u32 v2 = self->mUnkC0;
    RawMemcpy(&ret, At<u64>(self->mUnk20, 0x38), 0x30);
    if ((v1 == 0.0f) ? v2 == 0 : 0) {
        return ret;
    }
    ret.mUnk1C = v1 + ret.mUnk1C;
    if (v2 == 0) {
        return ret;
    }
    CopyRotation92DB64(&ret, (u8*)self + 0x90);
    return ret;
}

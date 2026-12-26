// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void CopyRotation92DB64(void*, void*) __asm__("_Z18CopyRotation92DB64P10Rows92DB64PKS_");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj102C218 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xBC];
    f32 mUnkE4;  // 0xE4
    u8 mPadE8[0x30];
    u8 mUnk118;  // 0x118
};

struct Ret102C218 {
    u8 mPad0[0x1C];
    f32 mUnk1C;  // 0x1C
};

Ret102C218 Fn_710102C218(Obj102C218* self) __asm__("Fn_710102C218");

// 0x710102C218
Ret102C218 Fn_710102C218(Obj102C218* self) {
    Ret102C218 ret;
    f32 v1 = self->mUnkE4;
    u32 v2 = self->mUnk118;
    RawMemcpy(&ret, At<u64>(self->mUnk20, 0x38), 0x30);
    if ((v1 == 0.0f) ? v2 == 0 : 0) {
        return ret;
    }
    ret.mUnk1C = v1 + ret.mUnk1C;
    if (v2 == 0) {
        return ret;
    }
    CopyRotation92DB64(&ret, (u8*)self + 0xE8);
    return ret;
}

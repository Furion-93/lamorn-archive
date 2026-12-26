// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_710101C2E4(u64, void*) __asm__("Fn_710101C2E4");

struct Obj101B898 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x98];
    u64 mUnkA0;  // 0xA0
};

struct Ret101B898 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Ret101B898 Init101B898(Obj101B898* self);

// 0x710101B898
Ret101B898 Init101B898(Obj101B898* self) {
    Ret101B898 ret;
    ret.mUnk00 = FloatPair(-16.0f, -16.0f);
    ret.mUnk08 = FloatPair(-16.0f, 16.0f);
    ret.mUnk10 = FloatPair(16.0f, 16.0f);
    u64 r0 = ((u64 (*)(void*))At<u64>(self->mUnk00, 0x18))(self);
    if ((((u32)r0 >> 0) & 1) == 0) {
        return ret;  // cold
    }
    Fn_710101C2E4(self->mUnkA0, &ret);
    return ret;
}

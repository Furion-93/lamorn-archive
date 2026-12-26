// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjECB46C {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

u64 GetECB46C(ObjECB46C* self);

// 0x7100ECB46C
u64 GetECB46C(ObjECB46C* self) {
    u64 v0 = self->mUnk08;
    u64 v1 = self->mUnk10;
    u32 v2 = self->mUnk00;
    u64 m1;
    if (v0 != v1) {
        u64 l0 = 0;  // cold
        u64 l1 = v0;  // cold
        for (;;) {  // cold
            u64 v3 = At<u64>(l1, 0x8);
            if (v3 == v1) {  // cold
                break;
            }
            l0 = (u64)l0 + 0x1;  // cold
            l1 = v3;  // cold
        }
        m1 = (u64)((u64)l0 + 0x1);  // cold
    } else {
        m1 = 0;
    }
    u64 t0 = (u64)(((u32)(v2 + 1) != 0) ? m1 + 1 : m1);
    return t0;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100A67398(void*, void*, u64) __asm__("Fn_7100A67398");

struct ObjA67340 {
    u8 mPad00[0xA8];
    f32 mUnkA8;  // 0xA8
    u32 mUnkAC;  // 0xAC
};

u32 Fn_7100A67340(ObjA67340* self, u64 a1) __asm__("Fn_7100A67340");

// 0x7100A67340
u32 Fn_7100A67340(ObjA67340* self, u64 a1) {
    alignas(8) u8 loc8[8];
    f32 v0 = self->mUnkA8;
    u64 m10;
    if (v0 > 0.0f) {
        m10 = 1;
    } else {
        u32 v1 = self->mUnkAC;
        u64 m4;
        if ((u32)(v1 + 1) != 0) {
            At<u64>(loc8, 0) = a1;  // warm 10
            u64 r0 = Fn_7100A67398(loc8, self, (u64)v1);  // warm 10
            m4 = r0;  // warm 10
        } else {
            m4 = 0;
        }
        m10 = m4;
    }
    return (u32)m10 & 1;
}

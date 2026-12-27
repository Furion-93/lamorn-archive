// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/RawMemory.h"

NOCAPTURE u64 Fn_7100A67398(void*, void*, u64) __asm__("Fn_7100A67398");

struct ObjA67340 {
    u8 mPad00[0xA8];
    f32 mUnkA8;  // 0xA8
    u32 mUnkAC;  // 0xAC
};

u32 Fn_7100A67340(ObjA67340* self, u64 a1) __asm__("Fn_7100A67340");

// 0x7100A67340
u32 Fn_7100A67340(ObjA67340* self, u64 a1) {  // hot 10000
    alignas(8) u8 loc8[8];  // cold
    u32 m10;
    if (0.0f < self->mUnkA8) {
        m10 = 1;  // warm 1
    } else {
        s32 m4;
        u32 v1 = self->mUnkAC;
        if ((u32)(1 + v1) != 0) {
            At<u64>(loc8, 0) = a1;  // warm 10
            u64 r0 = Fn_7100A67398(loc8, self, (u64)v1);  // warm 100
            m4 = r0;  // warm 10
        } else {
            m4 = 0;  // cold
        }
        m10 = Opaque(m4);
    }
    auto rhs = 1;
    auto lhs = (u32)Opaque(m10);
    return lhs & rhs;
}

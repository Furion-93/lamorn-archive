// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Get97A8D4(void*, u64) __asm__("_Z9Get97A8D4P9Obj97A8D4Ph");

struct Obj97A850 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xE48];
    u8 mUnkE80;  // 0xE80
};

f32 Fn_710097A850(Obj97A850* self, u64 a1, u32 a2) __asm__("Fn_710097A850");

// 0x710097A850
f32 Fn_710097A850(Obj97A850* self, u64 a1, u32 a2) {
    u64 r0 = Get97A8D4(self, a1);
    f32 m6;
    if ((r0 >> 32) != 0) {
        m6 = __builtin_bit_cast(f32, (u32)r0);  // cold
    } else {
        u32 v0 = self->mUnkE80;
        u64 v1 = self->mUnk30;
        u64 t2 = (u64)((v0 == 0) ? (u64)((u64)v1 + 0x8) : (u64)((u64)self + 0xDC0));
        f32 m4;
        if ((s32)(u32)a2 >= (s32)3) {
            f32 v2 = At<f32>(t2 + 0xA4ull, 0);  // warm 1
            m4 = v2;  // warm 1
        } else {
            f32 m2;
            if ((u32)a2 == 2) {
                f32 v3 = At<f32>(t2 + 0x9Cull, 0);  // warm 1
                m2 = v3;  // warm 1
            } else {
                f32 m0;
                if ((s32)(u32)a2 < (s32)1) {
                    m0 = 0.0f;  // warm 1
                } else {
                    f32 v4 = At<f32>(t2 + 0x94ull, 0);
                    m0 = v4;
                }
                m2 = m0;
            }
            m4 = m2;
        }
        m6 = m4;
    }
    return m6;
}

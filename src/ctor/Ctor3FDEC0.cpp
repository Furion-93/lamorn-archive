// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gPoseSwitch[] __asm__("g_710182E4C8") __attribute__((aligned(8)));
f32 FastSin6FEC20(f32) __asm__("_Z13FastSin6FEC20f");

struct Obj3FDEC0 {
    f32 mUnk00;  // 0x00
};

u32 Get3FDEC0(Obj3FDEC0* self, u32 a1, u64 a2, f32 f0, f32 f1);

// 0x71003FDEC0
u32 Get3FDEC0(Obj3FDEC0* self, u32 a1, u64 a2, f32 f0, f32 f1) {
    u32 m14;
    if (f0 <= 0.0f) {
        m14 = (u32)a2;  // cold
    } else {
        f32 v0 = self->mUnk00;
        f32 t0 = f1 + f1;
        f32 r0 = FastSin6FEC20(v0);
        u32 v1 = At<u8>(gPoseSwitch, 0);
        f32 t2 = (t0 * r0) / f0;
        u32 t3 = (v1 == 0) ? 0x80u : 0x100u;
        u32 t4 = t2 != t2 ? 0 : t2 <= 0.0 ? (u32)0 : t2 >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)t2;
        u32 m8;
        if (t3 <= t4) {
            u32 m4;  // warm 1
            if (((v1 == 0) ? 0x100u : 0x200u) <= t4) {  // warm 1
                u32 m0;  // cold
                if (((v1 == 0) ? 0x200u : 0x400u) <= t4) {  // cold
                    m0 = (((v1 == 0) ? 0x400u : 0x800u) <= t4) ? 3 + 1 : 3;  // cold
                } else {
                    m0 = 2;  // cold
                }
                m4 = m0;  // cold
            } else {  // warm 1
                m4 = 1;  // cold
            }
            m8 = m4;  // warm 1
        } else {
            m8 = 0;
        }
        u32 t9 = (u32)(s8)m8;
        u32 t10 = (u32)(s8)(u32)a2;
        u32 t11 = (u32)(((s32)t9 < (s32)(u32)(s8)(u32)a2) ? t9 : t10);
        u32 t12 = (u32)(s8)(u32)a1;
        u32 t13 = (u32)(((s32)t11 > (s32)(u32)(s8)(u32)a1) ? t11 : t12);
        m14 = t13;
    }
    return m14;
}

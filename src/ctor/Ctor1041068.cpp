// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));

struct Obj1041068 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
};

void Init1041068(Obj1041068* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7101041068
void Init1041068(Obj1041068* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk38;
    u64 v1 = (u64)(s32)self->mUnk30;
    if ((u32)v1 != 0) {
        u64 t0 = v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x18u;
        u64 l9 = v0;
        u64 l16 = t0;
        for (;;) {
            u64 v2 = At<u64>(l9, 0x8);
            u64 m29;
            u64 m30;
            if (v2 != 0) {
                u32 t1 = __atomic_fetch_sub(&At<u32>(v2, 0x8), 1, __ATOMIC_ACQ_REL);
                u32 m2 = t1 != 1;
                u64 m22;
                u64 m23;
                if (m2 != 0) {
                    m22 = l9;
                    m23 = l16;
                } else {
                    u64 v3 = At<u64>(l9, 0x8);
                    u64 m15;
                    u64 m16;
                    if (v3 == 0) {
                        m15 = l9;
                        m16 = l16;
                    } else {
                        u64 v4 = At<u64>(G_710182C348, 0);
                        u64 t8 = (u64)(At<u8*>(G_710182C348, 0x10)) + (((v3 - v4) >> 17) & 0x7FFFFFFFFFF8ull);
                        u64 v6 = At<u64>(t8, 0);
                        u64 v7 = At<u64>(G_710182C348, 0x20);
                        u64 t9 = (v6 == 0) ? v7 : v6;
                        u64 m8;
                        u64 m9;
                        if (t9 == 0) {
                            m8 = l9;
                            m9 = l16;
                        } else {
                            u64 v8 = At<u64>(t9, 0);
                            At<u64>(frame, 0x28) = l9;
                            At<u64>(frame, 0x8) = l16;
                            ((u64 (*)(u64, u64))At<u64>(v8, 0x30))(t9, v3);
                            u64 v10 = At<u64>(frame, 0x8);
                            u64 v11 = At<u64>(frame, 0x28);
                            m8 = v11;
                            m9 = v10;
                        }
                        m15 = m8;
                        m16 = m9;
                    }
                    m22 = m15;
                    m23 = m16;
                }
                m29 = m22;
                m30 = m23;
            } else {
                m29 = l9;
                m30 = l16;
            }
            if ((u64)((u64)m29 + 0x18) == m30) {
                break;
            }
            l9 = (u64)m29 + 0x18;
            l16 = m30;
        }
    }
    InlineBufRelease((u8*)self + 0x20);
    ReleaseBlockAt((u8*)self + 0x10);
    HeapFreeNonNull(self);
}

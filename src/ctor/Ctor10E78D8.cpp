// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/InlineBufRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));

struct Obj10E78D8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
};

void Init10E78D8(Obj10E78D8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71010E78D8
void Init10E78D8(Obj10E78D8* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk38;
    u64 v1 = (u64)(s32)self->mUnk30;
    if ((u32)v1 != 0) {
        u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x18u);
        u64 l9 = v0;
        u64 l16 = t0;
        for (;;) {
            u64 v2 = At<u64>((void*)l9, 0x8);
            u64 m29;
            u64 m30;
            if (v2 != 0) {
                u32 m2;
                u32 t1 = __atomic_fetch_sub((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m2 = (u32)(t1 != 0x1u);
                u64 m22;
                u64 m23;
                if (m2 != 0) {
                    m22 = l9;
                    m23 = l16;
                } else {
                    u64 v3 = At<u64>((void*)l9, 0x8);
                    u64 m15;
                    u64 m16;
                    if (v3 == 0) {
                        m15 = l9;
                        m16 = l16;
                    } else {
                        u64 v4 = At<u64>(G_710182C348, 0);
                        u64 t5 = (u64)(v3 - v4);
                        u64 v5 = At<u64>(G_710182C348, 0x10);
                        u64 t6 = (u64)(t5 >> 17);
                        u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);
                        u64 t8 = (u64)((u8*)v5) + t7;
                        u64 v6 = At<u64>((void*)t8, 0x0);
                        u64 v7 = At<u64>(G_710182C348, 0x20);
                        u64 t9 = (u64)((v6 == 0x0ull) ? v7 : v6);
                        u64 m8;
                        u64 m9;
                        if (t9 == 0) {
                            m8 = l9;
                            m9 = l16;
                        } else {
                            u64 v8 = At<u64>((void*)t9, 0x0);
                            At<u64>(frame, 0x28) = l9;
                            At<u64>(frame, 0x8) = l16;
                            u64 v9 = At<u64>((void*)v8, 0x30);
                            ((u64 (*)(u64, u64))v9)(t9, v3);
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
            } else {
                u64 nl9 = (u64)((u64)m29 + 0x18);
                u64 nl16 = m30;
                l9 = nl9;
                l16 = nl16;
                continue;
            }
        }
    } else {
    }
    InlineBufRelease((u8*)self + 0x20);
    ReleaseBlockAt((u8*)self + 0x10);
    HeapFreeNonNull(self);
}

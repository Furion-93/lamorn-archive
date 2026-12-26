// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj95B308 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

u64 Fn_710095B308(Obj95B308* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710095B308");

// 0x710095B308
u64 Fn_710095B308(Obj95B308* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk10;
    u8* v1 = (u8*)self->mUnk18;
    u64 m27;
    if (v1 != (u8*)v0) {
        u64 m18;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)self;
        u64 l9 = a1;
        u64 l10 = a2;
        u64 l11 = a3;
        u64 l12 = a4;
        u64 l13 = a5;
        u64 l14 = a6;
        u64 l15 = a7;
        u64 l16 = v0;
        for (;;) {
            u64 v2 = At<u64>(l16, 0x8);
            u32 m0 = DROP_REF_COUNT(At<u64>(l16, 0x18));
            u64 m6;
            u64 m9;
            u64 m8;
            u64 m7;
            if ((s32)m0 <= 0) {
                At<u64>(frame, 0x18) = v2;
                u64 v4 = At<u64>(l16, 0x18);
                u64 v5 = At<u64>(v4, 0);
                At<u64>(frame, 0x8) = l16;
                At<u64>(frame, 0x10) = l8;
                Pair2 p0 = ((Pair2 (*)(u64))At<u64>(v5, 0x8))(v4);
                u64 r0 = p0.x;
                u64 v7 = At<u64>(frame, 0x8);
                u64 v9 = At<u64>(frame, 0x18);
                m6 = At<u64>(frame, 0x10);
                m9 = v7;
                m8 = v9;
                m7 = p0.y;
            } else {
                m6 = l8;
                m9 = l16;
                m8 = v2;
                m7 = l9;
            }
            u64 v10 = At<u64>(m6, 0);
            if (!(v10 > m9)) {
                if (!((u64)((u64)v10 + 0x500) <= m9)) {
                    At<u64>(m9, -8) = At<u64>(m6, 0x8);
                    At<void*>(m6, 0x8) = (u8*)m9 - 8;
                }
            }
            if (m8 != At<u64>(m6, 0x18)) {
                l8 = m6;
                l9 = m7;
                l16 = m8;
                continue;
            }
            m18 = m6;
            break;
        }
        m27 = m18;
    } else {
        m27 = (u64)self;
    }
    At<u64>(m27, 0x20) = 0;
    At<u64>(m27, 0x28) = 0;
    return m27;
}

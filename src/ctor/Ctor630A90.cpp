// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj630A90;

u64 Fn_7100630A90(Obj630A90* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100630A90");

// 0x7100630A90
u64 Fn_7100630A90(Obj630A90* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 m22;
    if ((u8*)self != (u8*)a1) {
        u64 m16;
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
        u64 l11 = (u64)self;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        for (;;) {
            u64 v0 = At<u64>((void*)l11, 0x20);
            u64 m5;
            if (v0 != 0) {
                At<u64>((void*)l11, 0x20) = 0;  // cold
                Pair2 p0 = ((Pair2 (*)(u64))(At<u64>(At<u8*>((void*)v0, 0), 0x8)))(v0);  // cold
                u64 r0 = p0.x;  // cold
                m5 = p0.y;  // cold
            } else {
                m5 = l9;
            }
            u64 v3 = At<u64>((void*)l11, 0x18);
            u64 m10;
            u64 m11;
            if (v3 != 0) {
                At<u64>((void*)l11, 0x18) = 0;  // cold
                Pair2 p1 = ((Pair2 (*)(u64))(At<u64>(At<u8*>((void*)v3, 0), 0x8)))(v3);  // cold
                m10 = p1.x;  // cold
                m11 = p1.y;  // cold
            } else {
                m10 = v3;
                m11 = m5;
            }
            if ((u8*)((u64)l11 + 0x28) != (u8*)a1) {
                l8 = m10;
                l9 = m11;
                l11 = (u64)((u64)l11 + 0x28);
                continue;
            }
            m16 = m10;
            break;
        }
        m22 = m16;
    } else {
        m22 = (u64)self;
    }
    return m22;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_NearerToPoint_clERKjS1(u64, void*, void*) __asm__("_ZNK13NearerToPointclERKjS1_");

struct Obj1C51A0;

u64 Init1C51A0(Obj1C51A0* self, u64 a1, u64 a2, f32 f0);

// 0x71001C51A0
[[gnu::cold]] u64 Init1C51A0(Obj1C51A0* self, u64 a1, u64 a2, f32 f0) {
    alignas(4) u8 locC[4];
    u64 m9;
    if ((u64)((u64)self + 0x4) >= (u64)a1) {
        m9 = (u64)self;
    } else {
        u64 m6;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = (u64)((u64)self + 0x4);
        for (;;) {
            u32 v0 = At<u32>((void*)l2, 0);
            At<u32>(locC, 0) = v0;
            u64 m5;
            u64 m4;
            if (l2 <= (u64)self) {
                m5 = l2;
                m4 = l1;
            } else {
                u64 m3;
                u64 m0;
                f32 l3 = l0;
                u64 l4 = l1;
                u64 l5 = l2;
                for (;;) {
                    u64 r0 = Fn_NearerToPoint_clERKjS1(a2, (locC + 0), (u8*)l5 - 4);
                    if ((((u32)r0 >> 0) & 1) == 0) {
                        m3 = l5;
                        m0 = Opaque(r0);
                        break;
                    }
                    At<u32>((void*)l5, 0) = At<u32>((void*)l5, -4);
                    if ((u64)((u64)l5 - 4) > (u64)self) {
                        l4 = r0;
                        l5 = (u64)((u64)l5 - 4);
                        continue;
                    }
                    m3 = (u64)((u64)l5 - 4);
                    m0 = r0;
                    break;
                }
                m5 = Opaque(m3);
                m4 = m0;
            }
            At<u32>((void*)m5, 0) = v0;
            auto rhs = (u64)a1;
            auto lhs = (u64)((u64)l2 + 0x4);
            if (rhs > lhs) {
                l1 = m4;
                l2 = (u64)((u64)l2 + 0x4);
                continue;
            }
            m6 = m4;
            break;
        }
        m9 = m6;
    }
    return m9;
}

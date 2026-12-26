// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_NearerToPoint_clERKjS1(u64, void*, void*) __asm__("_ZNK13NearerToPointclERKjS1_");

struct ObjF68530;

u64 Fn_7100F68530(ObjF68530* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100F68530");

// 0x7100F68530
u64 Fn_7100F68530(ObjF68530* self, u64 a1, u64 a2, f32 f0) {
    alignas(4) u8 loc1C[4];
    u64 m10;
    if ((u64)((u64)self + 0x4) >= (u64)a1) {
        m10 = (u64)self;
    } else {
        u64 m7;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = (u64)((u64)self + 0x4);
        for (;;) {
            u32 v0 = At<u32>((void*)l2, 0);
            At<u32>(loc1C, 0) = v0;
            u64 m5;
            u32 m6;
            u64 m4;
            if (l2 <= (u64)self) {
                m5 = l2;
                m6 = v0;
                m4 = l1;
            } else {
                u64 m3;  // cold
                u64 m0;  // cold
                f32 l3 = l0;  // cold
                u64 l4 = l1;  // cold
                u64 l5 = l2;  // cold
                for (;;) {  // cold
                    u64 r0 = Fn_NearerToPoint_clERKjS1(a2, (loc1C + 0), (u8*)l5 - 4);
                    if ((((u32)r0 >> 0) & 1) == 0) {
                        m3 = l5;
                        m0 = r0;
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
                u32 v2 = At<u32>(loc1C, 0);  // cold
                m5 = m3;  // cold
                m6 = v2;  // cold
                m4 = m0;  // cold
            }
            At<u32>((void*)m5, 0) = m6;
            if ((u64)((u64)l2 + 0x4) < (u64)a1) {
                l1 = m4;
                l2 = (u64)((u64)l2 + 0x4);
                continue;
            }
            m7 = m4;
            break;
        }
        m10 = m7;
    }
    return m10;
}

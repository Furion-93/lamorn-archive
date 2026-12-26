// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Fn_7100139C70(u64, void*) __asm__("Fn_7100139C70");
void Sort3Rec139E50(u64, u64, void*) __asm__("_Z14Sort3Rec139E50P13SortRec139E50S0_S0_");

struct Obj139C70;

u64 Init139C70(Obj139C70* self, u64 a1, f32 f0);

// 0x7100139C70
u64 Init139C70(Obj139C70* self, u64 a1, f32 f0) {
    u64 t0 = (u64)((u64)a1 - (u64)self);
    u64 m31;
    if ((s64)t0 < (s64)0x10ull) {
        m31 = (u64)self;
    } else {
        u64 m16;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = a1;
        u64 l4 = t0;
        for (;;) {
            if (l4 > 0xA7ull) {
                u64 t2 = (u64)(l1 + ((l4 >> 4) << 3));
                Sort3Rec139E50(l1, t2, (u8*)l2 - 8);
                u32 v0 = At<u32>((void*)t2, 0);
                void* m3;
                void* m4;
                u64 l5 = l1;
                u64 l6 = (u64)((u64)l2 - 0x10);
                for (;;) {
                    u64 l7 = l5;
                    u64 l8 = l2 - l5;
                    for (;;) {
                        u32 v1 = At<u32>((void*)l7, 0x8);
                        if ((s32)v1 < (s32)v0) {
                            l7 = (u64)((u64)l7 + 0x8);
                            l8 = (u64)((u64)l8 - 8);
                            continue;
                        }
                        break;
                    }
                    u64 l9 = (u64)((u64)l6 + 0x8);
                    for (;;) {
                        if ((s32)At<u32>((void*)l9, -8) > (s32)v0) {
                            l9 = (u64)((u64)l9 - 8);
                            continue;
                        }
                        break;
                    }
                    if ((u64)((u64)l7 + 0x8) >= (u64)((u64)l9 - 8)) {
                        m3 = (u8*)l7 + 0x8;
                        m4 = (u8*)l8 - 8;
                        break;
                    }
                    u64 v3 = At<u64>((void*)l7, 0x8);
                    u32 v4 = At<u32>((void*)l9, -8);
                    u32 v5 = (u32)At<u16>((void*)l9, -4);
                    At<u16>((void*)l7, 0xC) = (u16)v5;
                    At<u32>((void*)l7, 0x8) = v4;
                    At<u32>((void*)l9, -8) = (u32)v3;
                    At<u16>((void*)l9, -4) = (u16)(u32)(v3 >> 32);
                    l5 = (u64)((u64)l7 + 0x8);
                    l6 = (u64)((u64)l9 - 0x10);
                }
                f32 r1 = Fn_7100139C70(l1, m3);
                if ((s64)(u64)m4 > (s64)0xFull) {
                    l0 = r1;
                    l1 = (u64)m3;
                    l4 = (u64)m4;
                    continue;
                }
                m16 = (u64)m3;
                break;
            }
            u64 l10 = 0;
            u64 l11 = (u64)((u64)l1 + 0x8);
            for (;;) {
                if (l11 >= l2) {
                    break;
                }
                u64 v6 = At<u64>((void*)l11, 0);
                u64 m9;
                if (l11 <= l1) {
                    m9 = l11;
                } else {
                    u64 m6;
                    u64 l12 = l11;
                    for (;;) {
                        if ((s32)At<u32>((void*)l12, -8) <= (s32)(u32)v6) {
                            m6 = l12;
                            break;
                        }
                        At<u32>((void*)l12, 0) = At<u32>((void*)l12, -8);
                        u32 v9 = (u32)At<u16>((void*)l12, -4);
                        At<u16>((void*)l12, 0x4) = (u16)v9;
                        if ((u64)((u64)l12 - 8) > l1) {
                            l12 = (u64)((u64)l12 - 8);
                            continue;
                        }
                        m6 = (u64)((u64)l12 - 8);
                        break;
                    }
                    m9 = m6;
                }
                u64 t5 = v6 >> 32;
                At<u32>((void*)m9, 0) = (u32)v6;
                At<u16>((void*)m9, 0x4) = (u16)(u32)t5;
                l10 = t5;
                l11 = (u64)((u64)l11 + 0x8);
            }
            m16 = l1;
            break;
        }
        m31 = m16;
    }
    return m31;
}

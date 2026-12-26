// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

Floats4f Free(u64) __asm__("_Z4FreePv");

struct Obj9C0BF0;

void Fn_71009C0BF0(Obj9C0BF0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71009C0BF0");

// 0x71009C0BF0
void Fn_71009C0BF0(Obj9C0BF0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x30];
    u64 m76;
    if ((u64)self != (u64)a1) {
        u64 m66;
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
        u64 l11 = (u64)self;
        for (;;) {
            u64 nl11 = (u64)l11 + 0x18;
            u64 v0 = At<u64>(l11, 0x10);
            u64 v1 = (u64)(s32)At<u32>(l11, 0x8);
            u64 m50;
            if ((u32)v1 == 0) {
                m50 = v0;
            } else {
                f32 l17 = l0;
                f32 l18 = l1;
                f32 l19 = l2;
                f32 l20 = l3;
                f32 l21 = l4;
                f32 l22 = l5;
                f32 l23 = l6;
                f32 l24 = l7;
                u64 l25 = v0;
                u64 l26 = l9;
                u64 l27 = a2;
                u64 l28 = a3;
                u64 l29 = a4;
                u64 l30 = a5;
                u64 l31 = a6;
                u64 l32 = a7;
                u64 l33 = v0 + (v1 << 4);
                for (;;) {
                    u8* v2 = At<u8*>(l25, 0x8);
                    u32 m0;
                    bool again;
#pragma nounroll
                    do {
                        u32 t1 = __atomic_load_n(&At<u32>(v2, 0x8), __ATOMIC_ACQUIRE);
                        u32 t2 = t1 - 1;
                        u32 t3 = t1;
                        u32 t4 = (u32)!__atomic_compare_exchange_n(&At<u32>(v2, 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        again = t4 != 0;
                        m0 = t2;
                    } while (again);
                    u64 m10;  // cold
                    u64 m20;  // cold
                    f32 m6;  // cold
                    f32 m7;  // cold
                    f32 m8;  // cold
                    f32 m9;  // cold
                    u64 m11;  // cold
                    u64 m14;  // cold
                    u64 m15;  // cold
                    u64 m16;  // cold
                    u64 m17;  // cold
                    u64 m18;  // cold
                    u64 m19;  // cold
                    if ((s32)m0 <= 0) {  // cold
                        At<u64>(frame, 0) = l25;  // cold
                        At<u64>(frame, 0x8) = l33;  // cold
                        u64 v3 = At<u64>(l25, 0x8);  // cold
                        Pair2 p0 = ((Pair2 (*)(u64))VtableEntry(v3, 0x8))(v3);  // cold
                        u64 r0 = p0.x;  // cold
                        u64 v7 = At<u64>(frame, 0x8);  // cold
                        m10 = At<u64>(frame, 0);  // cold
                        m20 = v7;  // cold
                        m6 = 0.0f;  // cold
                        m7 = 0.0f;  // cold
                        m8 = 0.0f;  // cold
                        m9 = 0.0f;  // cold
                        m11 = p0.y;  // cold
                        m14 = 0;  // cold
                        m15 = 0;  // cold
                        m16 = 0;  // cold
                        m17 = 0;  // cold
                        m18 = 0;  // cold
                        m19 = 0;  // cold
                    } else {
                        m10 = l25;  // cold
                        m20 = l33;  // cold
                        m6 = l21;  // cold
                        m7 = l22;  // cold
                        m8 = l23;  // cold
                        m9 = l24;  // cold
                        m11 = l26;  // cold
                        m14 = l27;  // cold
                        m15 = l28;  // cold
                        m16 = l29;  // cold
                        m17 = l30;  // cold
                        m18 = l31;  // cold
                        m19 = l32;  // cold
                    }
                    if ((u64)((u8*)m10 + 0x10) != m20) {  // cold
                        l21 = m6;  // cold
                        l22 = m7;  // cold
                        l23 = m8;  // cold
                        l24 = m9;  // cold
                        l25 = (u64)m10 + 0x10;  // cold
                        l26 = m11;  // cold
                        l27 = m14;  // cold
                        l28 = m15;  // cold
                        l29 = m16;  // cold
                        l30 = m17;  // cold
                        l31 = m18;  // cold
                        l32 = m19;  // cold
                        l33 = m20;  // cold
                        continue;  // cold
                    }
                    break;  // cold
                }
                m50 = At<u64>(l11, 0x10);
            }
            Floats4f r1 = Free(m50);
            if ((u64)((u8*)l11 + 0x18) != (u64)a1) {
                l0 = r1.f0;
                l1 = r1.f1;
                l2 = r1.f2;
                l3 = r1.f3;
                l8 = 0;
                l9 = 0;
                l11 = nl11;
                continue;
            }
            m66 = 0;
            break;
        }
        m76 = m66;
    } else {
        m76 = (u64)self;
    }
}

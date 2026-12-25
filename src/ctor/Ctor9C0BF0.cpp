// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats4f Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj9C0BF0 {
    u8 mData[1];
};

void Fn_71009C0BF0(Obj9C0BF0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71009C0BF0");

// 0x71009C0BF0
void Fn_71009C0BF0(Obj9C0BF0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x30];
    u64 m76;
    if ((u64)(u64)self != (u64)a1) {
        u64 m66;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = a1;
        u64 l10 = a2;
        u64 l11 = (u64)(u64)self;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        for (;;) {
            u64 nl11 = (u64)(u64)(u8*)l11 + 0x18;
            u64 v0 = At<u64>((void*)l11, 0x10);
            u64 v1 = (u64)(s32)At<u32>((void*)l11, 0x8);
            u64 m50;
            if ((u32)v1 == 0) {
                m50 = v0;
            } else {
                u64 t0 = (u64)(v0 + (v1 << 4));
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
                u64 l27 = l10;
                u64 l28 = l12;
                u64 l29 = l13;
                u64 l30 = l14;
                u64 l31 = l15;
                u64 l32 = l16;
                u64 l33 = t0;
                for (;;) {
                    u64 v2 = At<u64>((void*)l25, 0x8);
                    u32 m0;
                    bool again;
#pragma nounroll
                    do {
                        u32 t1 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t2 = (u32)(t1 - 0x1u);
                        u32 t3 = t1;
                        u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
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
                    if ((s32)m0 <= (s32)0x0u) {  // cold
                        At<u64>(frame, 0x0) = l25;  // cold
                        At<u64>(frame, 0x8) = l33;  // cold
                        u64 v3 = At<u64>((void*)l25, 0x8);  // cold
                        u64 v4 = At<u64>((void*)v3, 0x0);  // cold
                        u64 v5 = At<u64>((void*)v4, 0x8);  // cold
                        Pair2 p0 = ((Pair2 (*)(u64))v5)(v3);  // cold
                        u64 r0 = p0.x;  // cold
                        u64 y0 = p0.y;  // cold
                        u64 v6 = At<u64>(frame, 0x0);  // cold
                        u64 v7 = At<u64>(frame, 0x8);  // cold
                        m10 = v6;  // cold
                        m20 = v7;  // cold
                        m6 = 0.0f;  // cold
                        m7 = 0.0f;  // cold
                        m8 = 0.0f;  // cold
                        m9 = 0.0f;  // cold
                        m11 = y0;  // cold
                        m14 = 0x0;  // cold
                        m15 = 0x0;  // cold
                        m16 = 0x0;  // cold
                        m17 = 0x0;  // cold
                        m18 = 0x0;  // cold
                        m19 = 0x0;  // cold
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
                    if ((u64)(u64)((u8*)m10 + 0x10) != m20) {  // cold
                        f32 nl21 = m6;  // cold
                        f32 nl22 = m7;  // cold
                        f32 nl23 = m8;  // cold
                        f32 nl24 = m9;  // cold
                        u64 nl25 = (u64)(u64)(u8*)m10 + 0x10;  // cold
                        u64 nl26 = m11;  // cold
                        u64 nl27 = m14;  // cold
                        u64 nl28 = m15;  // cold
                        u64 nl29 = m16;  // cold
                        u64 nl30 = m17;  // cold
                        u64 nl31 = m18;  // cold
                        u64 nl32 = m19;  // cold
                        u64 nl33 = m20;  // cold
                        l21 = nl21;  // cold
                        l22 = nl22;  // cold
                        l23 = nl23;  // cold
                        l24 = nl24;  // cold
                        l25 = nl25;  // cold
                        l26 = nl26;  // cold
                        l27 = nl27;  // cold
                        l28 = nl28;  // cold
                        l29 = nl29;  // cold
                        l30 = nl30;  // cold
                        l31 = nl31;  // cold
                        l32 = nl32;  // cold
                        l33 = nl33;  // cold
                        continue;  // cold
                    } else {
                        break;  // cold
                    }
                }
                u64 v8 = At<u64>((void*)l11, 0x10);
                m50 = v8;
            }
            Floats4f r1 = Fn_Free(m50);
            if ((u64)(u64)((u8*)l11 + 0x18) != (u64)a1) {
                f32 nl0 = r1.f0;
                f32 nl1 = r1.f1;
                f32 nl2 = r1.f2;
                f32 nl3 = r1.f3;
                u64 nl8 = 0x0;
                u64 nl9 = 0x0;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l8 = nl8;
                l9 = nl9;
                l11 = nl11;
                continue;
            } else {
                m66 = 0x0;
                break;
            }
        }
        m76 = m66;
    } else {
        m76 = (u64)(u64)self;
    }
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_71007AB3E0(u64, void*) __asm__("Fn_71007AB3E0");
void Fn_71007AB510(u64, u64, void*) __asm__("Fn_71007AB510");

struct Obj7AB3E0 {
    u8 mData[1];
};

u64 Fn_71007AB3E0(Obj7AB3E0* self, u8* a1, f32 f0) __asm__("Fn_71007AB3E0");

// 0x71007AB3E0
u64 Fn_71007AB3E0(Obj7AB3E0* self, u8* a1, f32 f0) {
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m14;
    if ((s64)t0 < (s64)0x10ull) {
        m14 = (u64)(u64)self;  // cold
    } else {
        u64 m10;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)self;
        u64 l3 = t0;
        for (;;) {
            if (l3 <= 0xA7ull) {
                u64 l4 = (u64)((u64)l2 + 0x8);  // cold
                for (;;) {  // cold
                    if (l4 >= (u64)(u64)a1) {  // cold
                        break;
                    } else {
                        u64 v0 = At<u64>((void*)l4, 0x0);  // cold
                        u64 m2;  // cold
                        if (l4 <= l2) {  // cold
                            m2 = l4;  // cold
                        } else {
                            u64 t1 = (u64)(v0 >> 32);  // cold
                            u64 m0;  // cold
                            u64 l5 = l4;  // cold
                            for (;;) {  // cold
                                u32 v1 = At<u32>((void*)l5, -0x4);  // cold
                                if (v1 <= (u32)t1) {  // cold
                                    m0 = l5;  // cold
                                    break;
                                } else {
                                    u64 v2 = At<u64>((void*)l5, -0x8);  // cold
                                    At<u64>((void*)l5, 0x0) = v2;  // cold
                                    if ((u64)((u64)l5 - 0x8) > l2) {  // cold
                                        l5 = (u64)((u64)l5 - 0x8);  // cold
                                        continue;
                                    } else {
                                        m0 = (u64)((u64)l5 - 0x8);  // cold
                                        break;
                                    }
                                }
                            }
                            m2 = m0;  // cold
                        }
                        At<u64>((void*)m2, 0x0) = v0;  // cold
                        l4 = (u64)((u64)l4 + 0x8);  // cold
                        continue;
                    }
                }
                m10 = l1;  // cold
                break;
            } else {
                u64 t2 = (u64)(l3 >> 4);
                u64 t3 = (u64)(l2 + (t2 << 3));
                Fn_71007AB510(l2, t3, (u8*)a1 - 0x8);
                u32 v3 = At<u32>((void*)t3, 0x4);
                void* m6;
                void* m7;
                u64 l6 = l2;
                u64 l7 = (u64)((u64)a1 - 0x10);
                for (;;) {
                    u64 t4 = (u64)((u64)(u64)a1 - l6);
                    u64 l8 = l6;
                    u64 l9 = t4;
                    for (;;) {
                        u32 v4 = At<u32>((void*)l8, 0xC);
                        if (v4 < v3) {
                            u64 nl8 = (u64)((u64)l8 + 0x8);
                            u64 nl9 = (u64)((u64)l9 - 0x8);
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 l10 = (u64)((u64)l7 + 0x8);
                    for (;;) {
                        u32 v5 = At<u32>((void*)l10, -0x4);
                        if (v5 > v3) {
                            l10 = (u64)((u64)l10 - 0x8);
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u64)((u64)l8 + 0x8) >= (u64)((u64)l10 - 0x8)) {
                        m6 = (u8*)l8 + 0x8;  // cold
                        m7 = (u8*)l9 - 0x8;  // cold
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)l8, 0x8);
                        u64 v7 = At<u64>((void*)l10, -0x8);
                        At<u64>((void*)l8, 0x8) = v7;
                        At<u64>((void*)l10, -0x8) = v6;
                        u64 nl6 = (u64)((u64)l8 + 0x8);
                        u64 nl7 = (u64)((u64)l10 - 0x10);
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    }
                }
                f32 r1 = Fn_71007AB3E0(l2, m6);
                u64 xj1_0 = JUNK_X(0);
                if ((s64)(u64)(u64)m7 > (s64)0xFull) {
                    f32 nl0 = r1;
                    u64 nl1 = xj1_0;
                    u64 nl2 = (u64)(u64)m6;
                    u64 nl3 = (u64)(u64)m7;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m10 = xj1_0;
                    break;
                }
            }
        }
        m14 = m10;
    }
    return m14;
}

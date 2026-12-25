// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_7100E8E9D0(u64, void*) __asm__("Fn_7100E8E9D0");
void Fn_Sort3RecE8F0C0(u64, u64, void*) __asm__("_Z14Sort3RecE8F0C0P13SortRecE8F0C0S0_S0_");

struct ObjE8E9D0 {
    u8 mData[1];
};

u64 Fn_7100E8E9D0(ObjE8E9D0* self, u8* a1, f32 f0) __asm__("Fn_7100E8E9D0");

// 0x7100E8E9D0
u64 Fn_7100E8E9D0(ObjE8E9D0* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m19;
    if ((s64)t0 < (s64)0x20ull) {
        m19 = (u64)(u64)self;
    } else {
        u64 m15;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)self;
        u64 l3 = t0;
        for (;;) {
            if (l3 <= 0x14Full) {
                if ((u64)((u64)l2 + 0x10) >= (u64)(u64)a1) {
                    m15 = l1;
                    break;
                } else {
                    f32 l4 = l0;
                    u64 l5 = l2;
                    u64 l6 = (u64)((u64)l2 + 0x10);
                    for (;;) {
                        f32 v0 = At<f32>((void*)l5, 0x1C);
                        u64 v1 = At<u64>((void*)l6, 0x0);
                        At<u64>(frame, 0x0) = v1;
                        u32 v2 = At<u32>((void*)l6, 0x8);
                        At<u32>(frame, 0x8) = v2;
                        u64 m4;
                        if (l6 <= l2) {
                            m4 = l6;
                        } else {
                            u64 m2;
                            u64 l7 = l6;
                            for (;;) {
                                f32 v3 = At<f32>((void*)l7, -0x4);
                                if (!(v0 > v3)) {
                                    m2 = l7;
                                    break;
                                } else {
                                    u64 v4 = At<u64>((void*)l7, -0x10);
                                    u64 v5 = At<u64>((void*)l7, -0x8);
                                    At<u64>((void*)l7, 0x0) = v4;
                                    At<u64>((void*)l7, 0x8) = v5;
                                    if ((u64)((u64)l7 - 0x10) > l2) {
                                        l7 = (u64)((u64)l7 - 0x10);
                                        continue;
                                    } else {
                                        m2 = (u64)((u64)l7 - 0x10);
                                        break;
                                    }
                                }
                            }
                            m4 = m2;
                        }
                        u64 v6 = At<u64>(frame, 0x0);
                        At<f32>((void*)m4, 0xC) = v0;
                        u32 v7 = At<u32>(frame, 0x8);
                        At<u32>((void*)m4, 0x8) = v7;
                        At<u64>((void*)m4, 0x0) = v6;
                        if ((u64)((u64)l6 + 0x10) < (u64)(u64)a1) {
                            f32 nl4 = v0;
                            u64 nl5 = l6;
                            u64 nl6 = (u64)((u64)l6 + 0x10);
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m15 = l1;
                    break;
                }
            } else {
                u64 t1 = (u64)(l3 >> 5);
                u64 t2 = (u64)(l2 + (t1 << 4));
                Fn_Sort3RecE8F0C0(l2, t2, (u8*)a1 - 0x10);
                f32 v8 = At<f32>((void*)t2, 0xC);
                void* m11;
                u64 l8 = (u64)((u64)a1 - 0x20);
                u64 l9 = l2;
                for (;;) {
                    u64 l10 = l9;
                    u64 l11 = l9;
                    for (;;) {
                        f32 v9 = At<f32>((void*)l11, 0x1C);
                        if (v9 > v8) {
                            u64 nl10 = (u64)((u64)l10 + 0x10);
                            u64 nl11 = (u64)((u64)l11 + 0x10);
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 l12 = (u64)((u64)l8 + 0x10);
                    for (;;) {
                        f32 v10 = At<f32>((void*)l12, -0x4);
                        if (v8 > v10) {
                            l12 = (u64)((u64)l12 - 0x10);
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u64)((u64)l11 + 0x10) >= (u64)((u64)l12 - 0x10)) {
                        m11 = (u8*)l10 + 0x10;
                        break;
                    } else {
                        u64 v11 = At<u64>((void*)l11, 0x10);
                        u64 v12 = At<u64>((void*)l11, 0x18);
                        At<u64>(frame, 0x0) = v11;
                        At<u64>(frame, 0x8) = v12;
                        u64 v13 = At<u64>((void*)l12, -0x10);
                        u64 v14 = At<u64>((void*)l12, -0x8);
                        At<u64>((void*)l11, 0x10) = v13;
                        At<u64>((void*)l11, 0x18) = v14;
                        At<u64>((void*)l12, -0x10) = v11;
                        At<u64>((void*)l12, -0x8) = v12;
                        u64 nl8 = (u64)((u64)l12 - 0x20);
                        u64 nl9 = (u64)((u64)l11 + 0x10);
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    }
                }
                f32 r1 = Fn_7100E8E9D0(l2, m11);
                u64 xj1_0 = JUNK_X(0);
                u64 t3 = (u64)((u64)(u64)a1 - (u64)(u64)m11);
                if ((s64)t3 > (s64)0x1Full) {
                    f32 nl0 = r1;
                    u64 nl1 = xj1_0;
                    u64 nl2 = (u64)(u64)m11;
                    u64 nl3 = t3;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m15 = xj1_0;
                    break;
                }
            }
        }
        m19 = m15;
    }
    return m19;
}

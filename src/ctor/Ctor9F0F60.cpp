// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100552F74(void*, void*, f32) __asm__("Fn_7100552F74");

struct Obj9F0F60 {
    u8 mData[1];
};

Pair2 Fn_71009F0F60(Obj9F0F60* self, u8* a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_71009F0F60");

// 0x71009F0F60
Pair2 Fn_71009F0F60(Obj9F0F60* self, u8* a1, u64 a2, u64 a3, f32 f0) {
    u64 m116;
    u64 m114;
    if ((u8*)self == (u8*)a2) {
        m116 = a2;
        m114 = a3;
    } else {
        u64 m91;
        u64 m89;
        if ((u8*)a1 == (u8*)a3) {
            m91 = a2;
            m89 = a3;
        } else {
            u64 m62;
            u64 m63;
            if ((u8*)((u64)self + 0x14) == (u8*)a2) {
                m62 = (u64)(u64)self;
                m63 = (u64)(u64)a1;
            } else {
                u64 m38;
                u64 m39;
                if ((u8*)((u64)a1 + 0x60) == (u8*)a3) {
                    m38 = (u64)(u64)self;
                    m39 = (u64)(u64)a1;
                } else {
                    u64 m21;
                    u64 m22;
                    f32 l0 = f0;
                    u64 l1 = (u64)(u64)self;
                    u64 l2 = (u64)(u64)a1;
                    u64 l3 = (u64)(u64)self;
                    u64 l4 = (u64)(u64)a1;
                    for (;;) {
                        u32 v0 = At<u32>((void*)l1, 0x0);
                        u32 v1 = At<u32>((void*)l3, 0x14);
                        f32 m12;
                        u64 m13;
                        u64 m14;
                        if ((v0 >= v1) ? v1 >= v0 : 0) {
                            m12 = l0;
                            m13 = l1;
                            m14 = l2;
                        } else {
                            f32 m6;
                            if ((u8*)l3 == (u8*)l1) {
                                m6 = l0;
                            } else {
                                f32 m0;
                                if ((u8*)l4 != (u8*)l2) {
                                    u64 v2 = At<u64>((void*)l3, 0x14);  // cold
                                    u64 v3 = At<u64>((void*)l3, 0x1C);  // cold
                                    u32 v4 = At<u32>((void*)l3, 0x24);  // cold
                                    At<u32>((void*)l1, 0x24) = v4;  // cold
                                    At<u64>((void*)l1, 0x14) = v2;  // cold
                                    At<u64>((void*)l1, 0x1C) = v3;  // cold
                                    Fn_7100552F74((u8*)l2 + 0x60, (u8*)l4 + 0x60, l0);  // cold
                                    m0 = JUNK_S(0);  // cold
                                } else {
                                    m0 = l0;
                                }
                                m6 = m0;
                            }
                            m12 = m6;
                            m13 = (u64)((u64)l1 + 0x14);
                            m14 = (u64)((u64)l2 + 0x60);
                        }
                        if ((u8*)((u64)l3 + 0x28) == (u8*)a2) {
                            m21 = m13;
                            m22 = m14;
                            break;
                        } else {
                            if ((u8*)((u64)l4 + 0xC0) != (u8*)a3) {
                                f32 nl0 = m12;
                                u64 nl1 = m13;
                                u64 nl2 = m14;
                                u64 nl3 = (u64)((u64)l3 + 0x14);
                                u64 nl4 = (u64)((u64)l4 + 0x60);
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                m21 = m13;
                                m22 = m14;
                                break;
                            }
                        }
                    }
                    m38 = m21;
                    m39 = m22;
                }
                m62 = m38;
                m63 = m39;
            }
            m91 = (u64)((u64)m62 + 0x14);
            m89 = (u64)((u64)m63 + 0x60);
        }
        m116 = m91;
        m114 = m89;
    }
    return Pair2{m116, m114};
}


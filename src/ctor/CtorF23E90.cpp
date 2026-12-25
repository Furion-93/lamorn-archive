// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_7100552730(u64, u64, u64) __asm__("Fn_7100552730");

struct ObjF23E90 {
    u8 mData[1];
};

u64 InitF23E90(ObjF23E90* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, f32 f0);

// 0x7100F23E90
u64 InitF23E90(ObjF23E90* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, f32 f0) {
    alignas(16) u8 frame[0x70];
    u64 m52;
    if ((u64)(u64)self == (u64)a2) {
        m52 = (u64)(u64)self;
    } else {
        u64 m44;
        if ((u64)a1 == (u64)a3) {
            m44 = (u64)(u64)self;
        } else {
            u64 m35;
            if ((u64)a2 == (u64)a4) {
                m35 = (u64)(u64)self;
            } else {
                u64 m26;
                if ((u64)a3 == (u64)a5) {
                    m26 = (u64)(u64)self;
                } else {
                    u64 m11;
                    f32 l0 = f0;
                    u64 l1 = (u64)(u64)self;
                    u64 l2 = a2;
                    u64 l3 = (u64)(u64)self;
                    u64 l4 = a1;
                    u64 l5 = a3;
                    u64 l6 = a2;
                    for (;;) {  // warm 2
                        u32 m6;  // warm 1
                        u64 m4;  // warm 1
                        f32 l7 = l0;  // warm 1
                        u64 l8 = l1;  // warm 1
                        u64 l9 = l2;  // warm 1
                        u64 l10 = (u64)((u64)l3 + 0x14);  // warm 1
                        u64 l11 = l4;  // warm 1
                        u64 l12 = l5;  // warm 1
                        u64 l13 = l6;  // warm 1
                        for (;;) {  // warm 1
                            u64 v0 = At<u64>((void*)l10, -0x14);  // warm 1
                            u64 v1 = At<u64>((void*)l10, -0xC);  // warm 1
                            u32 v2 = At<u32>((void*)l10, -0x4);  // warm 1
                            At<u32>(frame, 0x18) = v2;  // warm 1
                            At<u64>(frame, 0x8) = v0;  // warm 1
                            At<u64>(frame, 0x10) = v1;  // warm 1
                            u32 v3 = At<u32>((void*)l13, 0x10);  // warm 1
                            u64 v4 = At<u64>((void*)l13, 0x0);  // warm 1
                            u64 v5 = At<u64>((void*)l13, 0x8);  // warm 1
                            At<u32>((void*)l10, -0x4) = v3;  // warm 1
                            At<u64>((void*)l10, -0xC) = v5;  // warm 1
                            At<u64>((void*)l10, -0x14) = v4;  // warm 1
                            u32 v6 = At<u32>(frame, 0x18);  // warm 1
                            u64 v7 = At<u64>(frame, 0x8);  // warm 1
                            u64 v8 = At<u64>(frame, 0x10);  // warm 1
                            At<u32>((void*)l13, 0x10) = v6;  // warm 1
                            At<u64>((void*)l13, 0x0) = v7;  // warm 1
                            At<u64>((void*)l13, 0x8) = v8;  // warm 1
                            f32 r0 = Fn_7100552730(l11, l12, l9);  // warm 1
                            u64 xj0_0 = JUNK_X(0);  // warm 1
                            u32 t0 = (u32)((((u64)((u64)l13 + 0x14) != (u64)a4) ? (u64)((u64)l12 + 0x60) == (u64)a5 : 1) ? 1 : 0);  // warm 1
                            if (l10 == l6) {  // warm 1
                                m6 = t0;  // warm 1
                                m4 = xj0_0;  // warm 1
                                break;  // warm 1
                            } else {
                                if ((u64)((u64)l11 + 0x60) == l5) {  // warm 1
                                    m6 = t0;  // warm 1
                                    m4 = xj0_0;  // warm 1
                                    break;  // warm 1
                                } else {
                                    u64 t1 = (u64)((t0 != 0x0u) ? l5 : (u64)((u64)l12 + 0x60));  // warm 1
                                    u64 t2 = (u64)((t0 != 0x0u) ? l6 : (u64)((u64)l13 + 0x14));  // warm 1
                                    f32 nl7 = r0;  // warm 1
                                    u64 nl8 = xj0_0;  // warm 1
                                    u64 nl10 = (u64)((u64)l10 + 0x14);  // warm 1
                                    u64 nl11 = (u64)((u64)l11 + 0x60);  // warm 1
                                    u64 nl12 = t1;  // warm 1
                                    u64 nl13 = t2;  // warm 1
                                    l7 = nl7;  // warm 1
                                    l8 = nl8;  // warm 1
                                    l10 = nl10;  // warm 1
                                    l11 = nl11;  // warm 1
                                    l12 = nl12;  // warm 1
                                    l13 = nl13;  // warm 1
                                    continue;  // warm 1
                                }
                            }
                        }
                        if (((m6 >> 0) & 1) == 0) {  // warm 1
                            u64 nl1 = m4;  // warm 1
                            u64 nl3 = l10;  // warm 1
                            u64 nl4 = (u64)((u64)l11 + 0x60);  // warm 1
                            u64 nl5 = (u64)((u64)l12 + 0x60);  // warm 1
                            u64 nl6 = (u64)((u64)l13 + 0x14);  // warm 1
                            l1 = nl1;  // warm 1
                            l3 = nl3;  // warm 1
                            l4 = nl4;  // warm 1
                            l5 = nl5;  // warm 1
                            l6 = nl6;  // warm 1
                            continue;  // warm 1
                        } else {
                            m11 = m4;  // warm 1
                            break;  // warm 1
                        }
                    }
                    m26 = m11;
                }
                m35 = m26;
            }
            m44 = m35;
        }
        m52 = m44;
    }
    return m52;
}

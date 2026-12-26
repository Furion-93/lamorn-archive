// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

f32 SwapOptRefValue8E9D20(u64, u64) __asm__("_Z21SwapOptRefValue8E9D20P17OptRefValue15CDC0S0_");

struct ObjD61B20;

u64 InitD61B20(ObjD61B20* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, f32 f0);

// 0x7100D61B20
u64 InitD61B20(ObjD61B20* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, f32 f0) {
    u64 m51;
    if ((u8*)self == (u8*)a2) {
        m51 = (u64)self;
    } else {
        u64 m43;
        if ((u8*)a1 == (u8*)a3) {
            m43 = (u64)self;
        } else {
            u64 m34;
            if ((u8*)a2 == (u8*)a4) {
                m34 = (u64)self;
            } else {
                u64 m25;
                if ((u8*)a3 == (u8*)a5) {
                    m25 = (u64)self;
                } else {
                    u64 m11;
                    f32 l0 = f0;
                    u64 l1 = (u64)self;
                    u64 l2 = (u64)self;
                    u64 l3 = a1;
                    u64 l4 = a3;
                    u64 l5 = a2;
                    u64 l6 = a2;
                    for (;;) {
                        u32 m6;
                        u64 m4;
                        f32 l7 = l0;
                        u64 l8 = l1;
                        u64 l9 = (u64)l2 + 0x4;
                        u64 l10 = l3;
                        u64 l11 = l4;
                        u64 l12 = l6;
                        for (;;) {
                            u32 v0 = At<u32>(l9, -4);
                            At<u32>(l9, -4) = At<u32>(l12, 0);
                            At<u32>(l12, 0) = v0;
                            f32 r0 = SwapOptRefValue8E9D20(l10, l11);
                            u64 xj0_0 = JUNK_X(0);
                            u32 t0 = (u32)((((u8*)((u64)l12 + 0x4) != (u8*)a4) ? (u8*)((u64)l11 + 0x30) == (u8*)a5 : 1) ? 1 : 0);
                            if ((u8*)l9 == (u8*)l5) {
                                m6 = t0;
                                m4 = xj0_0;
                                break;
                            } else {
                                if ((u8*)((u64)l10 + 0x30) == (u8*)l4) {
                                    m6 = t0;
                                    m4 = xj0_0;
                                    break;
                                } else {
                                    u64 t1 = (u64)((t0 != 0) ? l4 : (u64)((u64)l11 + 0x30));
                                    u64 t2 = (u64)((t0 != 0) ? l5 : (u64)((u64)l12 + 0x4));
                                    f32 nl7 = r0;
                                    u64 nl8 = xj0_0;
                                    u64 nl9 = (u64)l9 + 0x4;
                                    u64 nl10 = (u64)l10 + 0x30;
                                    u64 nl11 = t1;
                                    u64 nl12 = t2;
                                    l7 = nl7;
                                    l8 = nl8;
                                    l9 = nl9;
                                    l10 = nl10;
                                    l11 = nl11;
                                    l12 = nl12;
                                    continue;
                                }
                            }
                        }
                        if (((m6 >> 0) & 1) == 0) {
                            u64 nl1 = m4;
                            u64 nl2 = l9;
                            u64 nl3 = (u64)l10 + 0x30;
                            u64 nl4 = (u64)l11 + 0x30;
                            u64 nl5 = (u64)l12 + 0x4;
                            u64 nl6 = (u64)l12 + 0x4;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            m11 = m4;
                            break;
                        }
                    }
                    m25 = m11;
                }
                m34 = m25;
            }
            m43 = m34;
        }
        m51 = m43;
    }
    return m51;
}

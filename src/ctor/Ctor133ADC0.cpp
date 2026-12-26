// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

f32 Fn_710133ADC0(u64, void*) __asm__("Fn_710133ADC0");
void Fn_710133B5C0(u64, u64, void*) __asm__("Fn_710133B5C0");

struct Obj133ADC0;

u64 Fn_710133ADC0(Obj133ADC0* self, u8* a1, f32 f0) __asm__("Fn_710133ADC0");

// 0x710133ADC0
u64 Fn_710133ADC0(Obj133ADC0* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 t0 = (u64)((u64)a1 - (u64)self);
    u64 m17;
    if ((s64)t0 < (s64)0x20ull) {
        m17 = (u64)self;
    } else {
        u64 m13;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = (u64)self;
        u64 l3 = t0;
        for (;;) {
            if (l3 <= 0x14Full) {
                if ((u64)((u64)l2 + 0x10) >= (u64)a1) {
                    m13 = l1;
                    break;
                }
                f32 l4 = l0;
                u64 l5 = l2;
                u64 l6 = (u64)((u64)l2 + 0x10);
                for (;;) {
                    f32 v0 = At<f32>((void*)l5, 0x18);
                    u64 v1 = At<u64>((void*)l6, 0);
                    u64 m3;
                    if (l6 <= l2) {
                        m3 = l6;
                    } else {
                        u64 m1;
                        u64 l7 = l6;
                        for (;;) {
                            f32 v2 = At<f32>((void*)l7, -8);
                            if (!(v0 < v2)) {
                                m1 = l7;
                                break;
                            }
                            u64 v3 = At<u64>((void*)l7, -0x10);
                            u32 v4 = At<u32>((void*)l7, -8);
                            At<u64>((void*)l7, 0) = v3;
                            At<u32>((void*)l7, 0x8) = v4;
                            if ((u64)((u64)l7 - 0x10) > l2) {
                                l7 = (u64)((u64)l7 - 0x10);
                                continue;
                            }
                            m1 = (u64)((u64)l7 - 0x10);
                            break;
                        }
                        m3 = m1;
                    }
                    At<u64>((void*)m3, 0) = v1;
                    At<f32>((void*)m3, 0x8) = v0;
                    if ((u64)((u64)l6 + 0x10) < (u64)a1) {
                        u64 nl6 = (u64)((u64)l6 + 0x10);
                        l4 = v0;
                        l5 = l6;
                        l6 = nl6;
                        continue;
                    }
                    break;
                }
                m13 = l1;
                break;
            }
            u64 t2 = (u64)(l2 + ((l3 >> 5) << 4));
            Fn_710133B5C0(l2, t2, (u8*)a1 - 0x10);
            f32 v5 = At<f32>((void*)t2, 0x8);
            void* m9;
            u64 l8 = (u64)((u64)a1 - 0x20);
            u64 l9 = l2;
            for (;;) {
                u64 l10 = l9;
                u64 l11 = l9;
                for (;;) {
                    f32 v6 = At<f32>((void*)l11, 0x18);
                    if (v6 < v5) {
                        u64 nl10 = (u64)((u64)l10 + 0x10);
                        u64 nl11 = (u64)((u64)l11 + 0x10);
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    }
                    break;
                }
                u64 l12 = (u64)((u64)l8 + 0x10);
                for (;;) {
                    f32 v7 = At<f32>((void*)l12, -8);
                    if (v5 < v7) {
                        l12 = (u64)((u64)l12 - 0x10);
                        continue;
                    }
                    break;
                }
                if ((u64)((u64)l11 + 0x10) >= (u64)((u64)l12 - 0x10)) {
                    m9 = (u8*)l10 + 0x10;
                    break;
                }
                u64 v8 = At<u64>((void*)l11, 0x10);
                u64 v9 = At<u64>((void*)l11, 0x18);
                At<u64>(frame, 0) = v8;
                At<u64>(frame, 0x8) = v9;
                u32 v10 = At<u32>((void*)l12, -8);
                u64 v11 = At<u64>((void*)l12, -0x10);
                At<u64>((void*)l11, 0x10) = v11;
                At<u32>((void*)l11, 0x18) = v10;
                At<u32>((void*)l12, -8) = (u32)v9;
                At<u64>((void*)l12, -0x10) = v8;
                u64 nl8 = (u64)((u64)l12 - 0x20);
                u64 nl9 = (u64)((u64)l11 + 0x10);
                l8 = nl8;
                l9 = nl9;
            }
            f32 r1 = Fn_710133ADC0(l2, m9);
            u64 xj1_0 = JUNK_X(0);
            u64 t3 = (u64)((u64)a1 - (u64)m9);
            if ((s64)t3 > (s64)0x1Full) {
                l0 = r1;
                l1 = xj1_0;
                l2 = (u64)m9;
                l3 = t3;
                continue;
            }
            m13 = xj1_0;
            break;
        }
        m17 = m13;
    }
    return m17;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

f32 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj2E3138 {
    u32 mUnk00;  // 0x00
};

void Fn_71002E3138(Obj2E3138* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_71002E3138");

// 0x71002E3138
void Fn_71002E3138(Obj2E3138* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    u64 m86;
    if ((u64)(u64)((u8*)self + 0x4) > (u64)a1) {
        m86 = (u64)(u64)self;
    } else {
        u64 m61;
        if ((u8*)a3 == (u8*)a2) {
            m61 = (u64)(u64)self;
        } else {
            u64 v0 = (u64)(s32)self->mUnk00;
            u64 t0 = (u64)((u64)a3 - (u64)a2);
            u64 t1 = (u64)((u64)(u64)((u8*)self + 0x4) + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x30u);
            u64 m36;
            if (t1 < (u64)a1) {
                m36 = (u64)(u64)self;
            } else {
                u64 t2 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
                u64 t3 = (u64)((s64)t2 >> 3);
                u64 t4 = (u64)(t3 + (t2 >> 63));
                u64 m14;
                if ((u8*)t1 == (u8*)a1) {
                    m14 = (u64)(u64)self;
                } else {
                    u64 t5 = (u64)((u64)(u64)self + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x30u);
                    u64 t6 = (u64)(t5 - 0x2Cull);
                    u64 t7 = (u64)(t4 + (t4 << 1));
                    u64 t8 = (u64)(t7 << 4);
                    u64 m4;
                    f32 l0 = f0;
                    u64 l1 = (u64)(u64)self;
                    u64 l2 = t6;
                    for (;;) {
                        u64 t9 = (u64)((Stride<16>*)(u64)l2 + t7);
                        f32 r0 = Fn_memcpy(t9, l2, 0x30);
                        if ((u8*)l2 == (u8*)a1) {
                            m4 = 0x0;
                            break;
                        } else {
                            f32 nl0 = r0;
                            u64 nl1 = 0x0;
                            u64 nl2 = (u64)(u64)(u8*)l2 - 0x30;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        }
                    }
                    m14 = m4;
                }
                u64 l3 = m14;
                u64 l4 = a2;
                u64 l5 = a1;
                for (;;) {
                    if ((u8*)l4 != (u8*)a3) {
                        u64 r1 = ((u64 (*)(u64, u64, u64))Fn_memcpy)(l5, l4, 0x30);
                        u64 nl3 = r1;
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x30;
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x30;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v1 = self->mUnk00;
                u32 t10 = (u32)(v1 + (u32)t4);
                self->mUnk00 = t10;
                m36 = l3;
            }
            m61 = m36;
        }
        m86 = m61;
    }
}

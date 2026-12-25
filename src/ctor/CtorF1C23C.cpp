// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

f32 Fn_7100F17220(u64) __asm__("Fn_7100F17220");
u64 Fn_7100F1C580(u64, u64) __asm__("Fn_7100F1C580");
void Fn_7100F1C604(u64, u64) __asm__("Fn_7100F1C604");

struct ObjF1C23C {
    u32 mUnk00;  // 0x00
};

u64 Fn_7100F1C23C(ObjF1C23C* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_7100F1C23C");

// 0x7100F1C23C
u64 Fn_7100F1C23C(ObjF1C23C* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    u64 m18;
    if ((u64)(u64)((u8*)self + 0x8) > (u64)a1) {
        m18 = (u64)(u64)self;
    } else {
        u64 m16;
        if ((u8*)a3 == (u8*)a2) {
            m16 = (u64)(u64)self;
        } else {
            u64 v0 = (u64)(s32)self->mUnk00;
            u64 t0 = (u64)((u64)a3 - (u64)a2);
            u64 t2 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0x4EC4EC4EC4EC4EC5ull) >> 64);
            u64 t3 = (u64)((s64)t2 >> 5);
            u64 t4 = (u64)(t3 + (t2 >> 63));
            u64 t1 = (u64)((u64)(u64)((u8*)self + 0x8) + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x68u);
            u64 m12;
            if (t1 < (u64)a1) {
                m12 = (u64)(u64)self;
            } else {
                u64 m10;
                if ((u8*)t1 == (u8*)a1) {
                    m10 = (u64)(u64)self;
                } else {
                    u64 t5 = (u64)(t4 * 0x68ull);
                    u64 t6 = (u64)((u64)(u64)self + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x68u);
                    u64 t7 = (u64)(t6 - 0x60ull);
                    u64 m4;
                    f32 l0 = f0;
                    u64 l1 = (u64)(u64)self;
                    u64 l2 = t7;
                    for (;;) {
                        u64 t8 = (u64)(l2 + t5);
                        Fn_7100F1C604(t8, l2);
                        f32 r1 = Fn_7100F17220(l2);
                        if ((u8*)l2 != (u8*)a1) {
                            f32 nl0 = r1;
                            u64 nl1 = 0x0;
                            u64 nl2 = (u64)(u64)(u8*)l2 - 0x68;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            m4 = 0x0;
                            break;
                        }
                    }
                    m10 = m4;
                }
                u64 l3 = m10;
                u64 l4 = a2;
                u64 l5 = a1;
                for (;;) {
                    if ((u8*)l4 != (u8*)a3) {
                        u64 r2 = Fn_7100F1C580(l5, l4);
                        u64 nl3 = r2;
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x68;
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x68;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 v1 = self->mUnk00;
                u32 t9 = (u32)(v1 + (u32)t4);
                self->mUnk00 = t9;
                m12 = l3;
            }
            m16 = m12;
        }
        m18 = m16;
    }
    return m18;
}

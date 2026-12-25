// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_7100A1D3C0(u64, u64) __asm__("Fn_7100A1D3C0");
u64 Fn_7100A2298C(u64, u64) __asm__("Fn_7100A2298C");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjA1D2DC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100A1D2DC(ObjA1D2DC* self, u64 a1) __asm__("Fn_7100A1D2DC");

// 0x7100A1D2DC
u64 Fn_7100A1D2DC(ObjA1D2DC* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m18;
    if (v0 >= (u64)a1) {
        m18 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 * 0x790ull);
        u64 m2;
        u64 m0;
        if (t0 == 0) {
            m2 = 0x0;  // cold
            m0 = t0;  // cold
        } else {
            u64 r0 = Fn_AllocTagged(t0, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            m2 = r0;
            m0 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m12;
        u64 m13;
        if ((u32)v2 != 0) {
            u64 t1 = (u64)((u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x790u);  // cold
            u64 l0 = m0;  // cold
            u64 l1 = v1;  // cold
            u64 l2 = m2;  // cold
            u64 l3 = t1;  // cold
            for (;;) {  // cold
                u64 r1 = Fn_7100A2298C(l2, l1);  // cold
                u64 t2 = (u64)(l3 - 0x790ull);  // cold
                if (l3 != 0x790ull) {  // cold
                    u64 nl0 = r1;  // cold
                    u64 nl1 = (u64)((u64)l1 + 0x790);  // cold
                    u64 nl2 = (u64)((u64)l2 + 0x790);  // cold
                    u64 nl3 = t2;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    l3 = nl3;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v3 = self->mUnk08;  // cold
            u64 v4 = (u64)(s32)self->mUnk00;  // cold
            m12 = v3;  // cold
            m13 = v4;  // cold
        } else {
            m12 = v1;
            m13 = 0x0;
        }
        u64 t3 = (u64)(m12 + (u64)(s64)(s32)(u32)m13 * (u64)(s64)(s32)0x790u);
        Fn_7100A1D3C0(m12, t3);
        u64 v5 = self->mUnk08;
        u64 r3 = Fn_Free(v5);
        self->mUnk08 = m2;
        self->mUnk04 = (u32)a1;
        m18 = r3;
    }
    return m18;
}

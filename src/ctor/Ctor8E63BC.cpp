// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_Init8E6490(u64, u64) __asm__("_Z10Init8E6490P9Obj8E6490mmmmmmmffffffff");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj8E63BC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71008E63BC(Obj8E63BC* self, u64 a1) __asm__("Fn_71008E63BC");

// 0x71008E63BC
u64 Fn_71008E63BC(Obj8E63BC* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m10;
    if (v0 >= (u64)a1) {
        m10 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
        u64 t1 = (u64)(t0 << 3);
        u64 m2;
        if (t1 == 0) {
            m2 = 0x0;  // cold
        } else {
            u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
            m2 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m5;
        u64 m4;
        if ((u32)v2 != 0) {
            u64 t2 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x18u);  // cold
            u64 l0 = v1;  // cold
            u64 l1 = m2;  // cold
            for (;;) {  // cold
                u32 v3 = (u32)At<u8>((void*)l0, 0x0);  // cold
                At<u8>((void*)l1, 0x0) = (u8)v3;  // cold
                u64 v4 = At<u64>((void*)l0, 0x8);  // cold
                At<u64>((void*)l1, 0x8) = v4;  // cold
                u64 v5 = At<u64>((void*)l0, 0x10);  // cold
                At<u8>((void*)l0, 0x0) = 0x0;  // cold
                At<u64>((void*)l1, 0x10) = v5;  // cold
                if ((u8*)((u64)l0 + 0x18) != (u8*)t2) {  // cold
                    u64 nl0 = (u64)((u64)l0 + 0x18);  // cold
                    u64 nl1 = (u64)((u64)l1 + 0x18);  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v6 = self->mUnk08;  // cold
            u64 v7 = (u64)(s32)self->mUnk00;  // cold
            m5 = v7;  // cold
            m4 = v6;  // cold
        } else {
            m5 = 0x0;
            m4 = v1;
        }
        u64 t3 = (u64)(m4 + (u64)(s64)(s32)(u32)m5 * (u64)(s64)(s32)0x18u);
        Fn_Init8E6490(m4, t3);
        u64 v8 = self->mUnk08;
        u64 r2 = Fn_Free(v8);
        self->mUnk08 = m2;
        self->mUnk04 = (u32)a1;
        m10 = r2;
    }
    return m10;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF994[] __asm__("g_71013BF994");
void Fn_7100329CB0(u64, u64) __asm__("Fn_7100329CB0");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj329BC8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100329BC8(Obj329BC8* self, u64 a1) __asm__("Fn_7100329BC8");

// 0x7100329BC8
u64 Fn_7100329BC8(Obj329BC8* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m11;
    if (v0 >= (u64)a1) {
        m11 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));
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
        u64 m6;
        u64 m5;
        if ((u32)v2 != 0) {
            u64 t2 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u);  // cold
            u64 l0 = v1;  // cold
            u64 l1 = m2;  // cold
            for (;;) {  // cold
                u64 v3 = At<u64>((void*)l0, 0x0);  // cold
                At<u64>((void*)l1, 0x0) = v3;  // cold
                u64 v4 = At<u64>((void*)l0, 0x8);  // cold
                At<u64>((void*)l1, 0x8) = v4;  // cold
                u64 v5 = At<u64>((void*)l0, 0x10);  // cold
                At<u64>((void*)l1, 0x10) = v5;  // cold
                At<void*>((void*)l0, 0x0) = G_71013BF994;  // cold
                At<u64>((void*)l0, 0x8) = 0x0;  // cold
                At<u64>((void*)l0, 0x10) = 0x0;  // cold
                u64 v6 = At<u64>((void*)l0, 0x18);  // cold
                u32 v7 = At<u32>((void*)l0, 0x20);  // cold
                At<u32>((void*)l1, 0x20) = v7;  // cold
                At<u64>((void*)l1, 0x18) = v6;  // cold
                if ((u8*)((u64)l0 + 0x28) != (u8*)t2) {  // cold
                    u64 nl0 = (u64)((u64)l0 + 0x28);  // cold
                    u64 nl1 = (u64)((u64)l1 + 0x28);  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v8 = self->mUnk08;  // cold
            u64 v9 = (u64)(s32)self->mUnk00;  // cold
            m6 = v9;  // cold
            m5 = v8;  // cold
        } else {
            m6 = 0x0;
            m5 = v1;
        }
        u64 t3 = (u64)(m5 + (u64)(s64)(s32)(u32)m6 * (u64)(s64)(s32)0x28u);
        Fn_7100329CB0(m5, t3);
        u64 v10 = self->mUnk08;
        u64 r2 = Fn_Free(v10);
        self->mUnk08 = m2;
        self->mUnk04 = (u32)a1;
        m11 = r2;
    }
    return m11;
}

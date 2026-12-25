// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF994[] __asm__("g_71013BF994");
void Fn_DestroyRefItems244D90(u64, u64) __asm__("_Z21DestroyRefItems244D90P13RefItem244D90S0_");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj244C08 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100244C08(Obj244C08* self, u64 a1) __asm__("Fn_7100244C08");

// 0x7100244C08
u64 Fn_7100244C08(Obj244C08* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m15;
    if (v0 < (u64)a1) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));
        u64 t1 = (u64)(t0 << 3);
        u64 m6;
        if (t1 == 0) {
            m6 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
            m6 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m10;
        u64 m9;
        if ((u32)v2 != 0) {
            u64 t2 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u);
            u64 l0 = v1;
            u64 l1 = m6;
            for (;;) {
                u64 v3 = At<u64>((void*)l0, 0x0);
                At<u64>((void*)l1, 0x0) = v3;
                u64 v4 = At<u64>((void*)l0, 0x8);
                At<u64>((void*)l1, 0x8) = v4;
                u64 v5 = At<u64>((void*)l0, 0x10);
                At<u64>((void*)l1, 0x10) = v5;
                At<void*>((void*)l0, 0x0) = G_71013BF994;
                At<u64>((void*)l0, 0x8) = 0x0;
                At<u64>((void*)l0, 0x10) = 0x0;
                u64 v6 = At<u64>((void*)l0, 0x18);
                u64 v7 = At<u64>((void*)l0, 0x1D);
                At<u64>((void*)l1, 0x1D) = v7;
                At<u64>((void*)l1, 0x18) = v6;
                if ((u8*)((u8*)l0 + 0x28) != (u8*)t2) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x28;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x28;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v8 = self->mUnk08;
            u64 v9 = (u64)(s32)self->mUnk00;
            m10 = v9;
            m9 = v8;
        } else {
            m10 = 0x0;
            m9 = v1;
        }
        u64 t3 = (u64)(m9 + (u64)(s64)(s32)(u32)m10 * (u64)(s64)(s32)0x28u);
        Fn_DestroyRefItems244D90(m9, t3);
        u64 v10 = self->mUnk08;
        u64 r2 = Fn_Free(v10);
        self->mUnk08 = m6;
        self->mUnk04 = (u32)a1;
        m15 = r2;
    } else {
        m15 = (u64)(u64)self;
    }
    return m15;
}

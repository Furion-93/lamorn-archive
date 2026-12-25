// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100DDCF2C(u64, u64) __asm__("Fn_7100DDCF2C");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjDDD0F0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_7100DDD0F0(ObjDDD0F0* self, u64 a1, u64 a2) __asm__("Fn_7100DDD0F0");

// 0x7100DDD0F0
void Fn_7100DDD0F0(ObjDDD0F0* self, u64 a1, u64 a2) {
    u64 t0 = (u64)((u64)a2 - (u64)a1);
    self->mUnk08 = 0x0;
    u64 t1 = (u64)(t0 >> 4);
    self->mUnk00 = (u32)t1;
    self->mUnk04 = (u32)t1;
    if (!((s32)(u32)t1 < (s32)0x1u)) {
        u64 t2 = (u64)((t0 >> 4) & 0xFFFFFFFF);
        u64 t3 = (u64)(t2 << 1);
        u64 t4 = (u64)(t3 + (u64)(u32)(u32)t1);
        u64 t5 = (u64)(t4 << 3);
        u64 r0 = Fn__ZnamPKcPv(t5, G_71013B3A56, 0x0);
        self->mUnk08 = r0;
        if (!((u8*)a1 == (u8*)a2)) {
            u64 l0 = a1;
            u64 l1 = r0;
            for (;;) {
                Fn_7100DDCF2C(l1, l0);
                if ((u8*)((u64)l0 + 0x10) != (u8*)a2) {
                    u64 nl0 = (u64)((u64)l0 + 0x10);
                    u64 nl1 = (u64)((u64)l1 + 0x18);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}

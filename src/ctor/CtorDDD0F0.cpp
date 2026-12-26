// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100DDCF2C(u64, u64) __asm__("Fn_7100DDCF2C");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjDDD0F0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_7100DDD0F0(ObjDDD0F0* self, u64 a1, u64 a2) __asm__("Fn_7100DDD0F0");

// 0x7100DDD0F0
void Fn_7100DDD0F0(ObjDDD0F0* self, u64 a1, u64 a2) {
    u64 t0 = (u64)a2 - (u64)a1;
    self->mUnk08 = 0;
    u64 t1 = t0 >> 4;
    self->mUnk00 = (u32)t1;
    self->mUnk04 = (u32)t1;
    if (!((s32)(u32)t1 < (s32)1)) {
        u64 t4 = (((t0 >> 4) & 0xFFFFFFFF) << 1) + (u64)(u32)t1;
        u64 r0 = AllocArrayTagged(t4 << 3, kAllocTag, 0);
        self->mUnk08 = r0;
        if (!((u8*)a1 == (u8*)a2)) {
            u64 l0 = a1;
            u64 l1 = r0;
            for (;;) {
                Fn_7100DDCF2C(l1, l0);
                if ((u8*)((u64)l0 + 0x10) != (u8*)a2) {
                    l0 = (u64)l0 + 0x10;
                    l1 = (u64)l1 + 0x18;
                    continue;
                }
                break;
            }
        }
    }
}

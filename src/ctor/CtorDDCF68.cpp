// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3CC[] __asm__("g_71013CE3CC");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjDDCF68 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_7100DDCF68(ObjDDCF68* self, u64 a1, u64 a2) __asm__("Fn_7100DDCF68");

// 0x7100DDCF68
void Fn_7100DDCF68(ObjDDCF68* self, u64 a1, u64 a2) {
    u64 t0 = (u64)((u64)a2 - (u64)a1);
    self->mUnk08 = 0x0;
    u64 t1 = (u64)((s64)t0 >> 2);
    u64 t2 = (u64)(t1 * 0xAAAAAAAAAAAAAAABull);
    self->mUnk00 = (u32)t2;
    self->mUnk04 = (u32)t2;
    if (!((s32)(u32)t2 < (s32)0x1u)) {
        u64 t3 = (u64)(t2 & 0xFFFFFFFFull);
        u64 t4 = (u64)(t3 << 4);
        u64 t5 = (u64)(t4 + (u64)(u32)(u32)t2);
        u64 t6 = (u64)(t5 << 2);
        u64 r0 = Fn__ZnamPKcPv(t6, G_71013B3A56, 0x0);
        self->mUnk08 = r0;
        if (!((u8*)a1 == (u8*)a2)) {
            u64 v0 = At<u64>(G_71013CE3CC, 0);
            u64 v1 = At<u64>(G_71013CE3CC, 0x8);
            u64 l0 = r0;
            u64 l1 = a1;
            for (;;) {
                At<u64>((void*)l0, 0x0) = v0;
                At<u64>((void*)l0, 0x8) = v1;
                u64 v2 = At<u64>((void*)l1, 0x0);
                u32 v3 = At<u32>((void*)l1, 0x8);
                At<u64>((void*)l0, 0x20) = 0x3F8000003F800000;
                At<u64>((void*)l0, 0x28) = 0x3F8000003F800000;
                At<u64>((void*)l0, 0x10) = v2;
                u32 v4 = (u32)At<u8>((void*)l0, 0x40);
                At<u32>((void*)l0, 0x18) = v3;
                At<u32>((void*)l0, 0x1C) = 0x3F800000;
                u32 t7 = (u32)(v4 | 0x1u);
                At<u64>((void*)l0, 0x30) = 0x3F0000003F000000;
                At<u64>((void*)l0, 0x38) = 0x0;
                At<u8>((void*)l0, 0x40) = (u8)t7;
                if ((u8*)((u64)l1 + 0xC) != (u8*)a2) {
                    u64 nl0 = (u64)((u64)l0 + 0x44);
                    u64 nl1 = (u64)((u64)l1 + 0xC);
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

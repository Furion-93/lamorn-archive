// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjB60598 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100B60598(ObjB60598* self, u64 a1) __asm__("Fn_7100B60598");

// 0x7100B60598
u64 Fn_7100B60598(ObjB60598* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m14;
    if (v0 >= (u64)a1) {
        m14 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 << 5);
        u64 m2;
        if (t0 == 0) {
            m2 = 0x0;  // cold
        } else {
            u64 r0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
            m2 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m8;
        u64 t1 = (u64)(v2 << 5);
        u8* e1 = (u8*)((u64)((u8*)v1 + (t1)));
        if ((u8*)v1 != e1) {
            u8* l0 = (u8*)(v1);  // warm 1
            u64 l2 = m2;  // warm 1
            for (;;) {  // warm 1
                u64 v3 = At<u64>(l0, 0x0);  // warm 1
                u64 v4 = At<u64>(l0, 0x8);  // warm 1
                u64 v5 = At<u64>(l0, 0x10);  // warm 1
                u64 v6 = At<u64>(l0, 0x18);  // warm 1
                At<u64>((void*)l2, 0x10) = v5;  // warm 1
                At<u64>((void*)l2, 0x18) = v6;  // warm 1
                At<u64>((void*)l2, 0x0) = v3;  // warm 1
                At<u64>((void*)l2, 0x8) = v4;  // warm 1
                u8* nl0 = l0 + 0x20;
                if (nl0 != e1) {  // warm 1
                    u64 nl2 = (u64)((u64)l2 + 0x20);  // warm 1
                    l0 = nl0;  // warm 1
                    l2 = nl2;  // warm 1
                    continue;
                } else {
                    break;
                }
            }
            u64 v7 = self->mUnk08;  // warm 1
            m8 = v7;  // warm 1
        } else {
            m8 = v1;
        }
        u64 r1 = Fn_Free(m8);
        self->mUnk08 = m2;
        self->mUnk04 = (u32)a1;
        m14 = r1;
    }
    return m14;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100019F00(u64) __asm__("Fn_7100019F00");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj4CEF68 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71004CEF68(Obj4CEF68* self, u64 a1) __asm__("Fn_71004CEF68");

// 0x71004CEF68
u64 Fn_71004CEF68(Obj4CEF68* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m19;
    if (v0 >= (u64)a1) {
        m19 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 << 4);
        u64 m2;
        if (t0 == 0) {
            m2 = 0x0;  // cold
        } else {
            u64 r0 = Fn_AllocTagged(t0, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            m2 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m13;
        if ((u32)v2 != 0) {
            u64 t1 = (u64)(v1 + (v2 << 4));  // warm 1
            u64 l0 = v1;  // warm 1
            u64 l1 = m2;  // warm 1
            for (;;) {  // warm 1
                u64 v3 = At<u64>((void*)l0, 0x0);  // warm 1
                At<u64>((void*)l0, 0x0) = 0x0;  // warm 1
                At<u64>((void*)l1, 0x0) = v3;  // warm 1
                u32 v4 = (u32)At<u8>((void*)l0, 0x8);  // warm 1
                At<u8>((void*)l0, 0x8) = 0x0;  // warm 1
                At<u8>((void*)l1, 0x8) = (u8)v4;  // warm 1
                if ((u64)((u64)l0 + 0x10) != t1) {  // warm 1
                    u64 nl0 = (u64)((u64)l0 + 0x10);  // warm 1
                    u64 nl1 = (u64)((u64)l1 + 0x10);  // warm 1
                    l0 = nl0;  // warm 1
                    l1 = nl1;  // warm 1
                    continue;
                } else {
                    break;
                }
            }
            u64 v5 = self->mUnk08;  // warm 1
            u64 v6 = (u64)(s32)self->mUnk00;  // warm 1
            u64 m10;  // warm 1
            if ((u32)v6 == 0) {  // warm 1
                m10 = v5;  // warm 1
            } else {
                u64 t2 = (u64)(v6 << 4);  // warm 1
                u64 l2 = v1;  // warm 1
                u64 l3 = v5;  // warm 1
                u64 l4 = t2;  // warm 1
                for (;;) {  // warm 1
                    u64 r1 = Fn_7100019F00(l3);  // warm 1
                    u64 t3 = (u64)(l4 - 0x10ull);  // warm 1
                    if (l4 != 0x10ull) {  // warm 1
                        u64 nl2 = r1;  // warm 1
                        u64 nl3 = (u64)((u64)l3 + 0x10);  // warm 1
                        u64 nl4 = t3;  // warm 1
                        l2 = nl2;  // warm 1
                        l3 = nl3;  // warm 1
                        l4 = nl4;  // warm 1
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v7 = self->mUnk08;  // warm 1
                m10 = v7;  // warm 1
            }
            m13 = m10;  // warm 1
        } else {
            m13 = v1;
        }
        u64 r2 = Fn_Free(m13);
        self->mUnk08 = m2;
        self->mUnk04 = (u32)a1;
        m19 = r2;
    }
    return m19;
}

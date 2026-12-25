// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u64 G_7101822F10 __asm__("g_7101822F10");
extern u64 G_7101822F70 __asm__("g_7101822F70");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjE2D274 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100E2D274(ObjE2D274* self, u64 a1) __asm__("Fn_7100E2D274");

// 0x7100E2D274
u64 Fn_7100E2D274(ObjE2D274* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m14;
    if (v0 >= (u64)a1) {
        m14 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 << 7);
        u64 t1 = (u64)(t0 - ((u64)a1 << 3));
        u64 m2;
        if (t0 == ((u64)a1 << 3)) {
            m2 = 0x0;
        } else {
            u64 r0 = Fn_AllocTagged(t1, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            m2 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m12;
        if ((u32)v2 != 0) {
            u64 v3 = G_7101822F10;
            u64 v4 = G_7101822F70;
            u64 t2 = (u64)(v2 << 7);
            u64 t3 = (u64)(t2 - (v2 << 3));
            u64 m4;
            u64 l0 = v1;
            u64 l1 = (u64)(u64)(u8*)v1 + 0x10;
            u64 l2 = m2;
            u64 l3 = t3;
            for (;;) {
                At<void*>((void*)l2, 0x0) = (u8*)v3 + 0x10;
                u64 v5 = At<u64>((void*)l1, -0x8);
                At<void*>((void*)l2, 0x0) = (u8*)v4 + 0x10;
                At<u64>((void*)l2, 0x8) = v5;
                Pair2 p1 = Fn_memcpy((u8*)l2 + 0x10, l1, 0x64);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                u64 t4 = (u64)(l3 - 0x78ull);
                if (l3 != 0x78ull) {
                    u64 nl0 = r1;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x78;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x78;
                    u64 nl3 = t4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m4 = y1;
                    break;
                }
            }
            u64 v6 = self->mUnk08;
            u64 v7 = (u64)(s32)self->mUnk00;
            u64 m8;
            if ((u32)v7 == 0) {
                m8 = v6;
            } else {
                u64 t5 = (u64)(v7 << 7);
                u64 t6 = (u64)(t5 - (v7 << 3));
                u64 l4 = v6;
                u64 l5 = m4;
                u64 l6 = t6;
                u64 l7 = v6;
                for (;;) {
                    u64 v8 = At<u64>((void*)l7, 0x0);
                    u64 v9 = At<u64>((void*)v8, 0x0);
                    Pair2 p2 = ((Pair2 (*)(u64))v9)(l4);
                    u64 r2 = p2.x;
                    u64 y2 = p2.y;
                    u64 t7 = (u64)(l6 - 0x78ull);
                    if (l6 != 0x78ull) {
                        u64 nl4 = (u64)(u64)(u8*)l7 + 0x78;
                        u64 nl5 = y2;
                        u64 nl6 = t7;
                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x78;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v10 = self->mUnk08;
                m8 = v10;
            }
            m12 = m8;
        } else {
            m12 = v1;
        }
        u64 r3 = Fn_Free(m12);
        self->mUnk08 = m2;
        self->mUnk04 = (u32)a1;
        m14 = r3;
    }
    return m14;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017D7DC8[] __asm__("g_71017D7DC8");
void Fn_RemoveNode0ACF580(void*, u64) __asm__("_Z17RemoveNode0ACF580P8LinkListI9LinkNode0EPS0_");

struct ObjFEDD4C {
    void* mUnk00;  // 0x00
    u8 mPad8[0x40];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x8];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x10];
    u32 mUnkC0;  // 0xC0
};

u64 InitFEDD4C(ObjFEDD4C* self, f32 f0);

// 0x7100FEDD4C
u64 InitFEDD4C(ObjFEDD4C* self, f32 f0) {
    u32 v0 = self->mUnkC0;
    self->mUnk00 = G_71017D7DC8;
    if (v0 != 0) {
        u64 v1 = self->mUnk88;
        u64 v2 = At<u64>(self, 0x90);
        u64 v3 = self->mUnk98;
        u64 v4 = self->mUnkA0;
        u32 t0 = (u32)(v0 - 0x1u);
        u64 l0 = v2;
        u64 l1 = (u64)t0;
        u64 l2 = v4;
        u64 l3 = v3;
        u64 l4 = v1;
        for (;;) {
            self->mUnkC0 = (u32)l1;
            u64 m8;
            u64 m9;
            u64 m10;
            u64 m11;
            if ((u8*)l4 != (u8*)l3) {
                At<void*>(self, 0x90) = (u8*)l0 + 0x1;
                u64 m0;
                u64 m1;
                if ((u64)((u64)l0 + 0x1) != 0x20ull) {
                    m0 = (u64)((u64)l0 + 0x1);
                    m1 = l4;
                } else {
                    u64 v5 = At<u64>((void*)l4, 0x8);
                    self->mUnk88 = v5;
                    At<u64>(self, 0x90) = 0x0;
                    m0 = 0x0;
                    m1 = v5;
                }
                m8 = m0;
                m9 = l2;
                m10 = l3;
                m11 = m1;
            } else {
                u64 m4;
                u64 m5;
                u64 m6;
                u64 m7;
                if ((u8*)l0 != (u8*)l2) {
                    At<void*>(self, 0x90) = (u8*)l0 + 0x1;
                    u64 m2;
                    u64 m3;
                    if ((u64)((u64)l0 + 0x1) != 0x20ull) {
                        m2 = (u64)((u64)l0 + 0x1);
                        m3 = l4;
                    } else {
                        u64 v6 = At<u64>((void*)l4, 0x8);
                        self->mUnk88 = v6;
                        At<u64>(self, 0x90) = 0x0;
                        m2 = 0x0;
                        m3 = v6;
                    }
                    m4 = m2;
                    m5 = l2;
                    m6 = l3;
                    m7 = m3;
                } else {
                    self->mUnk98 = 0x0;
                    self->mUnkA0 = 0x0;
                    self->mUnk88 = 0x0;
                    At<u64>(self, 0x90) = 0x0;
                    m4 = 0x0;
                    m5 = 0x0;
                    m6 = 0x0;
                    m7 = 0x0;
                }
                m8 = m4;
                m9 = m5;
                m10 = m6;
                m11 = m7;
            }
            u32 t1 = (u32)((u32)l1 - 0x1u);
            if ((u32)(t1 + 0x1u) == 0) {
                break;
            } else {
                u64 nl0 = m8;
                u64 nl1 = (u64)t1;
                u64 nl2 = m9;
                u64 nl3 = m10;
                u64 nl4 = m11;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            }
        }
    }
    u64 v7 = self->mUnkA8;
    if (v7 != 0) {
        u64 l7 = v7;
        for (;;) {
            Fn_RemoveNode0ACF580((u8*)self + 0xA8, l7);
            HeapFreeSel((void*)l7);  // inline HeapFreeSel
            u64 v14 = self->mUnkA8;
            if (v14 == 0) {
                break;
            } else {
                u64 nl7 = v14;
                l7 = nl7;
                continue;
            }
        }
    }
    u64 v15 = self->mUnk48;
    u64 m43;
    if (v15 == 0) {
        m43 = v15;
    } else {
        u64 v16 = At<u64>((void*)v15, 0x0);
        u64 v17 = At<u64>((void*)v16, 0x8);
        u64 r2 = ((u64 (*)(u64, void*))v17)(v15, (u8*)self + 0x40);
        m43 = r2;
    }
    self->mUnk48 = 0x0;
    return m43;
}

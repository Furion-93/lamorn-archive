// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_AllocScratch(u64) __asm__("_Z12AllocScratchm");
Pair2 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct ObjD28E8 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
};

u64 Fn_71000D28E8(ObjD28E8* self, u64 a1) __asm__("Fn_71000D28E8");

// 0x71000D28E8
u64 Fn_71000D28E8(ObjD28E8* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk0C;
    u64 m35;
    if (v0 >= (u64)a1) {
        m35 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 << 6);
        u64 m15;
        u64 m13;
        if (t0 == 0) {
            m15 = 0x0;
            m13 = (u64)(u64)self;
        } else {
            u64 v1 = self->mUnk00;
            u64 t1 = (u64)(t0 | 0x7ull);
            u64 v2 = At<u64>((void*)v1, 0x8);
            u64 v3 = At<u64>((void*)v1, 0x10);
            u64 t2 = (u64)(t1 + v3);
            u64 m8;
            u64 m6;
            if (t2 > v2) {
                u64 t3 = (u64)(t0 | 0xFull);
                u64 m0;
                if (t3 > v2) {
                    At<u64>((void*)v1, 0x8) = t3;
                    m0 = t3;
                } else {
                    m0 = v2;
                }
                u64 r0 = Fn_AllocScratch(m0);
                u64 m1;
                if (r0 == 0) {
                    m1 = 0x0;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    At<u64>((void*)r0, 0x0) = v4;
                    At<u64>((void*)v1, 0x0) = r0;
                    u64 t4 = (u64)(r0 + 0x8ull);
                    u64 t5 = (u64)(t4 + 0x7ull);
                    u64 t6 = (u64)(t5 & 0xFFFFFFFFFFFFFFF8ull);
                    u64 t7 = (u64)(t0 - r0);
                    u64 t8 = (u64)(t7 + t6);
                    At<u64>((void*)v1, 0x10) = t8;
                    m1 = t6;
                }
                m8 = m1;
                m6 = r0;
            } else {
                u64 v5 = At<u64>((void*)v1, 0x0);
                u64 t9 = (u64)(v5 + v3);
                u64 t10 = (u64)(t9 + 0x7ull);
                u64 t11 = (u64)(t10 & 0xFFFFFFFFFFFFFFF8ull);
                u64 t12 = (u64)(t0 - v5);
                u64 t13 = (u64)(t12 + t11);
                At<u64>((void*)v1, 0x10) = t13;
                m8 = t11;
                m6 = v5;
            }
            m15 = m8;
            m13 = m6;
        }
        u64 v6 = (u64)(s32)self->mUnk08;
        u64 m32;
        if ((u32)v6 != 0) {
            u64 v7 = self->mUnk10;
            u64 t14 = (u64)(v7 + (v6 << 6));
            u64 m20;
            u64 m21;
            u64 l0 = m13;
            u64 l1 = v7;
            u64 l2 = m15;
            for (;;) {
                Pair2 p1 = Fn_memcpy(l2, l1, 0x30);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                u64 v8 = At<u64>((void*)l1, 0x30);
                At<u64>((void*)l1, 0x30) = 0x0;
                At<u64>((void*)l2, 0x30) = v8;
                u32 v9 = At<u32>((void*)l1, 0x38);
                At<u32>((void*)l2, 0x38) = v9;
                if ((u64)(u64)((u8*)l1 + 0x40) != t14) {
                    u64 nl0 = r1;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x40;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x40;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m20 = r1;
                    m21 = y1;
                    break;
                }
            }
            u64 v10 = (u64)(s32)self->mUnk08;
            u64 m28;
            if ((u32)v10 == 0) {
                m28 = m20;
            } else {
                u64 v11 = self->mUnk10;
                u64 t15 = (u64)(v10 << 6);
                u64 m25;
                u64 l3 = m20;
                u64 l4 = m21;
                u64 l5 = (u64)(u64)(u8*)v11 + 0x30;
                u64 l6 = t15;
                for (;;) {
                    u64 v12 = At<u64>((void*)l5, 0x0);
                    u64 m23;
                    u64 m24;
                    if (v12 == 0) {
                        m23 = v12;
                        m24 = l4;
                    } else {
                        At<u64>((void*)l5, 0x0) = 0x0;
                        u64 v13 = At<u64>((void*)v12, 0x0);
                        u64 v14 = At<u64>((void*)v13, 0x0);
                        Pair2 p2 = ((Pair2 (*)(u64))v14)(v12);
                        u64 r2 = p2.x;
                        u64 y2 = p2.y;
                        m23 = r2;
                        m24 = y2;
                    }
                    u64 t16 = (u64)(l6 - 0x40ull);
                    if (l6 == 0x40ull) {
                        m25 = m23;
                        break;
                    } else {
                        u64 nl3 = m23;
                        u64 nl4 = m24;
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x40;
                        u64 nl6 = t16;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    }
                }
                m28 = m25;
            }
            m32 = m28;
        } else {
            m32 = m13;
        }
        self->mUnk10 = m15;
        self->mUnk0C = (u32)a1;
        m35 = m32;
    }
    return m35;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 AllocScratch(u64) __asm__("_Z12AllocScratchm");
Pair2 RawMemcpy(u64, u64, u64) __asm__("memcpy");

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
        m35 = (u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 << 6);
        u64 m15;
        u64 m13;
        if (t0 == 0) {
            m15 = 0;
            m13 = (u64)self;
        } else {
            u8* v1 = (u8*)self->mUnk00;
            u64 v2 = At<u64>(v1, 0x8);
            u64 v3 = At<u64>(v1, 0x10);
            u64 m8;
            u64 m6;
            if (((t0 | 7) + v3) > v2) {
                u64 t3 = t0 | 0xFull;
                u64 m0;
                if (t3 > v2) {
                    At<u64>(v1, 0x8) = t3;
                    m0 = t3;
                } else {
                    m0 = v2;
                }
                u64 r0 = AllocScratch(m0);
                u64 m1;
                if (r0 == 0) {
                    m1 = 0;
                } else {
                    At<u64>((void*)r0, 0) = At<u64>(v1, 0);
                    At<u64>(v1, 0) = r0;
                    u64 t6 = ((r0 + 8) + 7) & 0xFFFFFFFFFFFFFFF8ull;
                    At<u64>(v1, 0x10) = (t0 - r0) + t6;
                    m1 = t6;
                }
                m8 = m1;
                m6 = r0;
            } else {
                u64 v5 = At<u64>(v1, 0);
                u64 t11 = ((v5 + v3) + 7) & 0xFFFFFFFFFFFFFFF8ull;
                At<u64>(v1, 0x10) = (t0 - v5) + t11;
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
                Pair2 p1 = RawMemcpy(l2, l1, 0x30);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                u64 v8 = At<u64>((void*)l1, 0x30);
                At<u64>((void*)l1, 0x30) = 0;
                At<u64>((void*)l2, 0x30) = v8;
                At<u32>((void*)l2, 0x38) = At<u32>((void*)l1, 0x38);
                if ((u64)((u8*)l1 + 0x40) != t14) {
                    u64 nl1 = (u64)(u8*)l1 + 0x40;
                    u64 nl2 = (u64)(u8*)l2 + 0x40;
                    l0 = r1;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                }
                m20 = r1;
                m21 = y1;
                break;
            }
            u64 v10 = (u64)(s32)self->mUnk08;
            u64 m28;
            if ((u32)v10 == 0) {
                m28 = m20;
            } else {
                u8* v11 = (u8*)self->mUnk10;
                u64 m25;
                u64 l3 = m20;
                u64 l4 = m21;
                u64 l5 = (u64)v11 + 0x30;
                u64 l6 = v10 << 6;
                for (;;) {
                    u64 v12 = At<u64>((void*)l5, 0);
                    u64 m23;
                    u64 m24;
                    if (v12 == 0) {
                        m23 = v12;
                        m24 = l4;
                    } else {
                        At<u64>((void*)l5, 0) = 0;
                        Pair2 p2 = ((Pair2 (*)(u64))(At<u64>(At<u8*>((void*)v12, 0), 0)))(v12);
                        m23 = p2.x;
                        m24 = p2.y;
                    }
                    u64 t16 = l6 - 0x40ull;
                    if (l6 == 0x40ull) {
                        m25 = m23;
                        break;
                    }
                    u64 nl5 = (u64)(u8*)l5 + 0x40;
                    l3 = m23;
                    l4 = m24;
                    l5 = nl5;
                    l6 = t16;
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

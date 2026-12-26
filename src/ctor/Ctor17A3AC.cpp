// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 AllocScratch(u64) __asm__("_Z12AllocScratchm");
void ReserveScratchPtrsB(u64, u64) __asm__("_Z19ReserveScratchPtrsBP13ScratchVectorIPvEm");

struct Obj17A3AC {
    u8 mPad00[0x2A8];
    u64 mUnk2A8;  // 0x2A8
    u32 mUnk2B0;  // 0x2B0
    u32 mUnk2B4;  // 0x2B4
};

u64 Fn_710017A3AC(Obj17A3AC* self, u64 a1) __asm__("Fn_710017A3AC");

// 0x710017A3AC
u64 Fn_710017A3AC(Obj17A3AC* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk2B0;
    u64 v1 = (u64)(s32)self->mUnk2B4;
    u64 m38;
    u64 m35;
    u64 m34;
    u64 m33;
    u64 m37;
    if ((u64)((u8*)v0 + 0x1) > v1) {
        u32 t0 = (u32)v1 << 1;
        u64 t2 = (u64)(s32)((t0 > 1) ? t0 : 0 + 1);
        u64 l0 = t2;
        for (;;) {
            u64 t3 = l0 << 1;
            if (l0 < (u64)((u8*)v0 + 0x1)) {
                l0 = t3;
                continue;
            }
            break;
        }
        u64 t4 = l0 << 3;
        u64 m20;
        u64 m23;
        u64 m22;
        u64 m21;
        u64 m24;
        if (t4 == 0) {
            m20 = (u64)self;
            m23 = 0;
            m22 = l0;
            m21 = a1;
            m24 = (u64)self + 0x2A8;
        } else {
            u64 v2 = self->mUnk2A8;
            u64 t5 = t4 | 7;
            u64 v3 = At<u64>(v2, 0x8);
            u64 v4 = At<u64>(v2, 0x10);
            u64 t6 = t5 + v4;
            u64 m11;
            u64 m14;
            u64 m13;
            u64 m12;
            u64 m15;
            if (t6 > v3) {
                At<u64>(frame, 0x8) = v2;
                At<void*>(frame, 0x10) = (u8*)self + 0x2A8;
                u64 t7 = t4 + 0xFull;
                At<u64>(frame, 0x18) = l0;
                At<u64>(frame, 0) = t4;
                At<u64>(frame, 0x20) = a1;
                At<void*>(frame, 0x28) = self;
                u64 m1;
                if (t7 > v3) {
                    At<u64>(At<u64>(frame, 0x8), 0x8) = t7;
                    m1 = t7;
                } else {
                    m1 = v3;
                }
                u64 r0 = AllocScratch(m1);
                u64 m2;
                u64 m5;
                u64 m4;
                u64 m3;
                u64 m6;
                if (r0 == 0) {
                    u64 v6 = At<u64>(frame, 0x20);
                    u64 v8 = At<u64>(frame, 0x10);
                    u64 v9 = At<u64>(frame, 0x18);
                    m2 = At<u64>(frame, 0x28);
                    m5 = 0;
                    m4 = v9;
                    m3 = v6;
                    m6 = v8;
                } else {
                    u64 v10 = At<u64>(frame, 0);
                    u64 v11 = At<u64>(frame, 0x8);
                    At<u64>(r0, 0) = At<u64>(v11, 0);
                    At<u64>(v11, 0) = r0;
                    u64 v13 = At<u64>(frame, 0x20);
                    u64 v14 = At<u64>(frame, 0x28);
                    u64 v15 = At<u64>(frame, 0x10);
                    u64 v16 = At<u64>(frame, 0x18);
                    u64 t9 = v10 - r0;
                    u64 t11 = ((r0 + 8) + 7) & 0xFFFFFFFFFFFFFFF8ull;
                    At<u64>(v11, 0x10) = t9 + t11;
                    m2 = v14;
                    m5 = t11;
                    m4 = v16;
                    m3 = v13;
                    m6 = v15;
                }
                m11 = m2;
                m14 = m5;
                m13 = m4;
                m12 = m3;
                m15 = m6;
            } else {
                u64 v17 = At<u64>(v2, 0);
                u64 t13 = v17 + v4;
                u64 t14 = t4 - v17;
                u64 t16 = (t13 + 7) & 0xFFFFFFFFFFFFFFF8ull;
                At<u64>(v2, 0x10) = t14 + t16;
                m11 = (u64)self;
                m14 = t16;
                m13 = l0;
                m12 = a1;
                m15 = (u64)self + 0x2A8;
            }
            m20 = m11;
            m23 = m14;
            m22 = m13;
            m21 = m12;
            m24 = m15;
        }
        u64 v18 = (u64)(s32)At<u32>(m20, 0x2B0);
        u32 m28;
        if ((u32)v18 == 0) {
            m28 = 0;
        } else {
            u64 l1 = v18 << 3;
            u64 l2 = m23;
            u64 l3 = At<u64>(m20, 0x2B8);
            for (;;) {
                u64 t19 = l1 - 8;
                At<u64>(l2, 0) = At<u64>(l3, 0);
                if (l1 == 8) {
                    break;
                }
                l1 = t19;
                l2 = (u64)l2 + 0x8;
                l3 = (u64)l3 + 0x8;
            }
            m28 = At<u32>(m20, 0x2B0);
        }
        At<u64>(m20, 0x2B8) = m23;
        At<u32>(m20, 0x2B4) = (u32)m22;
        m38 = (u64)m28;
        m35 = m22;
        m34 = m21;
        m33 = m20;
        m37 = m24;
    } else {
        m38 = v0;
        m35 = v1;
        m34 = a1;
        m33 = (u64)self;
        m37 = (u64)self + 0x2A8;
    }
    u64 m45;
    u64 m43;
    u64 m44;
    if ((s32)(u32)m38 >= (s32)(u32)m35) {
        u32 t21 = (u32)(((u32)m35 == 0) ? 4 : ((u32)m35 << 1));
        At<u64>(frame, 0x20) = m34;
        At<u64>(frame, 0x28) = m33;
        u64 t22 = (u64)(s32)t21;
        ReserveScratchPtrsB(m37, t22);
        u64 v22 = At<u64>(frame, 0x20);
        u64 v23 = At<u64>(frame, 0x28);
        m45 = (u64)At<u32>(v23, 0x2B0);
        m43 = v23;
        m44 = v22;
    } else {
        m45 = m38;
        m43 = m33;
        m44 = m34;
    }
    At<u32>(m43, 0x2B0) = (u32)m45 + 1;
    u64 t24 = (u64)((u8*)At<u64>(m43, 0x2B8)) + ((u64)(s32)(u32)m45 << 3);
    At<u64>(t24, 0) = m44;
    return m43;
}

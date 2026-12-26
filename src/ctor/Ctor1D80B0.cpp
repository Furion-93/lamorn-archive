// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

struct Obj1D80B0;

u64 Init1D80B0(Obj1D80B0* self, u64 a1, u64 a2, f32 f0);

// 0x71001D80B0
u64 Init1D80B0(Obj1D80B0* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x40];
    u64 m40;
    if ((u8*)a1 == (u8*)a2) {
        m40 = a1;
    } else {
        u64 m8;
        u64 m9;
        u64 m10;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = a1;
        u64 l3 = a2;
        u64 l4 = a1;
        for (;;) {
            u8* v0 = At<u8*>(l4, 0x8);
            u32 m0;
            for (;;) {
                u32 t0 = __atomic_load_n(&At<u32>(v0, 0x8), __ATOMIC_ACQUIRE);
                u32 t1 = t0 - 1;
                u32 t2 = t0;
                u32 t3 = (u32)!__atomic_compare_exchange_n(&At<u32>(v0, 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t3 == 0) {
                    m0 = t1;
                    break;
                }
            }
            u64 m6;
            u64 m5;
            u64 m3;
            u64 m4;
            if ((s32)m0 <= 0) {
                At<u64>(frame, 0x10) = l4;
                u64 v1 = At<u64>(l4, 0x8);
                u8* v2 = At<u8*>(v1, 0);
                At<u64>(frame, 0x20) = l2;
                At<u64>(frame, 0x28) = l1;
                At<u64>(frame, 0x18) = l3;
                ((void (*)(u64))At<u64>(v2, 0x8))(v1);
                u64 v5 = At<u64>(frame, 0x18);
                u64 v6 = At<u64>(frame, 0x20);
                u64 v7 = At<u64>(frame, 0x28);
                m6 = At<u64>(frame, 0x10);
                m5 = v5;
                m3 = v7;
                m4 = v6;
            } else {
                m6 = l4;
                m5 = l3;
                m3 = l1;
                m4 = l2;
            }
            if ((u8*)((u64)m6 + 0x18) != (u8*)m5) {
                l1 = m3;
                l2 = m4;
                l3 = m5;
                l4 = (u64)m6 + 0x18;
                continue;
            } else {
                m8 = m3;
                m9 = m4;
                m10 = m5;
                break;
            }
        }
        u64 v8 = At<u64>(m8, 0x8);
        u64 t5 = (s64)(m9 - v8) >> 3;
        u64 t6 = t5 * 0xAAAAAAAAAAAAAAABull;
        u64 v9 = (u64)(s32)At<u32>(m8, 0);
        u8* t7 = (u8*)((u64)(v8 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x18u));
        u64 m32;
        u64 m37;
        u64 m33;
        if (t7 == (u8*)m10) {
            m32 = m8;
            m37 = t6;
            m33 = m9;
        } else {
            u64 m23;
            void* m30;
            u64 m24;
            u64 l5 = m8;
            u64 l6 = m9;
            u64 l7 = (u64)Got_7101822E08;
            u64 l8 = 0x18;
            u64 l9 = m10;
            u64 l10 = t6;
            u64 l11 = v8;
            for (;;) {
                u8* t8 = (u8*)(l11 + l10 * l8);
                At<u64>(t8, 0) = At<u64>(l9, 0);
                At<u64>(t8, 0x8) = At<u64>(l9, 0x8);
                At<u64>(l9, 0) = 0;
                At<u64>(l9, 0x8) = l7;
                ADD_REF_COUNT(l7);
                At<u64>((u8*)(l11 + l10 * l8), 0x10) = At<u64>(l9, 0x10);
                u8* v14 = At<u8*>(l9, 0x8);
                u32 m14;
                for (;;) {
                    u32 t14 = __atomic_load_n(&At<u32>(v14, 0x8), __ATOMIC_ACQUIRE);
                    u32 t15 = t14 - 1;
                    u32 t16 = t14;
                    u32 t17 = (u32)!__atomic_compare_exchange_n(&At<u32>(v14, 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t17 == 0) {
                        m14 = t15;
                        break;
                    }
                }
                u64 m16;
                u64 m20;
                u64 m21;
                u64 m19;
                u64 m17;
                u64 m18;
                u64 m22;
                if ((s32)m14 <= 0) {
                    At<u64>(frame, 0x8) = l11;
                    At<u64>(frame, 0x10) = l10;
                    u64 v15 = At<u64>(l9, 0x8);
                    u8* v16 = At<u8*>(v15, 0);
                    At<u64>(frame, 0x20) = l6;
                    At<u64>(frame, 0x28) = l5;
                    At<u64>(frame, 0x18) = l9;
                    ((void (*)(u64, u64, u64))At<u64>(v16, 0x8))(v15, l6, l9);
                    u64 v19 = At<u64>(frame, 0x8);
                    u64 v20 = At<u64>(frame, 0x10);
                    u64 v21 = At<u64>(frame, 0x18);
                    u64 v22 = At<u64>(frame, 0x20);
                    m16 = At<u64>(frame, 0x28);
                    m20 = v21;
                    m21 = v20;
                    m19 = 0x18;
                    m17 = v22;
                    m18 = (u64)Got_7101822E08;
                    m22 = v19;
                } else {
                    m16 = l5;
                    m20 = l9;
                    m21 = l10;
                    m19 = l8;
                    m17 = l6;
                    m18 = l7;
                    m22 = l11;
                }
                u64 v24 = At<u64>(m16, 0x8);
                u64 v25 = (u64)(s32)At<u32>(m16, 0);
                u8* t18 = (u8*)((u64)(v24 + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)(u32)m19));
                if ((u8*)((u64)m20 + 0x18) != t18) {
                    l5 = m16;
                    l6 = m17;
                    l7 = m18;
                    l8 = m19;
                    l9 = (u64)m20 + 0x18;
                    l10 = (u64)m21 + 0x1;
                    l11 = m22;
                    continue;
                } else {
                    m23 = m16;
                    m30 = (u8*)m21 + 0x1;
                    m24 = m17;
                    break;
                }
            }
            m32 = m23;
            m37 = (u64)m30;
            m33 = m24;
        }
        At<u32>(m32, 0) = (u32)m37;
        m40 = m33;
    }
    return m40;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Refresh(u64, u64) __asm__("Fn_7100341208");
u64 SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjC3B43C {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

u64 InitC3B43C(ObjC3B43C* self, u64 a1, f32 f0);

// 0x7100C3B43C
u64 InitC3B43C(ObjC3B43C* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>(v0, 0x50);
    u64 m34;
    u64 m35;
    if (v1 != 0) {
        u64 v2 = At<u64>(v0, 0x58);
        u64 m17;
        u64 m18;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = a1;
        u64 l3 = v0;
        u64 l4 = (u64)v1;
        u64 l5 = 0x30;
        u64 l6 = v2;
        u64 l7 = (u64)v0 + 0x40;
        u64 l8 = v2;
        for (;;) {
            u32 v3 = At<u8>(l8, 0x28);
            u64 m7;
            u64 m8;
            u64 m9;
            u64 m12;
            u64 m4;
            u64 m5;
            u64 m6;
            u64 m11;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(frame, 0x18) = l1;
                At<u64>(frame, 0x8) = l7;
                At<u64>(frame, 0x10) = l2;
                At<u64>(frame, 0) = l3;
                u64 r0 = SharedEntry30Vector_Erase(l7, l8, (u8*)l8 + 0x30);
                u64 v4 = At<u64>(frame, 0);
                u64 v5 = At<u64>(frame, 0x8);
                u64 v6 = At<u64>(frame, 0x10);
                u64 v7 = At<u64>(frame, 0x18);
                u64 v8 = At<u64>(v4, 0x58);
                m7 = (u64)At<u32>(v4, 0x50);
                m8 = 0x30;
                m9 = v8;
                m12 = r0;
                m4 = v7;
                m5 = v6;
                m6 = v4;
                m11 = v5;
            } else {
                m7 = l4;
                m8 = l5;
                m9 = l6;
                m12 = (u64)l8 + 0x30;
                m4 = l1;
                m5 = l2;
                m6 = l3;
                m11 = l7;
            }
            u64 t0 = m9 + (u64)(s64)(s32)(u32)m7 * (u64)(s64)(s32)(u32)m8;
            if (m12 == t0) {
                m17 = m4;
                m18 = m5;
                break;
            }
            l1 = m4;
            l2 = m5;
            l3 = m6;
            l4 = m7;
            l5 = m8;
            l6 = m9;
            l7 = m11;
            l8 = m12;
        }
        m34 = m17;
        m35 = m18;
    } else {
        m34 = (u64)self;
        m35 = a1;
    }
    u64 v10 = At<u64>(m34, 0x20);
    u32 v11 = At<u16>(v10, 0x8C);
    At<u16>(v10, 0x8C) = (u16)(v11 | 0x40u);
    return Refresh(m34, m35);
}

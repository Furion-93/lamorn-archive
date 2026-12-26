// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjF9F470 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

u64 InitF9F470(ObjF9F470* self, f32 f0);

// 0x7100F9F470
u64 InitF9F470(ObjF9F470* self, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>(v0, 0x50);
    u64 m18;
    if (v1 != 0) {
        u64 v2 = At<u64>(v0, 0x58);
        u64 m9;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = v2;
        u64 l3 = (u64)v1;
        u64 l4 = 0x30;
        u64 l5 = v2;
        u64 l6 = (u64)v0 + 0x40;
        u64 l7 = v0;
        for (;;) {
            u32 v3 = At<u8>(l2, 0x28);
            u64 m3;
            u64 m4;
            u64 m5;
            u64 m2;
            u64 m1;
            u64 m6;
            u64 m7;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(frame, 0x18) = l1;
                At<u64>(frame, 0x8) = l7;
                At<u64>(frame, 0x10) = l6;
                u64 r0 = SharedEntry30Vector_Erase(l6, l2, (u8*)l2 + 0x30);
                u64 v4 = At<u64>(frame, 0x8);
                u64 v5 = At<u64>(frame, 0x10);
                u64 v6 = At<u64>(frame, 0x18);
                u64 v7 = At<u64>(v4, 0x58);
                m3 = (u64)At<u32>(v4, 0x50);
                m4 = 0x30;
                m5 = v7;
                m2 = r0;
                m1 = v6;
                m6 = v5;
                m7 = v4;
            } else {
                m3 = l3;
                m4 = l4;
                m5 = l5;
                m2 = (u64)l2 + 0x30;
                m1 = l1;
                m6 = l6;
                m7 = l7;
            }
            u64 t0 = m5 + (u64)(s64)(s32)(u32)m3 * (u64)(s64)(s32)(u32)m4;
            if (m2 == t0) {
                m9 = m1;
                break;
            }
            l1 = m1;
            l2 = m2;
            l3 = m3;
            l4 = m4;
            l5 = m5;
            l6 = m6;
            l7 = m7;
        }
        m18 = m9;
    } else {
        m18 = (u64)self;
    }
    u8* v9 = At<u8*>(m18, 0x20);
    u64 v10 = At<u64>(v9, 0xF0);
    u64 v11 = (u64)(s32)At<u32>(v9, 0xE8);
    u64 m33;
    if ((u32)v11 == 0) {
        u64 m22 = v10 == (v10 + (v11 << 2)) ? (u64)kNoParam : At<u64>(v9, 0xB0) + (v10 - v10);
        m33 = m22;
    } else {
        u64 m26;
        u64 l8 = v10;
        u64 l9 = v11 << 2;
        for (;;) {
            u32 v13 = At<u32>(l8, 0);
            if (v13 == 0xBD4CFA2Fu) {
                if (l8 == (v10 + (v11 << 2))) {
                    m26 = (u64)kNoParam;
                    break;
                }
                m26 = At<u64>(v9, 0xB0) + (l8 - v10);
                break;
            }
            u64 t8 = l9 - 4;
            if (l9 == 4) {
                m26 = (u64)kNoParam;
                break;
            }
            l8 = (u64)l8 + 0x4;
            l9 = t8;
        }
        m33 = m26;
    }
    At<u32>(m18, 0x38) = At<u32>(m33, 0);
    return m18;
}

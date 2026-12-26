// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Advance(void*, void*, u64, void*) __asm__("Fn_7100085A70");
u64 SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjC1F838 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x20];
    u32 mUnk38;  // 0x38
};

void InitC1F838(ObjC1F838* self, u64 a1, f32 f0);

// 0x7100C1F838
void InitC1F838(ObjC1F838* self, u64 a1, f32 f0) {
    alignas(16) u8 loc30[0xB0];
    alignas(8) u8 loc8[0x28];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m21;
    u64 m18;
    u32 m20;
    u64 m17;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m9;
        u64 m8;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = a1;
        u64 l3 = (u64)(u8*)v0 + 0x40;
        u64 l4 = (u64)v1;
        u64 l5 = 0x30;
        u64 l6 = v2;
        u64 l7 = v2;
        u64 l8 = v0;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l7, 0x28);
            u64 m3;
            u64 m4;
            u64 m5;
            u64 m6;
            u64 m0;
            u64 m1;
            u64 m2;
            u64 m7;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(loc30, 0xA8) = l3;
                At<u64>(loc8, 0) = l8;
                At<u64>(loc8, 0x8) = l2;
                u64 r0 = SharedEntry30Vector_Erase(l3, l7, (u8*)l7 + 0x30);
                u64 v4 = At<u64>(loc8, 0);
                u64 v5 = At<u64>(loc8, 0x8);
                u64 v6 = At<u64>(loc30, 0xA8);
                u64 v7 = At<u64>((void*)v4, 0x58);
                m3 = (u64)At<u32>((void*)v4, 0x50);
                m4 = 0x30;
                m5 = v7;
                m6 = r0;
                m0 = r0;
                m1 = v5;
                m2 = v6;
                m7 = v4;
            } else {
                m3 = l4;
                m4 = l5;
                m5 = l6;
                m6 = (u64)(u8*)l7 + 0x30;
                m0 = l1;
                m1 = l2;
                m2 = l3;
                m7 = l8;
            }
            u64 t0 = (u64)(m5 + (u64)(s64)(s32)(u32)m3 * (u64)(s64)(s32)(u32)m4);
            if (m6 == t0) {
                m9 = m1;
                m8 = m0;
                break;
            }
            l1 = m0;
            l2 = m1;
            l3 = m2;
            l4 = m3;
            l5 = m4;
            l6 = m5;
            l7 = m6;
            l8 = m7;
        }
        u64 v9 = self->mUnk10;
        u32 v10 = At<u32>((void*)v9, 0x50);
        m21 = v9;
        m18 = m9;
        m20 = v10;
        m17 = m8;
    } else {
        m21 = v0;
        m18 = a1;
        m20 = 0;
        m17 = (u64)self;
    }
    u64 v11 = At<u64>((void*)m21, 0x58);
    At<void*>(loc30, 0x50) = (u8*)m18 + 0x38;
    At<void*>(loc30, 0x58) = (u8*)m21 + 0x40;
    At<void*>(loc30, 0x60) = self;
    At<void*>(loc30, 0x68) = (u8*)m18 + 0x38;
    At<u32>(loc30, 0x80) = 0x57312ED0;
    u64 t1 = (u64)(v11 + (u64)(s64)(s32)m20 * (u64)(s64)(s32)0x30u);
    At<void*>(loc8, 0x20) = (loc30 + 0x50);
    At<u64>(loc30, 0x78) = 0;
    At<u32>(loc30, 0x70) = 0x32A23C9D;
    At<u64>(loc30, 0x88) = 0;
    At<u8>(loc30, 0x18) = 0;
    At<u32>(loc30, 0x20) = 0xFFFFFFFF;
    At<u32>(loc30, 0x48) = 0xFFFFFFFF;
    At<u64>(loc8, 0x10) = v11;
    At<u64>(loc8, 0x18) = t1;
    At<u64>(loc30, 0x28) = 0;
    At<u64>(loc30, 0x30) = 0;
    At<u64>(loc30, 0x38) = 0;
    At<u64>(loc30, 0x40) = 0;
    u64 m26;
    u64 m25;
    u32 m24;
    if (m20 == 0) {
        m26 = v11;
        m25 = t1;
        m24 = 0xFFFFFFFF;
    } else {
        u64 r1 = Advance((loc30 + 0x50), (loc8 + 0x10), t1, (loc30 + 0));
        u64 v12 = At<u64>(loc8, 0x10);
        u64 v13 = At<u64>(loc8, 0x18);
        u32 v14 = At<u32>(loc30, 0x48);
        m26 = v12;
        m25 = v13;
        m24 = v14;
    }
    u32 t2 = (u32)((m26 != m25) ? m24 : ~0);
    self->mUnk38 = t2;

}

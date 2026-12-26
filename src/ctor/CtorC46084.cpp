// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Advance(void*, void*, u64, void*) __asm__("Fn_7100085A70");
u64 FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
u64 SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjC46084 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x150];
    u32 mUnk168;  // 0x168
    u32 mUnk16C;  // 0x16C
};

void InitC46084(ObjC46084* self, u8* a1, f32 f0);

// 0x7100C46084
void InitC46084(ObjC46084* self, u8* a1, f32 f0) {
    alignas(16) u8 loc30[0x90];
    alignas(8) u8 loc18[0x18];
    alignas(8) u8 loc8[0x10];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m18;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // cold
        f32 l0 = f0;  // cold
        u64 l1 = (u64)self;  // cold
        u64 l2 = v2;  // cold
        u64 l3 = (u64)v1;  // cold
        u64 l4 = 0x30;  // cold
        u64 l5 = v2;  // cold
        u64 l6 = v0;  // cold
        u64 l7 = (u64)((u64)v0 + 0x40);  // cold
        for (;;) {  // cold
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);  // cold
            u64 m2;  // cold
            u64 m3;  // cold
            u64 m4;  // cold
            u64 m1;  // cold
            u64 m0;  // cold
            u64 m5;  // cold
            u64 m6;  // cold
            if (((v3 >> 1) & 1) == 0) {  // cold
                At<u64>(loc8, 0) = l6;  // cold
                At<u64>(loc8, 0x8) = l7;  // cold
                u64 r0 = SharedEntry30Vector_Erase(l7, l2, (u8*)l2 + 0x30);  // cold
                u64 v4 = At<u64>(loc8, 0);  // cold
                u64 v5 = At<u64>(loc8, 0x8);  // cold
                u64 v6 = At<u64>((void*)v4, 0x58);  // cold
                m2 = (u64)At<u32>((void*)v4, 0x50);  // cold
                m3 = 0x30;  // cold
                m4 = v6;  // cold
                m1 = r0;  // cold
                m0 = r0;  // cold
                m5 = v4;  // cold
                m6 = v5;  // cold
            } else {
                m2 = l3;  // warm 1
                m3 = l4;  // warm 1
                m4 = l5;  // warm 1
                m1 = (u64)((u64)l2 + 0x30);  // warm 1
                m0 = l1;  // warm 1
                m5 = l6;  // warm 1
                m6 = l7;  // warm 1
            }
            u64 t0 = (u64)(m4 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)(u32)m3);  // warm 2
            if (m1 == t0) {  // warm 2
                break;
            }
            l1 = m0;  // warm 2
            l2 = m1;  // warm 2
            l3 = m2;  // warm 2
            l4 = m3;  // warm 2
            l5 = m4;  // warm 2
            l6 = m5;  // warm 2
            l7 = m6;  // warm 2
        }
        m18 = self->mUnk10;  // warm 3
    } else {
        m18 = v0;
    }
    At<u64>(loc30, 0x78) = 0;
    At<u32>(loc30, 0x70) = 0xA71C5A38;
    At<void*>(loc30, 0x50) = (u8*)a1 + 0x38;
    At<void*>(loc30, 0x58) = (u8*)m18 + 0x40;
    u64 v9 = (u64)(s32)At<u32>((void*)m18, 0x50);
    At<u32>(loc30, 0x80) = 0xF0240D23;
    u64 v10 = At<u64>((void*)m18, 0x58);
    u64 t1 = (u64)(v10 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x30u);
    At<void*>(loc30, 0x60) = self;
    At<void*>(loc30, 0x68) = (u8*)a1 + 0x38;
    At<u64>(loc30, 0x88) = 0;
    At<u8>(loc30, 0x18) = 0;
    At<void*>(loc18, 0x10) = (loc30 + 0x50);
    At<u32>(loc30, 0x20) = 0xFFFFFFFF;
    At<u32>(loc30, 0x48) = 0xFFFFFFFF;
    At<u64>(loc30, 0x28) = 0;
    At<u64>(loc30, 0x30) = 0;
    At<u64>(loc18, 0) = v10;
    At<u64>(loc18, 0x8) = t1;
    At<u64>(loc30, 0x38) = 0;
    At<u64>(loc30, 0x40) = 0;
    u64 m23;
    u64 m21;
    u32 m22;
    if ((u32)v9 == 0) {
        m23 = v10;
        m21 = t1;
        m22 = 0xFFFFFFFF;
    } else {
        Advance((loc30 + 0x50), (loc18 + 0), t1, (loc30 + 0));
        u64 v11 = At<u64>(loc18, 0);
        u64 v12 = At<u64>(loc18, 0x8);
        u32 v13 = At<u32>(loc30, 0x48);
        m23 = v11;
        m21 = v12;
        m22 = v13;
    }
    u32 t2 = (u32)((m23 != m21) ? m22 : ~0);
    self->mUnk168 = t2;
    u64 r2 = FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x6381A7A2);
    self->mUnk16C = (u32)r2;
}

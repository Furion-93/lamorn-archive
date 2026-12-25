// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70");
u64 Fn_SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjC26F68 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x68];
    u32 mUnk80;  // 0x80
};

void InitC26F68(ObjC26F68* self, u64 a1, f32 f0);

// 0x7100C26F68
void InitC26F68(ObjC26F68* self, u64 a1, f32 f0) {
    alignas(16) u8 loc30[0xB0];
    alignas(8) u8 loc8[0x28];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m24;
    u64 m21;
    u32 m23;
    u64 m20;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m11;
        u64 m10;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a1;
        u64 l3 = (u64)(u64)(u8*)v0 + 0x40;
        u64 l4 = (u64)v1;
        u64 l5 = 0x30;
        u64 l6 = v2;
        u64 l7 = v2;
        u64 l8 = v0;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l7, 0x28);
            u64 m4;
            u64 m5;
            u64 m6;
            u64 m7;
            u64 m1;
            u64 m2;
            u64 m3;
            u64 m8;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(loc30, 0xA8) = l3;
                At<u64>(loc8, 0x0) = l8;
                At<u64>(loc8, 0x8) = l2;
                u64 r0 = Fn_SharedEntry30Vector_Erase(l3, l7, (u8*)l7 + 0x30);
                u64 v4 = At<u64>(loc8, 0x0);
                u64 v5 = At<u64>(loc8, 0x8);
                u64 v6 = At<u64>(loc30, 0xA8);
                u64 v7 = At<u64>((void*)v4, 0x58);
                u32 v8 = At<u32>((void*)v4, 0x50);
                m4 = (u64)v8;
                m5 = 0x30;
                m6 = v7;
                m7 = r0;
                m1 = r0;
                m2 = v5;
                m3 = v6;
                m8 = v4;
            } else {
                m4 = l4;
                m5 = l5;
                m6 = l6;
                m7 = (u64)(u64)(u8*)l7 + 0x30;
                m1 = l1;
                m2 = l2;
                m3 = l3;
                m8 = l8;
            }
            u64 t0 = (u64)(m6 + (u64)(s64)(s32)(u32)m4 * (u64)(s64)(s32)(u32)m5);
            if (m7 != t0) {
                u64 nl1 = m1;
                u64 nl2 = m2;
                u64 nl3 = m3;
                u64 nl4 = m4;
                u64 nl5 = m5;
                u64 nl6 = m6;
                u64 nl7 = m7;
                u64 nl8 = m8;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                continue;
            } else {
                m11 = m2;
                m10 = m1;
                break;
            }
        }
        u64 v9 = self->mUnk10;
        u32 v10 = At<u32>((void*)v9, 0x50);
        m24 = v9;
        m21 = m11;
        m23 = v10;
        m20 = m10;
    } else {
        m24 = v0;
        m21 = a1;
        m23 = 0x0;
        m20 = (u64)(u64)self;
    }
    u64 v11 = At<u64>((void*)m24, 0x58);
    At<void*>(loc30, 0x50) = (u8*)m21 + 0x38;
    At<void*>(loc30, 0x58) = (u8*)m24 + 0x40;
    At<void*>(loc30, 0x60) = self;
    At<void*>(loc30, 0x68) = (u8*)m21 + 0x38;
    At<u32>(loc30, 0x80) = 0x1FB9AF22;
    u64 t1 = (u64)(v11 + (u64)(s64)(s32)m23 * (u64)(s64)(s32)0x30u);
    At<void*>(loc8, 0x20) = (loc30 + 0x50);
    At<u64>(loc30, 0x78) = 0x0;
    At<u32>(loc30, 0x70) = 0x81AE253E;
    At<u64>(loc30, 0x88) = 0x0;
    At<u8>(loc30, 0x18) = 0x0;
    At<u32>(loc30, 0x20) = 0xFFFFFFFF;
    At<u32>(loc30, 0x48) = 0xFFFFFFFF;
    At<u64>(loc8, 0x10) = v11;
    At<u64>(loc8, 0x18) = t1;
    At<u64>(loc30, 0x28) = 0x0;
    At<u64>(loc30, 0x30) = 0x0;
    At<u64>(loc30, 0x38) = 0x0;
    At<u64>(loc30, 0x40) = 0x0;
    u64 m30;
    u64 m29;
    u32 m28;
    u64 m26;
    if (m23 == 0) {
        m30 = v11;
        m29 = t1;
        m28 = 0xFFFFFFFF;
        m26 = m20;
    } else {
        u64 r1 = Fn_7100085A70((loc30 + 0x50), (loc8 + 0x10), t1, (loc30 + 0x0));
        u64 v12 = At<u64>(loc8, 0x10);
        u64 v13 = At<u64>(loc8, 0x18);
        u32 v14 = At<u32>(loc30, 0x48);
        m30 = v12;
        m29 = v13;
        m28 = v14;
        m26 = r1;
    }
    u32 t2 = (u32)((m30 != m29) ? m28 : ~0x0u);
    self->mUnk80 = t2;

}

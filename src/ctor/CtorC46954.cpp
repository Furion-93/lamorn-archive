// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
u64 Fn_SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjC46954 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x20];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
};

void InitC46954(ObjC46954* self, u64 a1, f32 f0);

// 0x7100C46954
void InitC46954(ObjC46954* self, u64 a1, f32 f0) {
    alignas(16) u8 loc30[0xB0];
    alignas(8) u8 loc8[0x28];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m16;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m8;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a1;
        u64 l3 = (u64)v1;
        u64 l4 = 0x30;
        u64 l5 = v2;
        u64 l6 = v2;
        u64 l7 = (u64)(u64)(u8*)v0 + 0x40;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l6, 0x28);
            u64 m2;
            u64 m3;
            u64 m4;
            u64 m5;
            u64 m0;
            u64 m1;
            u64 m6;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(loc8, 0x0) = l2;
                At<u64>(loc8, 0x8) = l7;
                u64 r0 = Fn_SharedEntry30Vector_Erase(l7, l6, (u8*)l6 + 0x30);
                u64 v4 = At<u64>(loc8, 0x0);
                u64 v5 = At<u64>(loc8, 0x8);
                u64 v6 = At<u64>((void*)v0, 0x58);
                u32 v7 = At<u32>((void*)v0, 0x50);
                m2 = (u64)v7;
                m3 = 0x30;
                m4 = v6;
                m5 = r0;
                m0 = r0;
                m1 = v4;
                m6 = v5;
            } else {
                m2 = l3;
                m3 = l4;
                m4 = l5;
                m5 = (u64)(u64)(u8*)l6 + 0x30;
                m0 = l1;
                m1 = l2;
                m6 = l7;
            }
            u64 t0 = (u64)(m4 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)(u32)m3);
            if (m5 == t0) {
                m8 = m1;
                break;
            } else {
                u64 nl1 = m0;
                u64 nl2 = m1;
                u64 nl3 = m2;
                u64 nl4 = m3;
                u64 nl5 = m4;
                u64 nl6 = m5;
                u64 nl7 = m6;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                continue;
            }
        }
        m16 = m8;
    } else {
        m16 = a1;
    }
    u64 r1 = Fn_FindLinkedTarget0A6F8C(self, (u8*)m16 + 0x38, 0x8CFDCA8);
    u64 v8 = self->mUnk10;
    self->mUnk38 = (u32)r1;
    At<u32>(loc30, 0x70) = 0xCF8B42C9;
    At<u32>(loc30, 0x80) = 0x78ADD45F;
    At<void*>(loc8, 0x20) = (loc30 + 0x50);
    u64 v9 = At<u64>((void*)v8, 0x58);
    u64 v10 = (u64)(s32)At<u32>((void*)v8, 0x50);
    At<u64>(loc30, 0x78) = 0x0;
    At<void*>(loc30, 0x50) = (u8*)m16 + 0x38;
    At<void*>(loc30, 0x58) = (u8*)v8 + 0x40;
    u64 t1 = (u64)(v9 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x30u);
    At<void*>(loc30, 0x60) = self;
    At<void*>(loc30, 0x68) = (u8*)m16 + 0x38;
    At<u64>(loc30, 0x88) = 0x0;
    At<u8>(loc30, 0x18) = 0x0;
    At<u32>(loc30, 0x20) = 0xFFFFFFFF;
    At<u32>(loc30, 0x48) = 0xFFFFFFFF;
    At<u64>(loc30, 0x28) = 0x0;
    At<u64>(loc30, 0x30) = 0x0;
    At<u64>(loc30, 0x38) = 0x0;
    At<u64>(loc30, 0x40) = 0x0;
    At<u64>(loc8, 0x10) = v9;
    At<u64>(loc8, 0x18) = t1;
    u64 m21;
    u64 m20;
    u32 m22;
    u64 m18;
    if ((u32)v10 == 0) {
        m21 = v9;
        m20 = t1;
        m22 = 0xFFFFFFFF;
        m18 = r1;
    } else {
        u64 r2 = Fn_7100085A70((loc30 + 0x50), (loc8 + 0x10), t1, (loc30 + 0x0));
        u64 v11 = At<u64>(loc8, 0x10);
        u64 v12 = At<u64>(loc8, 0x18);
        u32 v13 = At<u32>(loc30, 0x48);
        m21 = v11;
        m20 = v12;
        m22 = v13;
        m18 = r2;
    }
    u32 t2 = (u32)((m21 != m20) ? m22 : ~0x0u);
    self->mUnk3C = t2;

}

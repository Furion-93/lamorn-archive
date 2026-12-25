// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001B4870(void*, u64) __asm__("Fn_71001B4870");
u64 Fn_SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjBDB378 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x58];
    u32 mUnk90;  // 0x90
    u8 mUnk94;  // 0x94
};

u64 InitBDB378(ObjBDB378* self, u64 a1, f32 f0);

// 0x7100BDB378
u64 InitBDB378(ObjBDB378* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m19;
    u64 m18;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m10;
        u64 m9;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v2;
        u64 l3 = (u64)v1;
        u64 l4 = 0x30;
        u64 l5 = v2;
        u64 l6 = v0;
        u64 l7 = (u64)(u64)(u8*)v0 + 0x40;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);
            u64 m3;
            u64 m4;
            u64 m5;
            u64 m2;
            u64 m1;
            u64 m6;
            u64 m7;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(frame, 0x28) = l7;
                At<u64>(frame, 0x8) = l6;
                u64 r0 = Fn_SharedEntry30Vector_Erase(l7, l2, (u8*)l2 + 0x30);
                u64 v4 = At<u64>(frame, 0x8);
                u64 v5 = At<u64>(frame, 0x28);
                u64 v6 = At<u64>((void*)v4, 0x58);
                u32 v7 = At<u32>((void*)v4, 0x50);
                m3 = (u64)v7;
                m4 = 0x30;
                m5 = v6;
                m2 = r0;
                m1 = r0;
                m6 = v4;
                m7 = v5;
            } else {
                m3 = l3;
                m4 = l4;
                m5 = l5;
                m2 = (u64)(u64)(u8*)l2 + 0x30;
                m1 = l1;
                m6 = l6;
                m7 = l7;
            }
            u64 t0 = (u64)(m5 + (u64)(s64)(s32)(u32)m3 * (u64)(s64)(s32)(u32)m4);
            if (m2 == t0) {
                m10 = m2;
                m9 = m1;
                break;
            } else {
                u64 nl1 = m1;
                u64 nl2 = m2;
                u64 nl3 = m3;
                u64 nl4 = m4;
                u64 nl5 = m5;
                u64 nl6 = m6;
                u64 nl7 = m7;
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
        m19 = m10;
        m18 = m9;
    } else {
        m19 = a1;
        m18 = (u64)(u64)self;
    }
    u64 v8 = self->mUnk30;
    u32 v9 = (u32)At<u8>((void*)v8, 0x26A);
    u32 m33;
    u64 m31;
    if (v9 == 0) {
        u32 v10 = At<u32>((void*)v8, 0x258);
        u32 m29;
        u64 m27;
        if (v10 != 0x1u) {
            u32 m25;
            u64 m23;
            if (v10 != 0) {
                m25 = 0x0;
                m23 = m18;
            } else {
                u64 r1 = Fn_71001B4870((u8*)v8 + 0x210, m19);
                self->mUnk90 = (u32)r1;
                m25 = 0x1;
                m23 = r1;
            }
            m29 = m25;
            m27 = m23;
        } else {
            u32 v11 = At<u32>((void*)v8, 0x228);
            self->mUnk90 = v11;
            m29 = 0x1;
            m27 = (u64)v11;
        }
        m33 = m29;
        m31 = m27;
    } else {
        m33 = 0x0;
        m31 = m18;
    }
    self->mUnk94 = (u8)m33;
    return m31;
}

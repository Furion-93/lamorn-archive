// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100712DA4(u64, void*, u64) __asm__("Fn_7100712DA4");
u64 Fn_7100F2DDA4(u64) __asm__("Fn_7100F2DDA4");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct ObjF2E2E0 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x84];
    u64 mUnk108;  // 0x108
    u8 mPad110[0x8];
    u32 mUnk118;  // 0x118
    u32 mUnk11C;  // 0x11C
};

u64 InitF2E2E0(ObjF2E2E0* self, u8* a1, f32 f0);

// 0x7100F2E2E0
u64 InitF2E2E0(ObjF2E2E0* self, u8* a1, f32 f0) {
    u64 v0 = self->mUnk30;
    u32 v1 = self->mUnk11C;
    u32 v2 = self->mUnk80;
    u32 v3 = At<u32>((void*)v0, 0x8);
    u32 t0 = (u32)(v3 - v1);
    u32 t1 = (u32)(((s32)v2 < (s32)t0) ? v2 : t0);
    if (!((s32)t1 < (s32)0x1u)) {
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = 0x0;
        for (;;) {
            u64 v4 = self->mUnk108;
            u64 t2 = (u64)((u64)(u64)((u8*)self + 0x104) - v4);
            u64 t3 = (u64)(((s64)l2 < (s64)(u64)((s64)t2 >> 2)) ? l2 : (u64)(u64)((u8*)l2 - 0x20));
            u64 t4 = (u64)((u8*)v4) + (t3 << 2);
            u32 v5 = At<u32>((void*)t4, 0x0);
            u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v5);
            u64 r1 = Fn_7100F2DDA4(r0);
            u64 m0;
            if (r1 == 0) {
                m0 = r1;
            } else {
                u64 r2 = Fn_7100712DA4(r1, a1, 0x1);
                m0 = r2;
            }
            if ((u64)(u64)((u8*)l2 + 0x1) != (u64)t1) {
                u64 nl1 = m0;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v6 = self->mUnk118;
    if (!((s32)v6 < (s32)0x1u)) {
        u32 v7 = self->mUnk80;
        u64 v8 = self->mUnk108;
        u64 m8;
        u64 l3 = (u64)v6;
        u64 l4 = v8;
        for (;;) {
            u64 rt0 = l4 + 0x4;
            u64 t5 = (u64)((rt0 == (u64)(u64)((u8*)self + 0x104)) ? (u64)(u64)((u8*)self + 0x84) : (u64)(u64)((u8*)l4 + 0x4));
            u32 t6 = (u32)((u32)l3 - 0x1u);
            if ((u32)l3 != 0x1u) {
                u64 nl3 = (u64)t6;
                u64 nl4 = t5;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m8 = t5;
                break;
            }
        }
        u32 t7 = (u32)(v7 - v6);
        self->mUnk108 = m8;
        self->mUnk80 = t7;
    }
    u64 v9 = self->mUnk48;
    self->mUnk118 = 0x0;
    if (v9 == 0) {
        return v9;
    } else {
        u32 v10 = (u32)self->mUnk1C;
        u32 t8 = (u32)(v10 & 0xF8u);
        u32 v11 = self->mUnk80;
        u64 v12 = At<u64>((void*)v9, 0x0);
        u32 t9 = (u32)(((t8 == 0xD8u) ? (s32)v11 > (s32)0x0u : 0) ? 1 : 0);
        u64 v13 = At<u64>((void*)v12, 0x10);
        return ((u64 (*)(u64, void*, u64, u64))v13)(v9, (u8*)self + 0x40, (u64)t9, v13);
    }
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_FindSorted20(u64, u64, u64) __asm__("_Z12FindSorted20P8Record20S0_PKj");

struct ObjA50B54 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

void Fn_7100A50B54(ObjA50B54* self, u64 a1) __asm__("Fn_7100A50B54");

// 0x7100A50B54
void Fn_7100A50B54(ObjA50B54* self, u64 a1) {
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x14u);
    u64 r0 = Fn_FindSorted20(v0, t0, a1);
    u64 v2 = self->mUnk08;
    u64 v3 = (u64)(s32)self->mUnk00;
    u64 t1 = (u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x14u);
    if (!(t1 == r0)) {
        u64 t2 = (u64)(r0 - v2);
        u64 t3 = (u64)((s64)t2 >> 2);
        u64 t4 = (u64)(t3 * 0xCCCCCCCCCCCCCCCDull);
        u64 m2;
        if (t1 == (u64)((u64)r0 + 0x14)) {
            m2 = t4;
        } else {
            u64 l0 = t4;
            u64 l1 = (u64)((u64)r0 + 0x14);
            for (;;) {
                u64 v4 = At<u64>((void*)l1, 0x0);
                u64 v5 = At<u64>((void*)l1, 0x8);
                At<u64>((void*)l1, -0x14) = v4;
                u32 v6 = At<u32>((void*)l1, 0x10);
                At<u64>((void*)l1, -0xC) = v5;
                At<u32>((void*)l1, -0x4) = v6;
                u64 v7 = self->mUnk08;
                u64 v8 = (u64)(s32)self->mUnk00;
                u64 t5 = (u64)(v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x14u);
                if ((u64)((u64)l1 + 0x14) != t5) {
                    u64 nl0 = (u64)((u64)l0 + 0x1);
                    u64 nl1 = (u64)((u64)l1 + 0x14);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            m2 = (u64)((u64)l0 + 0x1);
        }
        u64 v9 = self->mUnk18;
        self->mUnk00 = (u32)m2;
        u64 t6 = (u64)(v9 + (t4 << 2));
        u64 v10 = (u64)(s32)self->mUnk10;
        u64 t7 = (u64)(v9 + (v10 << 2));
        u64 t8 = (u64)(t6 + 0x4ull);
        u64 m10;
        if (t7 == t8) {
            m10 = t4;
        } else {
            u64 l2 = t4;
            for (;;) {
                u64 t9 = (u64)((u64)((u64)v9 + 0x4) + (l2 << 2));
                f32 v11 = At<f32>((void*)t9, 0x0);
                At<f32>((void*)t9, -0x4) = v11;
                u64 t10 = (u64)(t9 + 0x4ull);
                u64 v12 = self->mUnk18;
                u64 v13 = (u64)(s32)self->mUnk10;
                u64 t11 = (u64)(v12 + (v13 << 2));
                if (t10 != t11) {
                    l2 = (u64)((u64)l2 + 0x1);
                    continue;
                } else {
                    break;
                }
            }
            m10 = (u64)((u64)l2 + 0x1);
        }
        self->mUnk10 = (u32)m10;
    }
}

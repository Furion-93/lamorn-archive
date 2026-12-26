// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 ScratchAllocOut16C9B4(void*, void*, u64) __asm__("_Z21ScratchAllocOut16C9B4P23ScratchArenaOwner16C7CCPPvm");

struct Obj16A148 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
};

void Fn_710016A148(Obj16A148* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_710016A148");

// 0x710016A148
void Fn_710016A148(Obj16A148* self, u64 a1, u64 a2, u64 a3) {
    alignas(8) u8 loc18[0x28];
    u64 v0 = (u64)(s32)self->mUnk08;
    u64 v1 = (u64)(s32)self->mUnk0C;
    u64 t0 = v0 + (u64)a2;
    u32 m49;
    u64 m35;
    if (t0 > v1) {
        u32 t2 = (u32)(((u32)v1 == 0) ? 4 : ((u32)v1 << 1));
        u64 t3 = (u64)(s32)t2;
        u64 l0 = t3;
        for (;;) {
            u64 t4 = l0 << 1;
            if (l0 < t0) {
                l0 = t4;
                continue;
            }
            break;
        }
        u64 r0 = ScratchAllocOut16C9B4(self, loc18, l0 << 2);
        u64 v2 = self->mUnk10;
        u64 t6 = (u64)a1 - v2;
        u64 v3 = At<u64>(loc18, 0);
        u64 t7 = (s64)t6 >> 2;
        u64 m2;
        if ((s64)t6 < (s64)1) {
            m2 = 0;
        } else {
            u64 t8 = (u64)(((s64)t7 > (s64)1) ? t7 : 0 + 1);
            u64 t9 = t8 << 2;
            u64 l1 = 0;
            for (;;) {
                u8* t10 = (u8*)((u64)((u8*)self->mUnk10) + l1);
                u32 v5 = At<u32>(t10, 0);
                u8* t11 = (u8*)((u64)((u8*)v3) + l1);
                At<u32>(t11, 0) = v5;
                if (t9 != (u64)((u8*)l1 + 0x4)) {
                    l1 = (u64)l1 + 0x4;
                    continue;
                }
                break;
            }
            m2 = t8;
        }
        u64 m8;
        if ((u64)a2 == 0) {
            m8 = m2;
        } else {
            u64 t12 = m2 + (u64)a2;
            u64 t13 = (u64)&((f32*)(v3))[m2];
            u64 l2 = t13;
            u64 l3 = a2;
            u64 l4 = a3;
            for (;;) {
                u64 t14 = l3 - 1;
                At<u32>(l2, 0) = At<u32>(l4, 0);
                if (l3 == 1) {
                    break;
                }
                l2 = (u64)l2 + 0x4;
                l3 = t14;
                l4 = (u64)l4 + 0x4;
            }
            m8 = t12;
        }
        u64 v7 = (u64)(s32)self->mUnk08;
        u64 m15;
        if (t7 >= v7) {
            m15 = v7;
        } else {
            u64 t15 = (u64)&((f32*)(v3))[m8];
            u64 m13;
            u64 l5 = t15;
            u64 l6 = t7;
            for (;;) {
                u8* t16 = (u8*)((u64)&((f32*)(self->mUnk10))[l6]);
                At<u32>(l5, 0) = At<u32>(t16, 0);
                u64 v10 = (u64)(s32)self->mUnk08;
                if ((u64)((u8*)l6 + 0x1) < v10) {
                    l5 = (u64)l5 + 0x4;
                    l6 = (u64)l6 + 0x1;
                    continue;
                }
                m13 = v10;
                break;
            }
            m15 = m13;
        }
        self->mUnk10 = v3;
        u32 t17 = (u32)m15 + (u32)a2;
        self->mUnk0C = (u32)l0;
        m49 = t17;
        m35 = r0;
    } else {
        u64 v11 = self->mUnk10;
        u64 t18 = (u64)a1 - v11;
        u64 t19 = (s64)t18 >> 2;
        u64 t20 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t18 >> 2));
        if ((s64)(u64)(t20 + v0) >= 0) {
            u64 t21 = (u64)&((f32*)(v11))[(u64)a2];
            u64 t22 = t21 - 4;
            u64 l7 = v0;
            for (;;) {
                u8* t23 = (u8*)((u64)&((f32*)(self->mUnk10))[l7]);
                u32 v13 = At<u32>(t23, -4);
                u8* t24 = (u8*)((u64)&((f32*)(t22))[l7]);
                At<u32>(t24, 0) = v13;
                if (t19 == (u64)((u8*)l7 - 1)) {
                    break;
                }
                l7 = (u64)l7 - 1;
            }
        }
        if ((u64)a2 != 0) {
            u64 t25 = (u64)&((f32*)(v11))[t19];
            u64 l8 = a3;
            u64 l9 = t25;
            u64 l10 = a2;
            for (;;) {
                u64 t26 = l10 - 1;
                At<u32>(l9, 0) = At<u32>(l8, 0);
                if (l10 == 1) {
                    break;
                }
                l8 = (u64)l8 + 0x4;
                l9 = (u64)l9 + 0x4;
                l10 = t26;
            }
        }
        u32 v15 = self->mUnk08;
        m49 = v15 + (u32)a2;
        m35 = (u64)self;
    }
    self->mUnk08 = m49;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 ScratchAllocOut16C7CC(void*, void*, u64) __asm__("_Z21ScratchAllocOut16C7CCP23ScratchArenaOwner16C7CCPPvm");

struct Obj169FB0 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
};

void Fn_7100169FB0(Obj169FB0* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_7100169FB0");

// 0x7100169FB0
void Fn_7100169FB0(Obj169FB0* self, u64 a1, u64 a2, u64 a3) {
    alignas(8) u8 frame[0x28];
    u64 v0 = (u64)(s32)self->mUnk08;
    u64 v1 = (u64)(s32)self->mUnk0C;
    u64 t0 = v0 + (u64)a2;
    u64 m35;
    if (t0 > v1) {
        u32 t2 = (u32)(((u32)v1 == 0) ? 4 : ((u32)v1 << 1));
        At<u64>(frame, 0) = a3;
        At<u64>(frame, 0x8) = a1;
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
        u64 t5 = l0 << 3;
        At<u64>(frame, 0x10) = l0;
        u64 r0 = ScratchAllocOut16C7CC(self, frame + 0x18, t5);
        u64 v2 = self->mUnk10;
        u64 t6 = At<u64>(frame, 0x8) - v2;
        u64 v4 = At<u64>(frame, 0x18);
        u64 t7 = (s64)t6 >> 3;
        u64 m2;
        if ((s64)t6 < (s64)1) {
            m2 = 0;
        } else {
            u64 t8 = (u64)(((s64)t7 > (s64)1) ? t7 : 0 + 1);
            u64 t9 = t8 << 3;
            u64 l1 = 0;
            for (;;) {
                u8* t10 = (u8*)((u64)((u8*)self->mUnk10) + l1);
                u64 v6 = At<u64>(t10, 0);
                u8* t11 = (u8*)((u64)((u8*)v4) + l1);
                At<u64>(t11, 0) = v6;
                if (t9 != (u64)((u8*)l1 + 0x8)) {
                    l1 = (u64)l1 + 0x8;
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
            u64 v7 = At<u64>(frame, 0);
            u64 t12 = m2 + (u64)a2;
            u64 t13 = (u64)&((u64*)(v4))[m2];
            u64 l2 = t13;
            u64 l3 = a2;
            u64 l4 = v7;
            for (;;) {
                u64 t14 = l3 - 1;
                At<u64>(l2, 0) = At<u64>(l4, 0);
                if (l3 == 1) {
                    break;
                }
                l2 = (u64)l2 + 0x8;
                l3 = t14;
                l4 = (u64)l4 + 0x8;
            }
            m8 = t12;
        }
        u64 v9 = (u64)(s32)self->mUnk08;
        u64 m15;
        if (t7 >= v9) {
            m15 = v9;
        } else {
            u64 t15 = (u64)&((u64*)(v4))[m8];
            u64 m13;
            u64 l5 = t15;
            u64 l6 = t7;
            for (;;) {
                u8* t16 = (u8*)((u64)&((u64*)(self->mUnk10))[l6]);
                At<u64>(l5, 0) = At<u64>(t16, 0);
                u64 v12 = (u64)(s32)self->mUnk08;
                if ((u64)((u8*)l6 + 0x1) < v12) {
                    l5 = (u64)l5 + 0x8;
                    l6 = (u64)l6 + 0x1;
                    continue;
                }
                m13 = v12;
                break;
            }
            m15 = m13;
        }
        self->mUnk10 = v4;
        u64 v13 = At<u64>(frame, 0x10);
        self->mUnk08 = (u32)m15 + (u32)a2;
        self->mUnk0C = (u32)v13;
        m35 = r0;
    } else {
        u64 v14 = self->mUnk10;
        u64 t18 = (u64)a1 - v14;
        u64 t19 = (s64)t18 >> 3;
        u64 t20 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t18 >> 3));
        if ((s64)(u64)(t20 + v0) >= 0) {
            u64 t21 = (u64)&((u64*)(v14))[(u64)a2];
            u64 t22 = t21 - 8;
            u64 l7 = v0;
            for (;;) {
                u8* t23 = (u8*)((u64)&((u64*)(self->mUnk10))[l7]);
                u64 v16 = At<u64>(t23, -8);
                u8* t24 = (u8*)((u64)&((u64*)(t22))[l7]);
                At<u64>(t24, 0) = v16;
                if (t19 == (u64)((u8*)l7 - 1)) {
                    break;
                }
                l7 = (u64)l7 - 1;
            }
        }
        if ((u64)a2 != 0) {
            u64 t25 = (u64)&((u64*)(v14))[t19];
            u64 l8 = a3;
            u64 l9 = t25;
            u64 l10 = a2;
            for (;;) {
                u64 v17 = At<u64>(l8, 0);
                u64 t26 = l10 - 1;
                At<u64>(l9, 0) = v17;
                if (l10 == 1) {
                    break;
                }
                l8 = (u64)l8 + 0x8;
                l9 = (u64)l9 + 0x8;
                l10 = t26;
            }
        }
        u32 v18 = self->mUnk08;
        self->mUnk08 = v18 + (u32)a2;
        m35 = (u64)self;
    }
}

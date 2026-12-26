// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj100B38C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

void Fn_710100B38C(Obj100B38C* self, u64 a1, u8* a2) __asm__("Fn_710100B38C");

// 0x710100B38C
void Fn_710100B38C(Obj100B38C* self, u64 a1, u8* a2) {
    u64 v0 = (u64)(s32)self->mUnk1C;
    u64 t0 = (u64)(v0 - (u64)((u8*)a2 + 0x1));
    if (t0 <= (u64)a2) {
        if (v0 != (u64((u8*)a2 + 0x1))) {
            u64 t1 = (t0 > 1) ? t0 : 0 + 1;
            u64 l0 = (u64)a2;
            u64 l1 = t1;
            for (;;) {
                u64 v1 = self->mUnk00;
                u64 v2 = self->mUnk08;
                u64 t2 = l0 + v2;
                u64 v3 = (u64)(s32)self->mUnk18;
                u64 t4 = (u64)(((t2 + 1) < v3) ? 0 : v3);
                u64 t6 = (t2 < v3) ? 0 : v3;
                u64 t7 = l1 - 1;
                u8* t8 = (u8*)((u64)(v1 + ((t2 - t4) << 3)));
                u64 v4 = At<u64>(t8, 0x8);
                u8* t11 = (u8*)((u64)((u8*)v1) + ((l0 + (v2 - t6)) << 3));
                At<u64>(t11, 0) = v4;
                if (l1 == 1) {
                    break;
                }
                l0 = (u64)l0 + 0x1;
                l1 = t7;
            }
        }
        u8* v5 = (u8*)self->mUnk10;
        u64 v6 = (u64)(s32)self->mUnk18;
        u64 t12 = (u64)(v5 - 1) + v6;
        u64 t13 = (u64)((((u64)((u64)(v5 - 1) + v6) < (u64)(v5 - 1))) ? t12 : (u64)(v5 - 1));
        self->mUnk10 = t13;
    } else {
        if ((u64)a2 != 0) {
            u64 l2 = (u64)a2;
            for (;;) {
                u64 v7 = self->mUnk00;
                u64 v8 = self->mUnk08;
                u64 t14 = l2 + v8;
                u64 v9 = (u64)(s32)self->mUnk18;
                u64 t15 = t14 - 1;
                u64 t16 = (u64)(((s64)t15 < (s64)v9) ? 0 : v9);
                u64 t17 = (u64)(((s64)t15 < (s64)0) ? v9 : -t16);
                u64 t19 = (u64)(((s64)t14 < (s64)v9) ? 0 : v9);
                u8* t20 = (u8*)((u64)(v7 + ((t14 + t17) << 3)));
                u64 t21 = (u64)(((s64)t14 < (s64)0) ? v9 : -t19);
                u64 t22 = l2 - 1;
                u64 t23 = t14 + t21;
                u64 v10 = At<u64>(t20, -8);
                u8* t24 = (u8*)((u64)((u8*)v7) + (t23 << 3));
                At<u64>(t24, 0) = v10;
                if (l2 == 1) {
                    break;
                }
                l2 = t22;
            }
        }
        u8* v11 = (u8*)self->mUnk08;
        u64 v12 = (u64)(s32)self->mUnk18;
        u64 t25 = (u64)(((u64)(v11 + 0x1) < v12) ? 0 : v12);
        u64 t26 = (u64)(v11 + 0x1) - t25;
        self->mUnk08 = t26;
    }
    u32 v13 = self->mUnk1C;
    u32 t27 = v13 - 1;
    self->mUnk1C = t27;
}

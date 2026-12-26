// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj6B4DA0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

void Init6B4DA0(Obj6B4DA0* self, u64 a1, u8* a2, u64 a3);

// 0x71006B4DA0
void Init6B4DA0(Obj6B4DA0* self, u64 a1, u8* a2, u64 a3) {
    u64 v0 = (u64)(s32)self->mUnk1C;
    u64 t0 = (u64)a2 + (u64)a3;
    u64 t1 = v0 - t0;
    if (t1 > (u64)a2) {
        if ((u64)a2 != 0) {
            u64 l0 = (u64)a2 - 1;
            for (;;) {
                u8* v1 = (u8*)self->mUnk00;
                u64 v2 = self->mUnk08;
                u64 t2 = (u64)a3 + l0;
                u64 v3 = (u64)(s32)self->mUnk18;
                u64 t3 = l0 + v2;
                u64 t4 = t2 + v2;
                u64 t5 = (u64)(((s64)t3 < (s64)v3) ? 0 : v3);
                u64 t6 = (u64)(((s64)t3 < (s64)0) ? v3 : -t5);
                u64 t8 = (u64)(((s64)t4 < (s64)v3) ? 0 : v3);
                u64 t9 = (u64)(v1) + ((t3 + t6) << 2);
                u32 v4 = At<u32>(t9, 0);
                u64 t10 = (u64)(((s64)t4 < (s64)0) ? v3 : -t8);
                u64 t12 = t2 + (t10 + v2);
                u64 t13 = (u64)(v1) + (t12 << 2);
                At<u32>(t13, 0) = v4;
                if ((u64)((u64)((u8*)l0 - 1) + 1) == 0) {
                    break;
                }
                l0 = (u64)l0 - 1;
            }
        }
        u64 v5 = self->mUnk08;
        u64 t14 = v5 + (u64)a3;
        u64 v6 = (u64)(s32)self->mUnk18;
        u64 t16 = t14 - ((t14 < v6) ? 0 : v6);
        self->mUnk08 = t16;
    } else {
        if (v0 != t0) {
            u64 l1 = (t1 > 1) ? t1 : 0 + 1;
            u64 l2 = (u64)a2;
            for (;;) {
                u8* v7 = (u8*)self->mUnk00;
                u64 v8 = self->mUnk08;
                u64 t18 = l2 + v8;
                u64 v9 = (u64)(s32)self->mUnk18;
                u64 t19 = t18 + (u64)a3;
                u64 t20 = (t19 < v9) ? 0 : v9;
                u64 t23 = l1 - 1;
                u64 t24 = v8 - ((t18 < v9) ? 0 : v9);
                u64 t25 = (u64)(v7) + ((t19 - t20) << 2);
                u32 v10 = At<u32>(t25, 0);
                u64 t27 = (u64)(v7) + ((l2 + t24) << 2);
                At<u32>(t27, 0) = v10;
                if (l1 == 1) {
                    break;
                }
                l1 = t23;
                l2 = (u64)l2 + 0x1;
            }
        }
        u64 v11 = (u64)(s32)self->mUnk18;
        u64 t28 = v11 - (u64)a3;
        u64 v12 = self->mUnk10;
        u64 t29 = t28 + v12;
        self->mUnk10 = t29 - ((t29 < v11) ? 0 : v11);
    }
    u32 v13 = self->mUnk1C;
    u32 t32 = v13 - (u32)a3;
    self->mUnk1C = t32;
}

// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjAA60B8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

void Fn_7100AA60B8(ObjAA60B8* self, u64 a1, u8* a2) __asm__("Fn_7100AA60B8");

// 0x7100AA60B8
void Fn_7100AA60B8(ObjAA60B8* self, u64 a1, u8* a2) {
    u64 v0 = (u64)(s32)self->mUnk1C;
    u64 t0 = (u64)(v0 - (u64)((u8*)a2 + 0x1));
    if (t0 > (u64)a2) {
        if ((u64)a2 != 0) {
            u64 l0 = (u64)a2;
            for (;;) {
                u64 v1 = self->mUnk00;
                u64 v2 = self->mUnk08;
                u64 t1 = l0 + v2;
                u64 v3 = (u64)(s32)self->mUnk18;
                u64 t2 = t1 - 1;
                u64 t3 = (u64)(((s64)t2 < (s64)v3) ? 0 : v3);
                u64 t4 = (u64)(((s64)t2 < (s64)0) ? v3 : -t3);
                u64 t6 = (u64)(((s64)t1 < (s64)v3) ? 0 : v3);
                u8* t7 = (u8*)((u64)(v1 + ((t1 + t4) << 2)));
                u64 t8 = (u64)(((s64)t1 < (s64)0) ? v3 : -t6);
                u64 t9 = l0 - 1;
                u64 t10 = t1 + t8;
                u32 v4 = At<u32>(t7, -4);
                u8* t11 = (u8*)((u64)((u8*)v1) + (t10 << 2));
                At<u32>(t11, 0) = v4;
                if (l0 == 1) {
                    break;
                }
                l0 = t9;
            }
        }
        u64 v5 = self->mUnk08;
        u64 rt0 = v5 + 0x1;
        u64 v6 = (u64)(s32)self->mUnk18;
        u64 t12 = (u64)((u64)((u8*)v5 + 0x1) - v6);
        u64 t13 = (rt0 >= v6) ? t12 : v5 + 1;
        self->mUnk08 = t13;
    } else {
        if (v0 != (u64)((u8*)a2 + 0x1)) {
            u64 t14 = (t0 > 1) ? t0 : 0 + 1;
            u64 l1 = t14;
            u64 l2 = (u64)a2;
            u64 l3 = 0;
            for (;;) {
                u8* v7 = (u8*)self->mUnk00;
                u64 v8 = self->mUnk08;
                u64 t15 = l2 + v8;
                u64 v9 = (u64)(s32)self->mUnk18;
                u64 t16 = v8 + l3;
                u64 t18 = t15 + 1;
                u64 t19 = (u64)(t16 + (u64)((u8*)a2 + 0x1));
                u64 t20 = l2 + (v8 - v9);
                u64 t21 = t16 + (u64)a2;
                u64 t22 = (t18 < v9) ? t19 : t20 + 1;
                u8* t23 = (u8*)((u64)(v7) + (t22 << 2));
                u32 v10 = At<u32>(t23, 0);
                u64 t24 = (t15 < v9) ? t21 : t20;
                u64 t25 = l1 - 1;
                u8* t26 = (u8*)((u64)(v7) + (t24 << 2));
                At<u32>(t26, 0) = v10;
                if (l1 == 1) {
                    break;
                }
                l1 = t25;
                l2 = (u64)l2 + 0x1;
                l3 = (u64)l3 + 0x1;
            }
        }
        u8* v11 = (u8*)self->mUnk10;
        u64 v12 = (u64)(s32)self->mUnk18;
        u64 t27 = (u64)(v11 - 1) + v12;
        u32 t28 = (u32)((((u64)((u64)(v11 - 1) + v12) < (u64)(v11 - 1))) ? 1 : 0);
        u64 t29 = (u64)(((u32)(t28 & 1) != 0) ? t27 : (u64)(v11 - 1));
        self->mUnk10 = t29;
    }
    u32 v13 = self->mUnk1C;
    u32 t30 = v13 - 1;
    self->mUnk1C = t30;
}

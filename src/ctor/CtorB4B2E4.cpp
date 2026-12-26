// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjB4B2E4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

void Fn_7100B4B2E4(ObjB4B2E4* self, u64 a1, u8* a2, u64 a3) __asm__("Fn_7100B4B2E4");

// 0x7100B4B2E4
void Fn_7100B4B2E4(ObjB4B2E4* self, u64 a1, u8* a2, u64 a3) {
    u64 v0 = (u64)(s32)self->mUnk1C;
    u64 t0 = (u64)a2 + (u64)a3;
    u64 t1 = v0 - t0;
    if (t1 <= (u64)a2) {
        if (!((u8*)v0 == (u8*)t0)) {
            u64 l0 = (t1 > 1) ? t1 : 0 + 1;
            u64 l1 = (u64)a2;
            u64 l2 = 0;
            for (;;) {
                u64 v1 = self->mUnk00;
                u64 v2 = self->mUnk08;
                u64 t3 = (u64)a3 + l1;
                u64 v3 = (u64)(s32)self->mUnk18;
                u64 t4 = v2 + l2;
                u64 t5 = t3 + v2;
                u64 t6 = l1 + v2;
                u64 t7 = t4 + t0;
                u64 t8 = t5 - v3;
                u64 t9 = t4 + (u64)a2;
                u64 t10 = (t5 < v3) ? t7 : t8;
                u64 t13 = v1 + (((t6 < v3) ? t9 : (t6 - v3)) << 5);
                u8* t14 = (u8*)((u64)(v1 + (t10 << 5)));
                At<u64>(t13, 0x10) = 0;
                At<u64>(t13, 0x18) = 0;
                At<u64>(t13, 0) = 0;
                At<u64>(t13, 0x8) = 0;
                u64 v4 = At<u64>(t14, 0);
                u64 v5 = At<u64>(t14, 0x8);
                At<u64>(t13, 0) = v4;
                At<u64>(t13, 0x8) = v5;
                u64 v6 = At<u64>(t14, 0x10);
                u64 v7 = At<u64>(t14, 0x18);
                At<u64>(t13, 0x10) = v6;
                At<u64>(t13, 0x18) = v7;
                if (v7 != 0) {
                    At<u64>(t13, 0) = t13;
                }
                u64 t15 = l0 - 1;
                if (l0 == 1) {
                    break;
                }
                l0 = t15;
                l1 = (u64)l1 + 0x1;
                l2 = (u64)l2 + 0x1;
            }
        }
        u64 v8 = (u64)(s32)self->mUnk18;
        u64 t16 = v8 - (u64)a3;
        u64 v9 = self->mUnk10;
        u64 t17 = t16 + v9;
        self->mUnk10 = t17 - ((t17 < v8) ? 0 : v8);
    } else {
        if ((u64)a2 != 0) {
            u64 l3 = (u64)a2 - 1;
            for (;;) {
                u64 v10 = self->mUnk00;
                u64 v11 = self->mUnk08;
                u64 t20 = (u64)a3 + l3;
                u64 v12 = (u64)(s32)self->mUnk18;
                u64 t21 = l3 + v11;
                u64 t22 = t20 + v11;
                u64 t23 = (u64)(((s64)t21 < (s64)v12) ? 0 : v12);
                u64 t24 = (u64)(((s64)t21 < (s64)0) ? v12 : -t23);
                u64 t25 = (u64)(((s64)t22 < (s64)v12) ? 0 : v12);
                u64 t26 = (u64)(((s64)t22 < (s64)0) ? v12 : -t25);
                u64 t27 = t26 + v11;
                u64 t28 = t21 + t24;
                u64 t30 = v10 + ((t20 + t27) << 5);
                u8* t31 = (u8*)((u64)(v10 + (t28 << 5)));
                At<u64>(t30, 0x10) = 0;
                At<u64>(t30, 0x18) = 0;
                At<u64>(t30, 0) = 0;
                At<u64>(t30, 0x8) = 0;
                u64 v13 = At<u64>(t31, 0);
                u64 v14 = At<u64>(t31, 0x8);
                At<u64>(t30, 0) = v13;
                At<u64>(t30, 0x8) = v14;
                u64 v15 = At<u64>(t31, 0x10);
                u64 v16 = At<u64>(t31, 0x18);
                At<u64>(t30, 0x10) = v15;
                At<u64>(t30, 0x18) = v16;
                if (v16 != 0) {
                    At<u64>(t30, 0) = t30;
                }
                if ((u64)((u64)((u8*)l3 - 1) + 1) != 0) {
                    l3 = (u64)l3 - 1;
                    continue;
                }
                break;
            }
        }
        u64 v17 = self->mUnk08;
        u64 t32 = v17 + (u64)a3;
        u64 v18 = (u64)(s32)self->mUnk18;
        self->mUnk08 = (t32 < v18) ? t32 : (t32 - v18);
    }
    u32 v19 = self->mUnk1C;
    self->mUnk1C = v19 - (u32)a3;
}

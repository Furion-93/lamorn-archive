// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjFE21F4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

void Fn_7100FE21F4(ObjFE21F4* self, u64 a1, u8* a2, u64 a3) __asm__("Fn_7100FE21F4");

// 0x7100FE21F4
[[gnu::cold]] void Fn_7100FE21F4(ObjFE21F4* self, u64 a1, u8* a2, u64 a3) {
    u64 v0 = (u64)(s32)self->mUnk1C;
    u64 t0 = (u64)a2 + (u64)a3;
    u64 t1 = v0 - t0;
    if (t1 <= (u64)a2) {
        if (v0 != t0) {
            u64 l0 = (u64)a2;
            u64 l1 = (t1 > 1) ? t1 : 0 + 1;
            for (;;) {
                u64 v1 = self->mUnk00;
                u64 v2 = self->mUnk08;
                u64 v3 = (u64)(s32)self->mUnk18;
                u64 t3 = l0 + v2;
                u64 t4 = t3 + (u64)a3;
                u64 t5 = (t4 < v3) ? 0 : v3;
                u64 t9 = v1 + (t4 - t5) * 0x14ull;
                u64 v4 = At<u64>(t9, 0);
                u64 v5 = At<u64>(t9, 0x8);
                u64 t12 = v1 + (l0 + (v2 - ((t3 < v3) ? 0 : v3))) * 0x14ull;
                At<u32>(t12, 0x10) = At<u32>(t9, 0x10);
                At<u64>(t12, 0) = v4;
                At<u64>(t12, 0x8) = v5;
                u64 t8 = l1 - 1;
                if (l1 == 1) {
                    break;
                }
                l0 = (u64)l0 + 0x1;
                l1 = t8;
            }
        }
        u64 v8 = self->mUnk10;
        u64 v7 = (u64)(s32)self->mUnk18;
        u64 t13 = v7 - (u64)a3;
        u64 t14 = t13 + v8;
        self->mUnk10 = t14 - ((t14 < v7) ? 0 : v7);
    } else {
        if ((u64)a2 != 0) {
            u64 l2 = (u64)a2 - 1;
            for (;;) {
                u64 v9 = self->mUnk00;
                u64 v10 = self->mUnk08;
                u64 v11 = (u64)(s32)self->mUnk18;
                u64 t18 = l2 + v10;
                u64 t20 = (u64)(((s64)t18 < (s64)v11) ? 0 : v11);
                u64 t21 = (u64)(((s64)t18 < (s64)0) ? v11 : -t20);
                u64 t24 = v9 + (t18 + t21) * 0x14ull;
                u64 v12 = At<u64>(t24, 0);
                u64 v13 = At<u64>(t24, 0x8);
                u64 t17 = (u64)a3 + l2;
                u64 t19 = t17 + v10;
                u64 t23 = (u64)(((s64)t19 < (s64)v11) ? 0 : v11);
                u64 t25 = (u64)(((s64)t19 < (s64)0) ? v11 : -t23);
                u64 t28 = v9 + (t17 + (t25 + v10)) * 0x14ull;
                At<u32>(t28, 0x10) = At<u32>(t24, 0x10);
                At<u64>(t28, 0) = v12;
                At<u64>(t28, 0x8) = v13;
                if ((u64)((u64)((u8*)l2 - 1) + 1) != 0) {
                    l2 = (u64)l2 - 1;
                    continue;
                }
                break;
            }
        }
        u64 v15 = self->mUnk08;
        u64 t29 = v15 + (u64)a3;
        u64 v16 = (u64)(s32)self->mUnk18;
        self->mUnk08 = t29 - ((t29 < v16) ? 0 : v16);
    }
    u32 v17 = self->mUnk1C;
    self->mUnk1C = v17 - (u32)a3;
}

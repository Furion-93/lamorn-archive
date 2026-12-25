// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjFE21F4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

void Fn_7100FE21F4(ObjFE21F4* self, u64 a1, u8* a2, u64 a3) __asm__("Fn_7100FE21F4");

// 0x7100FE21F4
void Fn_7100FE21F4(ObjFE21F4* self, u64 a1, u8* a2, u64 a3) {
    u64 v0 = (u64)(s32)self->mUnk1C;
    u64 t0 = (u64)((u64)a2 + (u64)a3);
    u64 t1 = (u64)(v0 - t0);
    if (t1 <= (u64)a2) {
        if (!(v0 == t0)) {
            u64 t2 = (u64)((t1 > 0x1ull) ? t1 : 0x0ull + 1);
            u64 l0 = (u64)(u64)a2;
            u64 l1 = t2;
            for (;;) {
                u64 v1 = self->mUnk00;
                u64 v2 = self->mUnk08;
                u64 t3 = (u64)(l0 + v2);
                u64 v3 = (u64)(s32)self->mUnk18;
                u64 t4 = (u64)(t3 + (u64)a3);
                u64 t5 = (u64)((t4 < v3) ? 0x0ull : v3);
                u64 t6 = (u64)(t4 - t5);
                u64 t7 = (u64)((t3 < v3) ? 0x0ull : v3);
                u64 t8 = (u64)(l1 - 0x1ull);
                u64 t9 = (u64)(v1 + t6 * 0x14ull);
                u64 t10 = (u64)(v2 - t7);
                u64 t11 = (u64)(l0 + t10);
                u64 t12 = (u64)(v1 + t11 * 0x14ull);
                u64 v4 = At<u64>((void*)t9, 0x0);
                u64 v5 = At<u64>((void*)t9, 0x8);
                u32 v6 = At<u32>((void*)t9, 0x10);
                At<u32>((void*)t12, 0x10) = v6;
                At<u64>((void*)t12, 0x0) = v4;
                At<u64>((void*)t12, 0x8) = v5;
                if (l1 != 0x1ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
                    u64 nl1 = t8;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v7 = (u64)(s32)self->mUnk18;
        u64 t13 = (u64)(v7 - (u64)a3);
        u64 v8 = self->mUnk10;
        u64 t14 = (u64)(t13 + v8);
        u64 t15 = (u64)((t14 < v7) ? 0x0ull : v7);
        u64 t16 = (u64)(t14 - t15);
        self->mUnk10 = t16;
    } else {
        if (!((u64)a2 == 0)) {
            u64 l2 = (u64)(u64)(u8*)a2 - 0x1;
            for (;;) {
                u64 v9 = self->mUnk00;
                u64 v10 = self->mUnk08;
                u64 t17 = (u64)((u64)a3 + l2);
                u64 v11 = (u64)(s32)self->mUnk18;
                u64 t18 = (u64)(l2 + v10);
                u64 t19 = (u64)(t17 + v10);
                u64 t20 = (u64)(((s64)t18 < (s64)v11) ? 0x0ull : v11);
                u64 t21 = (u64)(((s64)t18 < (s64)0x0ull) ? v11 : -t20);
                u64 t22 = (u64)(t18 + t21);
                u64 t23 = (u64)(((s64)t19 < (s64)v11) ? 0x0ull : v11);
                u64 t24 = (u64)(v9 + t22 * 0x14ull);
                u64 t25 = (u64)(((s64)t19 < (s64)0x0ull) ? v11 : -t23);
                u64 t26 = (u64)(t25 + v10);
                u64 t27 = (u64)(t17 + t26);
                u64 t28 = (u64)(v9 + t27 * 0x14ull);
                u64 v12 = At<u64>((void*)t24, 0x0);
                u64 v13 = At<u64>((void*)t24, 0x8);
                u32 v14 = At<u32>((void*)t24, 0x10);
                At<u32>((void*)t28, 0x10) = v14;
                At<u64>((void*)t28, 0x0) = v12;
                At<u64>((void*)t28, 0x8) = v13;
                if ((u64)((u64)(u64)((u8*)l2 - 0x1) + 0x1ull) != 0) {
                    l2 = (u64)(u64)(u8*)l2 - 0x1;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v15 = self->mUnk08;
        u64 t29 = (u64)(v15 + (u64)a3);
        u64 v16 = (u64)(s32)self->mUnk18;
        u64 t30 = (u64)((t29 < v16) ? 0x0ull : v16);
        u64 t31 = (u64)(t29 - t30);
        self->mUnk08 = t31;
    }
    u32 v17 = self->mUnk1C;
    u32 t32 = (u32)(v17 - (u32)a3);
    self->mUnk1C = t32;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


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
    u64 t0 = (u64)((u64)a2 + (u64)a3);
    u64 t1 = (u64)(v0 - t0);
    if (t1 <= (u64)a2) {
        if (!((u8*)v0 == (u8*)t0)) {
            u64 t2 = (u64)((t1 > 0x1ull) ? t1 : 0x0ull + 1);
            u64 l0 = t2;
            u64 l1 = (u64)(u64)a2;
            u64 l2 = 0x0;
            for (;;) {
                u64 v1 = self->mUnk00;
                u64 v2 = self->mUnk08;
                u64 t3 = (u64)((u64)a3 + l1);
                u64 v3 = (u64)(s32)self->mUnk18;
                u64 t4 = (u64)(v2 + l2);
                u64 t5 = (u64)(t3 + v2);
                u64 t6 = (u64)(l1 + v2);
                u64 t7 = (u64)(t4 + t0);
                u64 t8 = (u64)(t5 - v3);
                u64 t9 = (u64)(t4 + (u64)a2);
                u64 t10 = (u64)((t5 < v3) ? t7 : t8);
                u64 t11 = (u64)(t6 - v3);
                u64 t12 = (u64)((t6 < v3) ? t9 : t11);
                u64 t13 = (u64)(v1 + (t12 << 5));
                u64 t14 = (u64)(v1 + (t10 << 5));
                At<u64>((void*)t13, 0x10) = 0x0;
                At<u64>((void*)t13, 0x18) = 0x0;
                At<u64>((void*)t13, 0x0) = 0x0;
                At<u64>((void*)t13, 0x8) = 0x0;
                u64 v4 = At<u64>((void*)t14, 0x0);
                u64 v5 = At<u64>((void*)t14, 0x8);
                At<u64>((void*)t13, 0x0) = v4;
                At<u64>((void*)t13, 0x8) = v5;
                u64 v6 = At<u64>((void*)t14, 0x10);
                u64 v7 = At<u64>((void*)t14, 0x18);
                At<u64>((void*)t13, 0x10) = v6;
                At<u64>((void*)t13, 0x18) = v7;
                if (!(v7 == 0)) {
                    At<u64>((void*)t13, 0x0) = t13;
                }
                u64 t15 = (u64)(l0 - 0x1ull);
                if (l0 != 0x1ull) {
                    u64 nl0 = t15;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v8 = (u64)(s32)self->mUnk18;
        u64 t16 = (u64)(v8 - (u64)a3);
        u64 v9 = self->mUnk10;
        u64 t17 = (u64)(t16 + v9);
        u64 t18 = (u64)((t17 < v8) ? 0x0ull : v8);
        u64 t19 = (u64)(t17 - t18);
        self->mUnk10 = t19;
    } else {
        if (!((u64)a2 == 0)) {
            u64 l3 = (u64)(u64)(u8*)a2 - 0x1;
            for (;;) {
                u64 v10 = self->mUnk00;
                u64 v11 = self->mUnk08;
                u64 t20 = (u64)((u64)a3 + l3);
                u64 v12 = (u64)(s32)self->mUnk18;
                u64 t21 = (u64)(l3 + v11);
                u64 t22 = (u64)(t20 + v11);
                u64 t23 = (u64)(((s64)t21 < (s64)v12) ? 0x0ull : v12);
                u64 t24 = (u64)(((s64)t21 < (s64)0x0ull) ? v12 : -t23);
                u64 t25 = (u64)(((s64)t22 < (s64)v12) ? 0x0ull : v12);
                u64 t26 = (u64)(((s64)t22 < (s64)0x0ull) ? v12 : -t25);
                u64 t27 = (u64)(t26 + v11);
                u64 t28 = (u64)(t21 + t24);
                u64 t29 = (u64)(t20 + t27);
                u64 t30 = (u64)(v10 + (t29 << 5));
                u64 t31 = (u64)(v10 + (t28 << 5));
                At<u64>((void*)t30, 0x10) = 0x0;
                At<u64>((void*)t30, 0x18) = 0x0;
                At<u64>((void*)t30, 0x0) = 0x0;
                At<u64>((void*)t30, 0x8) = 0x0;
                u64 v13 = At<u64>((void*)t31, 0x0);
                u64 v14 = At<u64>((void*)t31, 0x8);
                At<u64>((void*)t30, 0x0) = v13;
                At<u64>((void*)t30, 0x8) = v14;
                u64 v15 = At<u64>((void*)t31, 0x10);
                u64 v16 = At<u64>((void*)t31, 0x18);
                At<u64>((void*)t30, 0x10) = v15;
                At<u64>((void*)t30, 0x18) = v16;
                if (!(v16 == 0)) {
                    At<u64>((void*)t30, 0x0) = t30;
                }
                if ((u64)((u64)(u64)((u8*)l3 - 0x1) + 0x1ull) != 0) {
                    l3 = (u64)(u64)(u8*)l3 - 0x1;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v17 = self->mUnk08;
        u64 t32 = (u64)(v17 + (u64)a3);
        u64 v18 = (u64)(s32)self->mUnk18;
        u64 t33 = (u64)(t32 - v18);
        u64 t34 = (u64)((t32 < v18) ? t32 : t33);
        self->mUnk08 = t34;
    }
    u32 v19 = self->mUnk1C;
    u32 t35 = (u32)(v19 - (u32)a3);
    self->mUnk1C = t35;
}

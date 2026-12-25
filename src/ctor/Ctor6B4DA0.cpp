// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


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
    u64 t0 = (u64)((u64)a2 + (u64)a3);
    u64 t1 = (u64)(v0 - t0);
    if (t1 > (u64)a2) {
        if ((u64)a2 != 0) {
            u64 l0 = (u64)(u64)(u8*)a2 - 0x1;
            for (;;) {
                u64 v1 = self->mUnk00;
                u64 v2 = self->mUnk08;
                u64 t2 = (u64)((u64)a3 + l0);
                u64 v3 = (u64)(s32)self->mUnk18;
                u64 t3 = (u64)(l0 + v2);
                u64 t4 = (u64)(t2 + v2);
                u64 t5 = (u64)(((s64)t3 < (s64)v3) ? 0x0ull : v3);
                u64 t6 = (u64)(((s64)t3 < (s64)0x0ull) ? v3 : -t5);
                u64 t7 = (u64)(t3 + t6);
                u64 t8 = (u64)(((s64)t4 < (s64)v3) ? 0x0ull : v3);
                u64 t9 = (u64)((u8*)v1) + (t7 << 2);
                u32 v4 = At<u32>((void*)t9, 0x0);
                u64 t10 = (u64)(((s64)t4 < (s64)0x0ull) ? v3 : -t8);
                u64 t11 = (u64)(t10 + v2);
                u64 t12 = (u64)(t2 + t11);
                u64 t13 = (u64)((u8*)v1) + (t12 << 2);
                At<u32>((void*)t13, 0x0) = v4;
                if ((u64)((u64)(u64)((u8*)l0 - 0x1) + 0x1ull) == 0) {
                    break;
                } else {
                    l0 = (u64)(u64)(u8*)l0 - 0x1;
                    continue;
                }
            }
        }
        u64 v5 = self->mUnk08;
        u64 t14 = (u64)(v5 + (u64)a3);
        u64 v6 = (u64)(s32)self->mUnk18;
        u64 t15 = (u64)((t14 < v6) ? 0x0ull : v6);
        u64 t16 = (u64)(t14 - t15);
        self->mUnk08 = t16;
    } else {
        if (v0 != t0) {
            u64 t17 = (u64)((t1 > 0x1ull) ? t1 : 0x0ull + 1);
            u64 l1 = t17;
            u64 l2 = (u64)(u64)a2;
            for (;;) {
                u64 v7 = self->mUnk00;
                u64 v8 = self->mUnk08;
                u64 t18 = (u64)(l2 + v8);
                u64 v9 = (u64)(s32)self->mUnk18;
                u64 t19 = (u64)(t18 + (u64)a3);
                u64 t20 = (u64)((t19 < v9) ? 0x0ull : v9);
                u64 t21 = (u64)(t19 - t20);
                u64 t22 = (u64)((t18 < v9) ? 0x0ull : v9);
                u64 t23 = (u64)(l1 - 0x1ull);
                u64 t24 = (u64)(v8 - t22);
                u64 t25 = (u64)((u8*)v7) + (t21 << 2);
                u32 v10 = At<u32>((void*)t25, 0x0);
                u64 t26 = (u64)(l2 + t24);
                u64 t27 = (u64)((u8*)v7) + (t26 << 2);
                At<u32>((void*)t27, 0x0) = v10;
                if (l1 == 0x1ull) {
                    break;
                } else {
                    u64 nl1 = t23;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                }
            }
        }
        u64 v11 = (u64)(s32)self->mUnk18;
        u64 t28 = (u64)(v11 - (u64)a3);
        u64 v12 = self->mUnk10;
        u64 t29 = (u64)(t28 + v12);
        u64 t30 = (u64)((t29 < v11) ? 0x0ull : v11);
        u64 t31 = (u64)(t29 - t30);
        self->mUnk10 = t31;
    }
    u32 v13 = self->mUnk1C;
    u32 t32 = (u32)(v13 - (u32)a3);
    self->mUnk1C = t32;
}

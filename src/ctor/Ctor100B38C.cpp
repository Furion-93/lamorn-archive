// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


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
    u64 t0 = (u64)(v0 - (u64)(u64)((u8*)a2 + 0x1));
    if (t0 <= (u64)(u64)a2) {
        if (!(v0 == (u64)(u64)((u8*)a2 + 0x1))) {
            u64 t1 = (u64)((t0 > 0x1ull) ? t0 : 0x0ull + 1);
            u64 l0 = (u64)(u64)a2;
            u64 l1 = t1;
            for (;;) {
                u64 v1 = self->mUnk00;
                u64 v2 = self->mUnk08;
                u64 t2 = (u64)(l0 + v2);
                u64 v3 = (u64)(s32)self->mUnk18;
                u64 t3 = (u64)(t2 + 0x1ull);
                u64 t4 = (u64)((t3 < v3) ? 0x0ull : v3);
                u64 t5 = (u64)(t2 - t4);
                u64 t6 = (u64)((t2 < v3) ? 0x0ull : v3);
                u64 t7 = (u64)(l1 - 0x1ull);
                u64 t8 = (u64)(v1 + (t5 << 3));
                u64 t9 = (u64)(v2 - t6);
                u64 t10 = (u64)(l0 + t9);
                u64 v4 = At<u64>((void*)t8, 0x8);
                u64 t11 = (u64)((u8*)v1) + (t10 << 3);
                At<u64>((void*)t11, 0x0) = v4;
                if (l1 != 0x1ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v5 = self->mUnk10;
        u64 v6 = (u64)(s32)self->mUnk18;
        u64 t12 = (u64)((u64)(u64)((u8*)v5 - 0x1) + v6);
        u64 t13 = (u64)((((u64)((u64)(u64)((u8*)v5 - 0x1) + v6) < (u64)(u64)((u8*)v5 - 0x1))) ? t12 : (u64)(u64)((u8*)v5 - 0x1));
        self->mUnk10 = t13;
    } else {
        if (!((u64)(u64)a2 == 0)) {
            u64 l2 = (u64)(u64)a2;
            for (;;) {
                u64 v7 = self->mUnk00;
                u64 v8 = self->mUnk08;
                u64 t14 = (u64)(l2 + v8);
                u64 v9 = (u64)(s32)self->mUnk18;
                u64 t15 = (u64)(t14 - 0x1ull);
                u64 t16 = (u64)(((s64)t15 < (s64)v9) ? 0x0ull : v9);
                u64 t17 = (u64)(((s64)t15 < (s64)0x0ull) ? v9 : -t16);
                u64 t18 = (u64)(t14 + t17);
                u64 t19 = (u64)(((s64)t14 < (s64)v9) ? 0x0ull : v9);
                u64 t20 = (u64)(v7 + (t18 << 3));
                u64 t21 = (u64)(((s64)t14 < (s64)0x0ull) ? v9 : -t19);
                u64 t22 = (u64)(l2 - 0x1ull);
                u64 t23 = (u64)(t14 + t21);
                u64 v10 = At<u64>((void*)t20, -0x8);
                u64 t24 = (u64)((u8*)v7) + (t23 << 3);
                At<u64>((void*)t24, 0x0) = v10;
                if (l2 != 0x1ull) {
                    l2 = t22;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v11 = self->mUnk08;
        u64 v12 = (u64)(s32)self->mUnk18;
        u64 t25 = (u64)(((u64)(u64)((u8*)v11 + 0x1) < v12) ? 0x0ull : v12);
        u64 t26 = (u64)((u64)(u64)((u8*)v11 + 0x1) - t25);
        self->mUnk08 = t26;
    }
    u32 v13 = self->mUnk1C;
    u32 t27 = (u32)(v13 - 0x1u);
    self->mUnk1C = t27;
}

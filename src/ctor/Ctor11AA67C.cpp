// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj11AA67C {
    u8 mPad0[0x4];
    u32 mUnk04;  // 0x04
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

void Fn_71011AA67C(Obj11AA67C* self, u8* a1, u8* a2, u64 a3) __asm__("Fn_71011AA67C");

// 0x71011AA67C
void Fn_71011AA67C(Obj11AA67C* self, u8* a1, u8* a2, u64 a3) {
    self->mUnk08 = 0x1;
    u64 v0 = At<u64>(a1, 0x8);
    if (!(v0 == 0)) {
        u64 v1 = At<u64>(a1, 0x0);
        u32 t0 = (u32)(s16)(u32)a3;
        u64 t1 = (u64)(v0 << 1);
        u64 l0 = t1;
        u64 l1 = v1;
        for (;;) {
            u32 v2 = At<u32>(a2, 0x0);
            u32 v3 = At<u32>(a2, 0x4);
            u64 t2 = (u64)(s32)v3;
            u32 t3 = (u32)((u32)t2 + 0x1u);
            At<u32>(a2, 0x4) = t3;
            u32 t4 = (u32)(t3 - v2);
            if (!((s32)t3 < (s32)v2)) {
                At<u32>(a2, 0x4) = t4;  // cold
            }
            u64 v4 = self->mUnk18;
            u32 v5 = (u32)self->mUnk08;
            u64 t5 = (u64)((u8*)v4) + (t2 << 1);
            u32 v6 = (u32)(s16)At<u16>((void*)t5, 0x0);
            u32 t6 = (u32)(((v6 == 0x0u) ? v5 != 0x0u : 0) ? 1 : 0);
            self->mUnk08 = (u8)t6;
            u32 t7 = (u32)(v6 * t0);
            u32 t8 = (u32)(t7 + 0x3FFFu);
            u32 t9 = (u32)(((s32)t7 < (s32)0x0u) ? t8 : t7);
            u32 t10 = (u32)(t9 >> 14);
            At<u16>((void*)l1, 0x0) = (u16)t10;
            u32 v7 = self->mUnk10;
            u32 v8 = self->mUnk04;
            u64 v9 = self->mUnk18;
            u32 t11 = (u32)(((s32)t3 < (s32)v7) ? t3 : 0x0u);
            u64 t12 = (u64)((u8*)v9) + ((u64)(s32)t11 << 1);
            u32 v10 = (u32)(s16)At<u16>((void*)t12, 0x0);
            u32 t13 = (u32)(v10 + v6);
            u32 t14 = (u32)(t13 * v8);
            u32 t15 = (u32)(t14 + 0x3FFFu);
            u32 t16 = (u32)(((s32)t14 < (s32)0x0u) ? t15 : t14);
            u64 t17 = (u64)(l0 - 0x2ull);
            u32 t18 = (u32)(t16 >> 14);
            u64 t19 = (u64)((u8*)v9) + (t2 << 1);
            At<u16>((void*)t19, 0x0) = (u16)t18;
            if (l0 != 0x2ull) {
                u64 nl0 = t17;  // cold
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x2;  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                continue;  // cold
            } else {
                break;
            }
        }
    }
}

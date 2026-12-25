// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710096C5A0(void*) __asm__("Fn_710096C5A0");

struct Obj96C484 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_710096C484(Obj96C484* self, u64 a1, u8* a2) __asm__("Fn_710096C484");

// 0x710096C484
u64 Fn_710096C484(Obj96C484* self, u64 a1, u8* a2) {
    u64 v0 = self->mUnk08;
    u64 t0 = (u64)((u64)a1 - v0);
    u64 t1 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0x6666666666666667ull) >> 64);
    u64 t2 = (u64)((s64)t1 >> 4);
    u64 t3 = (u64)(t2 + (t1 >> 63));
    u32 v1 = self->mUnk00;
    u32 v2 = self->mUnk04;
    u64 t4 = (u64)(s32)v1;
    u32 t5 = (u32)((u32)t4 + 0x1u);
    u64 m8;
    if (t5 <= v2) {
        m8 = (u64)(u64)self;
    } else {
        u64 r0 = Fn_710096C5A0(self);
        m8 = r0;
    }
    u64 t6 = (u64)(~t3);
    if ((s64)(u64)(t6 + t4) >= 0) {
        u64 t7 = (u64)(t4 - t3);
        u64 t8 = (u64)((u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0x28u);
        u64 t9 = (u64)(t8 - 0x28ull);
        u64 l0 = t7;
        u64 l1 = t9;
        for (;;) {  // warm
            u64 v3 = self->mUnk08;  // cold
            u64 t10 = (u64)(v3 + l1);  // cold
            u32 v4 = At<u32>((void*)t10, 0x0);  // cold
            u64 v5 = At<u64>((void*)t10, 0x8);  // cold
            u64 v6 = At<u64>((void*)t10, 0x10);  // cold
            At<u32>((void*)t10, 0x28) = v4;  // cold
            u64 v7 = At<u64>((void*)t10, 0x18);  // cold
            u64 v8 = At<u64>((void*)t10, 0x20);  // cold
            At<u64>((void*)t10, 0x48) = v8;  // cold
            At<u64>((void*)t10, 0x38) = v6;  // cold
            At<u64>((void*)t10, 0x40) = v7;  // cold
            At<u64>((void*)t10, 0x30) = v5;  // cold
            if (v8 != 0) {  // cold
                At<void*>((void*)t10, 0x30) = (u8*)t10 + 0x30;  // cold
            }
            u64 t11 = (u64)(l0 - 0x1ull);  // cold
            if ((s64)l0 <= (s64)0x1ull) {  // cold
                break;  // cold
            } else {
                u64 nl0 = t11;  // cold
                u64 nl1 = (u64)(u64)(u8*)l1 - 0x28;  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                continue;  // cold
            }
        }
    }
    u64 v9 = self->mUnk08;
    u64 t12 = (u64)(v9 + t3 * 0x28ull);
    u32 v10 = At<u32>(a2, 0x0);
    At<u32>((void*)t12, 0x0) = v10;
    At<u64>((void*)t12, 0x10) = 0x0;
    At<u64>((void*)t12, 0x18) = 0x0;
    At<u64>((void*)t12, 0x20) = 0x0;
    At<u64>((void*)t12, 0x8) = 0x0;
    u64 v11 = At<u64>(a2, 0x8);
    At<u64>((void*)t12, 0x8) = v11;
    u64 v12 = At<u64>(a2, 0x10);
    u64 v13 = At<u64>(a2, 0x18);
    At<u64>((void*)t12, 0x10) = v12;
    At<u64>((void*)t12, 0x18) = v13;
    u64 v14 = At<u64>(a2, 0x20);
    At<u64>((void*)t12, 0x20) = v14;
    if (v14 != 0) {
        At<void*>((void*)t12, 0x8) = (u8*)t12 + 0x8;
    }
    u32 v15 = self->mUnk00;
    u32 t13 = (u32)(v15 + 0x1u);
    self->mUnk00 = t13;
    return m8;
}

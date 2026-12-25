// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71006C3E70(void*) __asm__("Fn_71006C3E70");
u64 Fn_BlockTable726F20_D1Ev(u64) __asm__("_ZN16BlockTable726F20D1Ev");

struct Obj6C3D40 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Init6C3D40(Obj6C3D40* self, u64 a1, u8* a2);

// 0x71006C3D40
u64 Init6C3D40(Obj6C3D40* self, u64 a1, u8* a2) {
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
        u64 r0 = Fn_71006C3E70(self);
        m8 = r0;
    }
    u64 t6 = (u64)(~t3);
    if (!((s64)(u64)(t6 + t4) < 0)) {
        u64 t7 = (u64)(t3 - t4);
        u64 t8 = (u64)((u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0x28u);
        u64 t9 = (u64)(t8 - 0x28ull);
        u64 l0 = m8;
        u64 l1 = t7;
        u64 l2 = t9;
        for (;;) {
            u64 v3 = self->mUnk08;
            u64 t10 = (u64)(v3 + l2);
            u32 v4 = At<u32>((void*)t10, 0x0);
            u32 v5 = At<u32>((void*)t10, 0x4);
            At<u32>((void*)t10, 0x28) = v4;
            At<u32>((void*)t10, 0x2C) = v5;
            u64 v6 = At<u64>((void*)t10, 0x8);
            At<u64>((void*)t10, 0x0) = 0x0;
            At<u64>((void*)t10, 0x8) = 0x0;
            At<u64>((void*)t10, 0x30) = v6;
            u32 v7 = At<u32>((void*)t10, 0x10);
            u32 v8 = At<u32>((void*)t10, 0x14);
            At<u32>((void*)t10, 0x38) = v7;
            At<u32>((void*)t10, 0x3C) = v8;
            u64 v9 = At<u64>((void*)t10, 0x18);
            At<u64>((void*)t10, 0x40) = v9;
            At<u64>((void*)t10, 0x10) = 0x0;
            At<u64>((void*)t10, 0x18) = 0x0;
            u64 v10 = self->mUnk08;
            u64 t11 = (u64)(v10 + l2);
            u64 r1 = Fn_BlockTable726F20_D1Ev(t11);
            u64 t12 = (u64)(l1 + 0x1ull);
            if (!((u64)(l1 + 0x1ull) < l1)) {
                u64 nl0 = r1;
                u64 nl1 = t12;
                u64 nl2 = (u64)(u64)(u8*)l2 - 0x28;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v11 = self->mUnk08;
    u64 t13 = (u64)(t3 + (t3 << 2));
    u64 t14 = (u64)(v11 + (t13 << 3));
    u32 v12 = At<u32>(a2, 0x0);
    At<u32>((void*)t14, 0x0) = v12;
    u32 v13 = At<u32>(a2, 0x4);
    At<u32>((void*)t14, 0x4) = v13;
    u64 v14 = At<u64>(a2, 0x8);
    At<u64>((void*)t14, 0x8) = v14;
    At<u64>(a2, 0x0) = 0x0;
    At<u64>(a2, 0x8) = 0x0;
    u32 v15 = At<u32>(a2, 0x10);
    At<u32>((void*)t14, 0x10) = v15;
    u32 v16 = At<u32>(a2, 0x14);
    At<u32>((void*)t14, 0x14) = v16;
    u64 v17 = At<u64>(a2, 0x18);
    At<u64>((void*)t14, 0x18) = v17;
    At<u64>(a2, 0x10) = 0x0;
    At<u64>(a2, 0x18) = 0x0;
    u32 v18 = self->mUnk00;
    u32 t15 = (u32)(v18 + 0x1u);
    self->mUnk00 = t15;
    u64 v19 = self->mUnk08;
    u64 t16 = (u64)(v19 + (t13 << 3));
    return t16;
}

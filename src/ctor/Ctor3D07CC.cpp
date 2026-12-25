// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj3D07CC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
};

void Init3D07CC(Obj3D07CC* self, u8* a1);

// 0x71003D07CC
void Init3D07CC(Obj3D07CC* self, u8* a1) {
    u32 v0 = self->mUnk10;
    u64 v1 = self->mUnk08;
    u64 m0;
    u32 m3;
    u32 m2;
    u64 m1;
    if ((s32)v0 <= (s32)0x1Fu) {
        u32 v2 = self->mUnk14;  // cold
        u32 t0 = (u32)(0x20u - v0);  // cold
        u32 t1 = (u32)(v2 + 0x8u);  // cold
        u64 v3 = self->mUnk00;  // cold
        u64 t2 = (u64)((u8*)v3) + (u64)v2;  // cold
        u64 v4 = At<u64>((void*)t2, 0x0);  // cold
        self->mUnk14 = t1;  // cold
        u64 t3 = (u64)(v4 << ((u64)v0 & 63));  // cold
        u32 t4 = (u32)(v0 + 0x40u);  // cold
        u64 t5 = (u64)(t3 | v1);  // cold
        m0 = v4;  // cold
        m3 = t0;  // cold
        m2 = t4;  // cold
        m1 = t5;  // cold
    } else {
        m0 = v1;
        m3 = 0x20;
        m2 = v0;
        m1 = v1;
    }
    u64 t6 = (u64)(m0 >> ((u64)m3 & 63));
    u32 t7 = (u32)(m2 - 0x20u);
    self->mUnk08 = t6;
    self->mUnk10 = t7;
    At<u32>(a1, 0x0) = (u32)m1;
    u32 v5 = self->mUnk10;
    u64 v6 = self->mUnk08;
    u64 m4;
    u32 m7;
    u32 m6;
    u64 m5;
    if ((s32)v5 <= (s32)0x1Fu) {
        u32 v7 = self->mUnk14;  // cold
        u32 t8 = (u32)(0x20u - v5);  // cold
        u32 t9 = (u32)(v7 + 0x8u);  // cold
        u64 v8 = self->mUnk00;  // cold
        u64 t10 = (u64)((u8*)v8) + (u64)v7;  // cold
        u64 v9 = At<u64>((void*)t10, 0x0);  // cold
        self->mUnk14 = t9;  // cold
        u64 t11 = (u64)(v9 << ((u64)v5 & 63));  // cold
        u32 t12 = (u32)(v5 + 0x40u);  // cold
        u64 t13 = (u64)(t11 | v6);  // cold
        m4 = v9;  // cold
        m7 = t8;  // cold
        m6 = t12;  // cold
        m5 = t13;  // cold
    } else {
        m4 = v6;
        m7 = 0x20;
        m6 = v5;
        m5 = v6;
    }
    u64 t14 = (u64)(m4 >> ((u64)m7 & 63));
    u32 t15 = (u32)(m6 - 0x20u);
    self->mUnk08 = t14;
    self->mUnk10 = t15;
    At<u32>(a1, 0x4) = (u32)m5;
    u32 v10 = self->mUnk10;
    u64 v11 = self->mUnk08;
    u64 m8;
    u32 m11;
    u32 m10;
    u64 m9;
    if ((s32)v10 <= (s32)0x1Fu) {
        u32 v12 = self->mUnk14;  // cold
        u32 t16 = (u32)(0x20u - v10);  // cold
        u32 t17 = (u32)(v12 + 0x8u);  // cold
        u64 v13 = self->mUnk00;  // cold
        u64 t18 = (u64)((u8*)v13) + (u64)v12;  // cold
        u64 v14 = At<u64>((void*)t18, 0x0);  // cold
        self->mUnk14 = t17;  // cold
        u64 t19 = (u64)(v14 << ((u64)v10 & 63));  // cold
        u32 t20 = (u32)(v10 + 0x40u);  // cold
        u64 t21 = (u64)(t19 | v11);  // cold
        m8 = v14;  // cold
        m11 = t16;  // cold
        m10 = t20;  // cold
        m9 = t21;  // cold
    } else {
        m8 = v11;
        m11 = 0x20;
        m10 = v10;
        m9 = v11;
    }
    u64 t22 = (u64)(m8 >> ((u64)m11 & 63));
    u32 t23 = (u32)(m10 - 0x20u);
    self->mUnk08 = t22;
    self->mUnk10 = t23;
    At<u32>(a1, 0x8) = (u32)m9;
    u32 v15 = self->mUnk10;
    u64 v16 = self->mUnk08;
    u64 m12;
    u32 m15;
    u32 m14;
    u64 m13;
    if ((s32)v15 <= (s32)0x1Fu) {
        u32 v17 = self->mUnk14;  // warm 1
        u32 t24 = (u32)(0x20u - v15);  // warm 1
        u32 t25 = (u32)(v17 + 0x8u);  // warm 1
        u64 v18 = self->mUnk00;  // warm 1
        u64 t26 = (u64)((u8*)v18) + (u64)v17;  // warm 1
        u64 v19 = At<u64>((void*)t26, 0x0);  // warm 1
        self->mUnk14 = t25;  // warm 1
        u64 t27 = (u64)(v19 << ((u64)v15 & 63));  // warm 1
        u32 t28 = (u32)(v15 + 0x40u);  // warm 1
        u64 t29 = (u64)(t27 | v16);  // warm 1
        m12 = v19;  // warm 1
        m15 = t24;  // warm 1
        m14 = t28;  // warm 1
        m13 = t29;  // warm 1
    } else {
        m12 = v16;
        m15 = 0x20;
        m14 = v15;
        m13 = v16;
    }
    u64 t30 = (u64)(m12 >> ((u64)m15 & 63));
    u32 t31 = (u32)(m14 - 0x20u);
    self->mUnk08 = t30;
    self->mUnk10 = t31;
    At<u32>(a1, 0xC) = (u32)m13;
}

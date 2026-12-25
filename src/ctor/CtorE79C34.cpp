// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE79C34 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
};

void Fn_7100E79C34(ObjE79C34* self, u8* a1, u64 a2) __asm__("Fn_7100E79C34");

// 0x7100E79C34
void Fn_7100E79C34(ObjE79C34* self, u8* a1, u64 a2) {
    u64 m3;
    void* m0;
    u64 m2;
    u64 m1;
    u64 m5;
    u64 m4;
    if ((((u32)a2 >> 0) & 1) != 0) {
        m3 = 0x0;  // cold
        m0 = a1;  // cold
        m2 = 0x0;  // cold
        m1 = 0x0;  // cold
        m5 = 0x0;  // cold
        m4 = 0x0;  // cold
    } else {
        u64 v0 = At<u64>(a1, 0x0);
        u64 v1 = At<u64>(a1, 0x8);
        u64 t0 = (u64)(v0 - v1);
        u64 v2 = At<u64>(a1, 0x18);
        u64 v3 = At<u64>(a1, 0x28);
        u64 v4 = At<u64>(a1, 0x38);
        u64 t1 = (u64)(v0 - v2);
        u64 t2 = (u64)(v0 - v3);
        u64 v5 = At<u64>(a1, 0x48);
        u64 t3 = (u64)(v0 - v4);
        u64 t4 = (u64)(v0 - v5);
        m3 = t0;
        m0 = a1;
        m2 = t1;
        m1 = t2;
        m5 = t3;
        m4 = t4;
    }
    u64 v6 = self->mUnk08;
    u64 v7 = self->mUnk10;
    u64 t5 = (u64)(v6 - m3);
    u64 v8 = self->mUnk18;
    u64 t6 = (u64)((v6 < m3) ? 0x0ull : t5);
    self->mUnk08 = t6;
    u64 v9 = At<u64>((void*)m0, 0x10);
    u64 t7 = (u64)((v9 > v7) ? v9 : v7);
    u64 t8 = (u64)(v8 - m2);
    u64 t9 = (u64)((v8 < m2) ? 0x0ull : t8);
    self->mUnk10 = t7;
    self->mUnk18 = t9;
    u32 v10 = At<u32>((void*)m0, 0x20);
    u32 v11 = self->mUnk20;
    u32 v12 = self->mUnk24;
    u32 t10 = (u32)(v11 + v10);
    self->mUnk20 = t10;
    u32 v13 = At<u32>((void*)m0, 0x24);
    u32 t11 = (u32)(v12 + v13);
    self->mUnk24 = t11;
    u64 v14 = self->mUnk28;
    u64 t12 = (u64)(v14 - m1);
    u32 v15 = self->mUnk30;
    u32 v16 = self->mUnk34;
    u64 t13 = (u64)((v14 < m1) ? 0x0ull : t12);
    self->mUnk28 = t13;
    u32 v17 = At<u32>((void*)m0, 0x30);
    u32 t14 = (u32)(v15 + v17);
    self->mUnk30 = t14;
    u32 v18 = At<u32>((void*)m0, 0x34);
    u32 t15 = (u32)(v16 + v18);
    self->mUnk34 = t15;
    u64 v19 = self->mUnk38;
    u64 t16 = (u64)(v19 - m5);
    u32 v20 = self->mUnk40;
    u32 v21 = self->mUnk44;
    u64 t17 = (u64)((v19 < m5) ? 0x0ull : t16);
    self->mUnk38 = t17;
    u32 v22 = At<u32>((void*)m0, 0x40);
    u32 t18 = (u32)(v20 + v22);
    self->mUnk40 = t18;
    u32 v23 = At<u32>((void*)m0, 0x44);
    u32 t19 = (u32)(v21 + v23);
    self->mUnk44 = t19;
    u64 v24 = self->mUnk48;
    u64 t20 = (u64)(v24 - m4);
    u32 v25 = self->mUnk50;
    u32 v26 = self->mUnk54;
    u64 t21 = (u64)((v24 < m4) ? 0x0ull : t20);
    self->mUnk48 = t21;
    u32 v27 = At<u32>((void*)m0, 0x50);
    u32 t22 = (u32)(v25 + v27);
    self->mUnk50 = t22;
    u32 v28 = At<u32>((void*)m0, 0x54);
    u32 t23 = (u32)(v26 + v28);
    self->mUnk54 = t23;
}

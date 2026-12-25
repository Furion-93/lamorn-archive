// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100710E10(u64) __asm__("Fn_7100710E10");
u64 Fn_7100710E44(u64) __asm__("Fn_7100710E44");

struct Obj710CC4 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0x72];
    u8 mUnk92;  // 0x92
    u8 mPad93[0x1];
    u8 mUnk94;  // 0x94
};

u64 Init710CC4(Obj710CC4* self, u8* a1);

// 0x7100710CC4
u64 Init710CC4(Obj710CC4* self, u8* a1) {
    u32 v0 = self->mUnk18;
    self->mUnk92 = 0x0;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u32 v4 = At<u32>((void*)v1, 0xDC);
    u64 t3 = (u64)((u64)v4 & 0x1FFFFull);
    u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
    u64 v5 = At<u64>((void*)t5, 0x0);
    u64 v6 = At<u64>((void*)v5, 0x0);
    u64 v7 = At<u64>((void*)v6, 0x10);
    u64 r1 = ((u64 (*)(u64))v7)(v5);
    u64 v8 = At<u64>((void*)v5, 0xA8);
    u64 v9 = At<u64>((void*)v8, 0x8);
    u64 m0;
    if (v9 != 0) {
        u32 v10 = self->mUnk18;  // warm 10
        u64 t6 = (u64)((u64)v10 & 0x1FFFFull);  // warm 10
        u64 t8 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t6];  // warm 10
        u64 v11 = At<u64>((void*)t8, 0x0);  // warm 10
        u64 v12 = At<u64>((void*)v11, 0x0);  // warm 10
        u64 v13 = At<u64>((void*)v12, 0x10);  // warm 10
        ((void (*)(u64))v13)(v11);  // warm 10
        u64 v14 = At<u64>((void*)v11, 0x20);  // warm 10
        u64 v15 = At<u64>((void*)v14, 0x90);  // warm 10
        u64 r3 = Fn_7100710E10(v15);  // warm 10
        if (!(r3 == 0)) {  // warm 10
            u64 t9 = (u64)((u8*)r3) + 0x23688ull;  // cold
            u32 v16 = At<u32>((void*)t9, 0x0);  // cold
            u32 t10 = (u32)(((s32)v16 > (s32)0x0u) ? 1 : 0);  // cold
            self->mUnk92 = (u8)t10;  // cold
        }
        m0 = r3;  // warm 10
    } else {
        m0 = r1;
    }
    u32 v17 = self->mUnk1C;
    u64 m18;
    u64 m16;
    if ((u32)(v17 + 0x1u) == 0) {
        m18 = 0x0;  // cold
        m16 = m0;  // cold
    } else {
        u64 t11 = (u64)((u64)v17 & 0x1FFFFull);
        u64 t13 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t11];
        u64 v18 = At<u64>((void*)t13, 0x0);
        u64 m14;
        u64 m12;
        if (v18 == 0) {
            m14 = 0x0;  // cold
            m12 = m0;  // cold
        } else {
            u32 v19 = At<u32>((void*)v18, 0x18);
            u64 m10;
            u64 m8;
            if (v19 != v17) {
                m10 = 0x0;  // cold
                m8 = m0;  // cold
            } else {
                u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
                u32 t14 = (u32)(v20 & 0x6u);
                u64 m6;
                u64 m4;
                if (t14 != 0x2u) {
                    m6 = 0x0;  // cold
                    m4 = m0;  // cold
                } else {
                    u64 v21 = At<u64>((void*)v18, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x10);
                    u64 r4 = ((u64 (*)(u64))v22)(v18);
                    u64 m3;
                    if ((u32)r4 != 0x2D0F036Cu) {
                        m3 = 0x0;  // cold
                    } else {
                        m3 = v18;
                    }
                    m6 = m3;
                    m4 = r4;
                }
                m10 = m6;
                m8 = m4;
            }
            m14 = m10;
            m12 = m8;
        }
        m18 = m14;
        m16 = m12;
    }
    u64 v23 = At<u64>((void*)m18, 0x58);
    u64 m20;
    if (v23 != 0) {
        m20 = m16;
    } else {
        u64 r5 = Fn_7100710E44(m18);
        m20 = r5;
    }
    u32 v24 = (u32)self->mUnk94;
    u32 t15 = (u32)(v24 ^ 0x1u);
    At<u8>((void*)m18, 0xB8) = (u8)t15;
    return m20;
}

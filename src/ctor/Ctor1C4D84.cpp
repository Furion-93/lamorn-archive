// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEC9C[] __asm__("g_71013BEC9C") __attribute__((aligned(4)));

struct Obj1C4D84 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x8];
    u32 mUnk54;  // 0x54
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x3F];
    u8 mUnk9B;  // 0x9B
};

u32 Fn_71001C4D84(Obj1C4D84* self, u8* a1) __asm__("Fn_71001C4D84");

// 0x71001C4D84
u32 Fn_71001C4D84(Obj1C4D84* self, u8* a1) {
    u32 v0 = self->mUnk54;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u32 v4 = At<u32>((void*)v1, 0x38);
    u32 m50;
    if ((u32)(v4 + 0x1u) == 0) {
        goto tail0;
    }
    {
        u64 t3 = (u64)((u64)v4 & 0x1FFFFull);
        u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
        u64 v5 = At<u64>((void*)t5, 0x0);
        if (v5 == 0) {
            goto tail0;
        }
        u32 v6 = At<u32>((void*)v5, 0x18);
        if (v6 != v4) {
            goto tail0;
        }
        u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
        u32 t6 = (u32)(v7 & 0x6u);
        if (t6 != 0x2u) {
            goto tail0;
        }
        u64 v8 = At<u64>((void*)v5, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x10);
        u64 r1 = ((u64 (*)(u64))v9)(v5);
        if ((u32)r1 != 0xBC5EB9D5u) {
            goto tail0;
        }
        u64 v10 = self->mUnk20;
        u64 v11 = At<u64>((void*)v5, 0x20);
        u64 v12 = At<u64>((void*)v10, 0x38);
        u64 v13 = At<u64>((void*)v11, 0x38);
        f32 v14 = At<f32>((void*)v12, 0x3C);
        f32 v15 = At<f32>((void*)v12, 0x40);
        f32 v16 = At<f32>((void*)v13, 0x3C);
        f32 v17 = At<f32>((void*)v13, 0x40);
        f32 t7 = v15 - v17;
        f32 v18 = At<f32>((void*)v13, 0x44);
        f32 t8 = v14 - v16;
        f32 v19 = At<f32>((void*)v12, 0x44);
        f32 t9 = t7 * t7;
        f32 v20 = At<f32>(G_71013BEC9C, 0);
        f32 t10 = v19 - v18;
        f32 t11 = __builtin_elementwise_fma(t8, t8, t9);
        f32 t12 = __builtin_elementwise_fma(t10, t10, t11);
        if (!(t12 < v20)) {
            goto tail0;
        }
        u32 v21 = self->mUnk58;
        f32 m4;
        f32 m14;
        u64 m17;
        if ((u32)(v21 + 0x1u) == 0) {
            m4 = t9;  // cold
            goto tail3;  // cold
        }
        {
            u64 t13 = (u64)((u64)v21 & 0x1FFFFull);
            u64 t15 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t13];
            u64 v22 = At<u64>((void*)t15, 0x0);
            if (v22 == 0) {
                m4 = t9;  // cold
                goto tail3;  // cold
            }
            u32 v23 = At<u32>((void*)v22, 0x18);
            if (v23 != v21) {
                m4 = t9;  // cold
                goto tail3;  // cold
            }
            u32 v24 = (u32)At<u8>((void*)v22, 0x1C);
            u32 t16 = (u32)(v24 & 0x6u);
            if (t16 != 0x2u) {
                m4 = t9;  // cold
                goto tail3;  // cold
            }
            u64 v25 = At<u64>((void*)v22, 0x0);
            u64 v26 = At<u64>((void*)v25, 0x10);
            u64 r2 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v26)(v22, t12, v20, t10, v18, t9);
            if ((u32)r2 != 0xB1A9ECEDu) {
                m4 = JUNK_S(4);  // cold
                goto tail3;  // cold
            }
            m14 = JUNK_S(4);
            m17 = v22;
            goto tail5;
        }
        tail3:;
        {
            m14 = m4;
            m17 = 0x0;
        }
        tail5:;
        u32 v27 = self->mUnk48;
        u64 t17 = (u64)((u64)v27 & 0x1FFFFull);
        u64 t19 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t17];
        u64 v28 = At<u64>((void*)t19, 0x0);
        u64 v29 = At<u64>((void*)v28, 0x0);
        u64 v30 = At<u64>((void*)v29, 0x10);
        ((void (*)(u64, f32, f32, f32, f32, f32))v30)(v28, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m14);
        u64 v31 = At<u64>((void*)m17, 0xD0);
        u32 m29;
        if (!(v31 != 0)) {
            goto tail6;
        }
        {
            u32 v32 = At<u32>((void*)v28, 0x120);  // warm 10
            u64 m22;  // warm 10
            u64 l0 = v31;  // warm 10
            u64 l1 = 0x0;  // warm 10
            for (;;) {  // warm 10
                u32 v33 = At<u32>((void*)l0, 0x1C);
                u64 t20 = (u64)((v33 < v32) ? l1 : l0);
                u64 t21 = (u64)((v33 < v32) ? (u64)((u64)l0 + 0x8) : l0);
                u64 v34 = At<u64>((void*)t21, 0x0);
                if (v34 != 0) {
                    u64 nl0 = v34;
                    u64 nl1 = t20;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m22 = t20;
                    break;
                }
            }
            if (m22 == 0) {  // warm 10
                goto tail6;
            }
            u32 v35 = At<u32>((void*)m22, 0x1C);  // warm 10
            if (v35 > v32) {  // warm 10
                goto tail6;
            }
            f32 v36 = At<f32>((void*)m22, 0x20);  // warm 10
            u32 t22 = (u32)((v36 > 0.0f) ? 1 : 0);  // warm 10
            m29 = t22;  // warm 10
            goto tail8;  // warm 10
        }
        tail6:;
        {
            m29 = 0x0;
        }
        tail8:;
        m50 = m29;
        goto tail9;
    }
    tail0:;
    {
        u32 v37 = (u32)self->mUnk9B;
        u32 t23 = (u32)((v37 != 0x0u) ? 1 : 0);
        m50 = t23;
    }
    tail9:;
    return m50;
}

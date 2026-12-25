// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100EC74A8(void*, u64, u64) __asm__("Fn_7100EC74A8");

struct Obj1EC6DC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x9C];
    u32 mUnkC4;  // 0xC4
    u8 mPadC8[0x30];
    u8 mUnkF8;  // 0xF8
};

u32 Fn_71001EC6DC(Obj1EC6DC* self, u8* a1, u64 a2) __asm__("Fn_71001EC6DC");

// 0x71001EC6DC
u32 Fn_71001EC6DC(Obj1EC6DC* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x20];
    u64 t0 = (u64)(a1) + 0x6F0298ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u32 v1 = (u32)self->mUnkF8;
    u64 m1;
    u64 m2;
    u64 m25;
    u64 m26;
    u64 m56;
    u64 m58;
    u64 m57;
    u32 m66;
    f32 m41;
    f32 m49;
    f32 m42;
    f32 m50;
    f32 m47;
    f32 m51;
    u64 m131;
    if ((u32)(0xAu & (u32)~v1) == 0) {
        u32 v2 = self->mUnkC4;  // cold
        if (v2 != 0) {  // cold
            goto tail0;  // cold
        } else {
            At<u64>(frame, 0x18) = v0;  // cold
            At<u64>(frame, 0x8) = a2;  // cold
            At<void*>(frame, 0x10) = self;  // cold
            m1 = (u64)((u64)self + 0xB0);  // cold
            m2 = (u64)(u64)a1;  // cold
            goto tail1;  // cold
        }
    } else {
        goto tail0;
    }
    tail0:;
    {
        u64 v3 = self->mUnk20;
        if (v3 != 0) {
            At<u64>(frame, 0x8) = a2;  // cold
            At<void*>(frame, 0x10) = self;  // cold
            At<u64>(frame, 0x18) = v0;  // cold
            Pair2 p0 = Fn_7100EC74A8((u8*)v3 + 0x68, 0x0, 0x0);  // cold
            u64 r0 = p0.x;  // cold
            u64 y0 = p0.y;  // cold
            m1 = r0;  // cold
            m2 = y0;  // cold
            goto tail1;  // cold
        } else {
            m25 = v0;
            m26 = a2;
            goto tail2;
        }
    }
    tail1:;
    {
        u32 v4 = (u32)At<u8>((void*)m1, 0x8);
        u64 v5 = At<u64>(frame, 0x8);
        u64 v6 = At<u64>(frame, 0x10);
        u64 v7 = At<u64>(frame, 0x18);
        if (v4 == 0) {
            m25 = v7;
            m26 = v5;
            goto tail2;
        } else {
            u32 v8 = (u32)At<u8>((void*)v6, 0xF8);
            if (!(((v8 >> 1) & 1) != 0)) {
                u64 v9 = At<u64>((void*)v6, 0x20);
                Fn_7100EC74A8((u8*)v9 + 0x68, m2, v5);
            }
            goto tail4;
        }
    }
    tail2:;
    {
        u32 v10 = At<u32>((void*)m25, 0x18);
        if (v10 == 0) {
            goto tail4;  // cold
        }
        f32 v11 = At<f32>((void*)m26, 0x0);
        f32 v12 = At<f32>((void*)m26, 0x4);
        f32 v13 = At<f32>((void*)m26, 0x8);
        f32 v14 = At<f32>((void*)m26, 0xC);
        f32 v15 = At<f32>((void*)m26, 0x10);
        f32 v16 = At<f32>((void*)m26, 0x14);
        u32 v17 = (u32)At<u8>((void*)m25, 0xE0);
        u64 l0 = 0x0;
        u64 l1 = (u64)((u64)m25 + 0x28);
        u64 l2 = (u64)v17;
        u64 l3 = 0x0;
        for (;;) {
            if ((((u32)l2 >> 0) & 1) == 0) {
                m56 = l0;
                m58 = l2;
                m57 = l1;
                m66 = v10;
                m41 = v11;
                m49 = v14;
                m42 = v12;
                m50 = v15;
                m47 = v13;
                m51 = v16;
                goto tail3;
            } else {
                f32 v18 = At<f32>((void*)l1, -0xC);
                f32 v19 = At<f32>((void*)l1, -0x8);
                f32 v20 = At<f32>((void*)l1, -0x4);
                f32 t1 = (v18 >= 0.0f) ? v11 : v14;
                f32 t2 = (v19 >= 0.0f) ? v12 : v15;
                f32 t3 = v19 * t2;
                f32 t4 = __builtin_elementwise_fma(v18, t1, t3);
                f32 t5 = (v20 >= 0.0f) ? v13 : v16;
                f32 v21 = At<f32>((void*)l1, 0x0);
                f32 t6 = __builtin_elementwise_fma(v20, t5, t4);
                if (t6 >= v21) {
                    break;
                } else {
                    m56 = l0;
                    m58 = l2;
                    m57 = l1;
                    m66 = v10;
                    m41 = v11;
                    m49 = v14;
                    m42 = v12;
                    m50 = v15;
                    m47 = v13;
                    m51 = v16;
                    goto tail3;
                }
            }
        }
        m131 = l3;
        goto tail6;
    }
    tail3:;
    {
        u32 t7 = (u32)((u32)m58 >> 1);
        u32 t8 = (u32)(((u64)((u64)m56 + 0x1) >= (u64)m66) ? 1 : 0);
        u64 m95;
        if ((u64)m66 != (u64)((u64)m56 + 0x1)) {
            u64 m84;
            u64 l4 = (u64)((u64)m56 + 0x1);
            u64 l5 = (u64)((u64)m57 + 0x10);
            u64 l6 = (u64)t7;
            u64 l7 = (u64)t8;
            for (;;) {
                if ((((u32)l6 >> 0) & 1) == 0) {
                    goto tail10;
                } else {
                    f32 v22 = At<f32>((void*)l5, -0xC);
                    f32 v23 = At<f32>((void*)l5, -0x8);
                    f32 v24 = At<f32>((void*)l5, -0x4);
                    f32 t9 = (v22 >= 0.0f) ? m41 : m49;
                    f32 t10 = (v23 >= 0.0f) ? m42 : m50;
                    f32 t11 = v23 * t10;
                    f32 t12 = __builtin_elementwise_fma(v22, t9, t11);
                    f32 t13 = (v24 >= 0.0f) ? m47 : m51;
                    f32 v25 = At<f32>((void*)l5, 0x0);
                    f32 t14 = __builtin_elementwise_fma(v24, t13, t12);
                    if (t14 >= v25) {
                        m84 = l7;
                        break;
                    } else {
                        goto tail10;
                    }
                }
                tail10:;
                {
                    u32 t15 = (u32)((u32)l6 >> 1);
                    u32 t16 = (u32)(((u64)((u64)l4 + 0x1) >= (u64)m66) ? 1 : 0);
                    if ((u64)m66 != (u64)((u64)l4 + 0x1)) {
                        u64 nl4 = (u64)((u64)l4 + 0x1);
                        u64 nl5 = (u64)((u64)l5 + 0x10);
                        u64 nl6 = (u64)t15;
                        u64 nl7 = (u64)t16;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        m84 = (u64)t16;
                        break;
                    }
                }
            }
            m95 = m84;
        } else {
            m95 = (u64)t8;
        }
        m131 = m95;
        goto tail6;
    }
    tail4:;
    {
        m131 = 0x1;
        goto tail6;
    }
    tail6:;
    u32 t17 = (u32)((u32)m131 & 0x1u);
    return t17;
}


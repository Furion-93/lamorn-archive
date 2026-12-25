// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C000[] __asm__("g_710182C000");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u8 G_710182C358[] __asm__("g_710182C358");

struct Obj414640 {
    u8 mPad0[0x3F28];
    u64 mUnk3F28;  // 0x3F28
    u64 mUnk3F30;  // 0x3F30
    u64 mUnk3F38;  // 0x3F38
    u64 mUnk3F40;  // 0x3F40
    u64 mUnk3F48;  // 0x3F48
    u64 mUnk3F50;  // 0x3F50
    u64 mUnk3F58;  // 0x3F58
    u32 mUnk3F60;  // 0x3F60
};

void Fn_7100414640(Obj414640* self, u64 a1, f32 f0) __asm__("Fn_7100414640");

// 0x7100414640
void Fn_7100414640(Obj414640* self, u64 a1, f32 f0) {
    u64 v0 = self->mUnk3F28;
    self->mUnk3F28 = 0x0;
    u64 v1 = self->mUnk3F30;
    self->mUnk3F30 = 0x0;
    self->mUnk3F58 = 0x0;
    u64 v2 = self->mUnk3F38;
    u64 v3 = self->mUnk3F40;
    self->mUnk3F38 = 0x0;
    self->mUnk3F40 = 0x0;
    u64 v4 = self->mUnk3F48;
    u64 v5 = self->mUnk3F50;
    self->mUnk3F48 = 0x0;
    self->mUnk3F50 = 0x0;
    u32 v6 = self->mUnk3F60;
    self->mUnk3F60 = 0x0;
    u64 m2;
    u64 m4;
    u64 m3;
    u64 m5;
    if (v6 != 0) {
        u64 m0;
        u64 m1;
        if ((u64)((u64)v3 + 0x1) != 0x80ull) {
            m0 = v2;
            m1 = (u64)((u64)v3 + 0x1);
        } else {
            u64 v7 = At<u64>((void*)v2, 0x8);
            m0 = v7;
            m1 = 0x0;
        }
        m2 = v0;
        m4 = v1;
        m3 = m0;
        m5 = m1;
    } else {
        m2 = v2;
        m4 = v3;
        m3 = v2;
        m5 = v3;
    }
    u64 l2 = m2;
    u64 l3 = m4;
    for (;;) {
        if ((u8*)m3 != (u8*)l2) {
            u64 t0 = (u64)(l2 + (l3 << 5));
            u64 v8 = At<u64>((void*)t0, 0x10);
            u64 v9 = At<u64>((void*)t0, 0x18);
            u64 v10 = At<u64>((void*)t0, 0x20);
            u64 t1 = (u64)(v8 + (u64)((s64)v10 >> 1));
            u64 m6;
            if ((((u32)v10 >> 0) & 1) != 0) {
                u64 v11 = At<u64>((void*)t1, 0x0);
                u64 t2 = (u64)((u8*)v11) + v9;
                u64 v12 = At<u64>((void*)t2, 0x0);
                m6 = v12;
            } else {
                m6 = v9;
            }
            ((f32 (*)(u64, u64))m6)(t1, a1);
            u64 xj0_0 = JUNK_X(0);
            if ((u64)((u64)l3 + 0x1) != 0x80ull) {
                u64 nl3 = (u64)((u64)l3 + 0x1);
                l3 = nl3;
                continue;
            } else {
                u64 v13 = At<u64>((void*)l2, 0x8);
                u64 nl2 = v13;
                u64 nl3 = 0x0;
                l2 = nl2;
                l3 = nl3;
                continue;
            }
        } else {
            if (l3 == m5) {
                break;
            } else {
                u64 t3 = (u64)(l2 + (l3 << 5));
                u64 v14 = At<u64>((void*)t3, 0x10);
                u64 v15 = At<u64>((void*)t3, 0x18);
                u64 v16 = At<u64>((void*)t3, 0x20);
                u64 t4 = (u64)(v14 + (u64)((s64)v16 >> 1));
                u64 m8;
                if ((((u32)v16 >> 0) & 1) != 0) {
                    u64 v17 = At<u64>((void*)t4, 0x0);
                    u64 t5 = (u64)((u8*)v17) + v15;
                    u64 v18 = At<u64>((void*)t5, 0x0);
                    m8 = v18;
                } else {
                    m8 = v15;
                }
                ((f32 (*)(u64, u64))m8)(t4, a1);
                u64 xj1_0 = JUNK_X(0);
                if ((u64)((u64)l3 + 0x1) != 0x80ull) {
                    u64 nl3 = (u64)((u64)l3 + 0x1);
                    l3 = nl3;
                    continue;
                } else {
                    u64 v19 = At<u64>((void*)l2, 0x8);
                    u64 nl2 = v19;
                    u64 nl3 = 0x0;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                }
            }
        }
    }
    if (v4 != 0) {
        u64 l6 = v4;
        u64 l7 = v5;
        for (;;) {
            u64 m11;
            u64 m10;
            if (l7 != l6) {
                u64 v20 = At<u64>((void*)l6, 0x0);
                m11 = v20;
                m10 = l7;
            } else {
                u64 v21 = At<u64>((void*)l7, 0x0);
                m11 = v21;
                m10 = v21;
            }
            u64 v22 = At<u64>((void*)l6, 0x8);
            u64 m12;
            if (m11 != 0) {
                At<u64>((void*)m11, 0x8) = v22;
                u64 v23 = At<u64>((void*)l6, 0x8);
                m12 = v23;
            } else {
                m12 = v22;
            }
            if (m12 != 0) {
                u64 v24 = At<u64>((void*)l6, 0x0);  // cold
                At<u64>((void*)m12, 0x0) = v24;  // cold
            }
            At<u64>((void*)l6, 0x0) = 0x0;
            At<u64>((void*)l6, 0x8) = 0x0;
            u64 v25 = G_710182C348;
            u64 v26 = At<u64>(G_710182C358, 0);
            u64 t6 = (u64)(l6 - v25);
            u64 t7 = (u64)(t6 >> 17);
            u64 t8 = (u64)(t7 & 0x7FFFFFFFFFF8ull);
            u64 t9 = (u64)((u8*)v26) + t8;
            u64 v27 = At<u64>((void*)t9, 0x0);
            u64 v28 = At<u64>(G_710182C358, 0x10);
            u64 t10 = (u64)((v27 == 0x0ull) ? v28 : v27);
            if (!(t10 == 0)) {
                u64 v29 = At<u64>((void*)t10, 0x0);
                u64 v30 = At<u64>((void*)v29, 0x30);
                ((u64 (*)(u64, u64))v30)(t10, l6);
            }
            if (v22 == 0) {
                break;
            } else {
                u64 nl6 = v22;
                u64 nl7 = m10;
                l6 = nl6;
                l7 = nl7;
                continue;
            }
        }
    }
}

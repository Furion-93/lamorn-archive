// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71001872E0(u64, u64, f32, f32, f32, f32) __asm__("Fn_71001872E0");

struct Obj1870B0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x368];
    f32 mUnk390;  // 0x390
    f32 mUnk394;  // 0x394
};

Floats2f Get1870B0(Obj1870B0* self, u64 a1);

// 0x71001870B0
Floats2f Get1870B0(Obj1870B0* self, u64 a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m3;
    u64 m10;
    if ((u32)v2 == 0) {
        m3 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0xF29B7124u) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m10 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m6;
        if ((u8*)m3 == (u8*)t2) {
            m6 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m3 - v1);
            u64 t4 = (u64)(v4 + t3);
            m6 = t4;
        }
        m10 = m6;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m10, 0x0);
    u32 m57;
    u64 m24;
    u64 m48;
    if ((u32)(v5 + 0x1u) == 0) {
        m24 = (u64)(u64)self;  // warm 1
        goto tail2;  // warm 1
    }
    {
        u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t6 = (u64)((u64)a1 + (t5 << 4));
        u64 t7 = (u64)((u8*)t6) + 0x570160ull;
        u64 v6 = At<u64>((void*)t7, 0x0);
        if (v6 == 0) {
            m24 = (u64)(u64)self;  // warm 1
            goto tail2;  // warm 1
        }
        u32 v7 = At<u32>((void*)v6, 0x18);
        if (v7 != v5) {
            m24 = (u64)(u64)self;  // warm 1
            goto tail2;  // warm 1
        }
        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
        u32 t8 = (u32)(v8 & 0x6u);
        if (t8 != 0x2u) {
            m24 = (u64)(u64)self;  // warm 1
            goto tail2;  // warm 1
        }
        u64 v9 = At<u64>((void*)v6, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x10);
        u64 r0 = ((u64 (*)(u64))v10)(v6);
        if ((u32)r0 != 0xF29B7124u) {
            m24 = r0;  // warm 1
            goto tail2;  // warm 1
        }
        u64 v11 = At<u64>((void*)v6, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x10);
        u64 r1 = ((u64 (*)(u64))v12)(v6);
        if ((u32)r1 != 0xF29B7124u) {
            m24 = r1;  // warm 1
            goto tail2;  // warm 1
        }
        u64 t9 = (u64)((u8*)v6) + 0x2172ull;
        u32 v13 = (u32)At<u8>((void*)t9, 0x0);
        u32 t10 = (u32)((v13 != 0x0u) ? 1 : 0);
        m57 = t10;
        m48 = r1;
        goto tail4;
    }
    tail2:;
    {
        m57 = 0x0;
        m48 = m24;
    }
    tail4:;
    u64 v14 = self->mUnk20;
    u64 v15 = At<u64>((void*)v14, 0xF0);
    u64 v16 = (u64)(s32)At<u32>((void*)v14, 0xE8);
    u64 m68;
    u64 m75;
    if ((u32)v16 == 0) {
        m68 = v15;
        goto tail5;
    }
    {
        u64 t11 = (u64)(v16 << 2);
        u64 l2 = v15;
        u64 l3 = t11;
        for (;;) {
            u32 v17 = At<u32>((void*)l2, 0x0);
            if (v17 == 0x97E16E10u) {
                m68 = l2;
                goto tail5;
            } else {
                u64 t12 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    u64 nl3 = t12;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
        }
        m75 = (u64)(u64)G_71013CE3C0;
        goto tail6;
    }
    tail5:;
    {
        u64 t13 = (u64)&((f32*)(v15))[v16];
        u64 m71;
        if ((u8*)m68 == (u8*)t13) {
            m71 = (u64)(u64)G_71013CE3C0;  // warm 1
        } else {
            u64 v18 = At<u64>((void*)v14, 0xB0);
            u64 t14 = (u64)(m68 - v15);
            u64 t15 = (u64)(v18 + t14);
            m71 = t15;
        }
        m75 = m71;
    }
    tail6:;
    u32 v19 = At<u32>((void*)m75, 0x0);
    f32 m101;
    f32 m102;
    u64 m85;
    u64 m107;
    if ((u32)(v19 + 0x1u) == 0) {
        m85 = m48;  // warm 1
        goto tail7;  // warm 1
    }
    {
        u64 t16 = (u64)((u64)v19 & 0x1FFFFull);
        u64 t17 = (u64)((u64)a1 + (t16 << 4));
        u64 t18 = (u64)((u8*)t17) + 0x570160ull;
        u64 v20 = At<u64>((void*)t18, 0x0);
        if (v20 == 0) {
            m85 = m48;  // warm 1
            goto tail7;  // warm 1
        }
        u32 v21 = At<u32>((void*)v20, 0x18);
        if (v21 != v19) {
            m85 = m48;  // warm 1
            goto tail7;  // warm 1
        }
        u32 v22 = (u32)At<u8>((void*)v20, 0x1C);
        u32 t19 = (u32)(v22 & 0x6u);
        if (t19 != 0x2u) {
            m85 = m48;  // warm 1
            goto tail7;  // warm 1
        }
        u64 v23 = At<u64>((void*)v20, 0x0);
        u64 v24 = At<u64>((void*)v23, 0x10);
        u64 r2 = ((u64 (*)(u64))v24)(v20);
        if ((u32)r2 != 0x97E16E10u) {
            m85 = r2;  // warm 1
            goto tail7;  // warm 1
        }
        u64 v25 = At<u64>((void*)v20, 0x0);
        u64 v26 = At<u64>((void*)v25, 0x10);
        u64 r3 = ((u64 (*)(u64))v26)(v20);
        if ((u32)r3 != 0x97E16E10u) {
            m85 = r3;  // warm 1
            goto tail7;  // warm 1
        }
        u64 r4 = Fn_71001872E0(v20, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
        u32 t20 = (u32)(m57 | (u32)r4);
        if (((t20 >> 0) & 1) != 0) {
            m85 = r4;  // warm 1
            goto tail7;  // warm 1
        }
        m101 = 0.0f;
        m102 = 0.0f;
        m107 = r4;
        goto tail10;
    }
    tail7:;
    {
        f32 v27 = self->mUnk390;
        f32 v28 = self->mUnk394;
        m101 = v27;
        m102 = v28;
        m107 = m85;
    }
    tail10:;
    return {m101, m102};
}


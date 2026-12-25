// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
f32 Fn_710069F630(void*, void*) __asm__("Fn_710069F630");

struct Obj4A9FB0 {
    u8 mData[1];
};

struct Vec3_4A9FB0 {
    f32 x, y, z;
};

Vec3_4A9FB0 Fn_71004A9FB0(Obj4A9FB0* self, u8* a1) __asm__("Fn_71004A9FB0");

// 0x71004A9FB0
Vec3_4A9FB0 Fn_71004A9FB0(Obj4A9FB0* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x20);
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
            if (v3 == 0x9007569Fu) {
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
    f32 m40;
    u64 m47;
    u64 m44;
    if ((u32)(v5 + 0x1u) == 0) {
        goto tail2;  // cold
    }
    {
        u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t6 = (u64)((u64)(u64)self + (t5 << 4));
        u64 t7 = (u64)((u8*)t6) + 0x570160ull;
        u64 v6 = At<u64>((void*)t7, 0x0);
        if (v6 == 0) {
            goto tail2;  // cold
        }
        u32 v7 = At<u32>((void*)v6, 0x18);
        if (v7 != v5) {
            goto tail2;  // cold
        }
        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
        u32 t8 = (u32)(v8 & 0x6u);
        if (t8 != 0x2u) {
            goto tail2;  // cold
        }
        u64 v9 = At<u64>((void*)v6, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x10);
        u32 r0 = ((u32 (*)(u64))v10)(v6);
        if ((u32)r0 != 0x9007569Fu) {
            goto tail2;  // cold
        }
        u64 v11 = At<u64>((void*)v6, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x10);
        u64 r1 = ((u64 (*)(u64))v12)(v6);
        if ((u32)r1 != 0x9007569Fu) {
            goto tail2;  // cold
        }
        u64 v13 = At<u64>((void*)v6, 0x20);
        u64 v14 = At<u64>((void*)v13, 0x38);
        u64 v15 = At<u64>((void*)v6, 0x30);
        f32 v16 = At<f32>((void*)v15, 0xDA8);
        m40 = v16;
        m47 = v14;
        m44 = r1;
        goto tail7;
    }
    tail2:;
    {
        u64 v17 = At<u64>(a1, 0x20);
        u64 v18 = At<u64>((void*)v17, 0x38);
        f32 r2 = Fn_710069F630(self, a1);
        u64 xj2_0 = JUNK_X(0);
        m40 = r2;
        m47 = v18;
        m44 = xj2_0;
    }
    tail7:;
    f32 t9 = m40 * 0.0f;
    f32 v19 = At<f32>((void*)m47, 0x3C);
    f32 v20 = At<f32>((void*)m47, 0x40);
    f32 t10 = t9 + v19;
    f32 t11 = m40 + v20;
    f32 v21 = At<f32>((void*)m47, 0x44);
    f32 t12 = t9 + v21;
    return {t10, t11, t12};
}

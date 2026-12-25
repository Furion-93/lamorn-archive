// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BEA20 __asm__("g_71013BEA20");
extern const f32 G_71013BEBC8 __asm__("g_71013BEBC8");
extern const f32 G_71013BECC4 __asm__("g_71013BECC4");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern const f32 G_71013BEEFC __asm__("g_71013BEEFC");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013BF3A0[] __asm__("g_71013BF3A0");
u64 Fn_71000592D0(void*, u64, void*, u64) __asm__("Fn_71000592D0");
f32 Fn_71000F0E7C(void*, u64, void*, u64) __asm__("Fn_71000F0E7C");
u64 Fn_GetHashVal43BB0(u64) __asm__("_Z15GetHashVal43BB0j");
f32 Fn_sinf(f32) __asm__("sinf");

struct ObjCAE0C0 {
    u8 mData[1];
};

u64 InitCAE0C0(ObjCAE0C0* self, u8* a1, u8* a2, u8* a3, f32 f0);

// 0x7100CAE0C0
u64 InitCAE0C0(ObjCAE0C0* self, u8* a1, u8* a2, u8* a3, f32 f0) {
    u64 t0 = (u64)(self) + 0x6F02E0ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    f32 v1 = At<f32>((void*)v0, 0x4);
    u64 r0 = Fn_GetHashVal43BB0(0x4B);
    u64 r1 = Fn_71000592D0((u8*)self + 0x6F0310, r0, (u8*)self + 0x6F0480, 0x1);
    u64 m2;
    if ((((u32)r1 >> 0) & 1) != 0) {
        u32 v2 = At<u32>(a3, 0x0);  // cold
        At<u32>(a1, 0x0) = v2;  // cold
        m2 = r1;  // cold
    } else {
        u64 r2 = Fn_GetHashVal43BB0(0x62);
        f32 r3 = Fn_71000F0E7C((u8*)self + 0x6F0310, r2, (u8*)self + 0x6F0480, 0x1);
        f32 t1 = (r3 == 0.0f) ? 1.25f : r3;
        f32 v3 = At<f32>(a1, 0x0);
        [[gnu::nodebug]] f32 t2 = t1 * f0;
        f32 v4 = At<f32>(a3, 0x0);
        f32 t3 = v4 - v3;
        f32 v5 = G_71013BEBC8;
        f32 t4 = t3 / v5;
        f32 t5 = __builtin_fabsf(t4);
        f32 t6 = 0.0f - t5;
        f32 t7 = (t6 >= 0.0f) ? 0.0f : t5;
        f32 t8 = t7 + -1.0f;
        f32 v6 = G_71013BEA20;
        f32 v7 = G_71013BED30;
        f32 t9 = (t8 >= 0.0f) ? 1.0f : t7;
        f32 t10 = __builtin_elementwise_fma(t9, v7, v6);
        f32 r4 = Fn_sinf(t10);
        f32 t11 = r4 + 1.0f;
        f32 t12 = t11 * 0.5f;
        f32 t13 = 0.0f - t12;
        f32 t14 = (t13 >= 0.0f) ? 0.0f : t12;
        f32 t15 = t14 + -1.0f;
        f32 t16 = (t15 >= 0.0f) ? 1.0f : t14;
        u64 r5 = Fn_GetHashVal43BB0(0x61);
        f32 r6 = Fn_71000F0E7C((u8*)self + 0x6F0310, r5, (u8*)self + 0x6F0480, 0x1);
        f32 t17 = t2 * t16;
        f32 v8 = G_71013BE4D4;
        f32 t18 = (r6 == 0.0f) ? 60.0f : r6;
        f32 t19 = t3 * v8;
        f32 t20 = __builtin_fabsf(t19);
        f32 t21 = t20 / t18;
        f32 v9 = G_71013BECC4;
        f32 t22 = v9 - t21;
        f32 t23 = (t22 >= 0.0f) ? v9 : t21;
        f32 t24 = t23 + -1.0f;
        f32 t25 = (t24 >= 0.0f) ? 1.0f : t23;
        u64 r7 = Fn_GetHashVal43BB0(0x60);
        f32 r8 = Fn_71000F0E7C((u8*)self + 0x6F0310, r7, (u8*)self + 0x6F0480, 0x1);
        u64 xj8_0 = JUNK_X(0);
        f32 v10 = At<f32>(a2, 0x0);
        f32 v11 = G_71013BEF24;
        f32 t26 = -(t17 * v8);
        f32 t27 = r8 * v11;
        f32 v12 = G_71013BEEFC;
        f32 t28 = (r8 == 0.0f) ? v12 : t27;
        f32 t29 = t17 - v10;
        f32 t30 = v10 * v8;
        f32 t31 = t28 * t25;
        f32 t32 = t29 * v8;
        f32 t33 = t17 * v8;
        u32 t34 = (u32)((t32 > 0.0f) ? 1 : 0);
        u64 t35 = (u64)&((f32*)(G_71013BF3A0))[(u64)(u32)t34];
        f32 v13 = At<f32>((void*)t35, 0x0);
        f32 t36 = t31 * v13;
        f32 t37 = __builtin_elementwise_fma(t36, v1, t30);
        f32 t38 = t26 - t37;
        f32 t39 = (t38 >= 0.0f) ? t26 : t37;
        f32 t40 = t39 - t33;
        f32 t41 = (t40 >= 0.0f) ? t33 : t39;
        f32 t42 = t41 * v11;
        At<f32>(a2, 0x0) = t42;
        f32 t43 = v1 * t42;
        f32 v14 = At<f32>(a1, 0x0);
        f32 m0;
        if (!(t3 >= 0.0f)) {
            f32 t44 = v14 - t43;  // cold
            m0 = t44;  // cold
        } else {
            f32 t45 = v14 + t43;
            m0 = t45;
        }
        At<f32>(a1, 0x0) = m0;
        m2 = xj8_0;
    }
    return m2;
}

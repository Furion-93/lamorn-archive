// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013CB294[] __asm__("g_71013CB294");
u64 Fn_71000592D0(void*, u64, void*, u64) __asm__("Fn_71000592D0");
Floats4f Fn_71000F0E7C(void*, u64, void*, u32) __asm__("Fn_71000F0E7C");
u64 Fn_GetHashVal43BB0(u64) __asm__("_Z15GetHashVal43BB0j");

struct ObjCADE80 {
    u8 mData[1];
};

u64 Fn_7100CADE80(ObjCADE80* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100CADE80");

// 0x7100CADE80
u64 Fn_7100CADE80(ObjCADE80* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 m48;
    u64 m73;
    f32 m38;
    f32 m63;
    f32 m39;
    f32 m64;
    f32 m40;
    f32 m65;
    f32 m41;
    f32 m66;
    if (!((((u32)a5 >> 0) & 1) != 0)) {
        m48 = (u64)(u64)self;
        m38 = f0;
        m39 = f1;
        m40 = f2;
        m41 = f3;
        goto tail0;
    }
    {
        u32 v0 = At<u32>(G_71013CB294, 0);
        u64 m9;
        f32 m0;
        f32 m1;
        f32 m2;
        f32 m3;
        f32 m4;
        f32 m5;
        f32 m6;
        f32 m7;
        if (v0 != 0x1344B4AAu) {
            m9 = (u64)(u64)G_71013CB294;
            m0 = f0;
            m1 = f1;
            m2 = f2;
            m3 = f3;
            m4 = f4;
            m5 = f5;
            m6 = f6;
            m7 = f7;
        } else {
            u64 r0 = Fn_GetHashVal43BB0(0xB);
            m9 = r0;
            m0 = 0.0f;
            m1 = 0.0f;
            m2 = 0.0f;
            m3 = 0.0f;
            m4 = 0.0f;
            m5 = 0.0f;
            m6 = 0.0f;
            m7 = 0.0f;
        }
        Floats4f r1 = Fn_71000F0E7C((u8*)self + 0x6F0310, m9, a2, 0x0);
        u64 r2 = Fn_GetHashVal43BB0(0x50);
        u64 r3 = Fn_71000592D0((u8*)self + 0x6F0310, r2, (u8*)self + 0x6F0480, 0x1);
        f32 m19;
        f32 m17;
        void* m20;
        f32 m18;
        if ((((u32)r3 >> 0) & 1) != 0) {
            f32 v1 = At<f32>(a1, 0x4);
            f32 t0 = 0.0f - v1;
            f32 t1 = (t0 >= 0.0f) ? 0.0f : v1;
            f32 t2 = r1.f0 + t1;
            m19 = t2;
            m17 = t1;
            m20 = a1;
            m18 = t0;
        } else {
            m19 = r1.f0;
            m17 = 0.0f;
            m20 = a1;
            m18 = 0.0f;
        }
        f32 v2 = At<f32>(G_71013BEC88, 0);
        if (m19 >= v2) {
            m48 = r3;
            m38 = m17;
            m39 = 0.0f;
            m40 = m18;
            m41 = 0.0f;
            goto tail0;
        }
        u32 v3 = At<u32>(G_71013CB294, 0);
        u64 m25;
        f32 m21;
        if (v3 != 0x1344B4AAu) {
            m25 = (u64)(u64)G_71013CB294;
            m21 = m17;
        } else {
            u64 r4 = Fn_GetHashVal43BB0(0xA);
            m25 = r4;
            m21 = 0.0f;
        }
        Floats4f r5 = Fn_71000F0E7C((u8*)self + 0x6F0310, m25, a2, 0x0);
        u64 r6 = Fn_GetHashVal43BB0(0x50);
        u64 r7 = Fn_71000592D0((u8*)self + 0x6F0310, r6, (u8*)self + 0x6F0480, 0x1);
        f32 m29;
        f32 m27;
        f32 m28;
        if ((((u32)r7 >> 0) & 1) != 0) {
            f32 v4 = At<f32>((void*)m20, 0x4);
            f32 t3 = -(v4);
            f32 t4 = v4 + 0.0f;
            f32 t5 = (t4 >= 0.0f) ? 0.0f : t3;
            f32 t6 = r5.f0 + t5;
            m29 = t6;
            m27 = t5;
            m28 = t3;
        } else {
            m29 = r5.f0;
            m27 = 0.0f;
            m28 = 0.0f;
        }
        if (m29 >= v2) {
            m48 = r7;
            m38 = m27;
            m39 = m28;
            m40 = 0.0f;
            m41 = 0.0f;
            goto tail0;
        }
        f32 v5 = At<f32>(a2, 0x0);
        f32 v6 = At<f32>(a4, 0x0);
        f32 t7 = v5 + v6;
        At<f32>(a4, 0x0) = t7;
        f32 m30;
        f32 m31;
        f32 m32;
        f32 m33;
        if (!(t7 >= 60.0f)) {
            m30 = v5;
            m31 = t7;
            m32 = 60.0f;
            m33 = 0.0f;
        } else {
            f32 v7 = At<f32>(a3, 0x0);
            f32 t8 = t7 + -60.0f;
            f32 v8 = At<f32>(G_71013BE4D4, 0);
            f32 t9 = v7 * v8;
            f32 t10 = t8 + -1.0f;
            f32 t11 = t9 / 5.0f;
            f32 t12 = (t10 >= 0.0f) ? 1.0f : t8;
            f32 t13 = t11 + -1.0f;
            f32 t14 = (t13 >= 0.0f) ? 1.0f : t11;
            f32 t15 = v5 * 90.0f;
            f32 t16 = t12 - t14;
            f32 t17 = (t16 >= 0.0f) ? t14 : t12;
            f32 t18 = __builtin_elementwise_fma(t17, -2.0f, 3.0f);
            f32 t19 = t17 * t18;
            f32 t20 = t17 * t19;
            f32 t21 = t15 * t20;
            f32 t22 = t9 + t21;
            f32 t23 = t9 - t21;
            f32 t24 = 0.0f - t22;
            f32 t25 = 0.0f - t23;
            f32 t26 = (t24 >= 0.0f) ? t22 : 0.0f;
            f32 t28 = t26;
            if (!((!(t9 > 0.0f))))  // cold
                t28 = (f32)((t25 >= 0.0f) ? 0.0f : t23);  // cold
            f32 v9 = At<f32>(G_71013BEF24, 0);
            f32 t29 = t28 * v9;
            At<f32>(a3, 0x0) = t29;
            m30 = t29;
            m31 = v9;
            m32 = 0.0f;
            m33 = t25;
        }
        m73 = r7;
        m63 = m30;
        m64 = m31;
        m65 = m32;
        m66 = m33;
        goto tail1;
    }
    tail0:;
    {
        At<u32>(a4, 0x0) = 0x0;
        m73 = m48;
        m63 = m38;
        m64 = m39;
        m65 = m40;
        m66 = m41;
    }
    tail1:;
    return m73;
}

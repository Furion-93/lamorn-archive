// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
u64 Fn_7100065CA0(u64, void*, void*, void*, f32, f32, f32) __asm__("Fn_7100065CA0");

struct ObjCE4FC {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
};

u64 Fn_71000CE4FC(ObjCE4FC* self, u8* a1) __asm__("Fn_71000CE4FC");

// 0x71000CE4FC
u64 Fn_71000CE4FC(ObjCE4FC* self, u8* a1) {
    alignas(8) u8 loc8[0x38];
    u64 v0 = At<u64>(a1, 0x10);
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 t0 = (u64)((u8*)v1) + 0x7F5D0ull;
    u64 v2 = At<u64>((void*)t0, 0x0);
    u64 v3 = self->mUnk30;
    f32 v4 = At<f32>((void*)v3, 0x1C);
    u64 v5 = At<u64>((void*)v2, 0x488);
    u64 v6 = (u64)(s32)At<u32>((void*)v2, 0x480);
    u64 t1 = (u64)(v5 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x14u);
    f32 t2 = 0.0f - v4;
    f32 t3 = (t2 >= 0.0f) ? 0.0f : v4;
    f32 t4 = t3 + -1.0f;
    f32 t5 = (t4 >= 0.0f) ? 1.0f : t3;
    u64 m8;
    u64 m7;
    u64 m6;
    if ((s32)(u32)v6 < (s32)0x1u) {
        m8 = v5;
        m7 = (u64)(u64)a1;
        m6 = (u64)(u64)self;
    } else {
        u64 t6 = (u64)&((f32*)(v6))[v6];
        u32 v7 = At<u32>((void*)v3, 0x8);
        u64 t7 = (u64)(t6 << 2);
        u64 t8 = (u64)(((unsigned __int128)(u64)t7 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 t9 = (u64)(t8 >> 4);
        u64 m2;
        u64 m1;
        u32 m0;
        u64 l0 = (u64)(u64)self;
        u64 l1 = v5;
        u64 l2 = t9;
        for (;;) {
            u64 t10 = (u64)(l2 >> 1);
            u64 t11 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
            u64 t13 = (u64)(l1 + t10 * 0x14ull);
            u32 v8 = At<u32>((void*)t13, 0x0);
            u64 t14 = (u64)(t10);
            if ((v8 < v7))  // warm 100
                t14 = (u64)((u64)((u64)(l2 + t11)));  // warm 100
            u64 t15 = (u64)((v8 < v7) ? (u64)((u64)t13 + 0x14) : l1);
            if ((s64)t14 > (s64)0x0ull) {
                u64 nl0 = (u64)v8;
                u64 nl1 = t15;
                u64 nl2 = t14;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m2 = t15;
                m1 = t11;
                m0 = v8;
                break;
            }
        }
        m8 = m2;
        m7 = m1;
        m6 = (u64)m0;
    }
    f32 m16;
    if (t1 == m8) {
        m16 = t5;
    } else {
        u32 v9 = At<u32>((void*)v3, 0x8);
        u32 v10 = At<u32>((void*)m8, 0x0);
        f32 m12;
        if (v9 >= v10) {
            u64 v11 = At<u64>((void*)v2, 0x498);
            f32 m9;
            if (v11 == 0) {
                m9 = t5;
            } else {
                u64 t16 = (u64)(m8 - v5);
                u64 t17 = (u64)(t16 >> 2);
                u64 t18 = (u64)(t17 * 0x3333333333333334ull);
                u64 t19 = (u64)((u8*)v11) + t18;
                f32 v12 = At<f32>((void*)t19, 0x0);
                m9 = v12;
            }
            m12 = m9;
        } else {
            m12 = t5;
        }
        m16 = m12;
    }
    u32 v13 = self->mUnk80;
    u64 m29;
    if ((u32)(v13 + 0x1u) == 0) {
        m29 = m6;
    } else {
        u64 t20 = (u64)((u64)v13 & 0x1FFFFull);
        u64 t21 = (u64)((u64)(u64)a1 + (t20 << 4));
        u64 t22 = (u64)((u8*)t21) + 0x570160ull;
        u64 v14 = At<u64>((void*)t22, 0x0);
        u64 m27;
        if (v14 == 0) {
            m27 = m6;
        } else {
            u32 v15 = At<u32>((void*)v14, 0x18);
            u64 m25;
            if (v15 != v13) {
                m25 = m6;
            } else {
                u32 v16 = (u32)At<u8>((void*)v14, 0x1C);
                u32 t23 = (u32)(v16 & 0x6u);
                u64 m23;
                if (t23 != 0x2u) {
                    m23 = m6;
                } else {
                    u64 v17 = At<u64>((void*)v14, 0x0);
                    u64 v18 = At<u64>((void*)v17, 0x10);
                    u64 r0 = ((u64 (*)(u64, u64, f32, f32, f32))v18)(v14, m7, t3, 1.0f, t2);
                    u64 m21;
                    if ((u32)r0 != 0xC04D4753u) {
                        m21 = r0;
                    } else {
                        u32 v19 = self->mUnk18;
                        At<u8>(loc8, 0x34) = 0x0;
                        At<u32>(loc8, 0x0) = v19;
                        u64 r1 = Fn_7100065CA0(v14, a1, (loc8 + 0x0), G_71013CB294, m16, JUNK_S(1), JUNK_S(2));
                        m21 = r1;
                    }
                    m23 = m21;
                }
                m25 = m23;
            }
            m27 = m25;
        }
        m29 = m27;
    }
    return m29;
}

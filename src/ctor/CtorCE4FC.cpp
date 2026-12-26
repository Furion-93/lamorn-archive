// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 kNoRef[] __asm__("g_71013CB294");
u64 Fn_7100065CA0(u64, void*, void*, void*, f32, f32, f32) __asm__("Fn_7100065CA0");

struct ObjCE4FC {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
};

struct Arg1_CE4FC {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

u64 Fn_71000CE4FC(ObjCE4FC* self, Arg1_CE4FC* a1) __asm__("Fn_71000CE4FC");

// 0x71000CE4FC
u64 Fn_71000CE4FC(ObjCE4FC* self, Arg1_CE4FC* a1) {
    alignas(8) u8 loc8[0x38];
    u64 t0 = (u64)((u8*)At<u64>(a1->mUnk10, 0x8)) + 0x7F5D0ull;
    u64 v2 = At<u64>(t0, 0);
    u64 v3 = self->mUnk30;
    f32 v4 = At<f32>(v3, 0x1C);
    u64 v5 = At<u64>(v2, 0x488);
    u64 v6 = (u64)(s32)At<u32>(v2, 0x480);
    u64 t1 = v5 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x14u;
    f32 t2 = 0.0f - v4;
    f32 t3 = (t2 >= 0.0f) ? 0.0f : v4;
    f32 t5 = ((t3 + -1.0f) >= 0.0f) ? 1.0f : t3;
    u64 m8;
    u64 m7;
    u64 m6;
    if ((s32)(u32)v6 < (s32)1) {
        m8 = v5;
        m7 = (u64)a1;
        m6 = (u64)self;
    } else {
        u64 t6 = (u64)&((f32*)(v6))[v6];
        u32 v7 = At<u32>(v3, 0x8);
        u64 t7 = t6 << 2;
        u64 t8 = (u64)(((unsigned __int128)(u64)t7 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 m2;
        u64 m1;
        u32 m0;
        u64 l0 = (u64)self;
        u64 l1 = v5;
        u64 l2 = t8 >> 4;
        for (;;) {
            u64 t10 = l2 >> 1;
            u64 t11 = 0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1);
            u64 t13 = l1 + t10 * 0x14ull;
            u32 v8 = At<u32>(t13, 0);
            u64 t14 = t10;
            if (v8 < v7)  // warm 100
                t14 = (u64)((u64)((u64)(l2 + t11)));  // warm 100
            u64 t15 = (u64)((v8 < v7) ? (u64)((u64)t13 + 0x14) : l1);
            if ((s64)t14 > (s64)0) {
                l0 = (u64)v8;
                l1 = t15;
                l2 = t14;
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
        u32 v9 = At<u32>(v3, 0x8);
        u32 v10 = At<u32>(m8, 0);
        f32 m12;
        if (v9 >= v10) {
            u64 v11 = At<u64>(v2, 0x498);
            f32 m9;
            if (v11 == 0) {
                m9 = t5;
            } else {
                u64 t19 = (u64)((u8*)v11) + (((m8 - v5) >> 2) * 0x3333333333333334ull);
                m9 = At<f32>(t19, 0);
            }
            m12 = m9;
        } else {
            m12 = t5;
        }
        m16 = m12;
    }
    u32 v13 = self->mUnk80;
    u64 m29;
    if ((u32)(v13 + 1) == 0) {
        m29 = m6;
    } else {
        u64 t22 = (u64)((u8*)((u64)a1 + (((u64)v13 & 0x1FFFFull) << 4))) + 0x570160ull;
        u64 v14 = At<u64>(t22, 0);
        u64 m27;
        if (v14 == 0) {
            m27 = m6;
        } else {
            u32 v15 = At<u32>(v14, 0x18);
            u64 m25;
            if (v15 != v13) {
                m25 = m6;
            } else {
                u32 t23 = At<u8>(v14, 0x1C) & 6;
                u64 m23;
                if (t23 != 2) {
                    m23 = m6;
                } else {
                    u64 v18 = At<u64>(At<u64>(v14, 0), 0x10);
                    u64 r0 = ((u64 (*)(u64, u64, f32, f32, f32))v18)(v14, m7, t3, 1.0f, t2);
                    u64 m21;
                    if ((u32)r0 != 0xC04D4753u) {
                        m21 = r0;
                    } else {
                        u32 v19 = self->mUnk18;
                        At<u8>(loc8, 0x34) = 0;
                        At<u32>(loc8, 0) = v19;
                        u64 r1 = Fn_7100065CA0(v14, a1, loc8, kNoRef, m16, JUNK_S(1), JUNK_S(2));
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

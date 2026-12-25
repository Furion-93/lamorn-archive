// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
u64 Fn_71000699D4(void*, void*, u64, u64, f32, f32) __asm__("Fn_71000699D4");

struct Obj698AC {
    u8 mPad0[0x2B0];
    u32 mUnk2B0;  // 0x2B0
    f32 mUnk2B4;  // 0x2B4
    u8 mPad2B8[0xC];
    u32 mUnk2C4;  // 0x2C4
};

u64 Get698AC(Obj698AC* self, u8* a1, u64 a2, u64 a3);

// 0x71000698AC
u64 Get698AC(Obj698AC* self, u8* a1, u64 a2, u64 a3) {
    u32 v0 = self->mUnk2B0;
    u32 t0 = (u32)(v0 - 0x4u);
    if (t0 < 0x3u) {
        return (u64)(u64)self;  // cold
    } else {
        f32 v1 = self->mUnk2B4;
        f32 t1 = __builtin_fabsf(v1);
        f32 v2 = At<f32>(G_71013BEEAC, 0);
        if (t1 < v2) {
            return Fn_71000699D4(self, a1, a2, a3, 1.0f, t1);  // cold
        } else {
            u64 v3 = At<u64>(a1, 0x10);
            u64 t2 = (u64)(a1) + 0x6F02E0ull;
            u64 v4 = At<u64>((void*)t2, 0x0);
            u64 v5 = At<u64>((void*)v3, 0x8);
            f32 v6 = At<f32>((void*)v4, 0x4);
            u64 t3 = (u64)((u8*)v5) + 0x81C20ull;
            u64 v7 = At<u64>((void*)t3, 0x0);
            f32 t4 = v6 / v1;
            f32 m19;
            u64 m21;
            if (v7 == 0) {
                m19 = -1.0f;
                m21 = a2;
            } else {
                u64 v8 = At<u64>((void*)v7, 0x150);
                u64 v9 = (u64)(s32)At<u32>((void*)v7, 0x148);
                u64 t5 = (u64)(v8 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x14u);
                u64 m6;
                u64 m7;
                if ((s32)(u32)v9 < (s32)0x1u) {
                    m6 = v8;  // cold
                    m7 = a2;  // cold
                } else {
                    u64 t6 = (u64)&((f32*)(v9))[v9];
                    u32 v10 = self->mUnk2C4;
                    u64 t7 = (u64)(t6 << 2);
                    u64 t8 = (u64)(((unsigned __int128)(u64)t7 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                    u64 t9 = (u64)(t8 >> 4);
                    u64 m0;
                    u64 m5;
                    u64 l0 = v8;
                    u64 l1 = t9;
                    for (;;) {
                        u64 t10 = (u64)(l1 >> 1);
                        u64 t11 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                        u64 t12 = (u64)(l1 + t11);
                        u64 t13 = (u64)(l0 + t10 * 0x14ull);
                        u32 v11 = At<u32>((void*)t13, 0x0);
                        u64 t14 = (u64)((v11 < v10) ? t12 : t10);
                        u64 t15 = (u64)((v11 < v10) ? (u64)((u64)t13 + 0x14) : l0);
                        if ((s64)t14 > (s64)0x0ull) {
                            u64 nl0 = t15;
                            u64 nl1 = t14;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m0 = t15;
                            m5 = t11;
                            break;
                        }
                    }
                    m6 = m0;
                    m7 = m5;
                }
                f32 m15;
                if (t5 == m6) {
                    m15 = -1.0f;
                } else {
                    u32 v12 = self->mUnk2C4;
                    u32 v13 = At<u32>((void*)m6, 0x0);
                    f32 m11;
                    if (v12 >= v13) {
                        u64 v14 = At<u64>((void*)v7, 0x160);  // cold
                        f32 m8;  // cold
                        if (v14 == 0) {  // cold
                            m8 = -1.0f;  // cold
                        } else {
                            u64 t16 = (u64)(m6 - v8);  // cold
                            u64 t17 = (u64)(t16 >> 2);  // cold
                            u64 t18 = (u64)(t17 * 0x6666666666666668ull);  // cold
                            u64 t19 = (u64)((u8*)v14) + t18;  // cold
                            f32 v15 = At<f32>((void*)t19, 0x0);  // cold
                            m8 = v15;  // cold
                        }
                        m11 = m8;  // cold
                    } else {
                        m11 = -1.0f;
                    }
                    m15 = m11;
                }
                m19 = m15;
                m21 = m7;
            }
            f32 t20 = t4 + m19;
            f32 t21 = 1.0f - t20;
            f32 t22 = (t21 >= 0.0f) ? t20 : 1.0f;
            return Fn_71000699D4(self, a1, m21, a3, t22, 1.0f);
        }
    }
}

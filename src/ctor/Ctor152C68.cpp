// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71001527CC(void*, u64, u64) __asm__("Fn_71001527CC");
void Fn_ReserveHeapU16(void*, u64) __asm__("_Z14ReserveHeapU16P12PolicyVectorIt16HeapInlinePolicyEm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj152C68 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x14C];
    u32 mUnk184;  // 0x184
    u32 mUnk188;  // 0x188
    u8 mPad18C[0x94];
    u32 mUnk220;  // 0x220
};

struct Ret152C68 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret152C68 Fn_7100152C68(Obj152C68* self, u64 a1, u8* a2, u8* a3) __asm__("Fn_7100152C68");

// 0x7100152C68
Ret152C68 Fn_7100152C68(Obj152C68* self, u64 a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x60];
    Ret152C68 ret;
    u64 v0 = self->mUnk20;
    u32 v1 = At<u32>(a2, 0x0);
    u32 v2 = At<u32>(a2, 0x4);
    u64 v3 = At<u64>((void*)v0, 0x90);
    u32 t0 = (u32)(v2 - v1);
    u32 t1 = (u32)(t0 + 0x1u);
    u32 v4 = At<u32>((void*)v3, 0x0);
    u32 t2 = (u32)(0x3039u + v4 * 0x41C64E6Du);
    u32 t3 = (u32)(t2 >> 16);
    At<u32>((void*)v3, 0x0) = t2;
    u32 t4 = (u32)(t1 == 0 ? 0 : ((s32)t3 == (u32)1 << 31 && (s32)t1 == -1) ? (s32)t3 : (s32)t3 / (s32)t1);
    u32 t5 = (u32)(t3 - t4 * t1);
    u32 v5 = self->mUnk188;
    u32 v6 = self->mUnk184;
    u32 t6 = (u32)(t5 + v1);
    u64 v7 = self->mUnk30;
    u32 t7 = (u32)(v5 - v6);
    u32 t8 = (u32)(t7 & ~ (u32)((s32)t7 >> 31));
    u32 v8 = At<u32>((void*)v7, 0x50);
    u32 m2;
    if ((s32)v8 >= (s32)0x1u) {
        u32 v9 = self->mUnk220;
        u32 t9 = (u32)(v8 - v9);
        u32 t10 = (u32)(t9 & ~ (u32)((s32)t9 >> 31));
        u32 t11 = (u32)(((s32)t8 < (s32)t10) ? t8 : t10);
        m2 = t11;
    } else {
        m2 = t8;
    }
    At<u64>(&ret, 0x0) = 0x0;
    ret.mUnk08 = 0x0;
    u32 t12 = (u32)(((s32)t6 < (s32)m2) ? t6 : m2);
    u64 m34;
    if (t12 != 0) {
        u64 t13 = (u64)((u64)((s64)(u64)((u64)t12 << 32) >> 32) << 1);
        u64 r0 = Fn__ZnamPKcPv(t13, G_71013B3A56, 0x0);
        ret.mUnk08 = r0;
        At<u32>(&ret, 0x4) = t12;
        u64 m26;
        if ((s32)t12 < (s32)0x1u) {
            m26 = r0;
        } else {
            u64 m16;
            u64 l0 = (u64)t12;
            for (;;) {
                u32 v10 = At<u32>(a3, 0x0);
                u64 m3;
                if ((s32)v10 >= (s32)0x1u) {
                    u32 v11 = At<u32>((void*)v3, 0x0);
                    u32 t14 = (u32)(0x3039u + v11 * 0x41C64E6Du);
                    At<u32>((void*)v3, 0x0) = t14;
                    u32 t15 = (u32)(t14 >> 16);
                    u32 t16 = (u32)(v10 == 0 ? 0 : t15 / v10);
                    u32 t17 = (u32)(t15 - t16 * v10);
                    u64 v12 = At<u64>(a3, 0x8);
                    u64 t18 = (u64)(v12 + (u64)(u64)(u32)t17 * (u64)(u64)(u32)0x30u);
                    m3 = t18;
                } else {
                    m3 = 0x0;
                }
                u64 r1 = Fn_71001527CC(self, a1, m3);
                u32 v13 = At<u32>(&ret, 0x0);
                u32 v14 = At<u32>(&ret, 0x4);
                u32 m11;
                u64 m9;
                if ((s32)v13 >= (s32)v14) {
                    u32 t19 = (u32)(v14 << 1);
                    At<u32>(frame, 0x1C) = (u32)r1;
                    u32 t20 = (u32)((v14 == 0x0u) ? 0x4u : t19);
                    u64 t21 = (u64)(s32)t20;
                    Fn_ReserveHeapU16(&ret, t21);
                    u32 v15 = At<u32>(frame, 0x1C);
                    u32 v16 = At<u32>(&ret, 0x0);
                    m11 = v16;
                    m9 = (u64)v15;
                } else {
                    m11 = v13;
                    m9 = r1;
                }
                u64 v17 = ret.mUnk08;
                u32 t22 = (u32)(m11 + 0x1u);
                u32 t23 = (u32)((u32)l0 - 0x1u);
                At<u32>(&ret, 0x0) = t22;
                u64 t24 = (u64)((u8*)v17) + ((u64)(s32)m11 << 1);
                At<u16>((void*)t24, 0x0) = (u16)(u32)m9;
                if ((u32)l0 != 0x1u) {
                    l0 = (u64)t23;
                    continue;
                } else {
                    m16 = m9;
                    break;
                }
            }
            m26 = m16;
        }
        m34 = m26;
    } else {
        m34 = (u64)(u64)self;
    }
    return ret;
}

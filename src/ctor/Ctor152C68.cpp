// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71001527CC(void*, u64, u64) __asm__("Fn_71001527CC");
void ReserveHeapU16(void*, u64) __asm__("_Z14ReserveHeapU16P12PolicyVectorIt16HeapInlinePolicyEm");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj152C68 {
    u8 mPad00[0x20];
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

struct Arg2_152C68 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

struct Arg3_152C68 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

Ret152C68 Fn_7100152C68(Obj152C68* self, u64 a1, Arg2_152C68* a2, Arg3_152C68* a3) __asm__("Fn_7100152C68");

// 0x7100152C68
Ret152C68 Fn_7100152C68(Obj152C68* self, u64 a1, Arg2_152C68* a2, Arg3_152C68* a3) {
    alignas(16) u8 frame[0x60];
    Ret152C68 ret;
    u8* v0 = (u8*)self->mUnk20;
    u32 v1 = a2->mUnk00;
    u32 v2 = a2->mUnk04;
    u8* v3 = At<u8*>(v0, 0x90);
    u32 t1 = (v2 - v1) + 1;
    u32 t2 = 0x3039u + At<u32>(v3, 0) * 0x41C64E6Du;
    u32 t3 = t2 >> 16;
    At<u32>(v3, 0) = t2;
    u32 t4 = (u32)(t1 == 0 ? 0 : ((s32)t3 == (u32)1 << 31 && (s32)t1 == -1) ? (s32)t3 : (s32)t3 / (s32)t1);
    u32 t5 = t3 - t4 * t1;
    u32 v5 = self->mUnk188;
    u32 v6 = self->mUnk184;
    u32 t6 = t5 + v1;
    u8* v7 = (u8*)self->mUnk30;
    u32 t7 = v5 - v6;
    u32 t8 = (u32)(t7 & ~ (u32)((s32)t7 >> 31));
    u32 v8 = At<u32>(v7, 0x50);
    u32 m2;
    if ((s32)v8 >= (s32)1) {
        u32 v9 = self->mUnk220;
        u32 t9 = v8 - v9;
        u32 t10 = (u32)(t9 & ~ (u32)((s32)t9 >> 31));
        u32 t11 = (u32)(((s32)t8 < (s32)t10) ? t8 : t10);
        m2 = t11;
    } else {
        m2 = t8;
    }
    At<u64>(&ret, 0x0) = 0;
    ret.mUnk08 = 0;
    u32 t12 = (u32)(((s32)t6 < (s32)m2) ? t6 : m2);
    u64 m34;
    if (t12 != 0) {
        u64 t13 = (u64)((u64)((s64)(u64)((u64)t12 << 32) >> 32) << 1);
        u64 r0 = AllocArrayTagged(t13, kAllocTag, 0);
        ret.mUnk08 = r0;
        At<u32>(&ret, 0x4) = t12;
        u64 m26;
        if ((s32)t12 < (s32)1) {
            m26 = r0;
        } else {
            u64 m16;
            u64 l0 = (u64)t12;
            for (;;) {
                u32 v10 = a3->mUnk00;
                u64 m3;
                if ((s32)v10 >= (s32)1) {
                    u32 t14 = 0x3039u + At<u32>(v3, 0) * 0x41C64E6Du;
                    At<u32>(v3, 0) = t14;
                    u32 t15 = t14 >> 16;
                    u32 t17 = t15 - (v10 == 0 ? 0 : t15 / v10) * v10;
                    u64 v12 = a3->mUnk08;
                    u64 t18 = v12 + (u64)(u32)t17 * (u64)(u32)0x30u;
                    m3 = t18;
                } else {
                    m3 = 0;
                }
                u64 r1 = Fn_71001527CC(self, a1, m3);
                u32 v13 = At<u32>(&ret, 0x0);
                u32 v14 = At<u32>(&ret, 0x4);
                u32 m11;
                u64 m9;
                if ((s32)v13 >= (s32)v14) {
                    At<u32>(frame, 0x1C) = (u32)r1;
                    u64 t21 = (u64)(s32)((v14 == 0) ? 4 : (v14 << 1));
                    ReserveHeapU16(&ret, t21);
                    u32 v15 = At<u32>(frame, 0x1C);
                    m11 = At<u32>(&ret, 0x0);
                    m9 = (u64)v15;
                } else {
                    m11 = v13;
                    m9 = r1;
                }
                u8* v17 = (u8*)(ret.mUnk08);
                u32 t23 = (u32)l0 - 1;
                At<u32>(&ret, 0x0) = m11 + 1;
                u8* t24 = (u8*)((u64)(v17) + ((u64)(s32)m11 << 1));
                At<u16>(t24, 0) = (u16)(u32)m9;
                if ((u32)l0 != 1) {
                    l0 = (u64)t23;
                    continue;
                }
                m16 = m9;
                break;
            }
            m26 = m16;
        }
        m34 = m26;
    } else {
        m34 = (u64)self;
    }
    return ret;
}

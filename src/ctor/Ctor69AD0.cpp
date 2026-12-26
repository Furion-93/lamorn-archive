// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013CB000[] __asm__("g_71013CB000");
extern const u32 G_71013CB294 __asm__("g_71013CB294");
u64 Fn_7100AE30F0(u64, u64) __asm__("Fn_7100AE30F0");
void Fn_71011FE3E0(u64, u64, u64, u64, u64, u64) __asm__("Fn_71011FE3E0");

struct Obj69AD0 {
    u8 mPad00[0x148];
    u32 mUnk148;  // 0x148
    u8 mPad14C[0x4];
    u64 mUnk150;  // 0x150
    u8 mPad158[0x8];
    u64 mUnk160;  // 0x160
};

void Fn_7100069AD0(Obj69AD0* self, u64 a1, u8* a2, u64 a3, f32 f0) __asm__("Fn_7100069AD0");

// 0x7100069AD0
void Fn_7100069AD0(Obj69AD0* self, u64 a1, u8* a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 m69;
    if (!(f0 == 1.0f)) {
        u64 v0 = self->mUnk150;
        u64 v1 = (u64)(s32)self->mUnk148;
        u8* t0 = (u8*)((u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x14u));
        u64 m6;
        void* m15;
        if ((s32)(u32)v1 < (s32)1) {
            m6 = v0;
            m15 = a2;
        } else {
            u32 v2 = At<u32>(a2, 0);
            u64 t2 = (v1 + (v1 << 2)) << 2;
            u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 m0;
            u64 l0 = v0;
            u64 l1 = t3 >> 4;
            u64 l2 = 0;
            for (;;) {
                u64 t5 = l1 >> 1;
                u64 t7 = l1 + (0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                u8* t8 = (u8*)(l0 + t5 * 0x14ull);
                u32 v3 = At<u32>(t8, 0);
                u64 t9 = (v3 < v2) ? t7 : t5;
                u64 t10 = (u64)((v3 < v2) ? (u64)((u64)t8 + 0x14) : l0);
                if ((s64)t9 > (s64)0) {
                    u64 nl2 = t5;
                    l0 = t10;
                    l1 = t9;
                    l2 = nl2;
                    continue;
                } else {
                    m0 = t10;
                    break;
                }
            }
            m6 = m0;
            m15 = a2;
        }
        if (!((u8*)m6 == t0)) {
            if (At<u32>(m15, 0) >= At<u32>(m6, 0)) {
                u64 v6 = self->mUnk160;  // cold
                if (v6 != 0) {  // cold
                    u8* t13 = (u8*)(v6 + ((m6 - v0) >> 2) * 0x6666666666666668ull);  // cold
                    if (At<f32>(t13, 0) != f0) {  // cold
                        At<f32>(t13, 0) = f0;  // cold
                    }
                }
            }
        }
        m69 = (u64)self;
    } else {
        u64 m43;
        f32 l3 = f0;
        f32 l4 = 1.0f;
        u64 l5 = (u64)self;
        u64 l6 = a1;
        u64 l7 = 0xCCCCCCCCCCCCCCCD;
        u64 l8 = 0xFFFFFFFFFFFFFFFF;
        u64 l9 = 0x6666666666666668;
        u64 l10 = FloatBits(1.0f);
        u64 l11 = (u64)a2;
        u64 l12 = a3;
        u64 l13 = (u64)self + 0x170;
        u64 l14 = 0x14;
        for (;;) {
            u64 v8 = (u64)(s32)At<u32>(l5, 0x148);
            u64 v9 = At<u64>(l5, 0x150);
            u64 m36;
            u64 m38;
            u64 m39;
            u64 m40;
            if ((s32)(u32)v8 < (s32)1) {
                m36 = v9;
                m38 = l12;
                m39 = 0;
                m40 = 0;
            } else {
                u64 t14 = (u64)&((f32*)(v8))[v8];
                u32 v10 = At<u32>(l11, 0);
                u64 t16 = (u64)(((unsigned __int128)(u64)(t14 << 2) * (unsigned __int128)(u64)l7) >> 64);
                u64 m30;
                u64 m31;
                u32 m32;
                u64 m33;
                u64 l15 = t16;
                u64 l16 = v9;
                u64 l17 = t16 >> 4;
                for (;;) {
                    u64 t18 = l17 >> 1;
                    u64 t19 = l8 ^ (l17 >> 1);
                    u8* t21 = (u8*)(l16 + t18 * l14);
                    u32 v11 = At<u32>(t21, 0);
                    u64 t22 = (v11 < v10) ? (l17 + t19) : t18;
                    u64 t23 = (u64)((v11 < v10) ? (u64)((u64)t21 + 0x14) : l16);
                    if ((s64)t22 > (s64)0) {
                        u64 nl15 = t18;
                        l15 = nl15;
                        l16 = t23;
                        l17 = t22;
                        continue;
                    } else {
                        m30 = t23;
                        m31 = t22;
                        m32 = v11;
                        m33 = t19;
                        break;
                    }
                }
                m36 = m30;
                m38 = m31;
                m39 = (u64)m32;
                m40 = m33;
            }
            u8* t24 = (u8*)((u64)(v9 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)(u32)l14));
            if ((u8*)m36 == t24) {
                m43 = l5;
                break;
            } else {
                if (At<u32>(l11, 0) < At<u32>(m36, 0)) {
                    m43 = l5;
                    break;
                } else {
                    u64 v14 = At<u64>(l5, 0x160);
                    if (v14 == 0) {
                        m43 = l5;
                        break;
                    } else {
                        u8* t27 = (u8*)(v14 + ((m36 - v9) >> 2) * l9);
                        if (At<f32>(t27, 0) == l4) {
                            m43 = l5;
                            break;
                        } else {
                            At<u64>(frame, 0x28) = l5;
                            At<u32>(t27, 0) = (u32)l10;
                            At<u64>(frame, 0) = l13;
                            At<u64>(frame, 0x8) = l6;
                            Fn_71011FE3E0(l13, l6, l11, m38, m39, m40);
                            u8* r1 = (u8*)Fn_7100AE30F0(At<u64>(frame, 0x28), l11);
                            u64 v17 = At<u64>(frame, 0);
                            u64 v18 = At<u64>(frame, 0x8);
                            u64 v19 = At<u64>(frame, 0x28);
                            if (r1 == 0) {
                                m43 = v19;
                                break;
                            } else {
                                if (At<u32>(r1, 0x14) == G_71013CB294) {
                                    m43 = v19;
                                    break;
                                } else {
                                    u64 nl6 = v18;
                                    u64 nl7 = 0xCCCCCCCCCCCCCCCD;
                                    u64 nl10 = FloatBits(1.0f);
                                    u64 nl11 = (u64)r1 + 0x14;
                                    u64 nl14 = 0x14;
                                    l4 = 1.0f;
                                    l5 = v19;
                                    l6 = nl6;
                                    l7 = nl7;
                                    l8 = 0xFFFFFFFFFFFFFFFF;
                                    l9 = 0x6666666666666668;
                                    l10 = nl10;
                                    l11 = nl11;
                                    l13 = v17;
                                    l14 = nl14;
                                    continue;
                                }
                            }
                        }
                    }
                }
            }
        }
        m69 = m43;
    }
}

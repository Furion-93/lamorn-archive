// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101783350[] __asm__("g_7101783350");
extern u8 G_7101823AC8[] __asm__("g_7101823AC8");
u64 Fn_710018873C(void*, u64) __asm__("Fn_710018873C");
u64 Fn_ChildUpdateGroup_Update(void*, void*) __asm__("_ZN16ChildUpdateGroup6UpdateEPv");

struct Obj188510 {
    u8 mPad0[0x150];
    u8 mUnk150;  // 0x150
    u8 mPad151[0x17];
    u32 mUnk168;  // 0x168
    u8 mPad16C[0x4];
    u64 mUnk170;  // 0x170
    u8 mPad178[0x60];
    u8 mUnk1D8;  // 0x1D8
};

u64 Init188510(Obj188510* self, u8* a1, f32 f0);

// 0x7100188510
u64 Init188510(Obj188510* self, u8* a1, f32 f0) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x98];
    u32 v0 = (u32)self->mUnk1D8;
    void* m7;
    u64 m5;
    if (v0 == 0) {
        m7 = a1;
        m5 = (u64)(u64)self;
    } else {
        u64 v1 = (u64)(s32)At<u32>(a1, 0x0);
        u64 m3;
        if ((u32)v1 != 0) {
            u64 v2 = At<u64>(a1, 0x8);
            u64 t0 = (u64)(v1 + (v1 << 1));
            u64 t1 = (u64)(t0 << 4);
            u64 m0;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = v2;
            u64 l3 = t1;
            for (;;) {
                u64 r0 = Fn_710018873C((u8*)self + 0x1C8, l2);
                u64 t2 = (u64)(l3 - 0x30ull);
                if (l3 == 0x30ull) {
                    m0 = r0;
                    break;
                } else {
                    u64 nl1 = r0;
                    u64 nl2 = (u64)((u64)l2 + 0x30);
                    u64 nl3 = t2;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                }
            }
            m3 = m0;
        } else {
            m3 = (u64)(u64)self;
        }
        m7 = a1;
        m5 = m3;
    }
    u64 v3 = (u64)(s32)At<u32>((void*)m7, 0x10);
    u64 m62;
    if ((u32)v3 != 0) {
        u64 v4 = At<u64>((void*)m7, 0x18);
        u64 t3 = (u64)(v4 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x30u);
        u64 m56;
        u64 l4 = m5;
        u64 l5 = (u64)(u64)(G_7101783350 + 0x10);
        u64 l6 = 0xFFFFFFFF;
        u64 l7 = v4;
        u64 l8 = 0x32584554;
        u64 l9 = t3;
        u64 l10 = 0x30584554;
        u64 l11 = 0x31584554;
        for (;;) {
            u64 v5 = At<u64>((void*)l7, 0x0);
            u32 t4 = (u32)__builtin_bswap32((u32)v5);
            u32 m10;
            if (t4 == (u32)l10) {
                m10 = 0x0;
            } else {
                u32 m9;
                if (t4 == (u32)l11) {
                    m9 = 0x1;
                } else {
                    u32 m8;
                    if (t4 == (u32)l8) {
                        m8 = 0x2;
                    } else {
                        m8 = (u32)l6;
                    }
                    m9 = m8;
                }
                m10 = m9;
            }
            u32 v6 = (u32)At<u16>((void*)l7, 0x28);
            u64 t5 = (u64)(v5 >> 32);
            u64 m50;
            u64 m51;
            u64 m52;
            u64 m53;
            u64 m54;
            u64 m55;
            if (((v6 >> 1) & 1) != 0) {
                u64 v7 = At<u64>(G_7101823AC8, 0);
                At<u32>(loc8, 0x8) = (u32)t5;
                At<u32>(loc8, 0xC) = m10;
                At<void*>(loc8, 0x0) = (u8*)v7 + 0x10;
                u64 r1 = Fn_ChildUpdateGroup_Update((u8*)self + 0x150, (loc8 + 0x0));
                m50 = r1;
                m51 = l5;
                m52 = (u64)(u32)l6;
                m53 = l8;
                m54 = l10;
                m55 = l11;
            } else {
                At<u32>(loc8, 0x8) = (u32)t5;
                At<u32>(loc8, 0xC) = m10;
                u64 v8 = At<u64>((void*)l7, 0x18);
                u64 v9 = At<u64>((void*)l7, 0x20);
                u64 v10 = At<u64>((void*)l7, 0x8);
                u64 v11 = At<u64>((void*)l7, 0x10);
                At<u64>(loc8, 0x0) = l5;
                At<u8>(loc8, 0x34) = 0x0;
                At<u64>(loc8, 0x20) = v8;
                At<u64>(loc8, 0x28) = v9;
                u64 v12 = (u64)(s32)self->mUnk168;
                At<u64>(loc8, 0x10) = v10;
                At<u64>(loc8, 0x18) = v11;
                u64 m44;
                u64 m45;
                u64 m46;
                u64 m47;
                u64 m48;
                u64 m49;
                if ((u32)v12 != 0) {
                    u64 v13 = self->mUnk170;
                    u64 t6 = (u64)(v12 << 3);
                    At<u64>(loc0, 0x0) = l5;
                    u64 m15;
                    u64 m16;
                    u64 l12 = l4;
                    u64 l13 = v13;
                    u64 l14 = t6;
                    for (;;) {
                        u64 v14 = At<u64>((void*)l13, 0x0);
                        u64 v15 = At<u64>((void*)v14, 0x0);
                        u64 v16 = At<u64>((void*)v15, 0x38);
                        Pair2 p2 = ((Pair2 (*)(u64, void*, void*))v16)(v14, (loc8 + 0x0), (loc8 + 0x34));
                        u64 r2 = p2.x;
                        u64 y2 = p2.y;
                        u64 t7 = (u64)(l14 - 0x8ull);
                        if (l14 != 0x8ull) {
                            u64 nl12 = r2;
                            u64 nl13 = (u64)((u64)l13 + 0x8);
                            u64 nl14 = t7;
                            l12 = nl12;
                            l13 = nl13;
                            l14 = nl14;
                            continue;
                        } else {
                            m15 = r2;
                            m16 = y2;
                            break;
                        }
                    }
                    u32 v17 = (u32)At<u8>(loc8, 0x34);
                    u64 v18 = At<u64>(loc0, 0x0);
                    u64 m39;
                    u64 m41;
                    u64 m42;
                    u64 m43;
                    if (((v17 >> 0) & 1) == 0) {
                        m39 = m15;
                        m41 = v18;
                        m42 = l10;
                        m43 = l11;
                    } else {
                        u64 v19 = (u64)(s32)self->mUnk168;
                        u32 m32;
                        u64 m30;
                        if ((u32)v19 != 0) {
                            u64 v20 = self->mUnk170;
                            u64 t8 = (u64)(v19 << 3);
                            u32 m24;
                            u64 m22;
                            u64 l15 = m15;
                            u64 l16 = m16;
                            u64 l17 = 0x0;
                            u64 l18 = v20;
                            u64 l19 = t8;
                            for (;;) {
                                u64 v21 = At<u64>((void*)l18, 0x0);
                                u64 v22 = At<u64>((void*)v21, 0x0);
                                u64 v23 = At<u64>((void*)v22, 0x18);
                                Pair2 p3 = ((Pair2 (*)(u64))v23)(v21);
                                u64 r3 = p3.x;
                                u64 y3 = p3.y;
                                u32 t9 = (u32)((u32)r3 | (u32)l17);
                                u64 t10 = (u64)(l19 - 0x8ull);
                                if (l19 == 0x8ull) {
                                    m24 = t9;
                                    m22 = r3;
                                    break;
                                } else {
                                    u64 nl15 = r3;
                                    u64 nl16 = y3;
                                    u64 nl17 = (u64)t9;
                                    u64 nl18 = (u64)((u64)l18 + 0x8);
                                    u64 nl19 = t10;
                                    l15 = nl15;
                                    l16 = nl16;
                                    l17 = nl17;
                                    l18 = nl18;
                                    l19 = nl19;
                                    continue;
                                }
                            }
                            m32 = m24;
                            m30 = m22;
                        } else {
                            m32 = 0x0;
                            m30 = m15;
                        }
                        u64 v24 = At<u64>(loc0, 0x0);
                        self->mUnk150 = (u8)m32;
                        m39 = m30;
                        m41 = v24;
                        m42 = (u64)(u32)l10;
                        m43 = 0x31584554;
                    }
                    m44 = m39;
                    m45 = m41;
                    m46 = 0xFFFFFFFF;
                    m47 = (u64)(u32)l8;
                    m48 = m42;
                    m49 = m43;
                } else {
                    m44 = l4;
                    m45 = l5;
                    m46 = l6;
                    m47 = l8;
                    m48 = l10;
                    m49 = l11;
                }
                m50 = m44;
                m51 = m45;
                m52 = m46;
                m53 = m47;
                m54 = m48;
                m55 = m49;
            }
            if ((u64)((u64)l7 + 0x30) == l9) {
                m56 = m50;
                break;
            } else {
                u64 nl4 = m50;
                u64 nl5 = m51;
                u64 nl6 = m52;
                u64 nl7 = (u64)((u64)l7 + 0x30);
                u64 nl8 = m53;
                u64 nl10 = m54;
                u64 nl11 = m55;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l10 = nl10;
                l11 = nl11;
                continue;
            }
        }
        m62 = m56;
    } else {
        m62 = m5;
    }
    return m62;
}

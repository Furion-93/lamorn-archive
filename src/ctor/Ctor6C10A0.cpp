// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71006C1208(void*, u64) __asm__("Fn_71006C1208");
void Fn_71006C128C(void*) __asm__("Fn_71006C128C");
u64 Fn_RefPairVector800B54_Erase(void*, u64, void*) __asm__("_ZN19RefPairVector800B545EraseEP13RefPair800B54S1_");

struct Obj6C10A0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xC8];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0xC];
    u32 mUnk100;  // 0x100
    u8 mPad104[0x4];
    u64 mUnk108;  // 0x108
    u8 mPad110[0x4BC];
    u8 mUnk5CC;  // 0x5CC
};

void Fn_71006C10A0(Obj6C10A0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71006C10A0");

// 0x71006C10A0
void Fn_71006C10A0(Obj6C10A0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = (u32)self->mUnk5CC;
    if (!(v0 != 0)) {
        u64 v1 = (u64)(s32)self->mUnk100;
        u64 m21;
        if ((u32)v1 == 0) {
            m21 = v1;
        } else {
            u64 v2 = self->mUnk108;
            u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x30u);
            f32 l0 = f0;
            f32 l1 = f1;
            f32 l2 = f2;
            f32 l3 = f3;
            f32 l4 = f4;
            f32 l5 = f5;
            f32 l6 = f6;
            f32 l7 = f7;
            u64 l8 = (u64)(u64)self;
            u64 l9 = v2;
            u64 l10 = a4;
            u64 l11 = a5;
            u64 l12 = a6;
            u64 l13 = a7;
            for (;;) {
                u32 v3 = At<u32>((void*)l9, 0x8);
                u64 m11;
                if (v3 == 0) {
                    m11 = l8;
                } else {
                    u64 v4 = self->mUnk20;
                    u64 v5 = At<u64>((void*)l9, 0x10);
                    u64 m6;
                    f32 l14 = l0;
                    f32 l15 = l1;
                    f32 l16 = l2;
                    f32 l17 = l3;
                    f32 l18 = l4;
                    f32 l19 = l5;
                    f32 l20 = l6;
                    f32 l21 = l7;
                    u64 l22 = l8;
                    u64 l23 = v5;
                    u64 l24 = l10;
                    u64 l25 = l11;
                    u64 l26 = l12;
                    u64 l27 = l13;
                    for (;;) {
                        u64 v6 = At<u64>((void*)l23, 0x0);
                        u64 m5;
                        u64 m3;
                        if (v6 == 0) {
                            u64 r0 = Fn_RefPairVector800B54_Erase((u8*)l9 + 0x8, l23, (u8*)l23 + 0x10);  // cold
                            m5 = r0;  // cold
                            m3 = r0;  // cold
                        } else {
                            u64 v7 = At<u64>((void*)v6, 0x0);
                            u64 v8 = At<u64>((void*)v7, 0x18);
                            u64 r1 = ((u64 (*)(u64, u64, u64, u64))v8)(v6, a1, v4, l9);
                            u64 m2;
                            u64 m0;
                            if ((((u32)r1 >> 0) & 1) == 0) {
                                u64 r2 = Fn_RefPairVector800B54_Erase((u8*)l9 + 0x8, l23, (u8*)l23 + 0x10);  // warm 1
                                m2 = r2;  // warm 1
                                m0 = r2;  // warm 1
                            } else {
                                m2 = (u64)((u64)l23 + 0x10);
                                m0 = r1;
                            }
                            m5 = m2;
                            m3 = m0;
                        }
                        u64 v9 = At<u64>((void*)l9, 0x10);
                        u64 v10 = (u64)(s32)At<u32>((void*)l9, 0x8);
                        u64 t1 = (u64)(v9 + (v10 << 4));
                        if (m5 != t1) {
                            u64 nl22 = m3;
                            u64 nl23 = m5;
                            l22 = nl22;
                            l23 = nl23;
                            continue;
                        } else {
                            m6 = m3;
                            break;
                        }
                    }
                    m11 = m6;
                }
                if ((u64)((u64)l9 + 0x30) != t0) {
                    u64 nl8 = m11;
                    u64 nl9 = (u64)((u64)l9 + 0x30);
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    break;
                }
            }
            u64 v11 = (u64)(s32)self->mUnk100;
            u32 m18;
            if ((u32)v11 == 0) {
                m18 = 0x0;  // warm 1
            } else {
                u64 v12 = self->mUnk108;  // cold
                u64 t2 = (u64)(v11 + (v11 << 1));  // cold
                u64 t3 = (u64)(t2 << 4);  // cold
                u32 m16;  // cold
                u8* l28 = (u8*)v12 + 0x8;  // cold
                u64 l29 = 0x0;  // cold
                u8* e30 = (u8*)((u64)(l28 + (t3)));
                for (;;) {  // cold
                    u32 v13 = At<u32>(l28, 0x0);
                    u32 t5 = (u32)(v13 + (u32)l29);
                    u8* nl28 = l28 + 0x30;
                    if (nl28 != e30) {
                        u64 nl29 = (u64)t5;  // cold
                        l28 = nl28;  // cold
                        l29 = nl29;  // cold
                        continue;  // cold
                    } else {
                        m16 = t5;
                        break;
                    }
                }
                m18 = m16;  // cold
            }
            m21 = (u64)m18;
        }
        u32 v14 = self->mUnkF0;
        if (v14 != (u32)m21) {
            Fn_71006C128C((u8*)self + 0xF0);  // warm 1
            u64 v15 = (u64)(s32)self->mUnk100;  // warm 1
            if (!((u32)v15 == 0)) {  // warm 1
                u64 v16 = self->mUnk108;  // warm 1
                u64 t6 = (u64)(v16 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x30u);  // warm 1
                u64 l31 = v16;  // warm 1
                for (;;) {  // warm 1
                    u64 v17 = (u64)(s32)At<u32>((void*)l31, 0x8);  // warm 1
                    if (!((u32)v17 == 0)) {  // warm 1
                        u64 v18 = At<u64>((void*)l31, 0x10);  // warm 1
                        u64 t7 = (u64)(v17 << 4);  // warm 1
                        u64 l32 = v18;  // warm 1
                        u64 l33 = t7;  // warm 1
                        for (;;) {  // warm 1
                            Fn_71006C1208((u8*)self + 0xF0, l32);  // warm 1
                            u64 t8 = (u64)(l33 - 0x10ull);  // warm 1
                            if (l33 != 0x10ull) {  // warm 1
                                u64 nl32 = (u64)((u64)l32 + 0x10);  // warm 1
                                u64 nl33 = t8;  // warm 1
                                l32 = nl32;  // warm 1
                                l33 = nl33;  // warm 1
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((u64)((u64)l31 + 0x30) != t6) {  // warm 1
                        l31 = (u64)((u64)l31 + 0x30);  // warm 1
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
        self->mUnk5CC = 0x1;
    }
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_710019B4C0(void*, void*) __asm__("Fn_710019B4C0");
void Fn_710026DFF8(void*, u64) __asm__("Fn_710026DFF8");
Floats4f Fn_710026E1E0(void*, u64) __asm__("Fn_710026E1E0");
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
void Fn_7100570C04(u64, void*) __asm__("Fn_7100570C04");
void Fn_710058FE38(void*, u64) __asm__("Fn_710058FE38");
void Fn_7100590034(void*, void*) __asm__("Fn_7100590034");
void Fn_71006F08E0(u64, u64) __asm__("Fn_71006F08E0");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct Obj6F05B8 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x240];
    u32 mUnk268;  // 0x268
    u8 mPad26C[0x4];
    u32 mUnk270;  // 0x270
};

void Fn_71006F05B8(Obj6F05B8* self, u8* a1, f32 f0) __asm__("Fn_71006F05B8");

// 0x71006F05B8
void Fn_71006F05B8(Obj6F05B8* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0x2C8];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // cold
        u64 l2 = v2;  // cold
        u64 l3 = (u64)v1;  // cold
        u64 l4 = v2;  // cold
        for (;;) {  // cold
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);  // cold
            u64 m2;  // cold
            u64 m3;  // cold
            u64 m1;  // cold
            if (((v3 >> 1) & 1) == 0) {  // cold
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);  // cold
                u64 v4 = At<u64>((void*)v0, 0x58);  // cold
                u32 v5 = At<u32>((void*)v0, 0x50);  // cold
                m2 = (u64)v5;  // cold
                m3 = v4;  // cold
                m1 = r0;  // cold
            } else {
                m2 = l3;  // cold
                m3 = l4;  // cold
                m1 = (u64)((u64)l2 + 0x30);  // cold
            }
            u64 t0 = (u64)(m3 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)0x30u);  // cold
            if (m1 == t0) {  // cold
                break;
            } else {
                u64 nl2 = m1;  // cold
                u64 nl3 = m2;  // cold
                u64 nl4 = m3;  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
                l4 = nl4;  // cold
                continue;
            }
        }
    }
    u64 v6 = self->mUnk20;
    u64 v7 = At<u64>((void*)v6, 0xD0);
    u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xC8);
    u64 m22;
    if ((u32)v8 == 0) {
        u64 t1 = (u64)(v7 + (v8 << 2));  // cold
        u64 m13;  // cold
        if (v7 != t1) {  // cold
            u64 v9 = At<u64>((void*)v6, 0xB0);  // cold
            u64 t2 = (u64)(v7 - v7);  // cold
            u64 t3 = (u64)(v9 + t2);  // cold
            m13 = t3;  // cold
        } else {
            m13 = (u64)(u64)G_71013CE3C0;  // cold
        }
        m22 = m13;  // cold
    } else {
        u64 t4 = (u64)(v8 << 2);
        u64 m16;
        u64 l5 = v7;
        u64 l6 = t4;
        for (;;) {
            u32 v10 = At<u32>((void*)l5, 0x0);
            if (v10 == 0x5453C979u) {
                u64 t5 = (u64)&((f32*)(v7))[v8];  // cold
                if ((u8*)l5 != (u8*)t5) {  // cold
                    u64 v11 = At<u64>((void*)v6, 0xB0);  // cold
                    u64 t6 = (u64)(l5 - v7);  // cold
                    u64 t7 = (u64)(v11 + t6);  // cold
                    m16 = t7;  // cold
                    break;
                } else {
                    m16 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                }
            } else {
                u64 t8 = (u64)(l6 - 0x4ull);
                if (l6 != 0x4ull) {
                    u64 nl5 = (u64)((u64)l5 + 0x4);
                    u64 nl6 = t8;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m16 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m22 = m16;
    }
    u32 v12 = At<u32>((void*)m22, 0x0);
    self->mUnk268 = v12;
    u64 v13 = At<u64>((void*)v6, 0xD0);
    u64 v14 = (u64)(s32)At<u32>((void*)v6, 0xC8);
    u64 m36;
    if ((u32)v14 == 0) {
        u64 t9 = (u64)(v13 + (v14 << 2));  // cold
        u64 m25;  // cold
        if (v13 != t9) {  // cold
            u64 v15 = At<u64>((void*)v6, 0xB0);  // cold
            u64 t10 = (u64)(v13 - v13);  // cold
            u64 t11 = (u64)(v15 + t10);  // cold
            m25 = t11;  // cold
        } else {
            m25 = (u64)(u64)G_71013CE3C0;  // cold
        }
        m36 = m25;  // cold
    } else {
        u64 t12 = (u64)(v14 << 2);
        u64 m29;
        u64 l7 = v13;
        u64 l8 = t12;
        for (;;) {
            u32 v16 = At<u32>((void*)l7, 0x0);
            if (v16 == 0xFBBDACDu) {
                u64 t13 = (u64)&((f32*)(v13))[v14];  // cold
                if ((u8*)l7 != (u8*)t13) {  // cold
                    u64 v17 = At<u64>((void*)v6, 0xB0);  // cold
                    u64 t14 = (u64)(l7 - v13);  // cold
                    u64 t15 = (u64)(v17 + t14);  // cold
                    m29 = t15;  // cold
                    break;
                } else {
                    m29 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                }
            } else {
                u64 t16 = (u64)(l8 - 0x4ull);
                if (l8 != 0x4ull) {
                    u64 nl7 = (u64)((u64)l7 + 0x4);
                    u64 nl8 = t16;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    m29 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m36 = m29;
    }
    u32 v18 = At<u32>((void*)m36, 0x0);
    self->mUnk270 = v18;
    Fn_710019B4C0(self, a1);
    u64 v19 = self->mUnk20;
    At<u8>(loc8, 0x224) = 0x0;
    At<u64>(loc8, 0x2B0) = 0x0;
    At<u64>(loc8, 0x2B8) = 0x0;
    u64 v20 = (u64)(s32)At<u32>((void*)v19, 0xC8);
    At<void*>(loc8, 0x2C0) = (loc8 + 0x22C);
    At<u32>(loc8, 0x220) = 0x0;
    At<u32>(loc8, 0x228) = 0x0;
    if (!((u32)v20 == 0)) {
        u64 v21 = At<u64>((void*)v19, 0xD0);
        u64 t17 = (u64)(v20 << 2);
        u64 m40;
        u64 l9 = 0x0;
        u8* l10 = (u8*)(v21);
        u8* e11 = (u8*)((u64)(l10 + (t17)));
        for (;;) {
            u32 v22 = At<u32>(l10, 0x0);
            u64 t18 = (u64)((v22 == 0x3F069BE4u) ? l9 + 1 : l9);
            u8* nl10 = l10 + 0x4;
            if (nl10 != e11) {
                u64 nl9 = t18;
                l9 = nl9;
                l10 = nl10;
                continue;
            } else {
                m40 = t18;
                break;
            }
        }
        if (m40 != 0) {
            Floats4f r2 = Fn_710026E1E0((loc8 + 0x220), m40);  // cold
            u64 v23 = (u64)(s32)At<u32>((void*)v19, 0xA8);  // cold
            if (!((u32)v23 == 0)) {  // cold
                u64 l16 = v23;  // cold
                u64 l17 = 0x0;  // cold
                for (;;) {  // cold
                    u64 v24 = At<u64>((void*)v19, 0xD0);  // cold
                    u64 t20 = (u64)((u8*)v24) + l17;  // cold
                    u32 v25 = At<u32>((void*)t20, 0x0);  // cold
                    if (v25 == 0x3F069BE4u) {  // cold
                        u64 v26 = At<u64>((void*)v19, 0xB0);  // cold
                        u64 t21 = (u64)(v26 + l17);  // cold
                        Fn_710026DFF8((loc8 + 0x220), t21);  // cold
                    }
                    u64 t22 = (u64)(l16 - 0x1ull);  // cold
                    if (l16 != 0x1ull) {  // cold
                        u64 nl16 = t22;  // cold
                        u64 nl17 = (u64)((u64)l17 + 0x4);  // cold
                        l16 = nl16;  // cold
                        l17 = nl17;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    u32 v27 = At<u32>(loc8, 0x220);
    if (v27 == 0x1u) {
        u64 v28 = At<u64>(loc8, 0x2C0);  // cold
        u32 v29 = At<u32>((void*)v28, 0x0);  // cold
        u64 r4 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v29);  // cold
        if (!(r4 == 0)) {  // cold
            u64 v30 = At<u64>((void*)r4, 0x0);  // cold
            u64 v31 = At<u64>((void*)v30, 0x18);  // cold
            u64 r5 = ((u64 (*)(u64))v31)(r4);  // cold
            if (!((u32)r5 != 0x3F069BE4u)) {  // cold
                u64 v32 = At<u64>((void*)r4, 0x0);  // cold
                u64 v33 = At<u64>((void*)v32, 0xA8);  // cold
                u64 r6 = ((u64 (*)(u64))v33)(r4);  // cold
                u64 v34 = At<u64>(a1, 0x6F02C8);  // cold
                Fn_7100570C04(r6, (u8*)v34 + 0xAEE6C);  // cold
            }
        }
    }
    u32 v35 = (u32)self->mUnk1C;
    u32 t23 = (u32)(v35 & 0xF8u);
    if (!(t23 != 0xD8u)) {
        u64 v36 = At<u64>(a1, 0x6F0298);
        u64 v37 = At<u64>((void*)v36, 0x8);
        u64 v38 = self->mUnk00;
        u64 v39 = At<u64>((void*)v38, 0xA8);
        u64 r8 = ((u64 (*)(void*, void*))v39)(self, a1);
        Fn_710058FE38((loc8 + 0x0), r8);
        Fn_7100590034((u8*)self + 0x48, (loc8 + 0x0));
        u32 v40 = self->mUnk18;
        Fn_71006F08E0(v37, (u64)v40);
    }
    u64 v41 = At<u64>(loc8, 0x2B8);
    if (v41 != 0) {
        HeapFree((void*)v41);  // cold
    }
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_OptionalPairRecord_aSEOS_(void*, void*) __asm__("_ZN18OptionalPairRecordaSEOS_");

struct Obj1F0194 {
    u8 mData[1];
};

struct Ret1F0194 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
    u8 mPadC[0x40];
    u8 mUnk4C;  // 0x4C
    u8 mPad4D[0x3];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
};

Ret1F0194 Fn_71001F0194(Obj1F0194* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_71001F0194");

// 0x71001F0194
Ret1F0194 Fn_71001F0194(Obj1F0194* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(4) u8 locC[0x54];
    Ret1F0194 ret;
    u32 v0 = At<u32>(a1, 0xC);
    ret.mUnk4C = 0x1;
    u32 v1 = At<u32>(a1, 0x300);
    ret.mUnk00 = 0xFFFFFFFF;
    ret.mUnk04 = v0;
    u64 v2 = (u64)(s32)At<u32>(a1, 0x10);
    ret.mUnk08 = (u32)v2;
    if (!((u32)v2 == 0)) {
        u64 l0 = v2;
        u64 l1 = (u64)(u64)(u8*)&ret + 0xC;
        u64 l2 = (u64)((u64)a1 + 0x14);
        for (;;) {
            u32 v3 = At<u32>((void*)l2, 0x0);
            u32 v4 = At<u32>((void*)l2, 0x4);
            u64 t0 = (u64)(l0 - 0x1ull);
            At<u32>((void*)l1, 0x0) = v3;
            At<u32>((void*)l1, 0x4) = v4;
            if (l0 != 0x1ull) {
                u64 nl0 = t0;
                u64 nl1 = (u64)((u64)l1 + 0x8);
                u64 nl2 = (u64)((u64)l2 + 0x8);
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    ret.mUnk50 = v1;
    u64 m54;
    if ((u32)(u64)(u64)self > 0x4u) {
        m54 = (u64)(u64)self;
    } else {
        switch ((u32)(u64)(u64)self) {
        case 4:
            {
                void* m8;
                if ((u32)a2 == 0) {
                    m8 = (u8*)a1 + 0x12C;  // cold
                } else {
                    m8 = (u8*)a1 + 0x294;
                }
                At<u8>(locC, 0x4C) = 0x1;
                u32 v5 = At<u32>((void*)m8, 0x0);
                u32 v6 = At<u32>((void*)m8, 0x4);
                u64 t1 = (u64)(s32)v6;
                At<u32>(locC, 0x8) = (u32)t1;
                At<u32>(locC, 0x0) = 0xFFFFFFFF;
                At<u32>(locC, 0x4) = v5;
                if (!((u32)t1 == 0)) {
                    u64 l3 = (u64)(u64)(locC + 0xC);
                    u64 l4 = t1;
                    u64 l5 = (u64)((u64)m8 + 0x8);
                    for (;;) {
                        u32 v7 = At<u32>((void*)l5, 0x0);
                        u32 v8 = At<u32>((void*)l5, 0x4);
                        u64 t2 = (u64)(l4 - 0x1ull);
                        At<u32>((void*)l3, 0x0) = v7;
                        At<u32>((void*)l3, 0x4) = v8;
                        if (l4 != 0x1ull) {
                            u64 nl3 = (u64)((u64)l3 + 0x8);
                            u64 nl4 = t2;
                            u64 nl5 = (u64)((u64)l5 + 0x8);
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            break;
        case 0:
            {
                u64 t3 = (u64)(((u32)a2 == 0x0u) ? 0xCull : 0x174ull);
                u64 t4 = (u64)(((u32)a2 == 0x0u) ? (u64)((u64)a1 + 0xC) : (u64)((u64)a1 + 0x174));
                At<u8>(locC, 0x4C) = 0x1;
                u64 t5 = (u64)(a1) + t3;
                u32 v9 = At<u32>((void*)t5, 0x0);
                At<u32>(locC, 0x0) = 0xFFFFFFFF;
                At<u32>(locC, 0x4) = v9;
                u64 v10 = (u64)(s32)At<u32>((void*)t4, 0x4);
                At<u32>(locC, 0x8) = (u32)v10;
                if (!((u32)v10 == 0)) {
                    u64 t6 = (u64)(t4 + 0x8ull);
                    u64 l6 = v10;
                    u64 l7 = (u64)(u64)(locC + 0xC);
                    u64 l8 = t6;
                    for (;;) {
                        u32 v11 = At<u32>((void*)l8, 0x0);
                        u32 v12 = At<u32>((void*)l8, 0x4);
                        u64 t7 = (u64)(l6 - 0x1ull);
                        At<u32>((void*)l7, 0x0) = v11;
                        At<u32>((void*)l7, 0x4) = v12;
                        if (l6 != 0x1ull) {
                            u64 nl6 = t7;
                            u64 nl7 = (u64)((u64)l7 + 0x8);
                            u64 nl8 = (u64)((u64)l8 + 0x8);
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            break;
        case 1:
            {
                u64 t8 = (u64)(((u32)a2 == 0x0u) ? 0x54ull : 0x1BCull);
                u64 t9 = (u64)(((u32)a2 == 0x0u) ? (u64)((u64)a1 + 0x54) : (u64)((u64)a1 + 0x1BC));
                At<u8>(locC, 0x4C) = 0x1;
                u64 t10 = (u64)(a1) + t8;
                u32 v13 = At<u32>((void*)t10, 0x0);
                At<u32>(locC, 0x0) = 0xFFFFFFFF;
                At<u32>(locC, 0x4) = v13;
                u64 v14 = (u64)(s32)At<u32>((void*)t9, 0x4);
                At<u32>(locC, 0x8) = (u32)v14;
                if (!((u32)v14 == 0)) {
                    u64 t11 = (u64)(t9 + 0x8ull);
                    u64 l9 = v14;
                    u64 l10 = (u64)(u64)(locC + 0xC);
                    u64 l11 = t11;
                    for (;;) {
                        u32 v15 = At<u32>((void*)l11, 0x0);
                        u32 v16 = At<u32>((void*)l11, 0x4);
                        u64 t12 = (u64)(l9 - 0x1ull);
                        At<u32>((void*)l10, 0x0) = v15;
                        At<u32>((void*)l10, 0x4) = v16;
                        if (l9 != 0x1ull) {
                            u64 nl9 = t12;
                            u64 nl10 = (u64)((u64)l10 + 0x8);
                            u64 nl11 = (u64)((u64)l11 + 0x8);
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            break;
        case 2:
            {
                u64 t13 = (u64)(((u32)a2 == 0x0u) ? 0x9Cull : 0x204ull);
                u64 t14 = (u64)(((u32)a2 == 0x0u) ? (u64)((u64)a1 + 0x9C) : (u64)((u64)a1 + 0x204));
                At<u8>(locC, 0x4C) = 0x1;
                u64 t15 = (u64)(a1) + t13;
                u32 v17 = At<u32>((void*)t15, 0x0);
                At<u32>(locC, 0x0) = 0xFFFFFFFF;
                At<u32>(locC, 0x4) = v17;
                u64 v18 = (u64)(s32)At<u32>((void*)t14, 0x4);
                At<u32>(locC, 0x8) = (u32)v18;
                if (!((u32)v18 == 0)) {
                    u64 t16 = (u64)(t14 + 0x8ull);
                    u64 l12 = v18;
                    u64 l13 = (u64)(u64)(locC + 0xC);
                    u64 l14 = t16;
                    for (;;) {
                        u32 v19 = At<u32>((void*)l14, 0x0);
                        u32 v20 = At<u32>((void*)l14, 0x4);
                        u64 t17 = (u64)(l12 - 0x1ull);
                        At<u32>((void*)l13, 0x0) = v19;
                        At<u32>((void*)l13, 0x4) = v20;
                        if (l12 != 0x1ull) {
                            u64 nl12 = t17;
                            u64 nl13 = (u64)((u64)l13 + 0x8);
                            u64 nl14 = (u64)((u64)l14 + 0x8);
                            l12 = nl12;
                            l13 = nl13;
                            l14 = nl14;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            break;
        case 3:
            {
                u64 t18 = (u64)(((u32)a2 == 0x0u) ? 0xE4ull : 0x24Cull);
                u64 t19 = (u64)(((u32)a2 == 0x0u) ? (u64)((u64)a1 + 0xE4) : (u64)((u64)a1 + 0x24C));
                At<u8>(locC, 0x4C) = 0x1;
                u64 t20 = (u64)(a1) + t18;
                u32 v21 = At<u32>((void*)t20, 0x0);
                At<u32>(locC, 0x0) = 0xFFFFFFFF;
                At<u32>(locC, 0x4) = v21;
                u64 v22 = (u64)(s32)At<u32>((void*)t19, 0x4);
                At<u32>(locC, 0x8) = (u32)v22;
                if (!((u32)v22 == 0)) {
                    u64 t21 = (u64)(t19 + 0x8ull);
                    u64 l15 = v22;
                    u64 l16 = (u64)(u64)(locC + 0xC);
                    u64 l17 = t21;
                    for (;;) {
                        u32 v23 = At<u32>((void*)l17, 0x0);
                        u32 v24 = At<u32>((void*)l17, 0x4);
                        u64 t22 = (u64)(l15 - 0x1ull);
                        At<u32>((void*)l16, 0x0) = v23;
                        At<u32>((void*)l16, 0x4) = v24;
                        if (l15 != 0x1ull) {
                            u64 nl15 = t22;
                            u64 nl16 = (u64)((u64)l16 + 0x8);
                            u64 nl17 = (u64)((u64)l17 + 0x8);
                            l15 = nl15;
                            l16 = nl16;
                            l17 = nl17;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            break;
        }
        At<u32>(locC, 0x50) = v1;
        u64 r0 = Fn_OptionalPairRecord_aSEOS_(&ret, (locC + 0x0));
        m54 = r0;
    }
    return ret;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_OptionalPairRecord_aSEOS_(void*, void*) __asm__("_ZN18OptionalPairRecordaSEOS_");

struct ObjEF46AC {
    u8 mData[1];
};

struct RetEF46AC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
    u8 mPadC[0x40];
    u8 mUnk4C;  // 0x4C
    u8 mPad4D[0x3];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
};

RetEF46AC InitEF46AC(ObjEF46AC* self, u8* a1);

// 0x7100EF46AC
RetEF46AC InitEF46AC(ObjEF46AC* self, u8* a1) {
    alignas(4) u8 locC[0x54];
    RetEF46AC ret;
    u32 v0 = At<u32>(a1, 0xC);
    u32 v1 = At<u32>(a1, 0x10);
    ret.mUnk4C = 0x1;
    u64 t0 = (u64)(s32)v1;
    ret.mUnk00 = 0xFFFFFFFF;
    ret.mUnk04 = v0;
    ret.mUnk08 = v1;
    if (!(v1 == 0)) {
        u64 l0 = (u64)(u64)(u8*)&ret + 0xC;
        u64 l1 = (u64)(u64)(u8*)a1 + 0x14;
        u64 l2 = t0;
        for (;;) {
            u32 v2 = At<u32>((void*)l1, 0x0);
            u32 v3 = At<u32>((void*)l1, 0x4);
            u64 t1 = (u64)(l2 - 0x1ull);
            At<u32>((void*)l0, 0x0) = v2;
            At<u32>((void*)l0, 0x4) = v3;
            if (l2 != 0x1ull) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x8;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                u64 nl2 = t1;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    ret.mUnk50 = 0x0;
    u64 m48;
    if ((u32)(u64)(u64)self > 0x4u) {
        m48 = (u64)(u64)self;
    } else {
        switch ((u32)(u64)(u64)self) {
        case 0:
            {
                At<u32>(locC, 0x0) = 0xFFFFFFFF;
                At<u32>(locC, 0x4) = v0;
                At<u32>(locC, 0x8) = v1;
                At<u8>(locC, 0x4C) = 0x1;
                if (!(v1 == 0)) {
                    u64 l3 = (u64)(u64)(locC + 0xC);
                    u64 l4 = (u64)(u64)(u8*)a1 + 0x14;
                    u64 l5 = t0;
                    for (;;) {
                        u32 v4 = At<u32>((void*)l4, 0x0);
                        u32 v5 = At<u32>((void*)l4, 0x4);
                        u64 t2 = (u64)(l5 - 0x1ull);
                        At<u32>((void*)l3, 0x0) = v4;
                        At<u32>((void*)l3, 0x4) = v5;
                        if (l5 != 0x1ull) {
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x8;
                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x8;
                            u64 nl5 = t2;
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
        case 1:
            {
                At<u8>(locC, 0x4C) = 0x1;
                u32 v6 = At<u32>(a1, 0x54);
                u32 v7 = At<u32>(a1, 0x58);
                u64 t3 = (u64)(s32)v7;
                At<u32>(locC, 0x8) = (u32)t3;
                At<u32>(locC, 0x0) = 0xFFFFFFFF;
                At<u32>(locC, 0x4) = v6;
                if (!((u32)t3 == 0)) {
                    u64 l6 = (u64)(u64)(locC + 0xC);
                    u64 l7 = (u64)(u64)(u8*)a1 + 0x5C;
                    u64 l8 = t3;
                    for (;;) {
                        u32 v8 = At<u32>((void*)l7, 0x0);
                        u32 v9 = At<u32>((void*)l7, 0x4);
                        u64 t4 = (u64)(l8 - 0x1ull);
                        At<u32>((void*)l6, 0x0) = v8;
                        At<u32>((void*)l6, 0x4) = v9;
                        if (l8 != 0x1ull) {
                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x8;
                            u64 nl7 = (u64)(u64)(u8*)l7 + 0x8;
                            u64 nl8 = t4;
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
        case 2:
            {
                At<u8>(locC, 0x4C) = 0x1;
                u32 v10 = At<u32>(a1, 0x9C);
                u32 v11 = At<u32>(a1, 0xA0);
                u64 t5 = (u64)(s32)v11;
                At<u32>(locC, 0x8) = (u32)t5;
                At<u32>(locC, 0x0) = 0xFFFFFFFF;
                At<u32>(locC, 0x4) = v10;
                if (!((u32)t5 == 0)) {
                    u64 l9 = (u64)(u64)(locC + 0xC);
                    u64 l10 = (u64)(u64)(u8*)a1 + 0xA4;
                    u64 l11 = t5;
                    for (;;) {
                        u32 v12 = At<u32>((void*)l10, 0x0);
                        u32 v13 = At<u32>((void*)l10, 0x4);
                        u64 t6 = (u64)(l11 - 0x1ull);
                        At<u32>((void*)l9, 0x0) = v12;
                        At<u32>((void*)l9, 0x4) = v13;
                        if (l11 != 0x1ull) {
                            u64 nl9 = (u64)(u64)(u8*)l9 + 0x8;
                            u64 nl10 = (u64)(u64)(u8*)l10 + 0x8;
                            u64 nl11 = t6;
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
        case 3:
            {
                At<u8>(locC, 0x4C) = 0x1;
                u32 v14 = At<u32>(a1, 0xE4);
                u32 v15 = At<u32>(a1, 0xE8);
                u64 t7 = (u64)(s32)v15;
                At<u32>(locC, 0x8) = (u32)t7;
                At<u32>(locC, 0x0) = 0xFFFFFFFF;
                At<u32>(locC, 0x4) = v14;
                if (!((u32)t7 == 0)) {
                    u64 l12 = (u64)(u64)(locC + 0xC);
                    u64 l13 = (u64)(u64)(u8*)a1 + 0xEC;
                    u64 l14 = t7;
                    for (;;) {
                        u32 v16 = At<u32>((void*)l13, 0x0);
                        u32 v17 = At<u32>((void*)l13, 0x4);
                        u64 t8 = (u64)(l14 - 0x1ull);
                        At<u32>((void*)l12, 0x0) = v16;
                        At<u32>((void*)l12, 0x4) = v17;
                        if (l14 != 0x1ull) {
                            u64 nl12 = (u64)(u64)(u8*)l12 + 0x8;
                            u64 nl13 = (u64)(u64)(u8*)l13 + 0x8;
                            u64 nl14 = t8;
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
        case 4:
            {
                At<u8>(locC, 0x4C) = 0x1;
                u32 v18 = At<u32>(a1, 0x12C);
                At<u32>(locC, 0x0) = 0xFFFFFFFF;
                At<u32>(locC, 0x4) = v18;
                u64 v19 = (u64)(s32)At<u32>(a1, 0x130);
                At<u32>(locC, 0x8) = (u32)v19;
                if (!((u32)v19 == 0)) {
                    u64 l15 = (u64)(u64)(locC + 0xC);
                    u64 l16 = (u64)(u64)(u8*)a1 + 0x134;
                    u64 l17 = v19;
                    for (;;) {
                        u32 v20 = At<u32>((void*)l16, 0x0);
                        u32 v21 = At<u32>((void*)l16, 0x4);
                        u64 t9 = (u64)(l17 - 0x1ull);
                        At<u32>((void*)l15, 0x0) = v20;
                        At<u32>((void*)l15, 0x4) = v21;
                        if (l17 != 0x1ull) {
                            u64 nl15 = (u64)(u64)(u8*)l15 + 0x8;
                            u64 nl16 = (u64)(u64)(u8*)l16 + 0x8;
                            u64 nl17 = t9;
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
        At<u32>(locC, 0x50) = 0x0;
        u64 r0 = Fn_OptionalPairRecord_aSEOS_(&ret, (locC + 0x0));
        m48 = r0;
    }
    return ret;
}

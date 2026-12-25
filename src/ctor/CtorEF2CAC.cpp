// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjEF2CAC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
    u8 mPadC[0x40];
    u8 mUnk4C;  // 0x4C
    u8 mPad4D[0x3];
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u8 mPad60[0x40];
    u8 mUnkA0;  // 0xA0
    u8 mPadA1[0x3];
    u32 mUnkA4;  // 0xA4
    u32 mUnkA8;  // 0xA8
    u32 mUnkAC;  // 0xAC
    u32 mUnkB0;  // 0xB0
    u8 mPadB4[0x40];
    u8 mUnkF4;  // 0xF4
    u8 mPadF5[0x3];
    u32 mUnkF8;  // 0xF8
    u32 mUnkFC;  // 0xFC
    u32 mUnk100;  // 0x100
    u32 mUnk104;  // 0x104
    u8 mPad108[0x40];
    u8 mUnk148;  // 0x148
    u8 mPad149[0x3];
    u32 mUnk14C;  // 0x14C
};

void Fn_7100EF2CAC(ObjEF2CAC* self, u8* a1) __asm__("Fn_7100EF2CAC");

// 0x7100EF2CAC
void Fn_7100EF2CAC(ObjEF2CAC* self, u8* a1) {
    u32 v0 = At<u32>(a1, 0x0);
    self->mUnk00 = v0;
    if (!((u8*)self == (u8*)a1)) {
        u32 v1 = (u32)At<u8>(a1, 0x4C);
        if (v1 == 0) {
            self->mUnk4C = 0x0;
        } else {
            u32 v2 = (u32)self->mUnk4C;
            u32 v3 = At<u32>(a1, 0x4);
            self->mUnk04 = v3;
            if (v2 == 0) {
                u64 v4 = (u64)(s32)At<u32>(a1, 0x8);
                self->mUnk08 = (u32)v4;
                if (!((s32)(u32)v4 < (s32)0x1u)) {
                    u64 l0 = (u64)((u64)a1 + 0xC);
                    u64 l1 = v4;
                    u64 l2 = (u64)((u64)self + 0xC);
                    for (;;) {
                        u32 v5 = At<u32>((void*)l0, 0x0);
                        u64 t0 = (u64)(l1 - 0x1ull);
                        At<u32>((void*)l2, 0x0) = v5;
                        u32 v6 = At<u32>((void*)l0, 0x4);
                        At<u32>((void*)l2, 0x4) = v6;
                        if (l1 != 0x1ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x8);
                            u64 nl1 = t0;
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
                At<u32>(a1, 0x8) = 0x0;
                self->mUnk4C = 0x1;
            } else {
                u64 v7 = (u64)(s32)At<u32>(a1, 0x8);
                self->mUnk08 = (u32)v7;
                if (!((u32)v7 == 0)) {
                    u64 t1 = (u64)((u64)((u64)a1 + 0xC) + (v7 << 3));
                    u64 l3 = (u64)((u64)self + 0xC);
                    u64 l4 = (u64)((u64)a1 + 0xC);
                    for (;;) {
                        u32 v8 = At<u32>((void*)l4, 0x0);
                        At<u32>((void*)l3, 0x0) = v8;
                        u32 v9 = At<u32>((void*)l4, 0x4);
                        At<u32>((void*)l3, 0x4) = v9;
                        if ((u8*)((u64)l4 + 0x8) != (u8*)t1) {
                            u64 nl3 = (u64)((u64)l3 + 0x8);
                            u64 nl4 = (u64)((u64)l4 + 0x8);
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                At<u32>(a1, 0x8) = 0x0;
            }
        }
        u32 v10 = At<u32>(a1, 0x50);
        self->mUnk50 = v10;
        u32 v11 = At<u32>(a1, 0x54);
        self->mUnk54 = v11;
        u32 v12 = (u32)At<u8>(a1, 0xA0);
        if (v12 == 0) {
            self->mUnkA0 = 0x0;
        } else {
            u32 v13 = (u32)self->mUnkA0;
            u32 v14 = At<u32>(a1, 0x58);
            self->mUnk58 = v14;
            if (v13 == 0) {
                u64 v15 = (u64)(s32)At<u32>(a1, 0x5C);
                self->mUnk5C = (u32)v15;
                if (!((s32)(u32)v15 < (s32)0x1u)) {
                    u64 l5 = (u64)((u64)a1 + 0x60);
                    u64 l6 = v15;
                    u64 l7 = (u64)((u64)self + 0x60);
                    for (;;) {
                        u32 v16 = At<u32>((void*)l5, 0x0);
                        u64 t2 = (u64)(l6 - 0x1ull);
                        At<u32>((void*)l7, 0x0) = v16;
                        u32 v17 = At<u32>((void*)l5, 0x4);
                        At<u32>((void*)l7, 0x4) = v17;
                        if (l6 != 0x1ull) {
                            u64 nl5 = (u64)((u64)l5 + 0x8);
                            u64 nl6 = t2;
                            u64 nl7 = (u64)((u64)l7 + 0x8);
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                At<u32>(a1, 0x5C) = 0x0;
                self->mUnkA0 = 0x1;
            } else {
                u64 v18 = (u64)(s32)At<u32>(a1, 0x5C);
                self->mUnk5C = (u32)v18;
                if (!((u32)v18 == 0)) {
                    u64 t3 = (u64)((u64)((u64)a1 + 0x60) + (v18 << 3));
                    u64 l8 = (u64)((u64)self + 0x60);
                    u64 l9 = (u64)((u64)a1 + 0x60);
                    for (;;) {
                        u32 v19 = At<u32>((void*)l9, 0x0);
                        At<u32>((void*)l8, 0x0) = v19;
                        u32 v20 = At<u32>((void*)l9, 0x4);
                        At<u32>((void*)l8, 0x4) = v20;
                        if ((u8*)((u64)l9 + 0x8) != (u8*)t3) {
                            u64 nl8 = (u64)((u64)l8 + 0x8);
                            u64 nl9 = (u64)((u64)l9 + 0x8);
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                At<u32>(a1, 0x5C) = 0x0;
            }
        }
        u32 v21 = At<u32>(a1, 0xA4);
        self->mUnkA4 = v21;
        u32 v22 = At<u32>(a1, 0xA8);
        self->mUnkA8 = v22;
        u32 v23 = (u32)At<u8>(a1, 0xF4);
        if (v23 == 0) {
            self->mUnkF4 = 0x0;
        } else {
            u32 v24 = (u32)self->mUnkF4;
            u32 v25 = At<u32>(a1, 0xAC);
            self->mUnkAC = v25;
            if (v24 == 0) {
                u64 v26 = (u64)(s32)At<u32>(a1, 0xB0);
                self->mUnkB0 = (u32)v26;
                if (!((s32)(u32)v26 < (s32)0x1u)) {
                    u64 l10 = (u64)((u64)a1 + 0xB4);
                    u64 l11 = v26;
                    u64 l12 = (u64)((u64)self + 0xB4);
                    for (;;) {
                        u32 v27 = At<u32>((void*)l10, 0x0);
                        u64 t4 = (u64)(l11 - 0x1ull);
                        At<u32>((void*)l12, 0x0) = v27;
                        u32 v28 = At<u32>((void*)l10, 0x4);
                        At<u32>((void*)l12, 0x4) = v28;
                        if (l11 != 0x1ull) {
                            u64 nl10 = (u64)((u64)l10 + 0x8);
                            u64 nl11 = t4;
                            u64 nl12 = (u64)((u64)l12 + 0x8);
                            l10 = nl10;
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                At<u32>(a1, 0xB0) = 0x0;
                self->mUnkF4 = 0x1;
            } else {
                u64 v29 = (u64)(s32)At<u32>(a1, 0xB0);
                self->mUnkB0 = (u32)v29;
                if (!((u32)v29 == 0)) {
                    u64 t5 = (u64)((u64)((u64)a1 + 0xB4) + (v29 << 3));
                    u64 l13 = (u64)((u64)self + 0xB4);
                    u64 l14 = (u64)((u64)a1 + 0xB4);
                    for (;;) {
                        u32 v30 = At<u32>((void*)l14, 0x0);
                        At<u32>((void*)l13, 0x0) = v30;
                        u32 v31 = At<u32>((void*)l14, 0x4);
                        At<u32>((void*)l13, 0x4) = v31;
                        if ((u8*)((u64)l14 + 0x8) != (u8*)t5) {
                            u64 nl13 = (u64)((u64)l13 + 0x8);
                            u64 nl14 = (u64)((u64)l14 + 0x8);
                            l13 = nl13;
                            l14 = nl14;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                At<u32>(a1, 0xB0) = 0x0;
            }
        }
        u32 v32 = At<u32>(a1, 0xF8);
        self->mUnkF8 = v32;
        u32 v33 = At<u32>(a1, 0xFC);
        self->mUnkFC = v33;
        u32 v34 = (u32)At<u8>(a1, 0x148);
        if (v34 == 0) {
            self->mUnk148 = 0x0;
        } else {
            u32 v35 = (u32)self->mUnk148;
            u32 v36 = At<u32>(a1, 0x100);
            self->mUnk100 = v36;
            if (v35 == 0) {
                u64 v37 = (u64)(s32)At<u32>(a1, 0x104);
                self->mUnk104 = (u32)v37;
                if (!((s32)(u32)v37 < (s32)0x1u)) {
                    u64 l15 = (u64)((u64)a1 + 0x108);
                    u64 l16 = v37;
                    u64 l17 = (u64)((u64)self + 0x108);
                    for (;;) {
                        u32 v38 = At<u32>((void*)l15, 0x0);
                        u64 t6 = (u64)(l16 - 0x1ull);
                        At<u32>((void*)l17, 0x0) = v38;
                        u32 v39 = At<u32>((void*)l15, 0x4);
                        At<u32>((void*)l17, 0x4) = v39;
                        if (l16 != 0x1ull) {
                            u64 nl15 = (u64)((u64)l15 + 0x8);
                            u64 nl16 = t6;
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
                At<u32>(a1, 0x104) = 0x0;
                self->mUnk148 = 0x1;
            } else {
                u64 v40 = (u64)(s32)At<u32>(a1, 0x104);
                self->mUnk104 = (u32)v40;
                if (!((u32)v40 == 0)) {
                    u64 t7 = (u64)((u64)((u64)a1 + 0x108) + (v40 << 3));
                    u64 l18 = (u64)((u64)self + 0x108);
                    u64 l19 = (u64)((u64)a1 + 0x108);
                    for (;;) {
                        u32 v41 = At<u32>((void*)l19, 0x0);
                        At<u32>((void*)l18, 0x0) = v41;
                        u32 v42 = At<u32>((void*)l19, 0x4);
                        At<u32>((void*)l18, 0x4) = v42;
                        if ((u8*)((u64)l19 + 0x8) != (u8*)t7) {
                            u64 nl18 = (u64)((u64)l18 + 0x8);
                            u64 nl19 = (u64)((u64)l19 + 0x8);
                            l18 = nl18;
                            l19 = nl19;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                At<u32>(a1, 0x104) = 0x0;
            }
        }
    }
    u32 v43 = At<u32>(a1, 0x14C);
    self->mUnk14C = v43;
}

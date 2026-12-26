// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 EraseElem32(void*, u64, u64) __asm__("_Z11EraseElem32P12Elem32VectorP6Elem32S2_");

struct Obj2BF074 {
    u8 mPad00[0x110];
    u32 mUnk110;  // 0x110
    u8 mUnk114;  // 0x114
    u8 mPad115[0x3];
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x14C];
    u64 mUnk268;  // 0x268
    u64 mUnk270;  // 0x270
};

struct Arg1_2BF074 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

u64 Fn_71002BF074(Obj2BF074* self, Arg1_2BF074* a1) __asm__("Fn_71002BF074");

// 0x71002BF074
u64 Fn_71002BF074(Obj2BF074* self, Arg1_2BF074* a1) {
    u64 v0 = self->mUnk270;
    u64 v1 = (u64)(s32)self->mUnk110;
    u64 m14;
    if ((u32)v1 == 0) {
        m14 = v0;  // cold
    } else {
        u64 v2 = a1->mUnk08;
        u64 v3 = a1->mUnk10;
        u64 t0 = (u64)(v0 + (v1 << 5));
        u64 v4 = a1->mUnk18;
        u64 m8;
        if (v4 == 0) {
            u64 v5 = a1->mUnk00;
            u64 t1 = v1 << 5;
            u64 m0;
            u64 l0 = v0;
            u64 l1 = t1;
            for (;;) {
                u64 v6 = At<u64>((void*)l0, 0x8);
                u64 v7 = At<u64>((void*)l0, 0x10);
                u32 t2 = (u32)((u32)v7 | (u32)v3);
                u64 t3 = (u64)((u64)t2 & 1);
                u64 t4 = t3 | v6;
                u32 t5 = (u32)(((v7 != v3) ? t4 != 0 : 0) ? 1 : 0);
                if (v6 != v2) {
                    u64 t6 = l1 - 0x20ull;
                    if (l1 != 0x20ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x20);
                        u64 nl1 = t6;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    }
                    m0 = t0;
                    break;
                }
                if (((t5 >> 0) & 1) == 0) {
                    u64 v8 = At<u64>((void*)l0, 0x18);
                    if (v8 != 0) {
                        u64 t7 = l1 - 0x20ull;
                        if (l1 != 0x20ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x20);
                            u64 nl1 = t7;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        }
                        m0 = t0;
                        break;
                    }
                    u64 v9 = At<u64>((void*)l0, 0);
                    if (v9 == v5) {
                        m0 = l0;
                        break;
                    }
                    u64 t8 = l1 - 0x20ull;
                    if (l1 == 0x20ull) {
                        m0 = t0;
                        break;
                    }
                    u64 nl0 = (u64)((u64)l0 + 0x20);
                    u64 nl1 = t8;
                    l0 = nl0;
                    l1 = nl1;
                } else {
                    u64 t9 = l1 - 0x20ull;
                    if (l1 == 0x20ull) {
                        m0 = t0;
                        break;
                    }
                    u64 nl0 = (u64)((u64)l0 + 0x20);
                    u64 nl1 = t9;
                    l0 = nl0;
                    l1 = nl1;
                }
            }
            m8 = m0;
        } else {
            u64 m4;
            u64 l2 = v0;
            u64 l3 = v1 << 5;
            for (;;) {
                u64 v10 = At<u64>((void*)l2, 0x8);
                u64 v11 = At<u64>((void*)l2, 0x10);
                u32 t11 = (u32)((u32)v11 | (u32)v3);
                u64 t12 = (u64)((u64)t11 & 1);
                u64 t13 = t12 | v10;
                u32 t14 = (u32)(((v11 != v3) ? t13 != 0 : 0) ? 1 : 0);
                if (v10 != v2) {
                    u64 t15 = l3 - 0x20ull;
                    if (l3 != 0x20ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x20);
                        u64 nl3 = t15;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    }
                    m4 = t0;
                    break;
                }
                if (((t14 >> 0) & 1) == 0) {
                    u64 v12 = At<u64>((void*)l2, 0x18);
                    if (v12 != v4) {
                        u64 t16 = l3 - 0x20ull;
                        if (l3 != 0x20ull) {
                            u64 nl2 = (u64)((u64)l2 + 0x20);
                            u64 nl3 = t16;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        }
                        m4 = t0;
                        break;
                    }
                    m4 = l2;
                    break;
                }
                u64 t17 = l3 - 0x20ull;
                if (l3 == 0x20ull) {
                    m4 = t0;
                    break;
                }
                u64 nl2 = (u64)((u64)l2 + 0x20);
                u64 nl3 = t17;
                l2 = nl2;
                l3 = nl3;
            }
            m8 = m4;
        }
        m14 = m8;
    }
    u64 t18 = m14 - v0;
    u64 t19 = (u64)((s64)t18 >> 5);
    u64 t20 = t18 + 0x20ull;
    u64 t21 = (u64)((s64)t20 >> 5);
    u32 t22 = (u32)((u32)t19 - (u32)t21);
    u32 t23 = (u32)((u32)v1 + t22);
    self->mUnk110 = t23;
    u32 v13 = (u32)self->mUnk114;
    u64 m30;
    if (v13 != 0) {
        u64 v14 = self->mUnk268;  // cold
        u64 t24 = (u64)(v14 + (t19 << 5));  // cold
        u64 t25 = (u64)(v14 + (t21 << 5));  // cold
        u64 r0 = EraseElem32((u8*)self + 0x260, t24, t25);  // cold
        u64 v15 = self->mUnk268;  // cold
        self->mUnk270 = v15;  // cold
        m30 = r0;  // cold
    } else {
        if (t19 != t21) {
            u64 v16 = (u64)(s32)self->mUnk118;
            u64 m24;
            if (t21 != v16) {
                u64 t26 = t21 << 5;
                u64 t27 = t19 << 5;
                u64 l4 = (u64)self;
                u64 l5 = t19;
                for (;;) {
                    u64 t28 = l4 + t27;
                    u8* t29 = (u8*)(l4 + t26);
                    At<u64>((void*)t28, 0x130) = 0;
                    At<u64>((void*)t28, 0x138) = 0;
                    At<u64>((void*)t28, 0x120) = 0;
                    At<u64>((void*)t28, 0x128) = 0;
                    u64 v17 = At<u64>(t29, 0x120);
                    u64 v18 = At<u64>(t29, 0x128);
                    At<u64>((void*)t28, 0x120) = v17;
                    At<u64>((void*)t28, 0x128) = v18;
                    u64 v19 = At<u64>(t29, 0x130);
                    u64 v20 = At<u64>(t29, 0x138);
                    At<u64>((void*)t28, 0x130) = v19;
                    At<u64>((void*)t28, 0x138) = v20;
                    if (v20 != 0) {
                        u64 t30 = t28 + 0x120ull;  // cold
                        At<u64>((void*)t30, 0) = t30;  // cold
                    }
                    u64 v21 = (u64)(s32)self->mUnk118;
                    u64 t31 = (u64)((u64)((u64)l4 + 0x20) + t26);
                    u64 t32 = t31 + 0x120ull;
                    u64 t33 = (u64)((u64)((u64)self + 0x120) + (v21 << 5));
                    if (t32 == t33) {
                        break;
                    }
                    l4 = (u64)((u64)l4 + 0x20);
                    l5 = (u64)((u64)l5 + 0x1);
                }
                m24 = (u64)((u64)l5 + 0x1);
            } else {
                m24 = t19;
            }
            self->mUnk118 = (u32)m24;
        }
        m30 = (u64)self;
    }
    return m30;
}

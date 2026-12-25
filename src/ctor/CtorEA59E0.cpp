// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C19FC[] __asm__("g_71013C19FC");

struct ObjEA59E0 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

Pair2 GetEA59E0(ObjEA59E0* self, u8* a1);

// 0x7100EA59E0
Pair2 GetEA59E0(ObjEA59E0* self, u8* a1) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 m71;
    if ((u32)v0 == 0) {
        m71 = (u64)(u64)G_71013C19FC;  // cold
    } else {
        u64 v1 = self->mUnk08;
        u32 v2 = (u32)At<u8>(a1, 0x0);
        u64 m59;
        u64 m37;
        if (v2 == 0) {
            u64 t0 = (u64)&((f32*)(v0))[v0];  // cold
            u64 t1 = (u64)(t0 << 4);  // cold
            u64 l0 = t1;  // cold
            u64 l1 = v1;  // cold
            for (;;) {  // cold
                u64 v3 = At<u64>((void*)l1, 0x20);  // cold
                if (v3 == 0) {  // cold
                    break;
                } else {
                    u64 t2 = (u64)(l0 - 0x50ull);  // cold
                    if (l0 != 0x50ull) {  // cold
                        u64 nl0 = t2;  // cold
                        u64 nl1 = (u64)((u64)l1 + 0x50);  // cold
                        l0 = nl0;  // cold
                        l1 = nl1;  // cold
                        continue;
                    } else {
                        goto tail0;  // cold
                    }
                }
            }
            m37 = l1;  // cold
        } else {
            u64 t3 = (u64)(v1 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x50u);
            u64 l2 = (u64)(u64)self;
            u64 l3 = v1;
            for (;;) {
                u64 l4 = 0x0;
                u64 l5 = 0x1;
                for (;;) {
                    u64 t4 = (u64)(a1) + l5;
                    u32 v4 = (u32)At<u8>((void*)t4, 0x0);
                    if (v4 != 0) {
                        u64 nl4 = (u64)((u64)l4 + 0x1);
                        u64 nl5 = (u64)((u64)l5 + 0x1);
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v5 = At<u64>((void*)l3, 0x20);
                bool t5 = (v5 != 0x0ull);
                u32 t6 = (u32)(((u64)((u64)l5 + 0x1) != 0x1ull) ? 1 : 0);
                bool m6;
                u32 m4;
                u64 m2;
                u64 m10;
                if ((u64)((u64)l5 + 0x1) == 0x1ull) {
                    m6 = t5;
                    m4 = t6;
                    m2 = l2;
                    goto tail1;
                } else {
                    if (v5 == 0) {
                        m6 = t5;
                        m4 = t6;
                        m2 = l2;
                        goto tail1;
                    } else {
                        u64 v6 = At<u64>((void*)l3, 0x10);
                        u64 t7 = (u64)((u64)((u64)l5 - 0x1) + (u64)(u64)a1);
                        u64 t8 = (u64)(((u64)((u64)l5 - 0x1) < (u64)((u64)v5 - 0x1)) ? (u64)((u64)l5 - 0x1) : (u64)((u64)v5 - 0x1));
                        u64 t9 = (u64)((l4 < (u64)((u64)v5 - 0x1)) ? l4 : (u64)((u64)v5 - 0x1));
                        u64 t10 = (u64)(t8 + 0x1ull);
                        u64 t11 = (u64)((u64)(u64)a1 + t8);
                        u64 t12 = (u64)(t9 + 0x1ull);
                        u64 l6 = l2;
                        u64 l7 = v6;
                        u64 l8 = t12;
                        u64 l9 = (u64)(u64)a1;
                        for (;;) {
                            u32 v7 = (u32)At<u8>((void*)l7, 0x0);
                            u32 v8 = (u32)At<u8>((void*)l9, 0x0);
                            if (v7 != v8) {
                                m10 = (u64)v8;
                                goto tail2;
                            } else {
                                u64 t13 = (u64)(l8 - 0x1ull);
                                if (l8 != 0x1ull) {
                                    u64 nl6 = (u64)v8;
                                    u64 nl7 = (u64)((u64)l7 + 0x1);
                                    u64 nl8 = t13;
                                    u64 nl9 = (u64)((u64)l9 + 0x1);
                                    l6 = nl6;
                                    l7 = nl7;
                                    l8 = nl8;
                                    l9 = nl9;
                                    continue;
                                } else {
                                    u32 t14 = (u32)((t7 != t11) ? 1 : 0);
                                    bool t15 = (t10 != v5);
                                    m6 = t15;
                                    m4 = t14;
                                    m2 = (u64)v8;
                                    goto tail1;
                                }
                            }
                        }
                    }
                }
                tail1:;
                {
                    if (m6) {
                        m10 = m2;
                        goto tail2;
                    } else {
                        if (m4 == 0) {
                            break;
                        } else {
                            m10 = m2;
                            goto tail2;
                        }
                    }
                }
                tail2:;
                {
                    if ((u64)((u64)l3 + 0x50) != t3) {
                        u64 nl2 = m10;
                        u64 nl3 = (u64)((u64)l3 + 0x50);
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        goto tail0;
                    }
                }
            }
            m37 = l3;
        }
        m59 = m37;
        goto tail6;
        tail0:;
        {
            m59 = (u64)(u64)G_71013C19FC;
        }
        tail6:;
        m71 = m59;
    }
    u64 v9 = At<u64>((void*)m71, 0x0);
    u64 v10 = At<u64>((void*)m71, 0x8);
    return Pair2{v9, v10};
}


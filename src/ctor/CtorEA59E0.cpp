// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kRecord[] __asm__("g_71013C19FC");

struct ObjEA59E0 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

Pair2 GetEA59E0(ObjEA59E0* self, u8* a1);

// 0x7100EA59E0
Pair2 GetEA59E0(ObjEA59E0* self, u8* a1) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 m71;
    if ((u32)v0 == 0) {
        m71 = (u64)kRecord;  // cold
    } else {
        u64 v1 = self->mUnk08;
        u32 v2 = At<u8>(a1, 0);
        u64 m59;
        u64 m37;
        if (v2 == 0) {
            u64 t0 = (u64)&((f32*)(v0))[v0];  // cold
            u64 l0 = t0 << 4;  // cold
            u64 l1 = v1;  // cold
            for (;;) {  // cold
                if (At<u64>(l1, 0x20) == 0) {  // cold
                    break;
                }
                u64 t2 = l0 - 0x50ull;  // cold
                if (l0 != 0x50ull) {  // cold
                    l0 = t2;  // cold
                    l1 = (u64)l1 + 0x50;  // cold
                    continue;
                }
                goto tail0;  // cold
            }
            m37 = l1;  // cold
        } else {
            u64 t3 = v1 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x50u;
            u64 l2 = (u64)self;
            u64 l3 = v1;
            for (;;) {
                u64 l4 = 0;
                u64 l5 = 1;
                for (;;) {
                    u8* t4 = (u8*)((u64)(a1) + l5);
                    if (At<u8>(t4, 0) == 0) {
                        break;
                    }
                    l4 = (u64)l4 + 0x1;
                    l5 = (u64)l5 + 0x1;
                }
                u64 v5 = At<u64>(l3, 0x20);
                bool t5 = v5 != 0;
                u32 t6 = (u32)(((u64)((u64)l5 + 0x1) != 1) ? 1 : 0);
                bool m6;
                u32 m4;
                u64 m2;
                u64 m10;
                if ((u64)((u64)l5 + 0x1) == 1) {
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
                        u64 v6 = At<u64>(l3, 0x10);
                        u64 t7 = (u64)((u64)((u64)l5 - 1) + (u64)a1);
                        u64 t8 = (u64)(((u64)((u64)l5 - 1) < (u64)((u64)v5 - 1)) ? (u64)((u64)l5 - 1) : (u64)((u64)v5 - 1));
                        u64 t9 = (u64)((l4 < (u64)((u64)v5 - 1)) ? l4 : (u64)((u64)v5 - 1));
                        u64 t10 = t8 + 1;
                        u64 t11 = (u64)a1 + t8;
                        u64 l6 = l2;
                        u64 l7 = v6;
                        u64 l8 = t9 + 1;
                        u64 l9 = (u64)a1;
                        for (;;) {
                            u32 v7 = At<u8>(l7, 0);
                            u32 v8 = At<u8>(l9, 0);
                            if (v7 != v8) {
                                m10 = (u64)v8;
                                goto tail2;
                            } else {
                                u64 t13 = l8 - 1;
                                if (l8 != 1) {
                                    l6 = (u64)v8;
                                    l7 = (u64)l7 + 0x1;
                                    l8 = t13;
                                    l9 = (u64)l9 + 0x1;
                                    continue;
                                }
                                m6 = t10 != v5;
                                m4 = t7 != t11;
                                m2 = (u64)v8;
                                goto tail1;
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
                        }
                        m10 = m2;
                        goto tail2;
                    }
                }
                tail2:;
                {
                    if ((u64)l3 + 0x50 != t3) {
                        l2 = m10;
                        l3 = (u64)l3 + 0x50;
                        continue;
                    }
                    goto tail0;
                }
            }
            m37 = l3;
        }
        m59 = m37;
        goto tail6;
        tail0:;
        {
            m59 = (u64)kRecord;
        }
        tail6:;
        m71 = m59;
    }
    return Pair2{At<u64>(m71, 0), At<u64>(m71, 0x8)};
}

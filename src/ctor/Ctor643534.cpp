// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gEntryCount[] __asm__("g_7101882B60") __attribute__((aligned(8)));
extern u8 G_7101882BA0[] __asm__("g_7101882BA0") __attribute__((aligned(8)));
extern u8 G_7101882BB0[] __asm__("g_7101882BB0") __attribute__((aligned(8)));
u64 Fn_7100643658(void*, u64, u64) __asm__("Fn_7100643658");

struct Obj643534 {
    u32 mUnk00;  // 0x00
};

struct Arg1_643534 {
    u32 mUnk00;  // 0x00
};

struct Arg2_643534 {
    u32 mUnk00;  // 0x00
};

u64 Fn_7100643534(Obj643534* self, Arg1_643534* a1, Arg2_643534* a2) __asm__("Fn_7100643534");

// 0x7100643534
u64 Fn_7100643534(Obj643534* self, Arg1_643534* a1, Arg2_643534* a2) {
    if (At<u32>(G_7101882BA0, 0) == 0) {
        return (u64)self;
    }
    u64 v1 = At<u64>(G_7101882BB0, 0x8);
    u64 v2 = (u64)(s32)At<u32>(G_7101882BB0, 0);
    u8* t0 = (u8*)((u64)(v1 + (v2 << 3)));
    u8* v3 = At<u8*>(t0, -8);
    if (v3 == 0) {
        return (u64)self;
    }
    u64 v4 = At<u64>(gEntryCount, 0x8);
    u64 v5 = (u64)(s32)At<u32>(gEntryCount, 0);
    if ((u32)v5 == 0) {
        u64 t1 = v4 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x358u;
        if (v4 == t1) {
            return (u64)self;
        }
        u64 v6 = At<u64>(v3, 0x38);
        u64 v7 = (u64)(s32)At<u32>(v3, 0x30);
        u64 t2 = v6 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x14u;
        if ((u32)v7 == 0) {
            if (v6 == t2) {  // cold
                return (u64)self;  // cold
            }
            if (v6 == t2) {  // cold
                return (u64)self;  // cold
            }
            u32 t6 = (u32)((v6 - v6) >> 2) * 0xCCCCCCCDu;  // cold
            u32 t8 = (u32)((v6 - v6) >> 2) * 0xCCCCCCCDu;  // cold
            return Fn_7100643658((u8*)v4 + 0xE8, (u64)t6, (u64)t8);  // cold
        }
        u32 v8 = a1->mUnk00;
        u64 t10 = (v7 + (v7 << 2)) << 2;
        u64 m0;
        u64 l0 = v6;
        u64 l1 = t10;
        for (;;) {
            u32 v9 = At<u32>(l0, 0);
            if (v9 == v8) {
                m0 = l0;
                break;
            }
            u64 t11 = l1 - 0x14ull;
            if (l1 == 0x14ull) {
                m0 = t2;
                break;
            }
            l0 = (u64)l0 + 0x14;
            l1 = t11;
        }
        u32 v10 = a2->mUnk00;
        u64 l2 = t10;
        u64 l3 = v6;
        for (;;) {
            if (At<u32>(l3, 0) == v10) {
                if (m0 == t2) {  // cold
                    return (u64)self;  // cold
                }
                if (l3 == t2) {  // cold
                    return (u64)self;  // cold
                }
                u32 t15 = (u32)((m0 - v6) >> 2) * 0xCCCCCCCDu;  // cold
                u32 t17 = (u32)((l3 - v6) >> 2) * 0xCCCCCCCDu;  // cold
                return Fn_7100643658((u8*)v4 + 0xE8, (u64)t15, (u64)t17);  // cold
            }
            u64 t18 = l2 - 0x14ull;
            if (l2 != 0x14ull) {
                l2 = t18;
                l3 = (u64)l3 + 0x14;
                continue;
            }
            return (u64)self;
        }
    } else {
        u32 v12 = self->mUnk00;
        u64 t19 = (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x358u;
        u64 l4 = t19;
        u64 l5 = v4;
        for (;;) {
            u32 v13 = At<u32>(l5, 0);
            if (v13 == v12) {
                u64 t20 = v4 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x358u;
                if (l5 == t20) {
                    return (u64)self;
                }
                u64 v14 = At<u64>(v3, 0x38);
                u64 v15 = (u64)(s32)At<u32>(v3, 0x30);
                u64 t21 = v14 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x14u;
                if ((u32)v15 == 0) {
                    if (v14 == t21) {  // cold
                        return (u64)self;  // cold
                    }
                    if (v14 == t21) {  // cold
                        return (u64)self;  // cold
                    }
                    u32 t25 = (u32)((v14 - v14) >> 2) * 0xCCCCCCCDu;  // cold
                    u32 t27 = (u32)((v14 - v14) >> 2) * 0xCCCCCCCDu;  // cold
                    return Fn_7100643658((u8*)l5 + 0xE8, (u64)t25, (u64)t27);  // cold
                }
                u32 v16 = a1->mUnk00;
                u64 t29 = (v15 + (v15 << 2)) << 2;
                u64 m3;
                u64 l6 = v14;
                u64 l7 = t29;
                for (;;) {
                    u32 v17 = At<u32>(l6, 0);
                    if (v17 == v16) {
                        m3 = l6;
                        break;
                    }
                    u64 t30 = l7 - 0x14ull;
                    if (l7 == 0x14ull) {
                        m3 = t21;
                        break;
                    }
                    l6 = (u64)l6 + 0x14;
                    l7 = t30;
                }
                u32 v18 = a2->mUnk00;
                u64 l8 = t29;
                u64 l9 = v14;
                for (;;) {
                    if (At<u32>(l9, 0) == v18) {
                        if (m3 == t21) {  // cold
                            return (u64)self;  // cold
                        }
                        if (l9 == t21) {  // cold
                            return (u64)self;  // cold
                        }
                        u32 t34 = (u32)((m3 - v14) >> 2) * 0xCCCCCCCDu;  // cold
                        u32 t36 = (u32)((l9 - v14) >> 2) * 0xCCCCCCCDu;  // cold
                        return Fn_7100643658((u8*)l5 + 0xE8, (u64)t34, (u64)t36);  // cold
                    }
                    u64 t37 = l8 - 0x14ull;
                    if (l8 != 0x14ull) {
                        l8 = t37;
                        l9 = (u64)l9 + 0x14;
                        continue;
                    }
                    return (u64)self;
                }
            } else {
                u64 t38 = l4 - 0x358ull;
                if (l4 != 0x358ull) {
                    l4 = t38;
                    l5 = (u64)l5 + 0x358;
                    continue;
                }
                return (u64)self;
            }
        }
    }
}

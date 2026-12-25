// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101882B60[] __asm__("g_7101882B60") __attribute__((aligned(8)));
extern u8 G_7101882BA0[] __asm__("g_7101882BA0") __attribute__((aligned(8)));
extern u8 G_7101882BB0[] __asm__("g_7101882BB0") __attribute__((aligned(8)));
u64 Fn_7100643658(void*, u64, u64) __asm__("Fn_7100643658");

struct Obj643534 {
    u32 mUnk00;  // 0x00
};

u64 Fn_7100643534(Obj643534* self, u8* a1, u8* a2) __asm__("Fn_7100643534");

// 0x7100643534
u64 Fn_7100643534(Obj643534* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(G_7101882BA0, 0);
    if (v0 == 0) {
        return (u64)(u64)self;
    } else {
        u64 v1 = At<u64>(G_7101882BB0, 0x8);
        u64 v2 = (u64)(s32)At<u32>(G_7101882BB0, 0);
        u64 t0 = (u64)(v1 + (v2 << 3));
        u64 v3 = At<u64>((void*)t0, -0x8);
        if (v3 == 0) {
            return (u64)(u64)self;
        } else {
            u64 v4 = At<u64>(G_7101882B60, 0x8);
            u64 v5 = (u64)(s32)At<u32>(G_7101882B60, 0);
            if ((u32)v5 == 0) {
                u64 t1 = (u64)(v4 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x358u);
                if (v4 == t1) {
                    return (u64)(u64)self;
                } else {
                    u64 v6 = At<u64>((void*)v3, 0x38);
                    u64 v7 = (u64)(s32)At<u32>((void*)v3, 0x30);
                    u64 t2 = (u64)(v6 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x14u);
                    if ((u32)v7 == 0) {
                        if (v6 == t2) {  // cold
                            return (u64)(u64)self;  // cold
                        } else {
                            if (v6 == t2) {  // cold
                                return (u64)(u64)self;  // cold
                            } else {
                                u64 t3 = (u64)(v6 - v6);  // cold
                                u64 t4 = (u64)(v6 - v6);  // cold
                                u64 t5 = (u64)(t3 >> 2);  // cold
                                u32 t6 = (u32)((u32)t5 * 0xCCCCCCCDu);  // cold
                                u64 t7 = (u64)(t4 >> 2);  // cold
                                u32 t8 = (u32)((u32)t7 * 0xCCCCCCCDu);  // cold
                                return Fn_7100643658((u8*)v4 + 0xE8, (u64)t6, (u64)t8);  // cold
                            }
                        }
                    } else {
                        u64 t9 = (u64)(v7 + (v7 << 2));
                        u32 v8 = At<u32>(a1, 0x0);
                        u64 t10 = (u64)(t9 << 2);
                        u64 m0;
                        u64 l0 = v6;
                        u64 l1 = t10;
                        for (;;) {
                            u32 v9 = At<u32>((void*)l0, 0x0);
                            if (v9 == v8) {
                                m0 = l0;
                                break;
                            } else {
                                u64 t11 = (u64)(l1 - 0x14ull);
                                if (l1 != 0x14ull) {
                                    u64 nl0 = (u64)((u64)l0 + 0x14);
                                    u64 nl1 = t11;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m0 = t2;
                                    break;
                                }
                            }
                        }
                        u32 v10 = At<u32>(a2, 0x0);
                        u64 l2 = t10;
                        u64 l3 = v6;
                        for (;;) {
                            u32 v11 = At<u32>((void*)l3, 0x0);
                            if (v11 == v10) {
                                if (m0 == t2) {  // cold
                                    return (u64)(u64)self;  // cold
                                } else {
                                    if (l3 == t2) {  // cold
                                        return (u64)(u64)self;  // cold
                                    } else {
                                        u64 t12 = (u64)(m0 - v6);  // cold
                                        u64 t13 = (u64)(l3 - v6);  // cold
                                        u64 t14 = (u64)(t12 >> 2);  // cold
                                        u32 t15 = (u32)((u32)t14 * 0xCCCCCCCDu);  // cold
                                        u64 t16 = (u64)(t13 >> 2);  // cold
                                        u32 t17 = (u32)((u32)t16 * 0xCCCCCCCDu);  // cold
                                        return Fn_7100643658((u8*)v4 + 0xE8, (u64)t15, (u64)t17);  // cold
                                    }
                                }
                            } else {
                                u64 t18 = (u64)(l2 - 0x14ull);
                                if (l2 != 0x14ull) {
                                    u64 nl2 = t18;
                                    u64 nl3 = (u64)((u64)l3 + 0x14);
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    return (u64)(u64)self;
                                }
                            }
                        }
                    }
                }
            } else {
                u32 v12 = self->mUnk00;
                u64 t19 = (u64)((u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x358u);
                u64 l4 = t19;
                u64 l5 = v4;
                for (;;) {
                    u32 v13 = At<u32>((void*)l5, 0x0);
                    if (v13 == v12) {
                        u64 t20 = (u64)(v4 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x358u);
                        if (l5 == t20) {
                            return (u64)(u64)self;
                        } else {
                            u64 v14 = At<u64>((void*)v3, 0x38);
                            u64 v15 = (u64)(s32)At<u32>((void*)v3, 0x30);
                            u64 t21 = (u64)(v14 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x14u);
                            if ((u32)v15 == 0) {
                                if (v14 == t21) {  // cold
                                    return (u64)(u64)self;  // cold
                                } else {
                                    if (v14 == t21) {  // cold
                                        return (u64)(u64)self;  // cold
                                    } else {
                                        u64 t22 = (u64)(v14 - v14);  // cold
                                        u64 t23 = (u64)(v14 - v14);  // cold
                                        u64 t24 = (u64)(t22 >> 2);  // cold
                                        u32 t25 = (u32)((u32)t24 * 0xCCCCCCCDu);  // cold
                                        u64 t26 = (u64)(t23 >> 2);  // cold
                                        u32 t27 = (u32)((u32)t26 * 0xCCCCCCCDu);  // cold
                                        return Fn_7100643658((u8*)l5 + 0xE8, (u64)t25, (u64)t27);  // cold
                                    }
                                }
                            } else {
                                u64 t28 = (u64)(v15 + (v15 << 2));
                                u32 v16 = At<u32>(a1, 0x0);
                                u64 t29 = (u64)(t28 << 2);
                                u64 m3;
                                u64 l6 = v14;
                                u64 l7 = t29;
                                for (;;) {
                                    u32 v17 = At<u32>((void*)l6, 0x0);
                                    if (v17 == v16) {
                                        m3 = l6;
                                        break;
                                    } else {
                                        u64 t30 = (u64)(l7 - 0x14ull);
                                        if (l7 != 0x14ull) {
                                            u64 nl6 = (u64)((u64)l6 + 0x14);
                                            u64 nl7 = t30;
                                            l6 = nl6;
                                            l7 = nl7;
                                            continue;
                                        } else {
                                            m3 = t21;
                                            break;
                                        }
                                    }
                                }
                                u32 v18 = At<u32>(a2, 0x0);
                                u64 l8 = t29;
                                u64 l9 = v14;
                                for (;;) {
                                    u32 v19 = At<u32>((void*)l9, 0x0);
                                    if (v19 == v18) {
                                        if (m3 == t21) {  // cold
                                            return (u64)(u64)self;  // cold
                                        } else {
                                            if (l9 == t21) {  // cold
                                                return (u64)(u64)self;  // cold
                                            } else {
                                                u64 t31 = (u64)(m3 - v14);  // cold
                                                u64 t32 = (u64)(l9 - v14);  // cold
                                                u64 t33 = (u64)(t31 >> 2);  // cold
                                                u32 t34 = (u32)((u32)t33 * 0xCCCCCCCDu);  // cold
                                                u64 t35 = (u64)(t32 >> 2);  // cold
                                                u32 t36 = (u32)((u32)t35 * 0xCCCCCCCDu);  // cold
                                                return Fn_7100643658((u8*)l5 + 0xE8, (u64)t34, (u64)t36);  // cold
                                            }
                                        }
                                    } else {
                                        u64 t37 = (u64)(l8 - 0x14ull);
                                        if (l8 != 0x14ull) {
                                            u64 nl8 = t37;
                                            u64 nl9 = (u64)((u64)l9 + 0x14);
                                            l8 = nl8;
                                            l9 = nl9;
                                            continue;
                                        } else {
                                            return (u64)(u64)self;
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        u64 t38 = (u64)(l4 - 0x358ull);
                        if (l4 != 0x358ull) {
                            u64 nl4 = t38;
                            u64 nl5 = (u64)((u64)l5 + 0x358);
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            return (u64)(u64)self;
                        }
                    }
                }
            }
        }
    }
}

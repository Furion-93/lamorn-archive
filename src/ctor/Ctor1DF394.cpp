// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 HandOver(void*, u64) __asm__("Fn_71004E1DD8");

struct Obj1DF394;

u64 Fn_71001DF394(Obj1DF394* self, u64 a1, f32 f0) __asm__("Fn_71001DF394");

// 0x71001DF394
u64 Fn_71001DF394(Obj1DF394* self, u64 a1, f32 f0) {
    u32 t0 = (u32)((u32)a1 & 0xFFu);
    u64 m41;
    f32 l0 = f0;
    u64 l1 = (u64)self;
    u64 l2 = (u64)(u8*)self + 0xF0;
    for (;;) {
        u64 v0 = (u64)(s32)At<u32>((void*)l2, 0);
        u64 m39;
        if ((u32)v0 == 0) {
            m39 = l1;
        } else {
            u64 m37;
            f32 l3 = l0;
            u64 l4 = l1;
            u64 l5 = 0;
            for (;;) {
                u64 v1 = At<u64>((void*)l2, 0x18);
                u8* t1 = (u8*)(v1 + l5 * 0x30ull);
                u32 v2 = (u32)At<u8>(t1, 0x28);
                u32 v3 = (u32)At<u8>(t1, 0x29);
                u64 m35;
                if ((v2 == t0) ? v3 == 0 : 0) {
                    u32 v4 = At<u32>((void*)l2, 0);
                    u64 v5 = At<u64>((void*)l2, 0x8);
                    u64 m23;
                    u64 m22;
                    if ((s32)v4 < (s32)1) {
                        m23 = v5;
                        m22 = v5;
                    } else {
                        u8* t2 = (u8*)((u64)((u8*)v5) + (l5 << 3));
                        u64 v6 = At<u64>(t2, 0);
                        u64 m17;
                        u64 m16;
                        u64 l6 = v5;
                        u64 l7 = (u64)v4;
                        for (;;) {
                            u64 t3 = l7 >> 1;
                            u64 t4 = (u64)(l6 + (t3 << 3));
                            u64 v7 = At<u64>((void*)t4, 0);
                            if (v7 < v6) {
                                u64 t5 = ~t3;
                                u64 t6 = t4 + 8;
                                u64 t7 = l7 + t5;
                                if ((s64)t7 > (s64)0) {
                                    l6 = t6;
                                    l7 = t7;
                                    continue;
                                } else {
                                    m17 = t6;
                                    m16 = t6;
                                    break;
                                }
                            } else {
                                if (v7 <= v6) {
                                    u64 m7;
                                    if (l7 < 2) {
                                        m7 = l6;
                                    } else {
                                        u64 t8 = (u64)((l7 >> 1) & 0x1FFFFFFFFFFFFFFF);
                                        u64 m1;
                                        u64 l8 = l4;
                                        u64 l9 = l6;
                                        u64 l10 = t8;
                                        for (;;) {
                                            u64 t9 = l10 >> 1;
                                            u64 t10 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l10 >> 1));
                                            u64 t11 = l10 + t10;
                                            u8* t12 = (u8*)((u64)&((u64*)(l9))[t9]);
                                            u64 v8 = At<u64>(t12, 0);
                                            u64 t13 = (u64)((v8 < v6) ? t11 : t9);
                                            u64 t14 = (u64)((v8 < v6) ? (u64)(t12 + 0x8) : l9);
                                            if ((s64)t13 > (s64)0) {
                                                l8 = t10;
                                                l9 = t14;
                                                l10 = t13;
                                                continue;
                                            } else {
                                                m1 = t14;
                                                break;
                                            }
                                        }
                                        m7 = m1;
                                    }
                                    u64 t15 = (u64)(l6 + (l7 << 3));
                                    u64 t16 = t4 + 8;
                                    u64 t17 = t15 - t16;
                                    if ((s64)t17 < (s64)1) {
                                        m17 = m7;
                                        m16 = t16;
                                        break;
                                    } else {
                                        u64 m9;
                                        u64 l11 = t16;
                                        u64 l12 = t17 >> 3;
                                        u64 l13 = t4;
                                        for (;;) {
                                            u64 t19 = l12 >> 1;
                                            u64 t20 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l12 >> 1));
                                            u64 t21 = l12 + t20;
                                            u8* t22 = (u8*)((u64)&((u64*)(l11))[t19]);
                                            u64 v9 = At<u64>(t22, 0);
                                            u64 t23 = (u64)((v9 > v6) ? t19 : t21);
                                            u64 t24 = (u64)((v9 > v6) ? l11 : (u64)(t22 + 0x8));
                                            if ((s64)t23 > (s64)0) {
                                                l11 = t24;
                                                l12 = t23;
                                                l13 = t19;
                                                continue;
                                            } else {
                                                m9 = t24;
                                                break;
                                            }
                                        }
                                        m17 = m7;
                                        m16 = m9;
                                        break;
                                    }
                                } else {
                                    if ((s64)t3 > (s64)0) {
                                        l7 = t3;
                                        continue;
                                    } else {
                                        m17 = l6;
                                        m16 = l6;
                                        break;
                                    }
                                }
                            }
                        }
                        m23 = m17;
                        m22 = m16;
                    }
                    if (m23 != m22) {
                        u64 t25 = m22 - m23;
                        if (!((u8*)m22 == (u8*)m23)) {
                            u64 t27 = (u64)((s64)t25 >> 3);
                            u64 t28 = (u64)((s64)(m23 - v5) >> 3);
                            u64 t29 = v1 + l5 * 0x30ull;
                            u64 t31 = (u64)(t27 + (t27 << 1));
                            u8* t33 = (u8*)(t29 + 0x24ull);
                            u64 l14 = (v1 + t28 * 0x30ull) + 0x29ull;
                            u64 l15 = t31 << 4;
                            for (;;) {
                                if (((u32)At<u8>((void*)l14, 0)) == 0) {
                                    u64 t35 = l15 - 0x30ull;
                                    if (l15 != 0x30ull) {
                                        u64 nl14 = (u64)(u8*)l14 + 0x30;
                                        u64 nl15 = t35;
                                        l14 = nl14;
                                        l15 = nl15;
                                        continue;
                                    } else {
                                        break;
                                    }
                                } else {
                                    if ((s32)At<u32>(t33, 0) < (s32)At<u32>((void*)l14, -5)) {
                                        u64 t36 = l15 - 0x30ull;
                                        if (l15 != 0x30ull) {
                                            u64 nl14 = (u64)(u8*)l14 + 0x30;
                                            u64 nl15 = t36;
                                            l14 = nl14;
                                            l15 = nl15;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    } else {
                                        At<u8>((void*)l14, 0) = 0;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    u64 r0 = HandOver(self, v1 + l5 * 0x30ull);
                    m35 = r0;
                } else {
                    m35 = l4;
                }
                if ((u64)((u8*)l5 + 0x1) != v0) {
                    l4 = m35;
                    l5 = (u64)(u8*)l5 + 0x1;
                    continue;
                } else {
                    m37 = m35;
                    break;
                }
            }
            m39 = m37;
        }
        if ((u64)((u8*)l2 + 0x28) != (u64)((u8*)self + 0x1E0)) {
            l1 = m39;
            l2 = (u64)(u8*)l2 + 0x28;
            continue;
        } else {
            m41 = m39;
            break;
        }
    }
    return m41;
}

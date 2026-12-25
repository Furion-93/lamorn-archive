// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182A048[] __asm__("g_710182A048") __attribute__((aligned(8)));
extern u8 G_710182F000[] __asm__("g_710182F000");
extern u8 G_710182FB50[] __asm__("g_710182FB50") __attribute__((aligned(8)));
void Fn_7100134078(u64) __asm__("Fn_7100134078");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
Pair2 Fn_nn_os() __asm__("_ZN2nn2os13GetSystemTickEv");

struct Obj59B1B4 {
    u8 mData[1];
};

u32 Fn_710059B1B4(Obj59B1B4* self) __asm__("Fn_710059B1B4");

// 0x710059B1B4
u32 Fn_710059B1B4(Obj59B1B4* self) {
    u64 v0 = At<u64>(G_710182FB50, 0);
    u64 m6;
    if (v0 == 0) {
        u64 r0 = Fn__ZnwmPKcPv(0x1C088, G_71013B3A56, 0x0);  // cold
        Fn_7100134078(r0);  // cold
        At<u64>(G_710182FB50, 0) = r0;  // cold
        m6 = r0;  // cold
    } else {
        m6 = v0;
    }
    u32 t0 = __atomic_load_n((u32*)((u8*)m6 + 0x1C010), __ATOMIC_ACQUIRE);
    Pair2 p2 = Fn_nn_os();
    u64 r2 = p2.x;
    u64 y2 = p2.y;
    u64 v1 = At<u64>((void*)m6, 0x1C078);
    u32 m27;
    if (v1 >= (u64)t0) {
        m27 = 0x1;
    } else {
        u64 t1 = (u64)(m6 + 0x4010ull);
        u64 v2 = At<u64>((void*)m6, 0x1C080);
        u32 m21;
        u64 l0 = y2;
        u64 l1 = 0x0;
        u64 l2 = v2;
        u64 l3 = v1;
        for (;;) {
        cont0:;
            u64 t2 = (u64)(t1 + l3 * 0x60ull);
            u64 v3 = (u64)(s32)At<u32>((void*)t2, 0x0);
            if (l2 >= v3) {
                At<void*>((void*)m6, 0x1C078) = (u8*)l3 + 0x1;
                At<u64>((void*)m6, 0x1C080) = 0x0;
                if ((u64)((u64)l3 + 0x1) < (u64)t0) {
                    u64 nl2 = 0x0;
                    u64 nl3 = (u64)((u64)l3 + 0x1);
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m21 = 0x1;
                    break;
                }
            } else {
                u64 l4 = l0;
                u64 l5 = l1;
                u64 l6 = l2;
                for (;;) {
                    if ((((u32)l5 >> 0) & 1) == 0) {
                        u64 t3 = (u64)(l6 * 0x38ull);
                        u64 v4 = At<u64>((void*)t2, 0x58);
                        u64 t4 = (u64)((u8*)v4) + t3;
                        u64 v5 = At<u64>((void*)t4, 0x0);
                        u64 m11;
                        u64 m9;
                        u64 m10;
                        if (v5 == 0) {
                            At<void*>((void*)m6, 0x1C080) = (u8*)l6 + 0x1;
                            m11 = (u64)((u64)l6 + 0x1);
                            m9 = l4;
                            m10 = l5;
                        } else {
                            u64 v6 = At<u64>((void*)v5, 0x0);
                            u64 v7 = At<u64>((void*)v6, 0x70);
                            Pair2 p3 = ((Pair2 (*)(u64))v7)(v5);
                            u64 r3 = p3.x;
                            u64 y3 = p3.y;
                            u64 v8 = At<u64>((void*)m6, 0x1C080);
                            u64 m7;
                            if ((((u32)r3 >> 0) & 1) != 0) {
                                At<void*>((void*)m6, 0x1C080) = (u8*)v8 + 0x1;
                                m7 = (u64)((u64)v8 + 0x1);
                            } else {
                                m7 = v8;
                            }
                            m11 = m7;
                            m9 = y3;
                            m10 = 0x1;
                        }
                        u64 v9 = (u64)(s32)At<u32>((void*)t2, 0x0);
                        if (m11 < v9) {
                            u64 nl4 = m9;
                            u64 nl5 = m10;
                            u64 nl6 = m11;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            u64 v10 = At<u64>((void*)m6, 0x1C078);
                            At<void*>((void*)m6, 0x1C078) = (u8*)v10 + 0x1;
                            At<u64>((void*)m6, 0x1C080) = 0x0;
                            if ((u64)((u64)v10 + 0x1) < (u64)t0) {
                                u64 nl0 = m9;
                                u64 nl1 = m10;
                                u64 nl2 = 0x0;
                                u64 nl3 = (u64)((u64)v10 + 0x1);
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                goto cont0;
                            } else {
                                m21 = 0x1;
                                goto brk0;
                            }
                        }
                    } else {
                        Pair2 p4 = Fn_nn_os();
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        u64 v11 = At<u64>(G_710182A048, 0);
                        u64 t5 = (u64)(r4 - r2);
                        u64 t6 = (u64)(v11 == 0 ? 0 : ((s64)t5 == (u64)1 << 63 && (s64)v11 == -1) ? (s64)t5 : (s64)t5 / (s64)v11);
                        if (t6 > 0x1F4ull) {
                            m21 = 0x0;
                            goto brk0;
                        } else {
                            u64 v12 = At<u64>((void*)m6, 0x1C080);
                            u64 t7 = (u64)(v12 * 0x38ull);
                            u64 v13 = At<u64>((void*)t2, 0x58);
                            u64 t8 = (u64)((u8*)v13) + t7;
                            u64 v14 = At<u64>((void*)t8, 0x0);
                            u64 m20;
                            u64 m18;
                            u64 m19;
                            if (v14 == 0) {
                                At<void*>((void*)m6, 0x1C080) = (u8*)v12 + 0x1;
                                m20 = (u64)((u64)v12 + 0x1);
                                m18 = y4;
                                m19 = l5;
                            } else {
                                u64 v15 = At<u64>((void*)v14, 0x0);
                                u64 v16 = At<u64>((void*)v15, 0x70);
                                Pair2 p5 = ((Pair2 (*)(u64))v16)(v14);
                                u64 r5 = p5.x;
                                u64 y5 = p5.y;
                                u64 v17 = At<u64>((void*)m6, 0x1C080);
                                u64 m12;
                                if ((((u32)r5 >> 0) & 1) != 0) {
                                    At<void*>((void*)m6, 0x1C080) = (u8*)v17 + 0x1;
                                    m12 = (u64)((u64)v17 + 0x1);
                                } else {
                                    m12 = v17;
                                }
                                m20 = m12;
                                m18 = y5;
                                m19 = 0x1;
                            }
                            u64 v18 = (u64)(s32)At<u32>((void*)t2, 0x0);
                            if (m20 < v18) {
                                u64 nl4 = m18;
                                u64 nl5 = m19;
                                u64 nl6 = m20;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                u64 v19 = At<u64>((void*)m6, 0x1C078);
                                At<void*>((void*)m6, 0x1C078) = (u8*)v19 + 0x1;
                                At<u64>((void*)m6, 0x1C080) = 0x0;
                                if ((u64)((u64)v19 + 0x1) < (u64)t0) {
                                    u64 nl0 = m18;
                                    u64 nl1 = m19;
                                    u64 nl2 = 0x0;
                                    u64 nl3 = (u64)((u64)v19 + 0x1);
                                    l0 = nl0;
                                    l1 = nl1;
                                    l2 = nl2;
                                    l3 = nl3;
                                    goto cont0;
                                } else {
                                    m21 = 0x1;
                                    goto brk0;
                                }
                            }
                        }
                    }
                }
            }
        }
        brk0:;
        m27 = m21;
    }
    At<u8>((void*)m6, 0x1C070) = (u8)m27;
    return m27;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjA77690 {
    u8 mData[1];
};

u64 Fn_7100A77690(ObjA77690* self, u64 a1, u8* a2) __asm__("Fn_7100A77690");

// 0x7100A77690
u64 Fn_7100A77690(ObjA77690* self, u64 a1, u8* a2) {
    u64 m31;
    if ((u64)(u64)self == (u64)a1) {
        m31 = a1;
    } else {
        u64 v0 = (u64)(s32)At<u32>(a2, 0xAA8);
        u64 t0 = (u64)(v0 << 2);
        u64 v1 = At<u64>(a2, 0xAB0);
        u64 t1 = (u64)(v1 + (v0 << 2));
        u64 m22;
        u64 l0 = (u64)(u64)self;
        for (;;) {
        cont0:;
            if ((u32)v0 == 0) {
                if (v1 != t1) {
                    if (l0 == (u64)a1) {
                        m22 = a1;
                        break;
                    } else {
                        u64 l1 = l0;
                        u64 l2 = (u64)(u64)(u8*)l0 + 0x4;
                        for (;;) {
                            if (l2 == (u64)a1) {
                                break;
                            } else {
                                u32 v2 = At<u32>((void*)l2, 0x0);
                                u64 v3 = (u64)(s32)At<u32>(a2, 0xAA8);
                                u64 v4 = At<u64>(a2, 0xAB0);
                                u64 m6;
                                if ((u32)v3 == 0) {
                                    u64 t2 = (u64)(v4 + (v3 << 2));
                                    u64 m0;
                                    if (v4 == t2) {
                                        At<u32>((void*)l1, 0x0) = v2;
                                        m0 = (u64)(u64)(u8*)l1 + 0x4;
                                    } else {
                                        m0 = l1;
                                    }
                                    m6 = m0;
                                } else {
                                    u64 t3 = (u64)(v3 << 2);
                                    u64 m1;
                                    u64 l3 = v4;
                                    u64 l4 = t3;
                                    for (;;) {
                                        u32 v5 = At<u32>((void*)l3, 0x0);
                                        if (v5 == v2) {
                                            u64 t4 = (u64)(v4 + (v3 << 2));
                                            if (l3 == t4) {
                                                At<u32>((void*)l1, 0x0) = v2;
                                                m1 = (u64)(u64)(u8*)l1 + 0x4;
                                                break;
                                            } else {
                                                m1 = l1;
                                                break;
                                            }
                                        } else {
                                            u64 t5 = (u64)(l4 - 0x4ull);
                                            if (l4 != 0x4ull) {
                                                u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                                                u64 nl4 = t5;
                                                l3 = nl3;
                                                l4 = nl4;
                                                continue;
                                            } else {
                                                At<u32>((void*)l1, 0x0) = v2;
                                                m1 = (u64)(u64)(u8*)l1 + 0x4;
                                                break;
                                            }
                                        }
                                    }
                                    m6 = m1;
                                }
                                u64 nl1 = m6;
                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            }
                        }
                        m22 = l1;
                        break;
                    }
                } else {
                    if ((u64)(u64)((u8*)l0 + 0x4) != (u64)a1) {
                        l0 = (u64)(u64)(u8*)l0 + 0x4;
                        continue;
                    } else {
                        m22 = a1;
                        break;
                    }
                }
            } else {
                u32 v6 = At<u32>((void*)l0, 0x0);
                u64 l5 = v1;
                u64 l6 = t0;
                for (;;) {
                    u32 v7 = At<u32>((void*)l5, 0x0);
                    if (v7 == v6) {
                        if (l5 != t1) {
                            if (l0 == (u64)a1) {
                                m22 = a1;
                                goto brk0;
                            } else {
                                u64 l7 = l0;
                                u64 l8 = (u64)v6;
                                u64 l9 = (u64)(u64)(u8*)l0 + 0x4;
                                for (;;) {
                                    if (l9 == (u64)a1) {
                                        break;
                                    } else {
                                        u32 v8 = At<u32>((void*)l9, 0x0);
                                        u64 v9 = (u64)(s32)At<u32>(a2, 0xAA8);
                                        u64 v10 = At<u64>(a2, 0xAB0);
                                        u64 m17;
                                        u64 m20;
                                        if ((u32)v9 == 0) {
                                            u64 t6 = (u64)(v10 + (v9 << 2));
                                            u64 m11;
                                            if (v10 == t6) {
                                                At<u32>((void*)l7, 0x0) = v8;
                                                m11 = (u64)(u64)(u8*)l7 + 0x4;
                                            } else {
                                                m11 = l7;
                                            }
                                            m17 = m11;
                                            m20 = l8;
                                        } else {
                                            u64 t7 = (u64)(v9 << 2);
                                            u64 m12;
                                            u64 m15;
                                            u64 l10 = v10;
                                            u64 l11 = t7;
                                            for (;;) {
                                                u32 v11 = At<u32>((void*)l10, 0x0);
                                                if (v11 == v8) {
                                                    u64 t8 = (u64)(v10 + (v9 << 2));
                                                    if (l10 == t8) {
                                                        At<u32>((void*)l7, 0x0) = v8;
                                                        m12 = (u64)(u64)(u8*)l7 + 0x4;
                                                        m15 = l11;
                                                        break;
                                                    } else {
                                                        m12 = l7;
                                                        m15 = l11;
                                                        break;
                                                    }
                                                } else {
                                                    u64 t9 = (u64)(l11 - 0x4ull);
                                                    if (l11 != 0x4ull) {
                                                        u64 nl10 = (u64)(u64)(u8*)l10 + 0x4;
                                                        u64 nl11 = t9;
                                                        l10 = nl10;
                                                        l11 = nl11;
                                                        continue;
                                                    } else {
                                                        At<u32>((void*)l7, 0x0) = v8;
                                                        m12 = (u64)(u64)(u8*)l7 + 0x4;
                                                        m15 = t9;
                                                        break;
                                                    }
                                                }
                                            }
                                            m17 = m12;
                                            m20 = m15;
                                        }
                                        u64 nl7 = m17;
                                        u64 nl8 = m20;
                                        u64 nl9 = (u64)(u64)(u8*)l9 + 0x4;
                                        l7 = nl7;
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    }
                                }
                                m22 = l7;
                                goto brk0;
                            }
                        } else {
                            if ((u64)(u64)((u8*)l0 + 0x4) != (u64)a1) {
                                l0 = (u64)(u64)(u8*)l0 + 0x4;
                                goto cont0;
                            } else {
                                m22 = a1;
                                goto brk0;
                            }
                        }
                    } else {
                        u64 t10 = (u64)(l6 - 0x4ull);
                        if (l6 != 0x4ull) {
                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                            u64 nl6 = t10;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            if ((u64)(u64)((u8*)l0 + 0x4) != (u64)a1) {
                                l0 = (u64)(u64)(u8*)l0 + 0x4;
                                goto cont0;
                            } else {
                                m22 = a1;
                                goto brk0;
                            }
                        }
                    }
                }
            }
        }
        brk0:;
        m31 = m22;
    }
    return m31;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj5729E0 {
    u8 mData[1];
};

u64 Fn_71005729E0(Obj5729E0* self, u64 a1, u8* a2) __asm__("Fn_71005729E0");

// 0x71005729E0
u64 Fn_71005729E0(Obj5729E0* self, u64 a1, u8* a2) {
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m41;
    void* m42;
    if ((s64)t0 < (s64)0x1ull) {
        m41 = (u64)(u64)self;
        m42 = a2;
    } else {
        u64 v0 = At<u64>(a2, 0x0);
        u32 v1 = (u32)At<u8>((void*)v0, 0x0);
        u64 m38;
        if (v1 == 0) {
            m38 = (u64)(u64)self;
        } else {
            u64 t1 = (u64)(((unsigned __int128)(u64)t0 * (unsigned __int128)(u64)0xE38E38E38E38E38Full) >> 64);
            u64 t2 = (u64)(t1 >> 6);
            u64 m29;
            u64 l0 = (u64)(u64)self;
            u64 l1 = t2;
            for (;;) {
                u64 l2 = 0x0;
                u64 l3 = 0x1;
                for (;;) {
                    u64 t3 = (u64)((u8*)v0) + l3;
                    u32 v2 = (u32)At<u8>((void*)t3, 0x0);
                    if (v2 != 0) {
                        u64 nl2 = (u64)((u64)l2 + 0x1);
                        u64 nl3 = (u64)((u64)l3 + 0x1);
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 t4 = (u64)(l1 >> 1);
                u64 t5 = (u64)(l0 + t4 * 0x48ull);
                u64 v3 = At<u64>((void*)t5, 0x40);
                u32 t6 = (u32)((v3 != 0x0ull) ? 1 : 0);
                u32 t7 = (u32)(((u64)((u64)l3 + 0x1) != 0x1ull) ? 1 : 0);
                u64 m24;
                u64 m23;
                if ((u64)((u64)l3 + 0x1) == 0x1ull) {
                    u64 m4;
                    u64 m3;
                    if (((t6 >> 0) & 1) == 0) {
                        u64 m2;
                        u64 m1;
                        if (t7 == 0) {
                            m2 = t4;
                            m1 = l0;
                        } else {
                            u64 t8 = (u64)(~t4);
                            u64 t9 = (u64)(t5 + 0x48ull);
                            u64 t10 = (u64)(l1 + t8);
                            m2 = t10;
                            m1 = t9;
                        }
                        m4 = m2;
                        m3 = m1;
                    } else {
                        m4 = t4;
                        m3 = l0;
                    }
                    m24 = m4;
                    m23 = m3;
                } else {
                    u64 m18;
                    u64 m17;
                    if (v3 == 0) {
                        u64 m8;
                        u64 m7;
                        if (((t6 >> 0) & 1) == 0) {
                            u64 m6;
                            u64 m5;
                            if (t7 == 0) {
                                m6 = t4;
                                m5 = l0;
                            } else {
                                u64 t11 = (u64)(~t4);
                                u64 t12 = (u64)(t5 + 0x48ull);
                                u64 t13 = (u64)(l1 + t11);
                                m6 = t13;
                                m5 = t12;
                            }
                            m8 = m6;
                            m7 = m5;
                        } else {
                            m8 = t4;
                            m7 = l0;
                        }
                        m18 = m8;
                        m17 = m7;
                    } else {
                        u64 t14 = (u64)(l0 + t4 * 0x48ull);
                        u64 t15 = (u64)((u64)((u64)l3 - 0x1) + v0);
                        u64 v4 = At<u64>((void*)t14, 0x30);
                        u64 t16 = (u64)(((u64)((u64)l3 - 0x1) < (u64)((u64)v3 - 0x1)) ? (u64)((u64)l3 - 0x1) : (u64)((u64)v3 - 0x1));
                        u64 t17 = (u64)((l2 < (u64)((u64)v3 - 0x1)) ? l2 : (u64)((u64)v3 - 0x1));
                        u64 t18 = (u64)(t16 + 0x1ull);
                        u64 t19 = (u64)(v0 + t16);
                        u64 t20 = (u64)(t17 + 0x1ull);
                        u64 m10;
                        u64 m9;
                        u64 l4 = t20;
                        u64 l5 = v4;
                        u64 l6 = v0;
                        for (;;) {
                            u32 v5 = (u32)At<u8>((void*)l5, 0x0);
                            u32 v6 = (u32)At<u8>((void*)l6, 0x0);
                            if (v5 != v6) {
                                if (v5 >= v6) {
                                    m10 = t4;
                                    m9 = l0;
                                    break;
                                } else {
                                    u64 t21 = (u64)(~t4);
                                    u64 t22 = (u64)(t5 + 0x48ull);
                                    u64 t23 = (u64)(l1 + t21);
                                    m10 = t23;
                                    m9 = t22;
                                    break;
                                }
                            } else {
                                u64 t24 = (u64)(l4 - 0x1ull);
                                if (l4 != 0x1ull) {
                                    u64 nl4 = t24;
                                    u64 nl5 = (u64)((u64)l5 + 0x1);
                                    u64 nl6 = (u64)((u64)l6 + 0x1);
                                    l4 = nl4;
                                    l5 = nl5;
                                    l6 = nl6;
                                    continue;
                                } else {
                                    u32 t25 = (u32)((t15 != t19) ? 1 : 0);
                                    u32 t26 = (u32)((t18 != v3) ? 1 : 0);
                                    if (((t26 >> 0) & 1) == 0) {
                                        if (t25 == 0) {
                                            m10 = t4;
                                            m9 = l0;
                                            break;
                                        } else {
                                            u64 t27 = (u64)(~t4);
                                            u64 t28 = (u64)(t5 + 0x48ull);
                                            u64 t29 = (u64)(l1 + t27);
                                            m10 = t29;
                                            m9 = t28;
                                            break;
                                        }
                                    } else {
                                        m10 = t4;
                                        m9 = l0;
                                        break;
                                    }
                                }
                            }
                        }
                        m18 = m10;
                        m17 = m9;
                    }
                    m24 = m18;
                    m23 = m17;
                }
                if ((s64)m24 > (s64)0x0ull) {
                    u64 nl0 = m23;
                    u64 nl1 = m24;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m29 = m23;
                    break;
                }
            }
            m38 = m29;
        }
        m41 = m38;
        m42 = a2;
    }
    u64 m64;
    if (m41 == (u64)a1) {
        m64 = a1;
    } else {
        u64 v7 = At<u64>((void*)m42, 0x0);
        u32 v8 = (u32)At<u8>((void*)v7, 0x0);
        u64 m61;
        if (v8 == 0) {
            u64 v9 = At<u64>((void*)m41, 0x40);
            u64 m44;
            if (v9 != 0) {
                m44 = a1;
            } else {
                m44 = m41;
            }
            m61 = m44;
        } else {
            u64 l7 = 0x0;
            for (;;) {
                u64 t30 = (u64)((u8*)v7 + 0x1) + l7;
                u32 v10 = (u32)At<u8>((void*)t30, 0x0);
                if (v10 != 0) {
                    l7 = (u64)((u64)l7 + 0x1);
                    continue;
                } else {
                    break;
                }
            }
            u64 v11 = At<u64>((void*)m41, 0x40);
            u64 m57;
            if ((u64)((u64)l7 + 0x1) == 0) {
                u64 m46;
                if (v11 != 0) {
                    m46 = a1;
                } else {
                    m46 = m41;
                }
                m57 = m46;
            } else {
                u64 m53;
                if (v11 == 0) {
                    u64 m47;
                    if (v11 != 0) {
                        m47 = a1;
                    } else {
                        m47 = m41;
                    }
                    m53 = m47;
                } else {
                    u64 v12 = At<u64>((void*)m41, 0x30);
                    u64 t31 = (u64)(((u64)(u64)((u8*)l7) < (u64)((u64)v11 - 0x1)) ? (u64)(u64)((u8*)l7) : (u64)((u64)v11 - 0x1));
                    u64 t32 = (u64)(t31 + 0x1ull);
                    u64 m48;
                    u64 l8 = v12;
                    u64 l9 = t32;
                    u64 l10 = v7;
                    for (;;) {
                        u32 v13 = (u32)At<u8>((void*)l8, 0x0);
                        u32 v14 = (u32)At<u8>((void*)l10, 0x0);
                        if (v13 != v14) {
                            if (v13 <= v14) {
                                m48 = m41;
                                break;
                            } else {
                                m48 = a1;
                                break;
                            }
                        } else {
                            u64 t33 = (u64)(l9 - 0x1ull);
                            if (l9 != 0x1ull) {
                                u64 nl8 = (u64)((u64)l8 + 0x1);
                                u64 nl9 = t33;
                                u64 nl10 = (u64)((u64)l10 + 0x1);
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                continue;
                            } else {
                                if (t32 != v11) {
                                    m48 = a1;
                                    break;
                                } else {
                                    m48 = m41;
                                    break;
                                }
                            }
                        }
                    }
                    m53 = m48;
                }
                m57 = m53;
            }
            m61 = m57;
        }
        m64 = m61;
    }
    return m64;
}

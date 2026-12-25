// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj5FCA30 {
    u8 mData[1];
};

u64 Fn_71005FCA30(Obj5FCA30* self, u64 a1, u8* a2) __asm__("Fn_71005FCA30");

// 0x71005FCA30
u64 Fn_71005FCA30(Obj5FCA30* self, u64 a1, u8* a2) {
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m109;
    if ((s64)t0 < (s64)0x1ull) {
        m109 = (u64)(u64)self;
    } else {
        u64 t1 = (u64)(t0 >> 4);
        u32 v0 = At<u32>(a2, 0x0);
        u32 v1 = (u32)At<u16>(a2, 0x4);
        u64 m104;
        u64 l0 = (u64)(u64)self;
        u64 l1 = t1;
        for (;;) {
            u64 t2 = (u64)(l1 >> 1);
            u64 t3 = (u64)(l0 + (t2 << 4));
            u32 v2 = At<u32>((void*)t3, 0x0);
            u64 m102;
            u64 m101;
            if (v2 != v0) {
                u64 m1;
                u64 m0;
                if (v2 >= v0) {
                    m1 = t2;
                    m0 = l0;
                } else {
                    u64 t4 = (u64)(~t2);
                    u64 t5 = (u64)(t3 + 0x10ull);
                    u64 t6 = (u64)(l1 + t4);
                    m1 = t6;
                    m0 = t5;
                }
                m102 = m1;
                m101 = m0;
            } else {
                u32 v3 = (u32)At<u16>((void*)t3, 0x4);
                u64 m99;
                u64 m98;
                if (v3 != v1) {
                    u64 m3;
                    u64 m2;
                    if (v3 >= v1) {
                        m3 = t2;
                        m2 = l0;
                    } else {
                        u64 t7 = (u64)(~t2);
                        u64 t8 = (u64)(t3 + 0x10ull);
                        u64 t9 = (u64)(l1 + t7);
                        m3 = t9;
                        m2 = t8;
                    }
                    m99 = m3;
                    m98 = m2;
                } else {
                    u32 v4 = (u32)At<u16>(a2, 0x6);
                    u32 v5 = (u32)At<u16>((void*)t3, 0x6);
                    u64 m95;
                    u64 m94;
                    if (v5 == v4) {
                        u32 v6 = (u32)At<u8>(a2, 0x8);
                        u32 v7 = (u32)At<u8>((void*)t3, 0x8);
                        u64 m89;
                        u64 m88;
                        if (v7 < v6) {
                            u64 m7;
                            u64 m6;
                            u64 m5;
                            u64 m4;
                            if ((0x1u == 0) || (!(0x1u != 0))) {
                                m7 = t2;
                                m6 = l0;
                            } else {
                                u64 t10 = (u64)(~t2);
                                u64 t11 = (u64)(t3 + 0x10ull);
                                u64 t12 = (u64)(l1 + t10);
                                m5 = t12;
                                m4 = t11;
                                m7 = m5;
                                m6 = m4;
                            }
                            m89 = m7;
                            m88 = m6;
                        } else {
                            u64 m85;
                            u64 m84;
                            if (v7 > v6) {
                                m85 = t2;
                                m84 = l0;
                            } else {
                                u32 v8 = (u32)At<u8>(a2, 0x9);
                                u32 v9 = (u32)At<u8>((void*)t3, 0x9);
                                u64 m81;
                                u64 m80;
                                if (v9 < v8) {
                                    u64 m11;
                                    u64 m10;
                                    u64 m9;
                                    u64 m8;
                                    if ((0x1u == 0) || (!(0x1u != 0))) {
                                        m11 = t2;
                                        m10 = l0;
                                    } else {
                                        u64 t13 = (u64)(~t2);
                                        u64 t14 = (u64)(t3 + 0x10ull);
                                        u64 t15 = (u64)(l1 + t13);
                                        m9 = t15;
                                        m8 = t14;
                                        m11 = m9;
                                        m10 = m8;
                                    }
                                    m81 = m11;
                                    m80 = m10;
                                } else {
                                    u64 m77;
                                    u64 m76;
                                    if (v9 > v8) {
                                        m77 = t2;
                                        m76 = l0;
                                    } else {
                                        u32 v10 = (u32)At<u8>(a2, 0xA);
                                        u32 v11 = (u32)At<u8>((void*)t3, 0xA);
                                        u64 m73;
                                        u64 m72;
                                        if (v11 < v10) {
                                            u64 m15;
                                            u64 m14;
                                            u64 m13;
                                            u64 m12;
                                            if ((0x1u == 0) || (!(0x1u != 0))) {
                                                m15 = t2;
                                                m14 = l0;
                                            } else {
                                                u64 t16 = (u64)(~t2);
                                                u64 t17 = (u64)(t3 + 0x10ull);
                                                u64 t18 = (u64)(l1 + t16);
                                                m13 = t18;
                                                m12 = t17;
                                                m15 = m13;
                                                m14 = m12;
                                            }
                                            m73 = m15;
                                            m72 = m14;
                                        } else {
                                            u64 m69;
                                            u64 m68;
                                            if (v11 > v10) {
                                                m69 = t2;
                                                m68 = l0;
                                            } else {
                                                u32 v12 = (u32)At<u8>(a2, 0xB);
                                                u32 v13 = (u32)At<u8>((void*)t3, 0xB);
                                                u64 m65;
                                                u64 m64;
                                                if (v13 < v12) {
                                                    u64 m19;
                                                    u64 m18;
                                                    u64 m17;
                                                    u64 m16;
                                                    if ((0x1u == 0) || (!(0x1u != 0))) {
                                                        m19 = t2;
                                                        m18 = l0;
                                                    } else {
                                                        u64 t19 = (u64)(~t2);
                                                        u64 t20 = (u64)(t3 + 0x10ull);
                                                        u64 t21 = (u64)(l1 + t19);
                                                        m17 = t21;
                                                        m16 = t20;
                                                        m19 = m17;
                                                        m18 = m16;
                                                    }
                                                    m65 = m19;
                                                    m64 = m18;
                                                } else {
                                                    u64 m61;
                                                    u64 m60;
                                                    if (v13 > v12) {
                                                        m61 = t2;
                                                        m60 = l0;
                                                    } else {
                                                        u32 v14 = (u32)At<u8>(a2, 0xC);
                                                        u32 v15 = (u32)At<u8>((void*)t3, 0xC);
                                                        u64 m57;
                                                        u64 m56;
                                                        if (v15 < v14) {
                                                            u64 m23;
                                                            u64 m22;
                                                            u64 m21;
                                                            u64 m20;
                                                            if ((0x1u == 0) || (!(0x1u != 0))) {
                                                                m23 = t2;
                                                                m22 = l0;
                                                            } else {
                                                                u64 t22 = (u64)(~t2);
                                                                u64 t23 = (u64)(t3 + 0x10ull);
                                                                u64 t24 = (u64)(l1 + t22);
                                                                m21 = t24;
                                                                m20 = t23;
                                                                m23 = m21;
                                                                m22 = m20;
                                                            }
                                                            m57 = m23;
                                                            m56 = m22;
                                                        } else {
                                                            u64 m53;
                                                            u64 m52;
                                                            if (v15 > v14) {
                                                                m53 = t2;
                                                                m52 = l0;
                                                            } else {
                                                                u32 v16 = (u32)At<u8>(a2, 0xD);
                                                                u32 v17 = (u32)At<u8>((void*)t3, 0xD);
                                                                u64 m49;
                                                                u64 m48;
                                                                if (v17 < v16) {
                                                                    u64 m27;
                                                                    u64 m26;
                                                                    u64 m25;
                                                                    u64 m24;
                                                                    if ((0x1u == 0) || (!(0x1u != 0))) {
                                                                        m27 = t2;
                                                                        m26 = l0;
                                                                    } else {
                                                                        u64 t25 = (u64)(~t2);
                                                                        u64 t26 = (u64)(t3 + 0x10ull);
                                                                        u64 t27 = (u64)(l1 + t25);
                                                                        m25 = t27;
                                                                        m24 = t26;
                                                                        m27 = m25;
                                                                        m26 = m24;
                                                                    }
                                                                    m49 = m27;
                                                                    m48 = m26;
                                                                } else {
                                                                    u64 m45;
                                                                    u64 m44;
                                                                    if (v17 > v16) {
                                                                        m45 = t2;
                                                                        m44 = l0;
                                                                    } else {
                                                                        u32 v18 = (u32)At<u8>(a2, 0xE);
                                                                        u32 v19 = (u32)At<u8>((void*)t3, 0xE);
                                                                        u64 m41;
                                                                        u64 m40;
                                                                        if (v19 < v18) {
                                                                            u64 m31;
                                                                            u64 m30;
                                                                            u64 m29;
                                                                            u64 m28;
                                                                            if ((0x1u == 0) || (!(0x1u != 0))) {
                                                                                m31 = t2;
                                                                                m30 = l0;
                                                                            } else {
                                                                                u64 t28 = (u64)(~t2);
                                                                                u64 t29 = (u64)(t3 + 0x10ull);
                                                                                u64 t30 = (u64)(l1 + t28);
                                                                                m29 = t30;
                                                                                m28 = t29;
                                                                                m31 = m29;
                                                                                m30 = m28;
                                                                            }
                                                                            m41 = m31;
                                                                            m40 = m30;
                                                                        } else {
                                                                            u64 m37;
                                                                            u64 m36;
                                                                            if (v19 > v18) {
                                                                                m37 = t2;
                                                                                m36 = l0;
                                                                            } else {
                                                                                u32 v20 = (u32)At<u8>(a2, 0xF);
                                                                                u32 v21 = (u32)At<u8>((void*)t3, 0xF);
                                                                                u32 t31 = (u32)((v21 < v20) ? 1 : 0);
                                                                                u32 t32 = (u32)((v21 != v20) ? 1 : 0);
                                                                                u64 m35;
                                                                                u64 m34;
                                                                                u64 m33;
                                                                                u64 m32;
                                                                                if ((t32 == 0) || (!(t31 != 0))) {
                                                                                    m35 = t2;
                                                                                    m34 = l0;
                                                                                } else {
                                                                                    u64 t33 = (u64)(~t2);
                                                                                    u64 t34 = (u64)(t3 + 0x10ull);
                                                                                    u64 t35 = (u64)(l1 + t33);
                                                                                    m33 = t35;
                                                                                    m32 = t34;
                                                                                    m35 = m33;
                                                                                    m34 = m32;
                                                                                }
                                                                                m37 = m35;
                                                                                m36 = m34;
                                                                            }
                                                                            m41 = m37;
                                                                            m40 = m36;
                                                                        }
                                                                        m45 = m41;
                                                                        m44 = m40;
                                                                    }
                                                                    m49 = m45;
                                                                    m48 = m44;
                                                                }
                                                                m53 = m49;
                                                                m52 = m48;
                                                            }
                                                            m57 = m53;
                                                            m56 = m52;
                                                        }
                                                        m61 = m57;
                                                        m60 = m56;
                                                    }
                                                    m65 = m61;
                                                    m64 = m60;
                                                }
                                                m69 = m65;
                                                m68 = m64;
                                            }
                                            m73 = m69;
                                            m72 = m68;
                                        }
                                        m77 = m73;
                                        m76 = m72;
                                    }
                                    m81 = m77;
                                    m80 = m76;
                                }
                                m85 = m81;
                                m84 = m80;
                            }
                            m89 = m85;
                            m88 = m84;
                        }
                        m95 = m89;
                        m94 = m88;
                    } else {
                        u64 m93;
                        u64 m92;
                        if (v5 >= v4) {
                            m93 = t2;
                            m92 = l0;
                        } else {
                            u64 t36 = (u64)(~t2);
                            u64 t37 = (u64)(t3 + 0x10ull);
                            u64 t38 = (u64)(l1 + t36);
                            m93 = t38;
                            m92 = t37;
                        }
                        m95 = m93;
                        m94 = m92;
                    }
                    m99 = m95;
                    m98 = m94;
                }
                m102 = m99;
                m101 = m98;
            }
            if ((s64)m102 > (s64)0x0ull) {
                u64 nl0 = m101;
                u64 nl1 = m102;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m104 = m101;
                break;
            }
        }
        m109 = m104;
    }
    return m109;
}

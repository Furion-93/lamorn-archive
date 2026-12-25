// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj30E1F0 {
    u8 mData[1];
};

u64 Fn_710030E1F0(Obj30E1F0* self, u64 a1, u8* a2) __asm__("Fn_710030E1F0");

// 0x710030E1F0
u64 Fn_710030E1F0(Obj30E1F0* self, u64 a1, u8* a2) {
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m94;
    if ((s64)t0 < (s64)0x1ull) {
        m94 = (u64)(u64)self;
    } else {
        u64 t1 = (u64)(t0 >> 4);
        u32 v0 = At<u32>(a2, 0x0);
        u32 v1 = (u32)At<u16>(a2, 0x4);
        u32 v2 = (u32)At<u16>(a2, 0x6);
        u32 v3 = (u32)At<u8>(a2, 0x8);
        u32 v4 = (u32)At<u8>(a2, 0x9);
        u32 v5 = (u32)At<u8>(a2, 0xA);
        u32 v6 = (u32)At<u8>(a2, 0xB);
        u32 v7 = (u32)At<u8>(a2, 0xC);
        u32 v8 = (u32)At<u8>(a2, 0xD);
        u32 v9 = (u32)At<u8>(a2, 0xE);
        u32 v10 = (u32)At<u8>(a2, 0xF);
        u64 m89;
        u64 l0 = (u64)(u64)self;
        u64 l1 = a1;
        u64 l2 = t1;
        for (;;) {
            u64 t2 = (u64)(l2 >> 1);
            u64 t3 = (u64)(l0 + (t2 << 4));
            u32 v11 = At<u32>((void*)t3, 0x0);
            u64 m87;
            u64 m86;
            if (v11 != v0) {
                u64 m1;
                u64 m0;
                if (v11 >= v0) {
                    m1 = t2;
                    m0 = l0;
                } else {
                    u64 t4 = (u64)(~t2);
                    u64 t5 = (u64)(t3 + 0x10ull);
                    u64 t6 = (u64)(l2 + t4);
                    m1 = t6;
                    m0 = t5;
                }
                m87 = m1;
                m86 = m0;
            } else {
                u32 v12 = (u32)At<u16>((void*)t3, 0x4);
                u64 m84;
                u64 m83;
                if (v12 != v1) {
                    u64 m3;
                    u64 m2;
                    if (v12 >= v1) {
                        m3 = t2;
                        m2 = l0;
                    } else {
                        u64 t7 = (u64)(~t2);
                        u64 t8 = (u64)(t3 + 0x10ull);
                        u64 t9 = (u64)(l2 + t7);
                        m3 = t9;
                        m2 = t8;
                    }
                    m84 = m3;
                    m83 = m2;
                } else {
                    u32 v13 = (u32)At<u16>((void*)t3, 0x6);
                    u64 m81;
                    u64 m80;
                    if (v13 == v2) {
                        u32 v14 = (u32)At<u8>((void*)t3, 0x8);
                        u64 m76;
                        u64 m75;
                        if (v14 < v3) {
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
                                u64 t12 = (u64)(l2 + t10);
                                m5 = t12;
                                m4 = t11;
                                m7 = m5;
                                m6 = m4;
                            }
                            m76 = m7;
                            m75 = m6;
                        } else {
                            u64 m73;
                            u64 m72;
                            if (v14 > v3) {
                                m73 = t2;
                                m72 = l0;
                            } else {
                                u32 v15 = (u32)At<u8>((void*)t3, 0x9);
                                u64 m70;
                                u64 m69;
                                if (v15 < v4) {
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
                                        u64 t15 = (u64)(l2 + t13);
                                        m9 = t15;
                                        m8 = t14;
                                        m11 = m9;
                                        m10 = m8;
                                    }
                                    m70 = m11;
                                    m69 = m10;
                                } else {
                                    u64 m67;
                                    u64 m66;
                                    if (v15 > v4) {
                                        m67 = t2;
                                        m66 = l0;
                                    } else {
                                        u32 v16 = (u32)At<u8>((void*)t3, 0xA);
                                        u64 m64;
                                        u64 m63;
                                        if (v16 < v5) {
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
                                                u64 t18 = (u64)(l2 + t16);
                                                m13 = t18;
                                                m12 = t17;
                                                m15 = m13;
                                                m14 = m12;
                                            }
                                            m64 = m15;
                                            m63 = m14;
                                        } else {
                                            u64 m61;
                                            u64 m60;
                                            if (v16 > v5) {
                                                m61 = t2;
                                                m60 = l0;
                                            } else {
                                                u32 v17 = (u32)At<u8>((void*)t3, 0xB);
                                                u64 m58;
                                                u64 m57;
                                                if (v17 < v6) {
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
                                                        u64 t21 = (u64)(l2 + t19);
                                                        m17 = t21;
                                                        m16 = t20;
                                                        m19 = m17;
                                                        m18 = m16;
                                                    }
                                                    m58 = m19;
                                                    m57 = m18;
                                                } else {
                                                    u64 m55;
                                                    u64 m54;
                                                    if (v17 > v6) {
                                                        m55 = t2;
                                                        m54 = l0;
                                                    } else {
                                                        u32 v18 = (u32)At<u8>((void*)t3, 0xC);
                                                        u64 m52;
                                                        u64 m51;
                                                        if (v18 < v7) {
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
                                                                u64 t24 = (u64)(l2 + t22);
                                                                m21 = t24;
                                                                m20 = t23;
                                                                m23 = m21;
                                                                m22 = m20;
                                                            }
                                                            m52 = m23;
                                                            m51 = m22;
                                                        } else {
                                                            u64 m49;
                                                            u64 m48;
                                                            if (v18 > v7) {
                                                                m49 = t2;
                                                                m48 = l0;
                                                            } else {
                                                                u32 v19 = (u32)At<u8>((void*)t3, 0xD);
                                                                u64 m46;
                                                                u64 m45;
                                                                if (v19 < v8) {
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
                                                                        u64 t27 = (u64)(l2 + t25);
                                                                        m25 = t27;
                                                                        m24 = t26;
                                                                        m27 = m25;
                                                                        m26 = m24;
                                                                    }
                                                                    m46 = m27;
                                                                    m45 = m26;
                                                                } else {
                                                                    u64 m43;
                                                                    u64 m42;
                                                                    if (v19 > v8) {
                                                                        m43 = t2;
                                                                        m42 = l0;
                                                                    } else {
                                                                        u32 v20 = (u32)At<u8>((void*)t3, 0xE);
                                                                        u64 m40;
                                                                        u64 m39;
                                                                        if (v20 < v9) {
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
                                                                                u64 t30 = (u64)(l2 + t28);
                                                                                m29 = t30;
                                                                                m28 = t29;
                                                                                m31 = m29;
                                                                                m30 = m28;
                                                                            }
                                                                            m40 = m31;
                                                                            m39 = m30;
                                                                        } else {
                                                                            u64 m37;
                                                                            u64 m36;
                                                                            if (v20 > v9) {
                                                                                m37 = t2;
                                                                                m36 = l0;
                                                                            } else {
                                                                                u32 v21 = (u32)At<u8>((void*)t3, 0xF);
                                                                                u32 t31 = (u32)((v21 < v10) ? 1 : 0);
                                                                                u32 t32 = (u32)((v21 != v10) ? 1 : 0);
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
                                                                                    u64 t35 = (u64)(l2 + t33);
                                                                                    m33 = t35;
                                                                                    m32 = t34;
                                                                                    m35 = m33;
                                                                                    m34 = m32;
                                                                                }
                                                                                m37 = m35;
                                                                                m36 = m34;
                                                                            }
                                                                            m40 = m37;
                                                                            m39 = m36;
                                                                        }
                                                                        m43 = m40;
                                                                        m42 = m39;
                                                                    }
                                                                    m46 = m43;
                                                                    m45 = m42;
                                                                }
                                                                m49 = m46;
                                                                m48 = m45;
                                                            }
                                                            m52 = m49;
                                                            m51 = m48;
                                                        }
                                                        m55 = m52;
                                                        m54 = m51;
                                                    }
                                                    m58 = m55;
                                                    m57 = m54;
                                                }
                                                m61 = m58;
                                                m60 = m57;
                                            }
                                            m64 = m61;
                                            m63 = m60;
                                        }
                                        m67 = m64;
                                        m66 = m63;
                                    }
                                    m70 = m67;
                                    m69 = m66;
                                }
                                m73 = m70;
                                m72 = m69;
                            }
                            m76 = m73;
                            m75 = m72;
                        }
                        m81 = m76;
                        m80 = m75;
                    } else {
                        u64 m79;
                        u64 m78;
                        if (v13 >= v2) {
                            m79 = t2;
                            m78 = l0;
                        } else {
                            u64 t36 = (u64)(~t2);
                            u64 t37 = (u64)(t3 + 0x10ull);
                            u64 t38 = (u64)(l2 + t36);
                            m79 = t38;
                            m78 = t37;
                        }
                        m81 = m79;
                        m80 = m78;
                    }
                    m84 = m81;
                    m83 = m80;
                }
                m87 = m84;
                m86 = m83;
            }
            if ((s64)m87 > (s64)0x0ull) {
                u64 nl0 = m86;
                u64 nl1 = m87;
                u64 nl2 = m87;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m89 = m86;
                break;
            }
        }
        m94 = m89;
    }
    return m94;
}

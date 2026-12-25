// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1B1EF0 {
    u8 mData[1];
};

u64 Fn_71001B1EF0(Obj1B1EF0* self, u64 a1, u8* a2) __asm__("Fn_71001B1EF0");

// 0x71001B1EF0
u64 Fn_71001B1EF0(Obj1B1EF0* self, u64 a1, u8* a2) {
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    u64 m108;
    void* m109;
    if ((s64)t0 < (s64)0x1ull) {
        m108 = (u64)(u64)self;
        m109 = a2;
    } else {
        u64 t1 = (u64)(t0 >> 4);
        u32 v0 = At<u32>(a2, 0x0);
        u32 v1 = (u32)At<u16>(a2, 0x4);
        u32 v2 = (u32)At<u16>(a2, 0x6);
        u64 m103;
        u64 l0 = (u64)(u64)self;
        u64 l1 = t1;
        for (;;) {
            u64 t2 = (u64)(l1 >> 1);
            u64 t3 = (u64)(l0 + (t2 << 4));
            u32 v3 = At<u32>((void*)t3, 0x0);
            u64 m101;
            u64 m100;
            if (v3 != v0) {
                u64 m1;
                u64 m0;
                if (v3 < v0) {
                    u64 t4 = (u64)(~t2);
                    u64 t5 = (u64)(t3 + 0x10ull);
                    u64 t6 = (u64)(l1 + t4);
                    m1 = t6;
                    m0 = t5;
                } else {
                    m1 = t2;
                    m0 = l0;
                }
                m101 = m1;
                m100 = m0;
            } else {
                u32 v4 = (u32)At<u16>((void*)t3, 0x4);
                u64 m98;
                u64 m97;
                if (v4 != v1) {
                    u64 m3;
                    u64 m2;
                    if (v4 < v1) {
                        u64 t7 = (u64)(~t2);
                        u64 t8 = (u64)(t3 + 0x10ull);
                        u64 t9 = (u64)(l1 + t7);
                        m3 = t9;
                        m2 = t8;
                    } else {
                        m3 = t2;
                        m2 = l0;
                    }
                    m98 = m3;
                    m97 = m2;
                } else {
                    u32 v5 = (u32)At<u16>((void*)t3, 0x6);
                    u64 m95;
                    u64 m94;
                    if (v5 != v2) {
                        u64 m5;
                        u64 m4;
                        if (v5 < v2) {
                            u64 t10 = (u64)(~t2);
                            u64 t11 = (u64)(t3 + 0x10ull);
                            u64 t12 = (u64)(l1 + t10);
                            m5 = t12;
                            m4 = t11;
                        } else {
                            m5 = t2;
                            m4 = l0;
                        }
                        m95 = m5;
                        m94 = m4;
                    } else {
                        u32 v6 = (u32)At<u8>(a2, 0x8);
                        u32 v7 = (u32)At<u8>((void*)t3, 0x8);
                        u64 m91;
                        u64 m90;
                        if (v7 < v6) {
                            u64 m9;
                            u64 m8;
                            u64 m7;
                            u64 m6;
                            if ((0x1u == 0) || (0x1u == 0)) {
                                m9 = t2;
                                m8 = l0;
                            } else {
                                u64 t13 = (u64)(~t2);
                                u64 t14 = (u64)(t3 + 0x10ull);
                                u64 t15 = (u64)(l1 + t13);
                                m7 = t15;
                                m6 = t14;
                                m9 = m7;
                                m8 = m6;
                            }
                            m91 = m9;
                            m90 = m8;
                        } else {
                            u64 m87;
                            u64 m86;
                            if (v7 > v6) {
                                m87 = t2;
                                m86 = l0;
                            } else {
                                u32 v8 = (u32)At<u8>(a2, 0x9);
                                u32 v9 = (u32)At<u8>((void*)t3, 0x9);
                                u64 m83;
                                u64 m82;
                                if (v9 < v8) {
                                    u64 m13;
                                    u64 m12;
                                    u64 m11;
                                    u64 m10;
                                    if ((0x1u == 0) || (0x1u == 0)) {
                                        m13 = t2;
                                        m12 = l0;
                                    } else {
                                        u64 t16 = (u64)(~t2);
                                        u64 t17 = (u64)(t3 + 0x10ull);
                                        u64 t18 = (u64)(l1 + t16);
                                        m11 = t18;
                                        m10 = t17;
                                        m13 = m11;
                                        m12 = m10;
                                    }
                                    m83 = m13;
                                    m82 = m12;
                                } else {
                                    u64 m79;
                                    u64 m78;
                                    if (v9 > v8) {
                                        m79 = t2;
                                        m78 = l0;
                                    } else {
                                        u32 v10 = (u32)At<u8>(a2, 0xA);
                                        u32 v11 = (u32)At<u8>((void*)t3, 0xA);
                                        u64 m75;
                                        u64 m74;
                                        if (v11 < v10) {
                                            u64 m17;
                                            u64 m16;
                                            u64 m15;
                                            u64 m14;
                                            if ((0x1u == 0) || (0x1u == 0)) {
                                                m17 = t2;
                                                m16 = l0;
                                            } else {
                                                u64 t19 = (u64)(~t2);
                                                u64 t20 = (u64)(t3 + 0x10ull);
                                                u64 t21 = (u64)(l1 + t19);
                                                m15 = t21;
                                                m14 = t20;
                                                m17 = m15;
                                                m16 = m14;
                                            }
                                            m75 = m17;
                                            m74 = m16;
                                        } else {
                                            u64 m71;
                                            u64 m70;
                                            if (v11 > v10) {
                                                m71 = t2;
                                                m70 = l0;
                                            } else {
                                                u32 v12 = (u32)At<u8>(a2, 0xB);
                                                u32 v13 = (u32)At<u8>((void*)t3, 0xB);
                                                u64 m67;
                                                u64 m66;
                                                if (v13 < v12) {
                                                    u64 m21;
                                                    u64 m20;
                                                    u64 m19;
                                                    u64 m18;
                                                    if ((0x1u == 0) || (0x1u == 0)) {
                                                        m21 = t2;
                                                        m20 = l0;
                                                    } else {
                                                        u64 t22 = (u64)(~t2);
                                                        u64 t23 = (u64)(t3 + 0x10ull);
                                                        u64 t24 = (u64)(l1 + t22);
                                                        m19 = t24;
                                                        m18 = t23;
                                                        m21 = m19;
                                                        m20 = m18;
                                                    }
                                                    m67 = m21;
                                                    m66 = m20;
                                                } else {
                                                    u64 m63;
                                                    u64 m62;
                                                    if (v13 > v12) {
                                                        m63 = t2;
                                                        m62 = l0;
                                                    } else {
                                                        u32 v14 = (u32)At<u8>(a2, 0xC);
                                                        u32 v15 = (u32)At<u8>((void*)t3, 0xC);
                                                        u64 m59;
                                                        u64 m58;
                                                        if (v15 < v14) {
                                                            u64 m25;
                                                            u64 m24;
                                                            u64 m23;
                                                            u64 m22;
                                                            if ((0x1u == 0) || (0x1u == 0)) {
                                                                m25 = t2;
                                                                m24 = l0;
                                                            } else {
                                                                u64 t25 = (u64)(~t2);
                                                                u64 t26 = (u64)(t3 + 0x10ull);
                                                                u64 t27 = (u64)(l1 + t25);
                                                                m23 = t27;
                                                                m22 = t26;
                                                                m25 = m23;
                                                                m24 = m22;
                                                            }
                                                            m59 = m25;
                                                            m58 = m24;
                                                        } else {
                                                            u64 m55;
                                                            u64 m54;
                                                            if (v15 > v14) {
                                                                m55 = t2;
                                                                m54 = l0;
                                                            } else {
                                                                u32 v16 = (u32)At<u8>(a2, 0xD);
                                                                u32 v17 = (u32)At<u8>((void*)t3, 0xD);
                                                                u64 m51;
                                                                u64 m50;
                                                                if (v17 < v16) {
                                                                    u64 m29;
                                                                    u64 m28;
                                                                    u64 m27;
                                                                    u64 m26;
                                                                    if ((0x1u == 0) || (0x1u == 0)) {
                                                                        m29 = t2;
                                                                        m28 = l0;
                                                                    } else {
                                                                        u64 t28 = (u64)(~t2);
                                                                        u64 t29 = (u64)(t3 + 0x10ull);
                                                                        u64 t30 = (u64)(l1 + t28);
                                                                        m27 = t30;
                                                                        m26 = t29;
                                                                        m29 = m27;
                                                                        m28 = m26;
                                                                    }
                                                                    m51 = m29;
                                                                    m50 = m28;
                                                                } else {
                                                                    u64 m47;
                                                                    u64 m46;
                                                                    if (v17 > v16) {
                                                                        m47 = t2;
                                                                        m46 = l0;
                                                                    } else {
                                                                        u32 v18 = (u32)At<u8>(a2, 0xE);
                                                                        u32 v19 = (u32)At<u8>((void*)t3, 0xE);
                                                                        u64 m43;
                                                                        u64 m42;
                                                                        if (v19 < v18) {
                                                                            u64 m33;
                                                                            u64 m32;
                                                                            u64 m31;
                                                                            u64 m30;
                                                                            if ((0x1u == 0) || (0x1u == 0)) {
                                                                                m33 = t2;
                                                                                m32 = l0;
                                                                            } else {
                                                                                u64 t31 = (u64)(~t2);
                                                                                u64 t32 = (u64)(t3 + 0x10ull);
                                                                                u64 t33 = (u64)(l1 + t31);
                                                                                m31 = t33;
                                                                                m30 = t32;
                                                                                m33 = m31;
                                                                                m32 = m30;
                                                                            }
                                                                            m43 = m33;
                                                                            m42 = m32;
                                                                        } else {
                                                                            u64 m39;
                                                                            u64 m38;
                                                                            if (v19 > v18) {
                                                                                m39 = t2;
                                                                                m38 = l0;
                                                                            } else {
                                                                                u32 v20 = (u32)At<u8>(a2, 0xF);
                                                                                u32 v21 = (u32)At<u8>((void*)t3, 0xF);
                                                                                u32 t34 = (u32)((v21 < v20) ? 1 : 0);
                                                                                u32 t35 = (u32)((v21 != v20) ? 1 : 0);
                                                                                u64 m37;
                                                                                u64 m36;
                                                                                u64 m35;
                                                                                u64 m34;
                                                                                if ((t35 == 0) || (t34 == 0)) {
                                                                                    m37 = t2;
                                                                                    m36 = l0;
                                                                                } else {
                                                                                    u64 t36 = (u64)(~t2);
                                                                                    u64 t37 = (u64)(t3 + 0x10ull);
                                                                                    u64 t38 = (u64)(l1 + t36);
                                                                                    m35 = t38;
                                                                                    m34 = t37;
                                                                                    m37 = m35;
                                                                                    m36 = m34;
                                                                                }
                                                                                m39 = m37;
                                                                                m38 = m36;
                                                                            }
                                                                            m43 = m39;
                                                                            m42 = m38;
                                                                        }
                                                                        m47 = m43;
                                                                        m46 = m42;
                                                                    }
                                                                    m51 = m47;
                                                                    m50 = m46;
                                                                }
                                                                m55 = m51;
                                                                m54 = m50;
                                                            }
                                                            m59 = m55;
                                                            m58 = m54;
                                                        }
                                                        m63 = m59;
                                                        m62 = m58;
                                                    }
                                                    m67 = m63;
                                                    m66 = m62;
                                                }
                                                m71 = m67;
                                                m70 = m66;
                                            }
                                            m75 = m71;
                                            m74 = m70;
                                        }
                                        m79 = m75;
                                        m78 = m74;
                                    }
                                    m83 = m79;
                                    m82 = m78;
                                }
                                m87 = m83;
                                m86 = m82;
                            }
                            m91 = m87;
                            m90 = m86;
                        }
                        m95 = m91;
                        m94 = m90;
                    }
                    m98 = m95;
                    m97 = m94;
                }
                m101 = m98;
                m100 = m97;
            }
            if ((s64)m101 <= (s64)0x0ull) {
                m103 = m100;
                break;
            } else {
                u64 nl0 = m100;
                u64 nl1 = m101;
                l0 = nl0;
                l1 = nl1;
                continue;
            }
        }
        m108 = m103;
        m109 = a2;
    }
    u64 m181;
    if (m108 != (u64)a1) {
        u32 v22 = At<u32>((void*)m109, 0x0);
        u32 v23 = At<u32>((void*)m108, 0x0);
        u64 m178;
        if (v22 != v23) {
            u64 m111;
            if (v22 < v23) {
                m111 = a1;
            } else {
                m111 = m108;
            }
            m178 = m111;
        } else {
            u32 v24 = (u32)At<u16>((void*)m109, 0x4);
            u32 v25 = (u32)At<u16>((void*)m108, 0x4);
            u64 m175;
            if (v24 != v25) {
                u64 m112;
                if (v24 < v25) {
                    m112 = a1;
                } else {
                    m112 = m108;
                }
                m175 = m112;
            } else {
                u32 v26 = (u32)At<u16>((void*)m109, 0x6);
                u32 v27 = (u32)At<u16>((void*)m108, 0x6);
                u64 m172;
                if (v26 == v27) {
                    u32 v28 = (u32)At<u8>((void*)m109, 0x8);
                    u32 v29 = (u32)At<u8>((void*)m108, 0x8);
                    u64 m168;
                    if (v28 < v29) {
                        u64 m114;
                        if (0x1u == 0) {
                            m114 = m108;
                        } else {
                            u64 m113;
                            if (0x1u != 0) {
                                m113 = a1;
                            } else {
                                m113 = m108;
                            }
                            m114 = m113;
                        }
                        m168 = m114;
                    } else {
                        u64 m165;
                        if (v28 > v29) {
                            m165 = m108;
                        } else {
                            u32 v30 = (u32)At<u8>((void*)m109, 0x9);
                            u32 v31 = (u32)At<u8>((void*)m108, 0x9);
                            u64 m162;
                            if (v30 < v31) {
                                u64 m116;
                                if (0x1u == 0) {
                                    m116 = m108;
                                } else {
                                    u64 m115;
                                    if (0x1u != 0) {
                                        m115 = a1;
                                    } else {
                                        m115 = m108;
                                    }
                                    m116 = m115;
                                }
                                m162 = m116;
                            } else {
                                u64 m159;
                                if (v30 > v31) {
                                    m159 = m108;
                                } else {
                                    u32 v32 = (u32)At<u8>((void*)m109, 0xA);
                                    u32 v33 = (u32)At<u8>((void*)m108, 0xA);
                                    u64 m156;
                                    if (v32 < v33) {
                                        u64 m118;
                                        if (0x1u == 0) {
                                            m118 = m108;
                                        } else {
                                            u64 m117;
                                            if (0x1u != 0) {
                                                m117 = a1;
                                            } else {
                                                m117 = m108;
                                            }
                                            m118 = m117;
                                        }
                                        m156 = m118;
                                    } else {
                                        u64 m153;
                                        if (v32 > v33) {
                                            m153 = m108;
                                        } else {
                                            u32 v34 = (u32)At<u8>((void*)m109, 0xB);
                                            u32 v35 = (u32)At<u8>((void*)m108, 0xB);
                                            u64 m150;
                                            if (v34 < v35) {
                                                u64 m120;
                                                if (0x1u == 0) {
                                                    m120 = m108;
                                                } else {
                                                    u64 m119;
                                                    if (0x1u != 0) {
                                                        m119 = a1;
                                                    } else {
                                                        m119 = m108;
                                                    }
                                                    m120 = m119;
                                                }
                                                m150 = m120;
                                            } else {
                                                u64 m147;
                                                if (v34 > v35) {
                                                    m147 = m108;
                                                } else {
                                                    u32 v36 = (u32)At<u8>((void*)m109, 0xC);
                                                    u32 v37 = (u32)At<u8>((void*)m108, 0xC);
                                                    u64 m144;
                                                    if (v36 < v37) {
                                                        u64 m122;
                                                        if (0x1u == 0) {
                                                            m122 = m108;
                                                        } else {
                                                            u64 m121;
                                                            if (0x1u != 0) {
                                                                m121 = a1;
                                                            } else {
                                                                m121 = m108;
                                                            }
                                                            m122 = m121;
                                                        }
                                                        m144 = m122;
                                                    } else {
                                                        u64 m141;
                                                        if (v36 > v37) {
                                                            m141 = m108;
                                                        } else {
                                                            u32 v38 = (u32)At<u8>((void*)m109, 0xD);
                                                            u32 v39 = (u32)At<u8>((void*)m108, 0xD);
                                                            u64 m138;
                                                            if (v38 < v39) {
                                                                u64 m124;
                                                                if (0x1u == 0) {
                                                                    m124 = m108;
                                                                } else {
                                                                    u64 m123;
                                                                    if (0x1u != 0) {
                                                                        m123 = a1;
                                                                    } else {
                                                                        m123 = m108;
                                                                    }
                                                                    m124 = m123;
                                                                }
                                                                m138 = m124;
                                                            } else {
                                                                u64 m135;
                                                                if (v38 > v39) {
                                                                    m135 = m108;
                                                                } else {
                                                                    u32 v40 = (u32)At<u8>((void*)m109, 0xE);
                                                                    u32 v41 = (u32)At<u8>((void*)m108, 0xE);
                                                                    u64 m132;
                                                                    if (v40 < v41) {
                                                                        u64 m126;
                                                                        if (0x1u == 0) {
                                                                            m126 = m108;
                                                                        } else {
                                                                            u64 m125;
                                                                            if (0x1u != 0) {
                                                                                m125 = a1;
                                                                            } else {
                                                                                m125 = m108;
                                                                            }
                                                                            m126 = m125;
                                                                        }
                                                                        m132 = m126;
                                                                    } else {
                                                                        u64 m129;
                                                                        if (v40 > v41) {
                                                                            m129 = m108;
                                                                        } else {
                                                                            u32 v42 = (u32)At<u8>((void*)m109, 0xF);
                                                                            u32 v43 = (u32)At<u8>((void*)m108, 0xF);
                                                                            u32 t39 = (u32)((v42 < v43) ? 1 : 0);
                                                                            u32 t40 = (u32)((v42 != v43) ? 1 : 0);
                                                                            u64 m128;
                                                                            if (t40 == 0) {
                                                                                m128 = m108;
                                                                            } else {
                                                                                u64 m127;
                                                                                if (t39 != 0) {
                                                                                    m127 = a1;
                                                                                } else {
                                                                                    m127 = m108;
                                                                                }
                                                                                m128 = m127;
                                                                            }
                                                                            m129 = m128;
                                                                        }
                                                                        m132 = m129;
                                                                    }
                                                                    m135 = m132;
                                                                }
                                                                m138 = m135;
                                                            }
                                                            m141 = m138;
                                                        }
                                                        m144 = m141;
                                                    }
                                                    m147 = m144;
                                                }
                                                m150 = m147;
                                            }
                                            m153 = m150;
                                        }
                                        m156 = m153;
                                    }
                                    m159 = m156;
                                }
                                m162 = m159;
                            }
                            m165 = m162;
                        }
                        m168 = m165;
                    }
                    m172 = m168;
                } else {
                    u64 m171;
                    if (v26 < v27) {
                        m171 = a1;
                    } else {
                        m171 = m108;
                    }
                    m172 = m171;
                }
                m175 = m172;
            }
            m178 = m175;
        }
        m181 = m178;
    } else {
        m181 = a1;
    }
    return m181;
}

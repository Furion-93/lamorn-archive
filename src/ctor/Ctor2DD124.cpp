// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

bool Fn_OffsetOrderLess2DD24C(void*, void*, void*) __asm__("_Z21OffsetOrderLess2DD24CP16OffsetLess2A309CILj24EEP16OffsetItem2A309CS3_");

struct Obj2DD124 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Init2DD124(Obj2DD124* self, u8* a1);

// 0x71002DD124
u64 Init2DD124(Obj2DD124* self, u8* a1) {
    alignas(16) u8 loc20[0x10];
    alignas(8) u8 loc8[0x18];
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    u64 m0;
    if (v1 != 0) {
        m0 = v1;
    } else {
        u64 v2 = At<u64>((void*)v0, 0x20);
        m0 = v2;
    }
    u64 v3 = At<u64>(a1, 0x8);
    u32 t0 = (u32)((v1 == 0x0ull) ? 1 : 0);
    At<u64>(loc20, 0x0) = (u64)t0;
    At<u64>(loc20, 0x8) = m0;
    u64 m1;
    if (v3 != 0) {
        m1 = v3;
    } else {
        u64 v4 = At<u64>((void*)v0, 0x20);
        m1 = v4;
    }
    u32 t1 = (u32)((v3 == 0x0ull) ? 1 : 0);
    At<u64>(loc8, 0x8) = (u64)t1;
    At<u64>(loc8, 0x10) = m1;
    u64 v5 = At<u64>((void*)v0, 0x18);
    u64 t2 = (u64)(m1 - v5);
    u64 t3 = (u64)(m0 - v5);
    u64 m260;
    if (((t2 >> 63) & 1) != 0) {
        u64 m55;
        if (((t3 >> 63) & 1) != 0) {
            At<void*>(loc8, 0x0) = self;
            bool r0 = Fn_OffsetOrderLess2DD24C(self, (loc20 + 0x0), (loc8 + 0x8));
            u64 v6 = At<u64>(loc20, 0x8);
            u64 v7 = At<u64>(loc8, 0x10);
            u64 t4 = (u64)(v6 - v7);
            u64 t5 = (u64)((s64)t4 >> 2);
            u64 t6 = (u64)(t5 * 0xAAAAAAAAAAAAAAABull);
            u64 m4;
            if (!r0) {
                m4 = t6;
            } else {
                u64 m2;
                if (v6 < v7) {
                    m2 = t6;
                } else {
                    u64 v8 = At<u64>(loc8, 0x0);
                    u64 v9 = At<u64>((void*)v8, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x8);
                    u64 t7 = (u64)(t6 - v10);
                    m2 = t7;
                }
                m4 = m2;
            }
            m55 = m4;
        } else {
            u64 m44;
            if (m0 > m1) {
                At<void*>(loc8, 0x0) = self;
                bool r1 = Fn_OffsetOrderLess2DD24C(self, (loc20 + 0x0), (loc8 + 0x8));
                u64 v11 = At<u64>(loc20, 0x8);
                u64 v12 = At<u64>(loc8, 0x10);
                u64 t8 = (u64)(v11 - v12);
                u64 t9 = (u64)((s64)t8 >> 2);
                u64 t10 = (u64)(t9 * 0xAAAAAAAAAAAAAAABull);
                u64 m8;
                if (!r1) {
                    m8 = t10;
                } else {
                    u64 m6;
                    if (v11 < v12) {
                        m6 = t10;
                    } else {
                        u64 v13 = At<u64>(loc8, 0x0);
                        u64 v14 = At<u64>((void*)v13, 0x0);
                        u64 v15 = At<u64>((void*)v14, 0x8);
                        u64 t11 = (u64)(t10 - v15);
                        m6 = t11;
                    }
                    m8 = m6;
                }
                m44 = m8;
            } else {
                u64 m33;
                if (m0 != v5) {
                    At<void*>(loc8, 0x0) = self;
                    bool r2 = Fn_OffsetOrderLess2DD24C(self, (loc20 + 0x0), (loc8 + 0x8));
                    u64 v16 = At<u64>(loc20, 0x8);
                    u64 v17 = At<u64>(loc8, 0x10);
                    u64 t12 = (u64)(v16 - v17);
                    u64 t13 = (u64)((s64)t12 >> 2);
                    u64 t14 = (u64)(t13 * 0xAAAAAAAAAAAAAAABull);
                    u64 m12;
                    if (!r2) {
                        m12 = t14;
                    } else {
                        u64 m10;
                        if (v16 < v17) {
                            m10 = t14;
                        } else {
                            u64 v18 = At<u64>(loc8, 0x0);
                            u64 v19 = At<u64>((void*)v18, 0x0);
                            u64 v20 = At<u64>((void*)v19, 0x8);
                            u64 t15 = (u64)(t14 - v20);
                            m10 = t15;
                        }
                        m12 = m10;
                    }
                    m33 = m12;
                } else {
                    u64 m22;
                    if (v1 == 0) {
                        u64 v21 = At<u64>((void*)v0, 0x8);
                        u64 t16 = (u64)(m0 - m1);
                        u64 t17 = (u64)((s64)t16 >> 2);
                        u64 t18 = (u64)(v21 + t17 * 0xAAAAAAAAAAAAAAABull);
                        m22 = t18;
                    } else {
                        At<void*>(loc8, 0x0) = self;
                        bool r3 = Fn_OffsetOrderLess2DD24C(self, (loc20 + 0x0), (loc8 + 0x8));
                        u64 v22 = At<u64>(loc20, 0x8);
                        u64 v23 = At<u64>(loc8, 0x10);
                        u64 t19 = (u64)(v22 - v23);
                        u64 t20 = (u64)((s64)t19 >> 2);
                        u64 t21 = (u64)(t20 * 0xAAAAAAAAAAAAAAABull);
                        u64 m16;
                        if (!r3) {
                            m16 = t21;
                        } else {
                            u64 m14;
                            if (v22 < v23) {
                                m14 = t21;
                            } else {
                                u64 v24 = At<u64>(loc8, 0x0);
                                u64 v25 = At<u64>((void*)v24, 0x0);
                                u64 v26 = At<u64>((void*)v25, 0x8);
                                u64 t22 = (u64)(t21 - v26);
                                m14 = t22;
                            }
                            m16 = m14;
                        }
                        m22 = m16;
                    }
                    m33 = m22;
                }
                m44 = m33;
            }
            m55 = m44;
        }
        m260 = m55;
    } else {
        u64 m249;
        if ((u8*)m1 != (u8*)v5) {
            u64 m126;
            if (((t3 >> 63) & 1) != 0) {
                u64 m70;
                if (m0 <= m1) {
                    u64 v27 = At<u64>((void*)v0, 0x8);
                    u64 t23 = (u64)(m0 - m1);
                    u64 t24 = (u64)((s64)t23 >> 2);
                    u64 t25 = (u64)(v27 + t24 * 0xAAAAAAAAAAAAAAABull);
                    m70 = t25;
                } else {
                    At<void*>(loc8, 0x0) = self;
                    bool r4 = Fn_OffsetOrderLess2DD24C(self, (loc20 + 0x0), (loc8 + 0x8));
                    u64 v28 = At<u64>(loc20, 0x8);
                    u64 v29 = At<u64>(loc8, 0x10);
                    u64 t26 = (u64)(v28 - v29);
                    u64 t27 = (u64)((s64)t26 >> 2);
                    u64 t28 = (u64)(t27 * 0xAAAAAAAAAAAAAAABull);
                    u64 m64;
                    if (!r4) {
                        m64 = t28;
                    } else {
                        u64 m62;
                        if (v28 < v29) {
                            m62 = t28;
                        } else {
                            u64 v30 = At<u64>(loc8, 0x0);
                            u64 v31 = At<u64>((void*)v30, 0x0);
                            u64 v32 = At<u64>((void*)v31, 0x8);
                            u64 t29 = (u64)(t28 - v32);
                            m62 = t29;
                        }
                        m64 = m62;
                    }
                    m70 = m64;
                }
                m126 = m70;
            } else {
                u64 m115;
                if (v1 != 0) {
                    At<void*>(loc8, 0x0) = self;
                    bool r5 = Fn_OffsetOrderLess2DD24C(self, (loc20 + 0x0), (loc8 + 0x8));
                    u64 v33 = At<u64>(loc20, 0x8);
                    u64 v34 = At<u64>(loc8, 0x10);
                    u64 t30 = (u64)(v33 - v34);
                    u64 t31 = (u64)((s64)t30 >> 2);
                    u64 t32 = (u64)(t31 * 0xAAAAAAAAAAAAAAABull);
                    u64 m79;
                    if (!r5) {
                        m79 = t32;
                    } else {
                        u64 m77;
                        if (v33 < v34) {
                            m77 = t32;
                        } else {
                            u64 v35 = At<u64>(loc8, 0x0);
                            u64 v36 = At<u64>((void*)v35, 0x0);
                            u64 v37 = At<u64>((void*)v36, 0x8);
                            u64 t33 = (u64)(t32 - v37);
                            m77 = t33;
                        }
                        m79 = m77;
                    }
                    m115 = m79;
                } else {
                    u64 m104;
                    if (m0 > m1) {
                        At<void*>(loc8, 0x0) = self;
                        bool r6 = Fn_OffsetOrderLess2DD24C(self, (loc20 + 0x0), (loc8 + 0x8));
                        u64 v38 = At<u64>(loc20, 0x8);
                        u64 v39 = At<u64>(loc8, 0x10);
                        u64 t34 = (u64)(v38 - v39);
                        u64 t35 = (u64)((s64)t34 >> 2);
                        u64 t36 = (u64)(t35 * 0xAAAAAAAAAAAAAAABull);
                        u64 m83;
                        if (!r6) {
                            m83 = t36;
                        } else {
                            u64 m81;
                            if (v38 < v39) {
                                m81 = t36;
                            } else {
                                u64 v40 = At<u64>(loc8, 0x0);
                                u64 v41 = At<u64>((void*)v40, 0x0);
                                u64 v42 = At<u64>((void*)v41, 0x8);
                                u64 t37 = (u64)(t36 - v42);
                                m81 = t37;
                            }
                            m83 = m81;
                        }
                        m104 = m83;
                    } else {
                        u64 m93;
                        if (m0 == v5) {
                            u64 v43 = At<u64>((void*)v0, 0x8);
                            u64 t38 = (u64)(m0 - m1);
                            u64 t39 = (u64)((s64)t38 >> 2);
                            u64 t40 = (u64)(v43 + t39 * 0xAAAAAAAAAAAAAAABull);
                            m93 = t40;
                        } else {
                            At<void*>(loc8, 0x0) = self;
                            bool r7 = Fn_OffsetOrderLess2DD24C(self, (loc20 + 0x0), (loc8 + 0x8));
                            u64 v44 = At<u64>(loc20, 0x8);
                            u64 v45 = At<u64>(loc8, 0x10);
                            u64 t41 = (u64)(v44 - v45);
                            u64 t42 = (u64)((s64)t41 >> 2);
                            u64 t43 = (u64)(t42 * 0xAAAAAAAAAAAAAAABull);
                            u64 m87;
                            if (!r7) {
                                m87 = t43;
                            } else {
                                u64 m85;
                                if (v44 < v45) {
                                    m85 = t43;
                                } else {
                                    u64 v46 = At<u64>(loc8, 0x0);
                                    u64 v47 = At<u64>((void*)v46, 0x0);
                                    u64 v48 = At<u64>((void*)v47, 0x8);
                                    u64 t44 = (u64)(t43 - v48);
                                    m85 = t44;
                                }
                                m87 = m85;
                            }
                            m93 = m87;
                        }
                        m104 = m93;
                    }
                    m115 = m104;
                }
                m126 = m115;
            }
            m249 = m126;
        } else {
            u64 m238;
            if (((t3 >> 63) & 1) != 0) {
                u64 m156;
                if (v3 == 0) {
                    At<void*>(loc8, 0x0) = self;
                    bool r8 = Fn_OffsetOrderLess2DD24C(self, (loc20 + 0x0), (loc8 + 0x8));
                    u64 v49 = At<u64>(loc20, 0x8);
                    u64 v50 = At<u64>(loc8, 0x10);
                    u64 t45 = (u64)(v49 - v50);
                    u64 t46 = (u64)((s64)t45 >> 2);
                    u64 t47 = (u64)(t46 * 0xAAAAAAAAAAAAAAABull);
                    u64 m135;
                    if (!r8) {
                        m135 = t47;
                    } else {
                        u64 m133;
                        if (v49 < v50) {
                            m133 = t47;
                        } else {
                            u64 v51 = At<u64>(loc8, 0x0);
                            u64 v52 = At<u64>((void*)v51, 0x0);
                            u64 v53 = At<u64>((void*)v52, 0x8);
                            u64 t48 = (u64)(t47 - v53);
                            m133 = t48;
                        }
                        m135 = m133;
                    }
                    m156 = m135;
                } else {
                    u64 m145;
                    if (m0 <= m1) {
                        u64 v54 = At<u64>((void*)v0, 0x8);
                        u64 t49 = (u64)(m0 - m1);
                        u64 t50 = (u64)((s64)t49 >> 2);
                        u64 t51 = (u64)(v54 + t50 * 0xAAAAAAAAAAAAAAABull);
                        m145 = t51;
                    } else {
                        At<void*>(loc8, 0x0) = self;
                        bool r9 = Fn_OffsetOrderLess2DD24C(self, (loc20 + 0x0), (loc8 + 0x8));
                        u64 v55 = At<u64>(loc20, 0x8);
                        u64 v56 = At<u64>(loc8, 0x10);
                        u64 t52 = (u64)(v55 - v56);
                        u64 t53 = (u64)((s64)t52 >> 2);
                        u64 t54 = (u64)(t53 * 0xAAAAAAAAAAAAAAABull);
                        u64 m139;
                        if (!r9) {
                            m139 = t54;
                        } else {
                            u64 m137;
                            if (v55 < v56) {
                                m137 = t54;
                            } else {
                                u64 v57 = At<u64>(loc8, 0x0);
                                u64 v58 = At<u64>((void*)v57, 0x0);
                                u64 v59 = At<u64>((void*)v58, 0x8);
                                u64 t55 = (u64)(t54 - v59);
                                m137 = t55;
                            }
                            m139 = m137;
                        }
                        m145 = m139;
                    }
                    m156 = m145;
                }
                m238 = m156;
            } else {
                u64 m227;
                if (m0 != m1) {
                    u64 m186;
                    if (v3 == 0) {
                        At<void*>(loc8, 0x0) = self;
                        bool r10 = Fn_OffsetOrderLess2DD24C(self, (loc20 + 0x0), (loc8 + 0x8));
                        u64 v60 = At<u64>(loc20, 0x8);
                        u64 v61 = At<u64>(loc8, 0x10);
                        u64 t56 = (u64)(v60 - v61);
                        u64 t57 = (u64)((s64)t56 >> 2);
                        u64 t58 = (u64)(t57 * 0xAAAAAAAAAAAAAAABull);
                        u64 m165;
                        if (!r10) {
                            m165 = t58;
                        } else {
                            u64 m163;
                            if (v60 < v61) {
                                m163 = t58;
                            } else {
                                u64 v62 = At<u64>(loc8, 0x0);
                                u64 v63 = At<u64>((void*)v62, 0x0);
                                u64 v64 = At<u64>((void*)v63, 0x8);
                                u64 t59 = (u64)(t58 - v64);
                                m163 = t59;
                            }
                            m165 = m163;
                        }
                        m186 = m165;
                    } else {
                        u64 m175;
                        if (m0 <= m1) {
                            u64 v65 = At<u64>((void*)v0, 0x8);
                            u64 t60 = (u64)(m0 - m1);
                            u64 t61 = (u64)((s64)t60 >> 2);
                            u64 t62 = (u64)(v65 + t61 * 0xAAAAAAAAAAAAAAABull);
                            m175 = t62;
                        } else {
                            At<void*>(loc8, 0x0) = self;
                            bool r11 = Fn_OffsetOrderLess2DD24C(self, (loc20 + 0x0), (loc8 + 0x8));
                            u64 v66 = At<u64>(loc20, 0x8);
                            u64 v67 = At<u64>(loc8, 0x10);
                            u64 t63 = (u64)(v66 - v67);
                            u64 t64 = (u64)((s64)t63 >> 2);
                            u64 t65 = (u64)(t64 * 0xAAAAAAAAAAAAAAABull);
                            u64 m169;
                            if (!r11) {
                                m169 = t65;
                            } else {
                                u64 m167;
                                if (v66 < v67) {
                                    m167 = t65;
                                } else {
                                    u64 v68 = At<u64>(loc8, 0x0);
                                    u64 v69 = At<u64>((void*)v68, 0x0);
                                    u64 v70 = At<u64>((void*)v69, 0x8);
                                    u64 t66 = (u64)(t65 - v70);
                                    m167 = t66;
                                }
                                m169 = m167;
                            }
                            m175 = m169;
                        }
                        m186 = m175;
                    }
                    m227 = m186;
                } else {
                    u64 m216;
                    if (v1 != 0) {
                        At<void*>(loc8, 0x0) = self;
                        bool r12 = Fn_OffsetOrderLess2DD24C(self, (loc20 + 0x0), (loc8 + 0x8));
                        u64 v71 = At<u64>(loc20, 0x8);
                        u64 v72 = At<u64>(loc8, 0x10);
                        u64 t67 = (u64)(v71 - v72);
                        u64 t68 = (u64)((s64)t67 >> 2);
                        u64 t69 = (u64)(t68 * 0xAAAAAAAAAAAAAAABull);
                        u64 m195;
                        if (!r12) {
                            m195 = t69;
                        } else {
                            u64 m193;
                            if (v71 < v72) {
                                m193 = t69;
                            } else {
                                u64 v73 = At<u64>(loc8, 0x0);
                                u64 v74 = At<u64>((void*)v73, 0x0);
                                u64 v75 = At<u64>((void*)v74, 0x8);
                                u64 t70 = (u64)(t69 - v75);
                                m193 = t70;
                            }
                            m195 = m193;
                        }
                        m216 = m195;
                    } else {
                        u64 m205;
                        if (v3 == 0) {
                            At<void*>(loc8, 0x0) = self;
                            bool r13 = Fn_OffsetOrderLess2DD24C(self, (loc20 + 0x0), (loc8 + 0x8));
                            u64 v76 = At<u64>(loc20, 0x8);
                            u64 v77 = At<u64>(loc8, 0x10);
                            u64 t71 = (u64)(v76 - v77);
                            u64 t72 = (u64)((s64)t71 >> 2);
                            u64 t73 = (u64)(t72 * 0xAAAAAAAAAAAAAAABull);
                            u64 m199;
                            if (!r13) {
                                m199 = t73;
                            } else {
                                u64 m197;
                                if (v76 < v77) {
                                    m197 = t73;
                                } else {
                                    u64 v78 = At<u64>(loc8, 0x0);
                                    u64 v79 = At<u64>((void*)v78, 0x0);
                                    u64 v80 = At<u64>((void*)v79, 0x8);
                                    u64 t74 = (u64)(t73 - v80);
                                    m197 = t74;
                                }
                                m199 = m197;
                            }
                            m205 = m199;
                        } else {
                            u64 v81 = At<u64>((void*)v0, 0x8);
                            u64 t75 = (u64)(m0 - m1);
                            u64 t76 = (u64)((s64)t75 >> 2);
                            u64 t77 = (u64)(v81 + t76 * 0xAAAAAAAAAAAAAAABull);
                            m205 = t77;
                        }
                        m216 = m205;
                    }
                    m227 = m216;
                }
                m238 = m227;
            }
            m249 = m238;
        }
        m260 = m249;
    }
    return m260;
}

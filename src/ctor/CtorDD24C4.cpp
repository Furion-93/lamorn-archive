// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDD24C4 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x20];
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u32 mUnk60;  // 0x60
    u8 mPad64[0x10];
    u32 mUnk74;  // 0x74
    u8 mPad78[0x8];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u64 mUnk90;  // 0x90
};

u32 InitDD24C4(ObjDD24C4* self, u8* a1, u32 a2, u32 a3);

// 0x7100DD24C4
u32 InitDD24C4(ObjDD24C4* self, u8* a1, u32 a2, u32 a3) {
    u32 v0 = self->mUnk74;
    u32 m88;
    if (((v0 >> 1) & 1) != 0) {
        m88 = 0x0;
    } else {
        u32 v1 = self->mUnk80;
        u32 v2 = self->mUnk88;
        u32 m83;
        if ((s32)v1 >= (s32)v2) {
            m83 = 0x0;
        } else {
            u64 v3 = self->mUnk90;
            u64 t0 = (u64)(s32)v1;
            u64 t1 = (u64)(v3 + (t0 << 4));
            u32 v4 = (u32)At<u8>((void*)t1, 0xC);
            u32 m77;
            if (v4 == 0) {
                m77 = 0x0;
            } else {
                self->mUnk84 = v1;
                u32 v5 = self->mUnk44;
                u32 t2 = (u32)(v5 - 0x1u);
                u32 m0;
                if (v5 != 0x1u) {
                    m0 = v0;
                } else {
                    u32 t3 = (u32)(v0 | 0x2u);
                    self->mUnk74 = t3;
                    m0 = t3;
                }
                u32 v6 = At<u32>((void*)t1, 0x8);
                u32 m67;
                u32 m68;
                u32 m69;
                if ((u32)(0x5u & (u32)~m0) != 0) {
                    u32 m22;
                    u32 m23;
                    u32 m24;
                    if (v6 == 0) {
                        u32 v7 = self->mUnk4C;
                        u32 m8;
                        u32 m9;
                        if (((m0 >> 0) & 1) == 0) {
                            u32 m2;
                            u32 m3;
                            if ((s32)v6 < (s32)t2) {
                                u32 v8 = self->mUnk48;
                                m2 = v8;
                                m3 = 0x0;
                            } else {
                                u32 v9 = self->mUnk50;
                                u32 t4 = (u32)(m0 | 0x2u);
                                self->mUnk74 = t4;
                                u32 t5 = (u32)(v9 + 0x1u);
                                m2 = t5;
                                m3 = 0x1;
                            }
                            m8 = m2;
                            m9 = m3;
                        } else {
                            u32 v10 = self->mUnk5C;
                            u32 m5;
                            if (v6 != v10) {
                                u32 v11 = self->mUnk48;
                                m5 = v11;
                            } else {
                                u32 v12 = self->mUnk60;
                                u32 t6 = (u32)(v12 + 0x1u);
                                m5 = t6;
                            }
                            m8 = m5;
                            m9 = 0x0;
                        }
                        m22 = v7;
                        m23 = m8;
                        m24 = m9;
                    } else {
                        u32 m18;
                        u32 m19;
                        if (((m0 >> 0) & 1) != 0) {
                            u32 v13 = self->mUnk5C;
                            u32 m11;
                            if (v6 != v13) {
                                u32 v14 = self->mUnk48;
                                m11 = v14;
                            } else {
                                u32 v15 = self->mUnk60;
                                u32 t7 = (u32)(v15 + 0x1u);
                                m11 = t7;
                            }
                            m18 = m11;
                            m19 = 0x0;
                        } else {
                            u32 m14;
                            u32 m15;
                            if ((s32)v6 < (s32)t2) {
                                u32 v16 = self->mUnk48;
                                m14 = v16;
                                m15 = 0x0;
                            } else {
                                u32 v17 = self->mUnk50;
                                u32 t8 = (u32)(m0 | 0x2u);
                                self->mUnk74 = t8;
                                u32 t9 = (u32)(v17 + 0x1u);
                                m14 = t9;
                                m15 = 0x1;
                            }
                            m18 = m14;
                            m19 = m15;
                        }
                        m22 = 0x0;
                        m23 = m18;
                        m24 = m19;
                    }
                    m67 = m22;
                    m68 = m23;
                    m69 = m24;
                } else {
                    u32 v18 = self->mUnk54;
                    u32 m62;
                    u32 m63;
                    u32 m64;
                    if (v6 != v18) {
                        u32 m47;
                        u32 m48;
                        u32 m49;
                        if (v6 == 0) {
                            u32 v19 = self->mUnk4C;
                            u32 m33;
                            u32 m34;
                            if (((m0 >> 0) & 1) == 0) {
                                u32 m27;
                                u32 m28;
                                if ((s32)v6 < (s32)t2) {
                                    u32 v20 = self->mUnk48;
                                    m27 = v20;
                                    m28 = 0x0;
                                } else {
                                    u32 v21 = self->mUnk50;
                                    u32 t10 = (u32)(m0 | 0x2u);
                                    self->mUnk74 = t10;
                                    u32 t11 = (u32)(v21 + 0x1u);
                                    m27 = t11;
                                    m28 = 0x1;
                                }
                                m33 = m27;
                                m34 = m28;
                            } else {
                                u32 v22 = self->mUnk5C;
                                u32 m30;
                                if (v6 != v22) {
                                    u32 v23 = self->mUnk48;
                                    m30 = v23;
                                } else {
                                    u32 v24 = self->mUnk60;
                                    u32 t12 = (u32)(v24 + 0x1u);
                                    m30 = t12;
                                }
                                m33 = m30;
                                m34 = 0x0;
                            }
                            m47 = v19;
                            m48 = m33;
                            m49 = m34;
                        } else {
                            u32 m43;
                            u32 m44;
                            if (((m0 >> 0) & 1) != 0) {
                                u32 v25 = self->mUnk5C;
                                u32 m36;
                                if (v6 != v25) {
                                    u32 v26 = self->mUnk48;
                                    m36 = v26;
                                } else {
                                    u32 v27 = self->mUnk60;
                                    u32 t13 = (u32)(v27 + 0x1u);
                                    m36 = t13;
                                }
                                m43 = m36;
                                m44 = 0x0;
                            } else {
                                u32 m39;
                                u32 m40;
                                if ((s32)v6 < (s32)t2) {
                                    u32 v28 = self->mUnk48;
                                    m39 = v28;
                                    m40 = 0x0;
                                } else {
                                    u32 v29 = self->mUnk50;
                                    u32 t14 = (u32)(m0 | 0x2u);
                                    self->mUnk74 = t14;
                                    u32 t15 = (u32)(v29 + 0x1u);
                                    m39 = t15;
                                    m40 = 0x1;
                                }
                                m43 = m39;
                                m44 = m40;
                            }
                            m47 = 0x0;
                            m48 = m43;
                            m49 = m44;
                        }
                        m62 = m47;
                        m63 = m48;
                        m64 = m49;
                    } else {
                        u32 v30 = self->mUnk58;
                        u32 m58;
                        u32 m59;
                        if (((m0 >> 0) & 1) == 0) {
                            u32 m52;
                            u32 m53;
                            if ((s32)v6 < (s32)t2) {
                                u32 v31 = self->mUnk48;
                                m52 = v31;
                                m53 = 0x0;
                            } else {
                                u32 v32 = self->mUnk50;
                                u32 t16 = (u32)(m0 | 0x2u);
                                self->mUnk74 = t16;
                                u32 t17 = (u32)(v32 + 0x1u);
                                m52 = t17;
                                m53 = 0x1;
                            }
                            m58 = m52;
                            m59 = m53;
                        } else {
                            u32 v33 = self->mUnk5C;
                            u32 m55;
                            if (v6 != v33) {
                                u32 v34 = self->mUnk48;
                                m55 = v34;
                            } else {
                                u32 v35 = self->mUnk60;
                                u32 t18 = (u32)(v35 + 0x1u);
                                m55 = t18;
                            }
                            m58 = m55;
                            m59 = 0x0;
                        }
                        m62 = v30;
                        m63 = m58;
                        m64 = m59;
                    }
                    m67 = m62;
                    m68 = m63;
                    m69 = m64;
                }
                u64 v36 = At<u64>((void*)t1, 0x0);
                u64 v37 = At<u64>((void*)v36, 0x0);
                u64 v38 = At<u64>((void*)v37, 0x20);
                u64 r0 = ((u64 (*)(u64))v38)(v36);
                if (!((s32)(u32)a2 < (s32)0x1u)) {
                    u64 v39 = self->mUnk18;
                    u32 v40 = self->mUnk40;
                    u32 v41 = (u32)At<u8>((void*)v39, 0x2C);
                    u32 t19 = (u32)(v41 == 0 ? 0 : v40 / v41);
                    u32 t20 = (u32)(t19 * (u32)a3);
                    u64 t21 = (u64)(r0 + (u64)t20);
                    u64 l0 = (u64)(u64)(u8*)a1 + 0x1F;
                    u64 l1 = t21;
                    u64 l2 = (u64)(u32)a2;
                    for (;;) {
                        At<u64>((void*)l0, -0x1F) = l1;
                        u64 t22 = (u64)(l1 + (u64)t19);
                        u64 t23 = (u64)(l2 - 0x1ull);
                        At<u64>((void*)l0, -0x17) = 0x0;
                        At<u32>((void*)l0, -0xF) = m67;
                        At<u32>((void*)l0, -0xB) = m68;
                        At<u32>((void*)l0, -0x7) = t19;
                        At<u16>((void*)l0, -0x3) = 0x0;
                        At<u8>((void*)l0, -0x1) = 0x0;
                        At<u8>((void*)l0, 0x0) = (u8)m69;
                        if (l2 != 0x1ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x20;
                            u64 nl1 = t22;
                            u64 nl2 = t23;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u32 v42 = self->mUnk80;
                u32 t24 = (u32)(v42 + 0x1u);
                u32 v43 = self->mUnk88;
                u32 t25 = (u32)(((s32)t24 >= (s32)v43) ? 0x0u : v42 + 1);
                self->mUnk80 = t25;
                m77 = (u32)a2;
            }
            m83 = m77;
        }
        m88 = m83;
    }
    return m88;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u32 Fn_710025311C(void*, void*) __asm__("Fn_710025311C");

struct ObjCB7458 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x758];
    u8 mUnk780;  // 0x780
    u8 mPad781[0x1];
    u8 mUnk782;  // 0x782
};

u32 GetCB7458(ObjCB7458* self, u8* a1);

// 0x7100CB7458
u32 GetCB7458(ObjCB7458* self, u8* a1) {
    u32 v0 = (u32)self->mUnk782;
    u32 m122;
    if (v0 != 0) {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 t0 = (u64)(v2 + (v3 << 2));
            u64 m0;
            if (v2 == t0) {
                m0 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v4 = At<u64>((void*)v1, 0xB0);
                u64 t1 = (u64)(v2 - v2);
                u64 t2 = (u64)(v4 + t1);
                m0 = t2;
            }
            m11 = m0;
        } else {
            u64 t3 = (u64)(v3 << 2);
            u64 m4;
            u64 l0 = v2;
            u64 l1 = t3;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0xAC126D56u) {
                    u64 t4 = (u64)&((f32*)(v2))[v3];
                    if (l0 == t4) {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0xB0);
                        u64 t5 = (u64)(l0 - v2);
                        u64 t6 = (u64)(v6 + t5);
                        m4 = t6;
                        break;
                    }
                } else {
                    u64 t7 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t7;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m11 = m4;
        }
        u32 v7 = At<u32>((void*)m11, 0x0);
        u32 m118;
        if ((u32)(v7 + 0x1u) == 0) {
            u32 r0 = Fn_710025311C(self, a1);
            u32 m16;
            if (((r0 >> 0) & 1) != 0) {
                m16 = 0x1;
            } else {
                u32 v8 = (u32)self->mUnk780;
                u32 m15;
                if (v8 == 0) {
                    m15 = 0x0;
                } else {
                    m15 = 0x1;
                }
                m16 = m15;
            }
            m118 = m16;
        } else {
            u64 t8 = (u64)((u64)v7 & 0x1FFFFull);
            u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
            u64 v9 = At<u64>((void*)t10, 0x0);
            u32 m114;
            if (v9 == 0) {
                u32 r1 = Fn_710025311C(self, a1);
                u32 m19;
                if (((r1 >> 0) & 1) != 0) {
                    m19 = 0x1;
                } else {
                    u32 v10 = (u32)self->mUnk780;
                    u32 m18;
                    if (v10 == 0) {
                        m18 = 0x0;
                    } else {
                        m18 = 0x1;
                    }
                    m19 = m18;
                }
                m114 = m19;
            } else {
                u32 v11 = At<u32>((void*)v9, 0x18);
                u32 m110;
                if (v11 != v7) {
                    u32 r2 = Fn_710025311C(self, a1);
                    u32 m22;
                    if (((r2 >> 0) & 1) != 0) {
                        m22 = 0x1;
                    } else {
                        u32 v12 = (u32)self->mUnk780;
                        u32 m21;
                        if (v12 == 0) {
                            m21 = 0x0;
                        } else {
                            m21 = 0x1;
                        }
                        m22 = m21;
                    }
                    m110 = m22;
                } else {
                    u32 v13 = (u32)At<u8>((void*)v9, 0x1C);
                    u32 t11 = (u32)(v13 & 0x6u);
                    u32 m106;
                    if (t11 != 0x2u) {
                        u32 r3 = Fn_710025311C(self, a1);
                        u32 m25;
                        if (((r3 >> 0) & 1) != 0) {
                            m25 = 0x1;
                        } else {
                            u32 v14 = (u32)self->mUnk780;
                            u32 m24;
                            if (v14 == 0) {
                                m24 = 0x0;
                            } else {
                                m24 = 0x1;
                            }
                            m25 = m24;
                        }
                        m106 = m25;
                    } else {
                        u64 v15 = At<u64>((void*)v9, 0x0);
                        u64 v16 = At<u64>((void*)v15, 0x10);
                        u32 r4 = ((u32 (*)(u64))v16)(v9);
                        u32 m102;
                        if (r4 != 0xAC126D56u) {
                            u32 r5 = Fn_710025311C(self, a1);
                            u32 m28;
                            if (((r5 >> 0) & 1) != 0) {
                                m28 = 0x1;
                            } else {
                                u32 v17 = (u32)self->mUnk780;
                                u32 m27;
                                if (v17 == 0) {
                                    m27 = 0x0;
                                } else {
                                    m27 = 0x1;
                                }
                                m28 = m27;
                            }
                            m102 = m28;
                        } else {
                            u64 v18 = At<u64>((void*)v9, 0x0);
                            u64 v19 = At<u64>((void*)v18, 0x10);
                            u32 r6 = ((u32 (*)(u64))v19)(v9);
                            u32 m98;
                            if (r6 != 0xAC126D56u) {
                                u32 r7 = Fn_710025311C(self, a1);
                                u32 m31;
                                if (((r7 >> 0) & 1) != 0) {
                                    m31 = 0x1;
                                } else {
                                    u32 v20 = (u32)self->mUnk780;
                                    u32 m30;
                                    if (v20 == 0) {
                                        m30 = 0x0;
                                    } else {
                                        m30 = 0x1;
                                    }
                                    m31 = m30;
                                }
                                m98 = m31;
                            } else {
                                u32 v21 = At<u32>((void*)v9, 0x138);
                                u32 m94;
                                if ((s32)v21 >= (s32)0x1u) {
                                    u64 v22 = self->mUnk20;
                                    u64 v23 = At<u64>((void*)v22, 0xF0);
                                    u64 v24 = (u64)(s32)At<u32>((void*)v22, 0xE8);
                                    u64 m44;
                                    if ((u32)v24 == 0) {
                                        u64 t12 = (u64)(v23 + (v24 << 2));
                                        u64 m33;
                                        if (v23 == t12) {
                                            m33 = (u64)(u64)G_71013CE3C0;
                                        } else {
                                            u64 v25 = At<u64>((void*)v22, 0xB0);
                                            u64 t13 = (u64)(v23 - v23);
                                            u64 t14 = (u64)(v25 + t13);
                                            m33 = t14;
                                        }
                                        m44 = m33;
                                    } else {
                                        u64 t15 = (u64)(v24 << 2);
                                        u64 m37;
                                        u64 l2 = v23;
                                        u64 l3 = t15;
                                        for (;;) {
                                            u32 v26 = At<u32>((void*)l2, 0x0);
                                            if (v26 == 0xAC126D56u) {
                                                u64 t16 = (u64)&((f32*)(v23))[v24];
                                                if (l2 == t16) {
                                                    m37 = (u64)(u64)G_71013CE3C0;
                                                    break;
                                                } else {
                                                    u64 v27 = At<u64>((void*)v22, 0xB0);
                                                    u64 t17 = (u64)(l2 - v23);
                                                    u64 t18 = (u64)(v27 + t17);
                                                    m37 = t18;
                                                    break;
                                                }
                                            } else {
                                                u64 t19 = (u64)(l3 - 0x4ull);
                                                if (l3 != 0x4ull) {
                                                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                                    u64 nl3 = t19;
                                                    l2 = nl2;
                                                    l3 = nl3;
                                                    continue;
                                                } else {
                                                    m37 = (u64)(u64)G_71013CE3C0;
                                                    break;
                                                }
                                            }
                                        }
                                        m44 = m37;
                                    }
                                    u32 v28 = At<u32>((void*)m44, 0x0);
                                    u32 m87;
                                    if ((u32)(v28 + 0x1u) == 0) {
                                        u32 r8 = Fn_710025311C(self, a1);
                                        u32 m49;
                                        if (((r8 >> 0) & 1) != 0) {
                                            m49 = 0x1;
                                        } else {
                                            u32 v29 = (u32)self->mUnk780;
                                            u32 m48;
                                            if (v29 == 0) {
                                                m48 = 0x0;
                                            } else {
                                                m48 = 0x1;
                                            }
                                            m49 = m48;
                                        }
                                        m87 = m49;
                                    } else {
                                        u64 t20 = (u64)((u64)v28 & 0x1FFFFull);
                                        u64 t22 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t20];
                                        u64 v30 = At<u64>((void*)t22, 0x0);
                                        u32 m84;
                                        if (v30 == 0) {
                                            u32 r9 = Fn_710025311C(self, a1);
                                            u32 m52;
                                            if (((r9 >> 0) & 1) != 0) {
                                                m52 = 0x1;
                                            } else {
                                                u32 v31 = (u32)self->mUnk780;
                                                u32 m51;
                                                if (v31 == 0) {
                                                    m51 = 0x0;
                                                } else {
                                                    m51 = 0x1;
                                                }
                                                m52 = m51;
                                            }
                                            m84 = m52;
                                        } else {
                                            u32 v32 = At<u32>((void*)v30, 0x18);
                                            u32 m81;
                                            if (v32 != v28) {
                                                u32 r10 = Fn_710025311C(self, a1);
                                                u32 m55;
                                                if (((r10 >> 0) & 1) != 0) {
                                                    m55 = 0x1;
                                                } else {
                                                    u32 v33 = (u32)self->mUnk780;
                                                    u32 m54;
                                                    if (v33 == 0) {
                                                        m54 = 0x0;
                                                    } else {
                                                        m54 = 0x1;
                                                    }
                                                    m55 = m54;
                                                }
                                                m81 = m55;
                                            } else {
                                                u32 v34 = (u32)At<u8>((void*)v30, 0x1C);
                                                u32 t23 = (u32)(v34 & 0x6u);
                                                u32 m78;
                                                if (t23 != 0x2u) {
                                                    u32 r11 = Fn_710025311C(self, a1);
                                                    u32 m58;
                                                    if (((r11 >> 0) & 1) != 0) {
                                                        m58 = 0x1;
                                                    } else {
                                                        u32 v35 = (u32)self->mUnk780;
                                                        u32 m57;
                                                        if (v35 == 0) {
                                                            m57 = 0x0;
                                                        } else {
                                                            m57 = 0x1;
                                                        }
                                                        m58 = m57;
                                                    }
                                                    m78 = m58;
                                                } else {
                                                    u64 v36 = At<u64>((void*)v30, 0x0);
                                                    u64 v37 = At<u64>((void*)v36, 0x10);
                                                    u32 r12 = ((u32 (*)(u64))v37)(v30);
                                                    u32 m75;
                                                    if (r12 != 0xAC126D56u) {
                                                        u32 r13 = Fn_710025311C(self, a1);
                                                        u32 m61;
                                                        if (((r13 >> 0) & 1) != 0) {
                                                            m61 = 0x1;
                                                        } else {
                                                            u32 v38 = (u32)self->mUnk780;
                                                            u32 m60;
                                                            if (v38 == 0) {
                                                                m60 = 0x0;
                                                            } else {
                                                                m60 = 0x1;
                                                            }
                                                            m61 = m60;
                                                        }
                                                        m75 = m61;
                                                    } else {
                                                        u64 v39 = At<u64>((void*)v30, 0x0);
                                                        u64 v40 = At<u64>((void*)v39, 0x10);
                                                        u32 r14 = ((u32 (*)(u64))v40)(v30);
                                                        u32 m72;
                                                        if (r14 != 0xAC126D56u) {
                                                            u32 r15 = Fn_710025311C(self, a1);
                                                            u32 m64;
                                                            if (((r15 >> 0) & 1) != 0) {
                                                                m64 = 0x1;
                                                            } else {
                                                                u32 v41 = (u32)self->mUnk780;
                                                                u32 m63;
                                                                if (v41 == 0) {
                                                                    m63 = 0x0;
                                                                } else {
                                                                    m63 = 0x1;
                                                                }
                                                                m64 = m63;
                                                            }
                                                            m72 = m64;
                                                        } else {
                                                            u32 v42 = (u32)At<u8>((void*)v30, 0x13D);
                                                            u32 m69;
                                                            if (v42 == 0) {
                                                                u32 r16 = Fn_710025311C(self, a1);
                                                                u32 m67;
                                                                if (((r16 >> 0) & 1) != 0) {
                                                                    m67 = 0x1;
                                                                } else {
                                                                    u32 v43 = (u32)self->mUnk780;
                                                                    u32 m66;
                                                                    if (v43 == 0) {
                                                                        m66 = 0x0;
                                                                    } else {
                                                                        m66 = 0x1;
                                                                    }
                                                                    m67 = m66;
                                                                }
                                                                m69 = m67;
                                                            } else {
                                                                m69 = 0x1;
                                                            }
                                                            m72 = m69;
                                                        }
                                                        m75 = m72;
                                                    }
                                                    m78 = m75;
                                                }
                                                m81 = m78;
                                            }
                                            m84 = m81;
                                        }
                                        m87 = m84;
                                    }
                                    m94 = m87;
                                } else {
                                    u32 r17 = Fn_710025311C(self, a1);
                                    u32 m92;
                                    if (((r17 >> 0) & 1) != 0) {
                                        m92 = 0x1;
                                    } else {
                                        u32 v44 = (u32)self->mUnk780;
                                        u32 m91;
                                        if (v44 == 0) {
                                            m91 = 0x0;
                                        } else {
                                            m91 = 0x1;
                                        }
                                        m92 = m91;
                                    }
                                    m94 = m92;
                                }
                                m98 = m94;
                            }
                            m102 = m98;
                        }
                        m106 = m102;
                    }
                    m110 = m106;
                }
                m114 = m110;
            }
            m118 = m114;
        }
        m122 = m118;
    } else {
        m122 = 0x0;
    }
    return m122;
}

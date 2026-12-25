// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_710017316C(void*, u64) __asm__("Fn_710017316C");
u64 Fn_71004D0EA0(u64, u64, u64, u64, u64) __asm__("Fn_71004D0EA0");
u64 Fn_7100984CB4(u64, void*) __asm__("Fn_7100984CB4");
u64 Fn_Init121ED00(void*, void*, u64, u64, u64, f32) __asm__("_Z11Init121ED00P10Obj121ED00PhS1_mmf");

struct Obj984770 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
};

u64 Fn_7100984770(Obj984770* self, u8* a1, u64 a2, u64 a3, u64 a4) __asm__("Fn_7100984770");

// 0x7100984770
u64 Fn_7100984770(Obj984770* self, u8* a1, u64 a2, u64 a3, u64 a4) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m10;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m1;
        if (v1 == t0) {
            m1 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m1 = t2;
        }
        m10 = m1;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x21C57D2Bu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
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
        m10 = m4;
    }
    u32 v6 = At<u32>((void*)m10, 0x0);
    if ((u32)(v6 + 0x1u) != 0) {
        u32 t8 = (u32)(v6 & 0x1FFFFu);
        u64 t9 = (u64)((u64)a1 + ((u64)(u32)t8 << 4));
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        if (v7 == 0) {
            return 0x0;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            if (v8 != v6) {
                return 0x0;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                if (t11 != 0x2u) {
                    return 0x0;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x18);
                    u64 r0 = ((u64 (*)(u64))v11)(v7);
                    if ((u32)r0 != 0xFBBDACDu) {
                        return 0x0;
                    } else {
                        u64 v12 = At<u64>((void*)v7, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x80);
                        u64 r1 = ((u64 (*)(u64, void*))v13)(v7, a1);
                        if (r1 == 0) {
                            return r1;
                        } else {
                            u64 v14 = self->mUnk38;
                            if (v14 == 0) {
                                return 0x0;
                            } else {
                                u64 v15 = At<u64>(a1, 0x6F02B8);
                                u64 m17;
                                u64 m18;
                                if (v15 == 0) {
                                    Fn_710017316C(a1, v14);
                                    u64 v16 = At<u64>(a1, 0x6F02B8);
                                    u64 v17 = self->mUnk38;
                                    m17 = v16;
                                    m18 = v17;
                                } else {
                                    m17 = v15;
                                    m18 = v14;
                                }
                                u64 r3 = Fn_71004D0EA0(m17, m18, a2, a4, a3);
                                if ((((u32)r3 >> 0) & 1) != 0) {
                                    return 0x1;
                                } else {
                                    u64 v18 = At<u64>(a1, 0x6F0268);
                                    u64 v19 = At<u64>((void*)v18, 0x20);
                                    f32 m25;
                                    f32 m26;
                                    if (v19 == 0) {
                                        m25 = 0.0f;
                                        m26 = 0.0f;
                                    } else {
                                        u64 r4 = Fn_7100984CB4(v19, a1);
                                        f32 m19;
                                        f32 m20;
                                        if (r4 == 0) {
                                            m19 = 0.0f;
                                            m20 = 0.0f;
                                        } else {
                                            u64 v20 = At<u64>((void*)r4, 0x30);
                                            f32 v21 = At<f32>((void*)v20, 0x3C);
                                            f32 v22 = At<f32>((void*)v20, 0x7C);
                                            m19 = v21;
                                            m20 = v22;
                                        }
                                        m25 = m19;
                                        m26 = m20;
                                    }
                                    u64 r5 = Fn_Init121ED00((u8*)self + 0x68, a1, a2, a3, a4, m25);
                                    if ((((u32)r5 >> 0) & 1) == 0) {
                                        return Fn_Init121ED00((u8*)self + 0x1B4, a1, a2, a3, a4, m26);
                                    } else {
                                        return 0x1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        u64 v23 = At<u64>((void*)v0, 0xD0);
        u64 v24 = (u64)(s32)At<u32>((void*)v0, 0xC8);
        u64 m40;
        if ((u32)v24 == 0) {
            u64 t12 = (u64)(v23 + (v24 << 2));
            u64 m29;
            if (v23 != t12) {
                u64 v25 = At<u64>((void*)v0, 0xB0);
                u64 t13 = (u64)(v23 - v23);
                u64 t14 = (u64)(v25 + t13);
                m29 = t14;
            } else {
                m29 = (u64)(u64)G_71013CE3C0;
            }
            m40 = m29;
        } else {
            u64 t15 = (u64)(v24 << 2);
            u64 m33;
            u64 l2 = v23;
            u64 l3 = t15;
            for (;;) {
                u32 v26 = At<u32>((void*)l2, 0x0);
                if (v26 == 0xFBBDACDu) {
                    u64 t16 = (u64)&((f32*)(v23))[v24];
                    if ((u8*)l2 != (u8*)t16) {
                        u64 v27 = At<u64>((void*)v0, 0xB0);
                        u64 t17 = (u64)(l2 - v23);
                        u64 t18 = (u64)(v27 + t17);
                        m33 = t18;
                        break;
                    } else {
                        m33 = (u64)(u64)G_71013CE3C0;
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
                        m33 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m40 = m33;
        }
        u32 v28 = At<u32>((void*)m40, 0x0);
        if ((u32)(v28 + 0x1u) == 0) {
            return 0x0;
        } else {
            u32 t20 = (u32)(v28 & 0x1FFFFu);
            u64 t21 = (u64)((u64)(u64)a1 + ((u64)(u32)t20 << 4));
            u64 t22 = (u64)((u8*)t21) + 0x570160ull;
            u64 v29 = At<u64>((void*)t22, 0x0);
            if (v29 == 0) {
                return 0x0;
            } else {
                u32 v30 = At<u32>((void*)v29, 0x18);
                if (v30 != v28) {
                    return 0x0;
                } else {
                    u32 v31 = (u32)At<u8>((void*)v29, 0x1C);
                    u32 t23 = (u32)(v31 & 0x6u);
                    if (t23 != 0x2u) {
                        return 0x0;
                    } else {
                        u64 v32 = At<u64>((void*)v29, 0x0);
                        u64 v33 = At<u64>((void*)v32, 0x18);
                        u64 r7 = ((u64 (*)(u64))v33)(v29);
                        if ((u32)r7 != 0xFBBDACDu) {
                            return 0x0;
                        } else {
                            u64 v34 = At<u64>((void*)v29, 0x0);
                            u64 v35 = At<u64>((void*)v34, 0x80);
                            u64 r8 = ((u64 (*)(u64, void*))v35)(v29, a1);
                            if (r8 == 0) {
                                return r8;
                            } else {
                                u64 v36 = self->mUnk38;
                                if (v36 == 0) {
                                    return 0x0;
                                } else {
                                    u64 v37 = At<u64>(a1, 0x6F02B8);
                                    u64 m48;
                                    u64 m49;
                                    if (v37 == 0) {
                                        Fn_710017316C(a1, v36);
                                        u64 v38 = At<u64>(a1, 0x6F02B8);
                                        u64 v39 = self->mUnk38;
                                        m48 = v38;
                                        m49 = v39;
                                    } else {
                                        m48 = v37;
                                        m49 = v36;
                                    }
                                    u64 r10 = Fn_71004D0EA0(m48, m49, a2, a4, a3);
                                    if ((((u32)r10 >> 0) & 1) != 0) {
                                        return 0x1;
                                    } else {
                                        u64 v40 = At<u64>(a1, 0x6F0268);
                                        u64 v41 = At<u64>((void*)v40, 0x20);
                                        f32 m56;
                                        f32 m57;
                                        if (v41 == 0) {
                                            m56 = 0.0f;
                                            m57 = 0.0f;
                                        } else {
                                            u64 r11 = Fn_7100984CB4(v41, a1);
                                            f32 m50;
                                            f32 m51;
                                            if (r11 == 0) {
                                                m50 = 0.0f;
                                                m51 = 0.0f;
                                            } else {
                                                u64 v42 = At<u64>((void*)r11, 0x30);
                                                f32 v43 = At<f32>((void*)v42, 0x3C);
                                                f32 v44 = At<f32>((void*)v42, 0x7C);
                                                m50 = v43;
                                                m51 = v44;
                                            }
                                            m56 = m50;
                                            m57 = m51;
                                        }
                                        u64 r12 = Fn_Init121ED00((u8*)self + 0x68, a1, a2, a3, a4, m56);
                                        if ((((u32)r12 >> 0) & 1) == 0) {
                                            return Fn_Init121ED00((u8*)self + 0x1B4, a1, a2, a3, a4, m57);
                                        } else {
                                            return 0x1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

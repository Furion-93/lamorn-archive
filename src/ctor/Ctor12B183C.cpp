// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEC1C[] __asm__("g_71013BEC1C") __attribute__((aligned(4)));
u64 Fn_71012B28B0(void*, void*) __asm__("Fn_71012B28B0");
u64 Fn_71012B2C6C(void*, u64, u64, u64, u32) __asm__("Fn_71012B2C6C");
u64 Fn_Init12B2964(void*, u64, void*, u32, u64) __asm__("_Z11Init12B2964P10Obj12B2964Phmj");
Floats4f Fn_Normalize2(void*) __asm__("_Z10Normalize2PK4Vec2");
Floats4f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj12B183C {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xC];
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
};

u64 Fn_71012B183C(Obj12B183C* self, u64 a1, u64 a2, u64 a3, u8* a4, u8* a5, u32 a6) __asm__("Fn_71012B183C");

// 0x71012B183C
u64 Fn_71012B183C(Obj12B183C* self, u64 a1, u64 a2, u64 a3, u8* a4, u8* a5, u32 a6) {
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    self->mUnk30 = 0x0;
    self->mUnk28 = 0x0;
    f32 v0 = At<f32>(a5, 0x0);
    f32 v1 = At<f32>(a5, 0x4);
    f32 v2 = At<f32>(G_71013BEC1C, 0);
    f32 t0 = v1 * v1;
    f32 t1 = __builtin_elementwise_fma(v0, v0, t0);
    u64 m140;
    if (t1 >= v2) {
        f32 v3 = At<f32>(a4, 0x0);
        f32 v4 = At<f32>(a4, 0x4);
        f32 v5 = At<f32>(a4, 0x10);
        f32 v6 = At<f32>(a4, 0x14);
        f32 v7 = At<f32>(a4, 0x20);
        f32 v8 = At<f32>(a4, 0x24);
        f32 t2 = v1 * v4;
        f32 t3 = v1 * v6;
        f32 t4 = v1 * v8;
        f32 t5 = v0 * v3;
        f32 t6 = v0 * v5;
        f32 t7 = v0 * v7;
        f32 t8 = t2 - t5;
        f32 t9 = t3 - t6;
        f32 t10 = t4 - t7;
        At<f32>(loc8, 0x0) = t8;
        At<f32>(loc8, 0x4) = t9;
        At<f32>(loc8, 0x8) = t10;
        Floats4f r0 = Fn_SafeNormalized((loc8 + 0x0));
        At<f32>(loc14, 0x0) = r0.f0;
        At<f32>(loc14, 0x4) = r0.f1;
        At<f32>(loc14, 0x8) = r0.f2;
        Floats4f r1 = Fn_Normalize2(a5);
        u64 r2 = Fn_71012B28B0(self, (u8*)self + 0x34);
        u64 r3 = Fn_71012B28B0(self, a5);
        u64 m138;
        if ((u32)r2 == 0) {
            u32 t11 = (u32)((u32)r3 - 0x1u);
            u64 m6;
            if (t11 > 0x1u) {
                u64 m2;
                if ((u32)((u32)a6 & 0xFFFFFFFDu) != 0) {
                    m2 = 0x0;
                } else {
                    u32 t12 = (u32)((u32)r3 - 0x3u);
                    u64 m0;
                    if (t12 > 0x1u) {
                        m0 = 0x0;
                    } else {
                        u64 r4 = Fn_71012B2C6C(self, a1, a2, a3, (u64)(u32)r3);
                        m0 = r4;
                    }
                    m2 = m0;
                }
                m6 = m2;
            } else {
                u64 m4;
                if ((u32)a6 > 0x1u) {
                    m4 = 0x0;
                } else {
                    u64 r5 = Fn_Init12B2964(self, a1, (loc14 + 0x0), (u64)(u32)r3, (u64)(u32)r3);
                    m4 = r5;
                }
                m6 = m4;
            }
            At<f32>(self, 0x34) = r1.f0;
            At<f32>(self, 0x38) = r1.f1;
            m138 = m6;
        } else {
            u64 m136;
            if ((u32)a6 == 0x1u) {
                u64 m34;
                if ((u32)r2 != 0x1u) {
                    u32 t13 = (u32)((u32)r3 - 0x3u);
                    u32 t14 = (u32)((((u32)r2 < 0x3u) ? !((u32)(t13 + 0x2u) < t13) : 0) ? 1 : 0);
                    u64 m18;
                    if (((u32)r3 == 0x2u) ? (u32)r2 == 0x2u : 0) {
                        m18 = 0x0;
                    } else {
                        u64 m16;
                        if (((t14 >> 0) & 1) != 0) {
                            m16 = 0x0;
                        } else {
                            u32 t15 = (u32)((u32)r3 - 0x1u);
                            u64 m14;
                            if (t15 > 0x1u) {
                                u64 m10;
                                if ((u32)((u32)a6 & 0xFFFFFFFDu) != 0) {
                                    m10 = 0x0;
                                } else {
                                    u32 t16 = (u32)((u32)r3 - 0x3u);
                                    u64 m8;
                                    if (t16 > 0x1u) {
                                        m8 = 0x0;
                                    } else {
                                        u64 r6 = Fn_71012B2C6C(self, a1, a2, a3, (u64)(u32)r3);
                                        m8 = r6;
                                    }
                                    m10 = m8;
                                }
                                m14 = m10;
                            } else {
                                u64 m12;
                                if ((u32)a6 > 0x1u) {
                                    m12 = 0x0;
                                } else {
                                    u64 r7 = Fn_Init12B2964(self, a1, (loc14 + 0x0), (u64)(u32)r3, (u64)(u32)r3);
                                    m12 = r7;
                                }
                                m14 = m12;
                            }
                            At<f32>(self, 0x34) = r1.f0;
                            At<f32>(self, 0x38) = r1.f1;
                            m16 = m14;
                        }
                        m18 = m16;
                    }
                    m34 = m18;
                } else {
                    u64 m32;
                    if ((u32)r3 != 0x1u) {
                        u32 t17 = (u32)((u32)r3 - 0x3u);
                        u32 t18 = (u32)((((u32)r2 < 0x3u) ? !((u32)(t17 + 0x2u) < t17) : 0) ? 1 : 0);
                        u64 m30;
                        if (((u32)r3 == 0x2u) ? (u32)r2 == 0x2u : 0) {
                            m30 = 0x0;
                        } else {
                            u64 m28;
                            if (((t18 >> 0) & 1) != 0) {
                                m28 = 0x0;
                            } else {
                                u32 t19 = (u32)((u32)r3 - 0x1u);
                                u64 m26;
                                if (t19 > 0x1u) {
                                    u64 m22;
                                    if ((u32)((u32)a6 & 0xFFFFFFFDu) != 0) {
                                        m22 = 0x0;
                                    } else {
                                        u32 t20 = (u32)((u32)r3 - 0x3u);
                                        u64 m20;
                                        if (t20 > 0x1u) {
                                            m20 = 0x0;
                                        } else {
                                            u64 r8 = Fn_71012B2C6C(self, a1, a2, a3, (u64)(u32)r3);
                                            m20 = r8;
                                        }
                                        m22 = m20;
                                    }
                                    m26 = m22;
                                } else {
                                    u64 m24;
                                    if ((u32)a6 > 0x1u) {
                                        m24 = 0x0;
                                    } else {
                                        u64 r9 = Fn_Init12B2964(self, a1, (loc14 + 0x0), (u64)(u32)r3, (u64)(u32)r3);
                                        m24 = r9;
                                    }
                                    m26 = m24;
                                }
                                At<f32>(self, 0x34) = r1.f0;
                                At<f32>(self, 0x38) = r1.f1;
                                m28 = m26;
                            }
                            m30 = m28;
                        }
                        m32 = m30;
                    } else {
                        m32 = 0x0;
                    }
                    m34 = m32;
                }
                m136 = m34;
            } else {
                u32 v9 = self->mUnk18;
                u64 m134;
                if (v9 != 0x3u) {
                    u64 m104;
                    if ((u32)a6 == 0x2u) {
                        u32 t21 = (u32)((u32)r2 - 0x3u);
                        u64 m62;
                        if ((u32)r2 != 0x3u) {
                            u32 t22 = (u32)(((t21 < 0x2u) ? (u32)r3 < 0x3u : 0) ? 1 : 0);
                            u64 m46;
                            if (((u32)r3 == 0x4u) ? (u32)r2 != 0x4u : 1) {
                                u64 m44;
                                if (((t22 >> 0) & 1) != 0) {
                                    m44 = 0x0;
                                } else {
                                    u32 t23 = (u32)((u32)r3 - 0x1u);
                                    u64 m42;
                                    if (t23 > 0x1u) {
                                        u64 m38;
                                        if ((u32)((u32)a6 & 0xFFFFFFFDu) != 0) {
                                            m38 = 0x0;
                                        } else {
                                            u32 t24 = (u32)((u32)r3 - 0x3u);
                                            u64 m36;
                                            if (t24 > 0x1u) {
                                                m36 = 0x0;
                                            } else {
                                                u64 r10 = Fn_71012B2C6C(self, a1, a2, a3, (u64)(u32)r3);
                                                m36 = r10;
                                            }
                                            m38 = m36;
                                        }
                                        m42 = m38;
                                    } else {
                                        u64 m40;
                                        if ((u32)a6 > 0x1u) {
                                            m40 = 0x0;
                                        } else {
                                            u64 r11 = Fn_Init12B2964(self, a1, (loc14 + 0x0), (u64)(u32)r3, (u64)(u32)r3);
                                            m40 = r11;
                                        }
                                        m42 = m40;
                                    }
                                    At<f32>(self, 0x34) = r1.f0;
                                    At<f32>(self, 0x38) = r1.f1;
                                    m44 = m42;
                                }
                                m46 = m44;
                            } else {
                                m46 = 0x0;
                            }
                            m62 = m46;
                        } else {
                            u64 m60;
                            if ((u32)r3 == 0x3u) {
                                m60 = 0x0;
                            } else {
                                u32 t25 = (u32)(((t21 < 0x2u) ? (u32)r3 < 0x3u : 0) ? 1 : 0);
                                u64 m58;
                                if (((u32)r3 == 0x4u) ? (u32)r2 != 0x4u : 1) {
                                    u64 m56;
                                    if (((t25 >> 0) & 1) != 0) {
                                        m56 = 0x0;
                                    } else {
                                        u32 t26 = (u32)((u32)r3 - 0x1u);
                                        u64 m54;
                                        if (t26 > 0x1u) {
                                            u64 m50;
                                            if ((u32)((u32)a6 & 0xFFFFFFFDu) != 0) {
                                                m50 = 0x0;
                                            } else {
                                                u32 t27 = (u32)((u32)r3 - 0x3u);
                                                u64 m48;
                                                if (t27 > 0x1u) {
                                                    m48 = 0x0;
                                                } else {
                                                    u64 r12 = Fn_71012B2C6C(self, a1, a2, a3, (u64)(u32)r3);
                                                    m48 = r12;
                                                }
                                                m50 = m48;
                                            }
                                            m54 = m50;
                                        } else {
                                            u64 m52;
                                            if ((u32)a6 > 0x1u) {
                                                m52 = 0x0;
                                            } else {
                                                u64 r13 = Fn_Init12B2964(self, a1, (loc14 + 0x0), (u64)(u32)r3, (u64)(u32)r3);
                                                m52 = r13;
                                            }
                                            m54 = m52;
                                        }
                                        At<f32>(self, 0x34) = r1.f0;
                                        At<f32>(self, 0x38) = r1.f1;
                                        m56 = m54;
                                    }
                                    m58 = m56;
                                } else {
                                    m58 = 0x0;
                                }
                                m60 = m58;
                            }
                            m62 = m60;
                        }
                        m104 = m62;
                    } else {
                        u64 m102;
                        if (v9 == 0x4u) {
                            u32 t28 = (u32)((u32)r2 - 0x3u);
                            u64 m90;
                            if ((u32)r2 != 0x3u) {
                                u32 t29 = (u32)(((t28 < 0x2u) ? (u32)r3 < 0x3u : 0) ? 1 : 0);
                                u64 m74;
                                if (((u32)r3 == 0x4u) ? (u32)r2 != 0x4u : 1) {
                                    u64 m72;
                                    if (((t29 >> 0) & 1) != 0) {
                                        m72 = 0x0;
                                    } else {
                                        u32 t30 = (u32)((u32)r3 - 0x1u);
                                        u64 m70;
                                        if (t30 > 0x1u) {
                                            u64 m66;
                                            if ((u32)((u32)a6 & 0xFFFFFFFDu) != 0) {
                                                m66 = 0x0;
                                            } else {
                                                u32 t31 = (u32)((u32)r3 - 0x3u);
                                                u64 m64;
                                                if (t31 > 0x1u) {
                                                    m64 = 0x0;
                                                } else {
                                                    u64 r14 = Fn_71012B2C6C(self, a1, a2, a3, (u64)(u32)r3);
                                                    m64 = r14;
                                                }
                                                m66 = m64;
                                            }
                                            m70 = m66;
                                        } else {
                                            u64 m68;
                                            if ((u32)a6 > 0x1u) {
                                                m68 = 0x0;
                                            } else {
                                                u64 r15 = Fn_Init12B2964(self, a1, (loc14 + 0x0), (u64)(u32)r3, (u64)(u32)r3);
                                                m68 = r15;
                                            }
                                            m70 = m68;
                                        }
                                        At<f32>(self, 0x34) = r1.f0;
                                        At<f32>(self, 0x38) = r1.f1;
                                        m72 = m70;
                                    }
                                    m74 = m72;
                                } else {
                                    m74 = 0x0;
                                }
                                m90 = m74;
                            } else {
                                u64 m88;
                                if ((u32)r3 == 0x3u) {
                                    m88 = 0x0;
                                } else {
                                    u32 t32 = (u32)(((t28 < 0x2u) ? (u32)r3 < 0x3u : 0) ? 1 : 0);
                                    u64 m86;
                                    if (((u32)r3 == 0x4u) ? (u32)r2 != 0x4u : 1) {
                                        u64 m84;
                                        if (((t32 >> 0) & 1) != 0) {
                                            m84 = 0x0;
                                        } else {
                                            u32 t33 = (u32)((u32)r3 - 0x1u);
                                            u64 m82;
                                            if (t33 > 0x1u) {
                                                u64 m78;
                                                if ((u32)((u32)a6 & 0xFFFFFFFDu) != 0) {
                                                    m78 = 0x0;
                                                } else {
                                                    u32 t34 = (u32)((u32)r3 - 0x3u);
                                                    u64 m76;
                                                    if (t34 > 0x1u) {
                                                        m76 = 0x0;
                                                    } else {
                                                        u64 r16 = Fn_71012B2C6C(self, a1, a2, a3, (u64)(u32)r3);
                                                        m76 = r16;
                                                    }
                                                    m78 = m76;
                                                }
                                                m82 = m78;
                                            } else {
                                                u64 m80;
                                                if ((u32)a6 > 0x1u) {
                                                    m80 = 0x0;
                                                } else {
                                                    u64 r17 = Fn_Init12B2964(self, a1, (loc14 + 0x0), (u64)(u32)r3, (u64)(u32)r3);
                                                    m80 = r17;
                                                }
                                                m82 = m80;
                                            }
                                            At<f32>(self, 0x34) = r1.f0;
                                            At<f32>(self, 0x38) = r1.f1;
                                            m84 = m82;
                                        }
                                        m86 = m84;
                                    } else {
                                        m86 = 0x0;
                                    }
                                    m88 = m86;
                                }
                                m90 = m88;
                            }
                            m102 = m90;
                        } else {
                            u32 t35 = (u32)((u32)r3 | (u32)a6);
                            u64 m100;
                            if (t35 != 0) {
                                u32 t36 = (u32)((u32)r3 - 0x1u);
                                u64 m98;
                                if (t36 > 0x1u) {
                                    u64 m94;
                                    if ((u32)((u32)a6 & 0xFFFFFFFDu) != 0) {
                                        m94 = 0x0;
                                    } else {
                                        u32 t37 = (u32)((u32)r3 - 0x3u);
                                        u64 m92;
                                        if (t37 > 0x1u) {
                                            m92 = 0x0;
                                        } else {
                                            u64 r18 = Fn_71012B2C6C(self, a1, a2, a3, (u64)(u32)r3);
                                            m92 = r18;
                                        }
                                        m94 = m92;
                                    }
                                    m98 = m94;
                                } else {
                                    u64 m96;
                                    if ((u32)a6 > 0x1u) {
                                        m96 = 0x0;
                                    } else {
                                        u64 r19 = Fn_Init12B2964(self, a1, (loc14 + 0x0), (u64)(u32)r3, (u64)(u32)r3);
                                        m96 = r19;
                                    }
                                    m98 = m96;
                                }
                                At<f32>(self, 0x34) = r1.f0;
                                At<f32>(self, 0x38) = r1.f1;
                                m100 = m98;
                            } else {
                                m100 = 0x0;
                            }
                            m102 = m100;
                        }
                        m104 = m102;
                    }
                    m134 = m104;
                } else {
                    u64 m132;
                    if ((u32)r2 != 0x1u) {
                        u32 t38 = (u32)((u32)r3 - 0x3u);
                        u32 t39 = (u32)((((u32)r2 < 0x3u) ? !((u32)(t38 + 0x2u) < t38) : 0) ? 1 : 0);
                        u64 m116;
                        if (((u32)r3 == 0x2u) ? (u32)r2 == 0x2u : 0) {
                            m116 = 0x0;
                        } else {
                            u64 m114;
                            if (((t39 >> 0) & 1) != 0) {
                                m114 = 0x0;
                            } else {
                                u32 t40 = (u32)((u32)r3 - 0x1u);
                                u64 m112;
                                if (t40 > 0x1u) {
                                    u64 m108;
                                    if ((u32)((u32)a6 & 0xFFFFFFFDu) != 0) {
                                        m108 = 0x0;
                                    } else {
                                        u32 t41 = (u32)((u32)r3 - 0x3u);
                                        u64 m106;
                                        if (t41 > 0x1u) {
                                            m106 = 0x0;
                                        } else {
                                            u64 r20 = Fn_71012B2C6C(self, a1, a2, a3, (u64)(u32)r3);
                                            m106 = r20;
                                        }
                                        m108 = m106;
                                    }
                                    m112 = m108;
                                } else {
                                    u64 m110;
                                    if ((u32)a6 > 0x1u) {
                                        m110 = 0x0;
                                    } else {
                                        u64 r21 = Fn_Init12B2964(self, a1, (loc14 + 0x0), (u64)(u32)r3, (u64)(u32)r3);
                                        m110 = r21;
                                    }
                                    m112 = m110;
                                }
                                At<f32>(self, 0x34) = r1.f0;
                                At<f32>(self, 0x38) = r1.f1;
                                m114 = m112;
                            }
                            m116 = m114;
                        }
                        m132 = m116;
                    } else {
                        u64 m130;
                        if ((u32)r3 != 0x1u) {
                            u32 t42 = (u32)((u32)r3 - 0x3u);
                            u32 t43 = (u32)((((u32)r2 < 0x3u) ? !((u32)(t42 + 0x2u) < t42) : 0) ? 1 : 0);
                            u64 m128;
                            if (((u32)r3 == 0x2u) ? (u32)r2 == 0x2u : 0) {
                                m128 = 0x0;
                            } else {
                                u64 m126;
                                if (((t43 >> 0) & 1) != 0) {
                                    m126 = 0x0;
                                } else {
                                    u32 t44 = (u32)((u32)r3 - 0x1u);
                                    u64 m124;
                                    if (t44 > 0x1u) {
                                        u64 m120;
                                        if ((u32)((u32)a6 & 0xFFFFFFFDu) != 0) {
                                            m120 = 0x0;
                                        } else {
                                            u32 t45 = (u32)((u32)r3 - 0x3u);
                                            u64 m118;
                                            if (t45 > 0x1u) {
                                                m118 = 0x0;
                                            } else {
                                                u64 r22 = Fn_71012B2C6C(self, a1, a2, a3, (u64)(u32)r3);
                                                m118 = r22;
                                            }
                                            m120 = m118;
                                        }
                                        m124 = m120;
                                    } else {
                                        u64 m122;
                                        if ((u32)a6 > 0x1u) {
                                            m122 = 0x0;
                                        } else {
                                            u64 r23 = Fn_Init12B2964(self, a1, (loc14 + 0x0), (u64)(u32)r3, (u64)(u32)r3);
                                            m122 = r23;
                                        }
                                        m124 = m122;
                                    }
                                    At<f32>(self, 0x34) = r1.f0;
                                    At<f32>(self, 0x38) = r1.f1;
                                    m126 = m124;
                                }
                                m128 = m126;
                            }
                            m130 = m128;
                        } else {
                            m130 = 0x0;
                        }
                        m132 = m130;
                    }
                    m134 = m132;
                }
                m136 = m134;
            }
            m138 = m136;
        }
        m140 = m138;
    } else {
        At<u64>(self, 0x34) = 0x0;
        m140 = 0x0;
    }
    return m140;
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj1F7680 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

Floats3f Get1F7680(Obj1F7680* self, u64 a1);

// 0x71001F7680
Floats3f Get1F7680(Obj1F7680* self, u64 a1) {
    u64 v0 = self->mUnk20;
    u32 v1 = At<u32>((void*)v0, 0xF8);
    f32 m134;
    f32 m131;
    f32 m132;
    u64 m135;
    if (v1 == 0) {
        u64 v2 = At<u64>((void*)v0, 0xD0);
        u64 v3 = (u64)(s32)At<u32>((void*)v0, 0xC8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 t0 = (u64)(v2 + (v3 << 2));
            u64 m0;
            if ((u8*)v2 != (u8*)t0) {
                u64 v4 = At<u64>((void*)v0, 0xB0);
                u64 t1 = (u64)(v2 - v2);
                u64 t2 = (u64)(v4 + t1);
                m0 = t2;
            } else {
                m0 = (u64)(u64)G_71013CE3C0;
            }
            m11 = m0;
        } else {
            u64 t3 = (u64)(v3 << 2);
            u64 m4;
            u64 l0 = v2;
            u64 l1 = t3;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0xDF31EC16u) {
                    u64 t4 = (u64)(v2 + (v3 << 2));
                    if ((u8*)l0 != (u8*)t4) {
                        u64 v6 = At<u64>((void*)v0, 0xB0);
                        u64 t5 = (u64)(l0 - v2);
                        u64 t6 = (u64)(v6 + t5);
                        m4 = t6;
                        break;
                    } else {
                        m4 = (u64)(u64)G_71013CE3C0;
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
        f32 m57;
        f32 m54;
        f32 m55;
        u64 m58;
        if ((u32)(v7 + 0x1u) == 0) {
            m57 = 0.0f;
            m54 = 0.0f;
            m55 = 0.0f;
            m58 = (u64)(u64)self;
        } else {
            u64 t8 = (u64)((u64)v7 & 0x1FFFFull);
            u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
            u64 t10 = (u64)((u8*)t9) + 0x570160ull;
            u64 v8 = At<u64>((void*)t10, 0x0);
            f32 m50;
            f32 m47;
            f32 m48;
            u64 m51;
            if (v8 == 0) {
                m50 = 0.0f;
                m47 = 0.0f;
                m48 = 0.0f;
                m51 = (u64)(u64)self;
            } else {
                u32 v9 = At<u32>((void*)v8, 0x18);
                f32 m43;
                f32 m40;
                f32 m41;
                u64 m44;
                if (v9 != v7) {
                    m43 = 0.0f;
                    m40 = 0.0f;
                    m41 = 0.0f;
                    m44 = (u64)(u64)self;
                } else {
                    u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                    u32 t11 = (u32)(v10 & 0x6u);
                    f32 m36;
                    f32 m33;
                    f32 m34;
                    u64 m37;
                    if (t11 != 0x2u) {
                        m36 = 0.0f;
                        m33 = 0.0f;
                        m34 = 0.0f;
                        m37 = (u64)(u64)self;
                    } else {
                        u64 v11 = At<u64>((void*)v8, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u32 r0 = ((u32 (*)(u64))v12)(v8);
                        f32 m29;
                        f32 m26;
                        f32 m27;
                        u64 m30;
                        if (r0 == 0xDF31EC16u) {
                            u64 v13 = At<u64>((void*)v8, 0x148);
                            f32 m22;
                            f32 m19;
                            f32 m20;
                            u64 m23;
                            if (v13 != 0) {
                                u64 v14 = At<u64>((void*)v13, 0x0);
                                u64 v15 = At<u64>((void*)v14, 0x90);
                                u64 r1 = ((u64 (*)(u64))v15)(v13);
                                f32 m17;
                                f32 m15;
                                f32 m16;
                                if (r1 == 0) {
                                    m17 = 0.0f;
                                    m15 = 0.0f;
                                    m16 = 0.0f;
                                } else {
                                    u32 v16 = (u32)At<u16>((void*)r1, 0x16);
                                    u64 t12 = (u64)(r1 + (u64)v16);
                                    u64 v17 = (u64)(s16)At<u16>((void*)t12, 0x28);
                                    u64 t13 = (u64)(t12 + v17);
                                    u64 v18 = (u64)(s16)At<u16>((void*)t13, 0x2C);
                                    u64 t14 = (u64)(t12 + v18);
                                    f32 v19 = At<f32>((void*)t14, 0x1C);
                                    f32 v20 = At<f32>((void*)t14, 0x20);
                                    f32 v21 = At<f32>((void*)t14, 0x24);
                                    m17 = v19;
                                    m15 = v20;
                                    m16 = v21;
                                }
                                m22 = m17;
                                m19 = m15;
                                m20 = m16;
                                m23 = r1;
                            } else {
                                m22 = 0.0f;
                                m19 = 0.0f;
                                m20 = 0.0f;
                                m23 = v13;
                            }
                            m29 = m22;
                            m26 = m19;
                            m27 = m20;
                            m30 = m23;
                        } else {
                            m29 = 0.0f;
                            m26 = 0.0f;
                            m27 = 0.0f;
                            m30 = 0x0;
                        }
                        m36 = m29;
                        m33 = m26;
                        m34 = m27;
                        m37 = m30;
                    }
                    m43 = m36;
                    m40 = m33;
                    m41 = m34;
                    m44 = m37;
                }
                m50 = m43;
                m47 = m40;
                m48 = m41;
                m51 = m44;
            }
            m57 = m50;
            m54 = m47;
            m55 = m48;
            m58 = m51;
        }
        m134 = m57;
        m131 = m54;
        m132 = m55;
        m135 = m58;
    } else {
        u64 v22 = At<u64>((void*)v0, 0x120);
        u64 v23 = At<u64>((void*)v22, 0x0);
        f32 m127;
        f32 m124;
        f32 m125;
        u64 m128;
        if (v23 == 0) {
            u64 v24 = At<u64>((void*)v0, 0xD0);
            u64 v25 = (u64)(s32)At<u32>((void*)v0, 0xC8);
            u64 m71;
            if ((u32)v25 == 0) {
                u64 t15 = (u64)(v24 + (v25 << 2));
                u64 m60;
                if ((u8*)v24 != (u8*)t15) {
                    u64 v26 = At<u64>((void*)v0, 0xB0);
                    u64 t16 = (u64)(v24 - v24);
                    u64 t17 = (u64)(v26 + t16);
                    m60 = t17;
                } else {
                    m60 = (u64)(u64)G_71013CE3C0;
                }
                m71 = m60;
            } else {
                u64 t18 = (u64)(v25 << 2);
                u64 m64;
                u64 l2 = v24;
                u64 l3 = t18;
                for (;;) {
                    u32 v27 = At<u32>((void*)l2, 0x0);
                    if (v27 == 0xDF31EC16u) {
                        u64 t19 = (u64)(v24 + (v25 << 2));
                        if ((u8*)l2 != (u8*)t19) {
                            u64 v28 = At<u64>((void*)v0, 0xB0);
                            u64 t20 = (u64)(l2 - v24);
                            u64 t21 = (u64)(v28 + t20);
                            m64 = t21;
                            break;
                        } else {
                            m64 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    } else {
                        u64 t22 = (u64)(l3 - 0x4ull);
                        if (l3 != 0x4ull) {
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                            u64 nl3 = t22;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m64 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m71 = m64;
            }
            u32 v29 = At<u32>((void*)m71, 0x0);
            f32 m117;
            f32 m114;
            f32 m115;
            u64 m118;
            if ((u32)(v29 + 0x1u) == 0) {
                m117 = 0.0f;
                m114 = 0.0f;
                m115 = 0.0f;
                m118 = v23;
            } else {
                u64 t23 = (u64)((u64)v29 & 0x1FFFFull);
                u64 t24 = (u64)((Stride<16>*)(u64)a1 + t23);
                u64 t25 = (u64)((u8*)t24) + 0x570160ull;
                u64 v30 = At<u64>((void*)t25, 0x0);
                f32 m110;
                f32 m107;
                f32 m108;
                u64 m111;
                if (v30 == 0) {
                    m110 = 0.0f;
                    m107 = 0.0f;
                    m108 = 0.0f;
                    m111 = v23;
                } else {
                    u32 v31 = At<u32>((void*)v30, 0x18);
                    f32 m103;
                    f32 m100;
                    f32 m101;
                    u64 m104;
                    if (v31 != v29) {
                        m103 = 0.0f;
                        m100 = 0.0f;
                        m101 = 0.0f;
                        m104 = v23;
                    } else {
                        u32 v32 = (u32)At<u8>((void*)v30, 0x1C);
                        u32 t26 = (u32)(v32 & 0x6u);
                        f32 m96;
                        f32 m93;
                        f32 m94;
                        u64 m97;
                        if (t26 != 0x2u) {
                            m96 = 0.0f;
                            m93 = 0.0f;
                            m94 = 0.0f;
                            m97 = v23;
                        } else {
                            u64 v33 = At<u64>((void*)v30, 0x0);
                            u64 v34 = At<u64>((void*)v33, 0x10);
                            u32 r2 = ((u32 (*)(u64))v34)(v30);
                            f32 m89;
                            f32 m86;
                            f32 m87;
                            u64 m90;
                            if (r2 == 0xDF31EC16u) {
                                u64 v35 = At<u64>((void*)v30, 0x148);
                                f32 m82;
                                f32 m79;
                                f32 m80;
                                u64 m83;
                                if (v35 != 0) {
                                    u64 v36 = At<u64>((void*)v35, 0x0);
                                    u64 v37 = At<u64>((void*)v36, 0x90);
                                    u64 r3 = ((u64 (*)(u64))v37)(v35);
                                    f32 m77;
                                    f32 m75;
                                    f32 m76;
                                    if (r3 == 0) {
                                        m77 = 0.0f;
                                        m75 = 0.0f;
                                        m76 = 0.0f;
                                    } else {
                                        u32 v38 = (u32)At<u16>((void*)r3, 0x16);
                                        u64 t27 = (u64)(r3 + (u64)v38);
                                        u64 v39 = (u64)(s16)At<u16>((void*)t27, 0x28);
                                        u64 t28 = (u64)(t27 + v39);
                                        u64 v40 = (u64)(s16)At<u16>((void*)t28, 0x2C);
                                        u64 t29 = (u64)(t27 + v40);
                                        f32 v41 = At<f32>((void*)t29, 0x1C);
                                        f32 v42 = At<f32>((void*)t29, 0x20);
                                        f32 v43 = At<f32>((void*)t29, 0x24);
                                        m77 = v41;
                                        m75 = v42;
                                        m76 = v43;
                                    }
                                    m82 = m77;
                                    m79 = m75;
                                    m80 = m76;
                                    m83 = r3;
                                } else {
                                    m82 = 0.0f;
                                    m79 = 0.0f;
                                    m80 = 0.0f;
                                    m83 = v35;
                                }
                                m89 = m82;
                                m86 = m79;
                                m87 = m80;
                                m90 = m83;
                            } else {
                                m89 = 0.0f;
                                m86 = 0.0f;
                                m87 = 0.0f;
                                m90 = 0x0;
                            }
                            m96 = m89;
                            m93 = m86;
                            m94 = m87;
                            m97 = m90;
                        }
                        m103 = m96;
                        m100 = m93;
                        m101 = m94;
                        m104 = m97;
                    }
                    m110 = m103;
                    m107 = m100;
                    m108 = m101;
                    m111 = m104;
                }
                m117 = m110;
                m114 = m107;
                m115 = m108;
                m118 = m111;
            }
            m127 = m117;
            m124 = m114;
            m125 = m115;
            m128 = m118;
        } else {
            u64 v44 = At<u64>((void*)v23, 0x0);
            u64 v45 = At<u64>((void*)v44, 0x90);
            u64 r4 = ((u64 (*)(u64))v45)(v23);
            f32 m122;
            f32 m120;
            f32 m121;
            if (r4 == 0) {
                m122 = 0.0f;
                m120 = 0.0f;
                m121 = 0.0f;
            } else {
                u32 v46 = (u32)At<u16>((void*)r4, 0x16);
                u64 t30 = (u64)(r4 + (u64)v46);
                u64 v47 = (u64)(s16)At<u16>((void*)t30, 0x28);
                u64 t31 = (u64)(t30 + v47);
                u64 v48 = (u64)(s16)At<u16>((void*)t31, 0x2C);
                u64 t32 = (u64)(t30 + v48);
                f32 v49 = At<f32>((void*)t32, 0x1C);
                f32 v50 = At<f32>((void*)t32, 0x20);
                f32 v51 = At<f32>((void*)t32, 0x24);
                m122 = v49;
                m120 = v50;
                m121 = v51;
            }
            m127 = m122;
            m124 = m120;
            m125 = m121;
            m128 = r4;
        }
        m134 = m127;
        m131 = m124;
        m132 = m125;
        m135 = m128;
    }
    return {m134, m131, m132};
}

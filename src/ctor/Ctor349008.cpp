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
Floats3f Fn_7100349350(void*, void*, u64, u64, void*, f32, f32, f32) __asm__("Fn_7100349350");
f32 Fn_ParamSize2A1930(void*, u64, u64, f32, f32) __asm__("_Z15ParamSize2A1930P11EntityWorldPK12Params2A1930i");

struct Obj349008 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

Floats3f Init349008(Obj349008* self, u8* a1, u8* a2, f32 f0, f32 f1);

// 0x7100349008
Floats3f Init349008(Obj349008* self, u8* a1, u8* a2, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x60];
    f32 m62;
    f32 m64;
    f32 m63;
    if (f1 <= 0.0f) {
        m62 = 0.0f;
        m64 = 0.0f;
        m63 = 0.0f;
    } else {
        u64 v0 = self->mUnk20;
        u64 v1 = At<u64>((void*)v0, 0x38);
        At<u64>(frame, 0x18) = v1;
        f32 r0 = Fn_ParamSize2A1930(a1, v0, 0x0, f0, f1);
        u64 v2 = At<u64>(a1, 0x6F0178);
        At<void*>(frame, 0x8) = (u8*)a1 + 0x6F0178;
        u64 v3 = (u64)(s32)At<u32>((void*)v2, 0x60);
        void* m58;
        f32 m54;
        f32 m56;
        f32 m55;
        if ((u32)v3 == 0) {
            m58 = a2;
            m54 = 0.0f;
            m56 = 0.0f;
            m55 = 0.0f;
        } else {
            u64 v4 = At<u64>((void*)v2, 0x68);
            u64 t0 = (u64)(v3 << 4);
            u64 t1 = (u64)(v4 + (v3 << 4));
            void* m52;
            f32 m48;
            f32 m50;
            f32 m49;
            u64 l0 = v4;
            u64 l1 = t0;
            for (;;) {
                u64 v5 = At<u64>((void*)l0, 0x0);
                if (v5 == 0) {
                    u64 t2 = (u64)(l1 - 0x10ull);
                    if (l1 != 0x10ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                        u64 nl1 = t2;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m52 = a2;
                        m48 = 0.0f;
                        m50 = 0.0f;
                        m49 = 0.0f;
                        break;
                    }
                } else {
                    u64 v6 = At<u64>((void*)v5, 0x10);
                    if (v6 != 0) {
                        At<void*>(frame, 0x10) = (u8*)v5 + 0x10;
                        void* m44;
                        f32 m40;
                        f32 m42;
                        f32 m41;
                        f32 l2 = 0.0f;
                        f32 l3 = 0.0f;
                        f32 l4 = 0.0f;
                        u64 l5 = l0;
                        u64 l6 = v6;
                        for (;;) {
                            u64 t3 = (u64)((u64)(u64)((u8*)l6 + 0x40));
                            if (!((l6 != 0x0ull)))  // cold
                                t3 = (u64)((u64)(At<u64>(frame, 0x10)));  // cold
                            u64 v8 = At<u64>((void*)t3, 0x0);
                            u64 m4;
                            u32 m3;
                            u64 m5;
                            if (v8 == 0) {
                                u64 m1;
                                u32 m0;
                                u64 m2;
                                u64 l7 = l5;
                                for (;;) {
                                    if ((u64)(u64)((u8*)l7 + 0x10) == t1) {
                                        m1 = 0x0;
                                        m0 = 0x1;
                                        m2 = t1;
                                        break;
                                    } else {
                                        u64 v9 = At<u64>((void*)l7, 0x10);
                                        if (v9 == 0) {
                                            l7 = (u64)(u64)(u8*)l7 + 0x10;
                                            continue;
                                        } else {
                                            u64 v10 = At<u64>((void*)v9, 0x10);
                                            if (v10 == 0) {
                                                l7 = (u64)(u64)(u8*)l7 + 0x10;
                                                continue;
                                            } else {
                                                At<void*>(frame, 0x10) = (u8*)v9 + 0x10;
                                                m1 = v10;
                                                m0 = 0x0;
                                                m2 = (u64)(u64)(u8*)l7 + 0x10;
                                                break;
                                            }
                                        }
                                    }
                                }
                                m4 = m1;
                                m3 = m0;
                                m5 = m2;
                            } else {
                                m4 = v8;
                                m3 = 0x0;
                                m5 = l5;
                            }
                            u64 v11 = At<u64>((void*)l6, 0x20);
                            u64 v12 = At<u64>((void*)v11, 0xF0);
                            u64 v13 = (u64)(s32)At<u32>((void*)v11, 0xE8);
                            u64 t4 = (u64)&((f32*)(v12))[v13];
                            u64 t5 = (u64)(v13 << 2);
                            u64 m10;
                            if ((u32)v13 == 0) {
                                u64 m6;
                                if ((u8*)v12 == (u8*)t4) {
                                    m6 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v14 = At<u64>((void*)v11, 0xB0);
                                    u64 t6 = (u64)(v12 - v12);
                                    u64 t7 = (u64)(v14 + t6);
                                    m6 = t7;
                                }
                                m10 = m6;
                            } else {
                                u64 m7;
                                u64 l8 = v12;
                                u64 l9 = t5;
                                for (;;) {
                                    u32 v15 = At<u32>((void*)l8, 0x0);
                                    if (v15 == 0x97EE0FEAu) {
                                        if ((u8*)l8 == (u8*)t4) {
                                            m7 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        } else {
                                            u64 v16 = At<u64>((void*)v11, 0xB0);
                                            u64 t8 = (u64)(l8 - v12);
                                            u64 t9 = (u64)(v16 + t8);
                                            m7 = t9;
                                            break;
                                        }
                                    } else {
                                        u64 t10 = (u64)(l9 - 0x4ull);
                                        if (l9 != 0x4ull) {
                                            u64 nl8 = (u64)(u64)(u8*)l8 + 0x4;
                                            u64 nl9 = t10;
                                            l8 = nl8;
                                            l9 = nl9;
                                            continue;
                                        } else {
                                            m7 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m10 = m7;
                            }
                            u32 v17 = At<u32>((void*)m10, 0x0);
                            f32 m36;
                            f32 m37;
                            f32 m38;
                            void* m39;
                            if ((u32)(v17 + 0x1u) != 0) {
                                u64 v18 = At<u64>(a2, 0x0);
                                u64 v19 = At<u64>(a2, 0x8);
                                At<u64>(frame, 0x40) = v18;
                                At<u64>(frame, 0x48) = v19;
                                u64 v20 = At<u64>(a2, 0x10);
                                u64 v21 = At<u64>(a2, 0x18);
                                At<u64>(frame, 0x50) = v20;
                                At<u64>(frame, 0x58) = v21;
                                if (v21 != 0) {
                                    At<void*>(frame, 0x40) = (frame + 0x40);
                                }
                                u64 v22 = At<u64>(frame, 0x18);
                                Floats3f r1 = Fn_7100349350(self, a1, v11, v22, (frame + 0x40), f0, f1, r0);
                                f32 t11 = l2 + r1.f0;
                                f32 t12 = l4 + r1.f1;
                                f32 t13 = l3 + r1.f2;
                                m36 = t11;
                                m37 = t13;
                                m38 = t12;
                                m39 = a2;
                            } else {
                                u64 m15;
                                if ((u32)v13 == 0) {
                                    u64 m11;
                                    if (v12 == t4) {
                                        m11 = (u64)(u64)G_71013CE3C0;
                                    } else {
                                        u64 v23 = At<u64>((void*)v11, 0xB0);
                                        u64 t14 = (u64)(v12 - v12);
                                        u64 t15 = (u64)(v23 + t14);
                                        m11 = t15;
                                    }
                                    m15 = m11;
                                } else {
                                    u64 m12;
                                    u64 l10 = v12;
                                    u64 l11 = t5;
                                    for (;;) {
                                        u32 v24 = At<u32>((void*)l10, 0x0);
                                        if (v24 == 0xD5DCB013u) {
                                            if (l10 == t4) {
                                                m12 = (u64)(u64)G_71013CE3C0;
                                                break;
                                            } else {
                                                u64 v25 = At<u64>((void*)v11, 0xB0);
                                                u64 t16 = (u64)(l10 - v12);
                                                u64 t17 = (u64)(v25 + t16);
                                                m12 = t17;
                                                break;
                                            }
                                        } else {
                                            u64 t18 = (u64)(l11 - 0x4ull);
                                            if (l11 != 0x4ull) {
                                                u64 nl10 = (u64)(u64)(u8*)l10 + 0x4;
                                                u64 nl11 = t18;
                                                l10 = nl10;
                                                l11 = nl11;
                                                continue;
                                            } else {
                                                m12 = (u64)(u64)G_71013CE3C0;
                                                break;
                                            }
                                        }
                                    }
                                    m15 = m12;
                                }
                                u32 v26 = At<u32>((void*)m15, 0x0);
                                f32 m32;
                                f32 m33;
                                f32 m34;
                                void* m35;
                                if ((u32)(v26 + 0x1u) == 0) {
                                    u64 m26;
                                    if ((u32)v13 == 0) {
                                        u64 m16;
                                        if (v12 == t4) {
                                            m16 = (u64)(u64)G_71013CE3C0;
                                        } else {
                                            u64 v27 = At<u64>((void*)v11, 0xB0);
                                            u64 t19 = (u64)(v12 - v12);
                                            u64 t20 = (u64)(v27 + t19);
                                            m16 = t20;
                                        }
                                        m26 = m16;
                                    } else {
                                        u64 m21;
                                        u64 l12 = t5;
                                        u64 l13 = v12;
                                        for (;;) {
                                            u32 v28 = At<u32>((void*)l13, 0x0);
                                            if (v28 == 0x3254E042u) {
                                                if (l13 == t4) {
                                                    m21 = (u64)(u64)G_71013CE3C0;
                                                    break;
                                                } else {
                                                    u64 v29 = At<u64>((void*)v11, 0xB0);
                                                    u64 t21 = (u64)(l13 - v12);
                                                    u64 t22 = (u64)(v29 + t21);
                                                    m21 = t22;
                                                    break;
                                                }
                                            } else {
                                                u64 t23 = (u64)(l12 - 0x4ull);
                                                if (l12 != 0x4ull) {
                                                    u64 nl12 = t23;
                                                    u64 nl13 = (u64)(u64)(u8*)l13 + 0x4;
                                                    l12 = nl12;
                                                    l13 = nl13;
                                                    continue;
                                                } else {
                                                    m21 = (u64)(u64)G_71013CE3C0;
                                                    break;
                                                }
                                            }
                                        }
                                        m26 = m21;
                                    }
                                    u32 v30 = At<u32>((void*)m26, 0x0);
                                    f32 m28;
                                    f32 m29;
                                    f32 m30;
                                    void* m31;
                                    if ((u32)(v30 + 0x1u) != 0) {
                                        u64 v31 = At<u64>(a2, 0x0);
                                        u64 v32 = At<u64>(a2, 0x8);
                                        At<u64>(frame, 0x40) = v31;
                                        At<u64>(frame, 0x48) = v32;
                                        u64 v33 = At<u64>(a2, 0x10);
                                        u64 v34 = At<u64>(a2, 0x18);
                                        At<u64>(frame, 0x50) = v33;
                                        At<u64>(frame, 0x58) = v34;
                                        if (v34 != 0) {
                                            At<void*>(frame, 0x40) = (frame + 0x40);
                                        }
                                        u64 v35 = At<u64>(frame, 0x18);
                                        Floats3f r2 = Fn_7100349350(self, a1, v11, v35, (frame + 0x40), f0, f1, r0);
                                        f32 t24 = l2 + r2.f0;
                                        f32 t25 = l4 + r2.f1;
                                        f32 t26 = l3 + r2.f2;
                                        m28 = t24;
                                        m29 = t26;
                                        m30 = t25;
                                        m31 = a2;
                                    } else {
                                        m28 = l2;
                                        m29 = l3;
                                        m30 = l4;
                                        m31 = a2;
                                    }
                                    m32 = m28;
                                    m33 = m29;
                                    m34 = m30;
                                    m35 = m31;
                                } else {
                                    u64 v36 = At<u64>(a2, 0x0);
                                    u64 v37 = At<u64>(a2, 0x8);
                                    At<u64>(frame, 0x40) = v36;
                                    At<u64>(frame, 0x48) = v37;
                                    u64 v38 = At<u64>(a2, 0x10);
                                    u64 v39 = At<u64>(a2, 0x18);
                                    At<u64>(frame, 0x50) = v38;
                                    At<u64>(frame, 0x58) = v39;
                                    if (v39 != 0) {
                                        At<void*>(frame, 0x40) = (frame + 0x40);
                                    }
                                    u64 v40 = At<u64>(frame, 0x18);
                                    Floats3f r3 = Fn_7100349350(self, a1, v11, v40, (frame + 0x40), f0, f1, r0);
                                    f32 t27 = l2 + r3.f0;
                                    f32 t28 = l4 + r3.f1;
                                    f32 t29 = l3 + r3.f2;
                                    m32 = t27;
                                    m33 = t29;
                                    m34 = t28;
                                    m35 = a2;
                                }
                                m36 = m32;
                                m37 = m33;
                                m38 = m34;
                                m39 = m35;
                            }
                            if (m3 == 0) {
                                f32 nl2 = m36;
                                f32 nl3 = m37;
                                f32 nl4 = m38;
                                u64 nl5 = m5;
                                u64 nl6 = m4;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                m44 = m39;
                                m40 = m36;
                                m42 = m38;
                                m41 = m37;
                                break;
                            }
                        }
                        m52 = m44;
                        m48 = m40;
                        m50 = m42;
                        m49 = m41;
                        break;
                    } else {
                        u64 t30 = (u64)(l1 - 0x10ull);
                        if (l1 != 0x10ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                            u64 nl1 = t30;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m52 = a2;
                            m48 = 0.0f;
                            m50 = 0.0f;
                            m49 = 0.0f;
                            break;
                        }
                    }
                }
            }
            m58 = m52;
            m54 = m48;
            m56 = m50;
            m55 = m49;
        }
        u64 v41 = At<u64>(frame, 0x8);
        u64 v42 = At<u64>((void*)v41, 0xF0);
        u64 v43 = At<u64>((void*)v42, 0x20);
        f32 m59;
        f32 m61;
        f32 m60;
        if (v43 == 0) {
            m59 = m54;
            m61 = m56;
            m60 = m55;
        } else {
            u64 v44 = At<u64>((void*)m58, 0x0);
            u64 v45 = At<u64>((void*)m58, 0x8);
            At<u64>(frame, 0x20) = v44;
            At<u64>(frame, 0x28) = v45;
            u64 v46 = At<u64>((void*)m58, 0x10);
            u64 v47 = At<u64>((void*)m58, 0x18);
            At<u64>(frame, 0x30) = v46;
            At<u64>(frame, 0x38) = v47;
            if (v47 != 0) {
                At<void*>(frame, 0x20) = (frame + 0x20);
            }
            u64 v48 = At<u64>(frame, 0x18);
            Floats3f r4 = Fn_7100349350(self, a1, v43, v48, (frame + 0x20), f0, f1, r0);
            f32 t31 = m54 + r4.f0;
            f32 t32 = m56 + r4.f1;
            f32 t33 = m55 + r4.f2;
            m59 = t31;
            m61 = t32;
            m60 = t33;
        }
        m62 = m59;
        m64 = m61;
        m63 = m60;
    }
    return {m62, m64, m63};
}

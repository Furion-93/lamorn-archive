// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100CCF260[] __asm__("g_7100CCF260");
extern u8 G_7100CCF410[] __asm__("g_7100CCF410");
extern u8 G_7101245798[] __asm__("g_7101245798");
extern u8 G_71012457C4[] __asm__("g_71012457C4");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_7101A0FADC[] __asm__("g_7101A0FADC") __attribute__((aligned(4)));
u64 Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70") NOCAPTURE;
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20") NOCAPTURE;
Result Fn_710059A08C(void*, void*) __asm__("Fn_710059A08C") NOCAPTURE;
u64 Fn_CallbackHolder3B00CC_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder3B00CC11AddCallbackERK14InlineCallback") NOCAPTURE;

struct Obj12453F4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
};

u64 Init12453F4(Obj12453F4* self, u8* a1);

// 0x71012453F4
u64 Init12453F4(Obj12453F4* self, u8* a1) {
    alignas(16) u8 frame[0xB0];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xE7D5ED8Bu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;  // cold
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
                    u64 nl0 = (u64)((u64)l0 + 0x4);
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
    u32 v6 = At<u32>((void*)m11, 0x0);
    u64 m27;
    if ((u32)(v6 + 0x1u) == 0) {
        m27 = (u64)(u64)self;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        u64 m26;
        if (v7 == 0) {
            m26 = (u64)(u64)self;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u64 m25;
            if (v8 != v6) {
                m25 = (u64)(u64)self;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u64 m24;
                if (t11 != 0x2u) {
                    m24 = (u64)(u64)self;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u64 r0 = ((u64 (*)(u64))v11)(v7);
                    u64 m23;
                    if ((u32)r0 != 0xE7D5ED8Bu) {
                        m23 = r0;
                    } else {
                        At<void*>(frame, 0x8) = self;
                        At<void*>(frame, 0x10) = G_7100CCF260;
                        At<u64>(frame, 0x18) = 0x0;
                        At<u64>(frame, 0x20) = 0x0;
                        new ((frame + 0x70)) Result(Fn_710059A08C((u8*)v7 + 0x2C0, (frame + 0x8)));
                        u64 v12 = At<u64>(frame, 0x70);
                        At<u64>(frame, 0x70) = 0x0;
                        u64 v13 = self->mUnk38;
                        u64 m22;
                        if ((u8*)v13 != (u8*)v12) {
                            self->mUnk38 = v12;
                            u64 m21;
                            if (v13 == 0) {
                                m21 = v13;
                            } else {
                                u64 v14 = At<u64>((void*)v13, 0x0);
                                u64 v15 = At<u64>((void*)v14, 0x8);
                                ((void (*)(u64))v15)(v13);
                                u64 v16 = At<u64>(frame, 0x70);
                                u64 m19;
                                if (v16 == 0) {
                                    m19 = v16;
                                } else {
                                    At<u64>(frame, 0x70) = 0x0;
                                    u64 v17 = At<u64>((void*)v16, 0x0);
                                    u64 v18 = At<u64>((void*)v17, 0x8);
                                    u64 r3 = ((u64 (*)(u64))v18)(v16);
                                    m19 = r3;
                                }
                                m21 = m19;
                            }
                            m22 = m21;
                        } else {
                            m22 = v13;
                        }
                        m23 = m22;
                    }
                    m24 = m23;
                }
                m25 = m24;
            }
            m26 = m25;
        }
        m27 = m26;
    }
    u64 v19 = self->mUnk10;
    At<u32>(frame, 0xA0) = 0x327E6E8A;
    At<void*>(frame, 0x18) = (frame + 0x70);
    At<u64>(frame, 0x98) = 0x0;
    At<void*>(frame, 0x80) = self;
    At<void*>(frame, 0x88) = (u8*)a1 + 0x38;
    u64 v20 = At<u64>((void*)v19, 0x58);
    u64 v21 = (u64)(s32)At<u32>((void*)v19, 0x50);
    At<u64>(frame, 0xA8) = 0x0;
    At<u8>(frame, 0x38) = 0x0;
    At<void*>(frame, 0x70) = (u8*)a1 + 0x38;
    At<void*>(frame, 0x78) = (u8*)v19 + 0x40;
    u32 v22 = At<u32>(G_7101A0FADC, 0);
    u64 t12 = (u64)(v20 + (u64)(s64)(s32)(u32)v21 * (u64)(s64)(s32)0x30u);
    At<u32>(frame, 0x90) = v22;
    At<u32>(frame, 0x40) = 0xFFFFFFFF;
    At<u32>(frame, 0x68) = 0xFFFFFFFF;
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>(frame, 0x58) = 0x0;
    At<u64>(frame, 0x60) = 0x0;
    At<u64>(frame, 0x8) = v20;
    At<u64>(frame, 0x10) = t12;
    u64 m42;
    if ((u32)v21 == 0) {
        m42 = m27;
    } else {
        u64 r4 = Fn_7100085A70((frame + 0x70), (frame + 0x8), t12, (frame + 0x20));
        u64 v23 = At<u64>(frame, 0x8);
        u64 v24 = At<u64>(frame, 0x10);
        u64 m41;
        if (v23 == v24) {
            m41 = r4;
        } else {
            u32 v25 = At<u32>(frame, 0x68);
            u64 m40;
            if ((u32)(v25 + 0x1u) == 0) {
                m40 = r4;
            } else {
                u64 t13 = (u64)((u64)v25 & 0x1FFFFull);
                u64 t14 = (u64)((u64)(u64)a1 + (t13 << 4));
                u64 t15 = (u64)((u8*)t14) + 0x570160ull;
                u64 v26 = At<u64>((void*)t15, 0x0);
                u64 m39;
                if (v26 == 0) {
                    m39 = r4;
                } else {
                    u32 v27 = At<u32>((void*)v26, 0x18);
                    u64 m38;
                    if (v27 != v25) {
                        m38 = r4;
                    } else {
                        u32 v28 = (u32)At<u8>((void*)v26, 0x1C);
                        u32 t16 = (u32)(v28 & 0x6u);
                        u64 m37;
                        if (t16 != 0x2u) {
                            m37 = r4;
                        } else {
                            u64 v29 = At<u64>((void*)v26, 0x0);
                            u64 v30 = At<u64>((void*)v29, 0x10);
                            u64 r5 = ((u64 (*)(u64))v30)(v26);
                            u64 m36;
                            if ((u32)r5 != 0xC7DA72Du) {
                                m36 = r5;
                            } else {
                                At<void*>(frame, 0x8) = self;
                                At<void*>(frame, 0x10) = G_7100CCF410;
                                At<u64>(frame, 0x18) = 0x0;
                                At<u64>(frame, 0x20) = 0x0;
                                new ((frame + 0x70)) Result(Fn_710059A08C((u8*)v26 + 0x58, (frame + 0x8)));
                                u64 v31 = At<u64>(frame, 0x70);
                                At<u64>(frame, 0x70) = 0x0;
                                u64 v32 = self->mUnk48;
                                u64 m35;
                                if ((u8*)v32 != (u8*)v31) {
                                    self->mUnk48 = v31;
                                    u64 m34;
                                    if (v32 == 0) {
                                        m34 = v32;
                                    } else {
                                        u64 v33 = At<u64>((void*)v32, 0x0);
                                        u64 v34 = At<u64>((void*)v33, 0x8);
                                        ((void (*)(u64))v34)(v32);
                                        u64 v35 = At<u64>(frame, 0x70);
                                        u64 m32;
                                        if (v35 == 0) {
                                            m32 = v35;
                                        } else {
                                            At<u64>(frame, 0x70) = 0x0;
                                            u64 v36 = At<u64>((void*)v35, 0x0);
                                            u64 v37 = At<u64>((void*)v36, 0x8);
                                            u64 r8 = ((u64 (*)(u64))v37)(v35);
                                            m32 = r8;
                                        }
                                        m34 = m32;
                                    }
                                    m35 = m34;
                                } else {
                                    m35 = v32;
                                }
                                m36 = m35;
                            }
                            m37 = m36;
                        }
                        m38 = m37;
                    }
                    m39 = m38;
                }
                m40 = m39;
            }
            m41 = m40;
        }
        m42 = m41;
    }
    u64 v38 = self->mUnk20;
    u64 v39 = At<u64>((void*)v38, 0xF0);
    u64 v40 = (u64)(s32)At<u32>((void*)v38, 0xE8);
    u64 m54;
    if ((u32)v40 == 0) {
        u64 t17 = (u64)(v39 + (v40 << 2));
        u64 m43;
        if (v39 == t17) {
            m43 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v41 = At<u64>((void*)v38, 0xB0);
            u64 t18 = (u64)(v39 - v39);
            u64 t19 = (u64)(v41 + t18);
            m43 = t19;
        }
        m54 = m43;
    } else {
        u64 t20 = (u64)(v40 << 2);
        u64 m47;
        u64 l2 = v39;
        u64 l3 = t20;
        for (;;) {
            u32 v42 = At<u32>((void*)l2, 0x0);
            if (v42 == 0x7DB10F4Cu) {
                u64 t21 = (u64)&((f32*)(v39))[v40];
                if (l2 == t21) {
                    m47 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v43 = At<u64>((void*)v38, 0xB0);
                    u64 t22 = (u64)(l2 - v39);
                    u64 t23 = (u64)(v43 + t22);
                    m47 = t23;
                    break;
                }
            } else {
                u64 t24 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    u64 nl3 = t24;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m47 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m54 = m47;
    }
    u32 v44 = At<u32>((void*)m54, 0x0);
    u64 m67;
    if ((u32)(v44 + 0x1u) == 0) {
        m67 = m42;
    } else {
        u64 t25 = (u64)((u64)v44 & 0x1FFFFull);
        u64 t26 = (u64)((u64)(u64)a1 + (t25 << 4));
        u64 t27 = (u64)((u8*)t26) + 0x570160ull;
        u64 v45 = At<u64>((void*)t27, 0x0);
        u64 m66;
        if (v45 == 0) {
            m66 = m42;
        } else {
            u32 v46 = At<u32>((void*)v45, 0x18);
            u64 m65;
            if (v46 != v44) {
                m65 = m42;
            } else {
                u32 v47 = (u32)At<u8>((void*)v45, 0x1C);
                u32 t28 = (u32)(v47 & 0x6u);
                u64 m64;
                if (t28 != 0x2u) {
                    m64 = m42;
                } else {
                    u64 v48 = At<u64>((void*)v45, 0x0);
                    u64 v49 = At<u64>((void*)v48, 0x10);
                    u64 r9 = ((u64 (*)(u64, u64, u64))v49)(v45, 0x0, 0x0);
                    u64 m62;
                    if ((u32)r9 != 0x7DB10F4Cu) {
                        m62 = r9;
                    } else {
                        At<void*>(frame, 0x8) = self;
                        At<void*>(frame, 0x10) = G_7101245798;
                        At<u64>(frame, 0x18) = 0x0;
                        At<u64>(frame, 0x20) = 0x0;
                        Fn_71003AFF20(v45, (frame + 0x8));
                        At<void*>(frame, 0x8) = self;
                        At<void*>(frame, 0x10) = G_71012457C4;
                        At<u64>(frame, 0x18) = 0x0;
                        At<u64>(frame, 0x20) = 0x0;
                        u64 r11 = Fn_CallbackHolder3B00CC_AddCallback(v45, (frame + 0x8));
                        m62 = r11;
                    }
                    m64 = m62;
                }
                m65 = m64;
            }
            m66 = m65;
        }
        m67 = m66;
    }
    return m67;
}

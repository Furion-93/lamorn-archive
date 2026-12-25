// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_7100221938(void*, void*) __asm__("Fn_7100221938");
u64 Fn_7100278C60(void*, void*, void*, u64, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100278C60");
Floats3f Fn_7100365000(void*, u64, void*) __asm__("Fn_7100365000");
Result Fn_7100BE9930(void*, void*, f32) __asm__("Fn_7100BE9930");
Floats3f Fn_7101031930(void*, u64, void*) __asm__("Fn_7101031930");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj3BA420 {
    u8 mData[1];
};

u32 Init3BA420(Obj3BA420* self, u8* a1, u8* a2, u64 a3);

// 0x71003BA420
u32 Init3BA420(Obj3BA420* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x170];
    At<u32>(frame, 0x20) = (u32)a3;
    new ((frame + 0xA8)) Result(Fn_7100221938(a1, self));
    f32 v0 = At<f32>(frame, 0xB4);
    f32 v1 = At<f32>(frame, 0xC4);
    At<f32>(frame, 0x9C) = v0;
    At<f32>(frame, 0xA0) = v1;
    f32 v2 = At<f32>(frame, 0xD4);
    u64 v3 = At<u64>(a2, 0x90);
    u64 v4 = At<u64>(a2, 0x98);
    At<f32>(frame, 0xA4) = v2;
    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 m114;
    bool m115;
    if (v3 == 0) {
        m114 = v4;
        m115 = 0x0;
    } else {
        u64 v5 = (u64)(s32)At<u32>((void*)v3, 0x0);
        u64 m110;
        bool m111;
        if ((u32)v5 == 0) {
            m110 = v4;
            m111 = 0x0;
        } else {
            u64 v6 = At<u64>((void*)v3, 0x30);
            At<void*>(frame, 0x10) = (u8*)a2 + 0x16C;
            At<void*>(frame, 0x18) = (u8*)a1 + 0x124;
            u64 t4 = (u64)(v6 + (v5 << 4));
            At<u64>(frame, 0x0) = v4;
            At<void*>(frame, 0x8) = (u8*)self + 0x570160;
            bool m108;
            f32 l0 = v0;
            f32 l1 = v1;
            f32 l2 = v2;
            u64 l3 = v4;
            u64 l4 = v6;
            for (;;) {
                u64 v7 = At<u64>((void*)l4, 0x0);
                if (v7 == 0) {
                    if ((u64)((u64)l4 + 0x10) != t4) {
                        l4 = (u64)((u64)l4 + 0x10);
                        continue;
                    } else {
                        m108 = 0x0;
                        break;
                    }
                } else {
                    u32 v8 = (u32)At<u8>(a1, 0x128);
                    u64 v9 = At<u64>(a1, 0x30);
                    u64 v10 = At<u64>(frame, 0x18);
                    u64 t5 = (u64)((v8 == 0x0u) ? (u64)((u64)v9 + 0x12C) : v10);
                    f32 v11 = At<f32>((void*)t5, 0x0);
                    new ((frame + 0x6C)) Result(Fn_7100BE9930(a2, self, v11));
                    u32 v12 = (u32)At<u8>(a2, 0x178);
                    u64 v13 = At<u64>(frame, 0x10);
                    u64 m2;
                    if (v12 != 0) {
                        m2 = v13;
                    } else {
                        u64 v14 = At<u64>(a2, 0x20);
                        u64 v15 = At<u64>((void*)v14, 0x38);
                        m2 = (u64)((u64)v15 + 0x30);
                    }
                    Fn_memcpy((frame + 0x24), (frame + 0x6C), 0x30);
                    u32 v16 = At<u32>((void*)m2, 0x8);
                    u64 v17 = At<u64>((void*)m2, 0x0);
                    At<u64>(frame, 0x60) = 0x0;
                    At<u32>(frame, 0x68) = 0x0;
                    At<u64>(frame, 0x54) = v17;
                    At<u32>(frame, 0x5C) = v16;
                    u32 v18 = At<u32>(frame, 0x20);
                    u64 v19 = At<u64>((void*)l4, 0x0);
                    f32 m4;
                    f32 m5;
                    f32 m6;
                    if (v18 != 0x1u) {
                        Floats3f r3 = Fn_7100365000((frame + 0x9C), v19, (frame + 0x24));
                        m4 = r3.f0;
                        m5 = r3.f1;
                        m6 = r3.f2;
                    } else {
                        Floats3f r4 = Fn_7101031930((frame + 0xA8), v19, (frame + 0x24));
                        m4 = r4.f0;
                        m5 = r4.f1;
                        m6 = r4.f2;
                    }
                    u64 v20 = At<u64>(a1, 0x20);
                    f32 v21 = At<f32>(frame, 0x9C);
                    f32 v22 = At<f32>(frame, 0xA0);
                    f32 v23 = At<f32>(frame, 0xA4);
                    u64 v24 = At<u64>((void*)v20, 0xF0);
                    u64 v25 = (u64)(s32)At<u32>((void*)v20, 0xE8);
                    u64 m19;
                    if ((u32)v25 == 0) {
                        u64 t6 = (u64)(v24 + (v25 << 2));
                        u64 m11;
                        if (v24 == t6) {
                            m11 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v26 = At<u64>((void*)v20, 0xB0);
                            u64 t7 = (u64)(v24 - v24);
                            u64 t8 = (u64)(v26 + t7);
                            m11 = t8;
                        }
                        m19 = m11;
                    } else {
                        u64 t9 = (u64)(v25 << 2);
                        u64 m16;
                        u64 l5 = v24;
                        u64 l6 = t9;
                        for (;;) {
                            u32 v27 = At<u32>((void*)l5, 0x0);
                            if (v27 == 0x21C57D2Bu) {
                                u64 t10 = (u64)(v24 + (v25 << 2));
                                if (l5 == t10) {
                                    m16 = (u64)(u64)G_71013CE3C0;
                                    break;
                                } else {
                                    u64 v28 = At<u64>((void*)v20, 0xB0);
                                    u64 t11 = (u64)(l5 - v24);
                                    u64 t12 = (u64)(v28 + t11);
                                    m16 = t12;
                                    break;
                                }
                            } else {
                                u64 t13 = (u64)(l6 - 0x4ull);
                                if (l6 != 0x4ull) {
                                    u64 nl5 = (u64)((u64)l5 + 0x4);
                                    u64 nl6 = t13;
                                    l5 = nl5;
                                    l6 = nl6;
                                    continue;
                                } else {
                                    m16 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            }
                        }
                        m19 = m16;
                    }
                    u32 v29 = At<u32>((void*)m19, 0x0);
                    u32 m106;
                    if ((u32)(v29 + 0x1u) != 0) {
                        u64 v30 = At<u64>(frame, 0x8);
                        u32 t14 = (u32)(v29 & 0x1FFFFu);
                        u64 t15 = (u64)(((u64)t14 & 0xFFFFFFFF) << 4);
                        u64 t16 = (u64)((u8*)v30) + t15;
                        u64 v31 = At<u64>((void*)t16, 0x0);
                        u32 m48;
                        if (v31 == 0) {
                            m48 = 0xFFFFFFFF;
                        } else {
                            u32 v32 = At<u32>((void*)v31, 0x18);
                            u32 m41;
                            if (v32 != v29) {
                                m41 = 0xFFFFFFFF;
                            } else {
                                u32 v33 = (u32)At<u8>((void*)v31, 0x1C);
                                u32 t17 = (u32)(v33 & 0x6u);
                                u32 m34;
                                if (t17 != 0x2u) {
                                    m34 = 0xFFFFFFFF;
                                } else {
                                    u64 v34 = At<u64>((void*)v31, 0x0);
                                    u64 v35 = At<u64>((void*)v34, 0x18);
                                    u64 r5 = ((u64 (*)(u64))v35)(v31);
                                    u32 m27;
                                    if ((u32)r5 != 0xFBBDACDu) {
                                        m27 = 0xFFFFFFFF;
                                    } else {
                                        u64 v36 = At<u64>((void*)v31, 0x0);
                                        u64 v37 = At<u64>((void*)v36, 0x80);
                                        u64 r6 = ((u64 (*)(u64, void*))v37)(v31, self);
                                        u32 m20;
                                        if (r6 == 0) {
                                            m20 = 0xFFFFFFFF;
                                        } else {
                                            u32 v38 = At<u32>((void*)r6, 0x0);
                                            m20 = v38;
                                        }
                                        m27 = m20;
                                    }
                                    m34 = m27;
                                }
                                m41 = m34;
                            }
                            m48 = m41;
                        }
                        m106 = m48;
                    } else {
                        u64 v39 = At<u64>((void*)v20, 0xD0);
                        u64 v40 = (u64)(s32)At<u32>((void*)v20, 0xC8);
                        u64 m58;
                        if ((u32)v40 == 0) {
                            u64 t18 = (u64)(v39 + (v40 << 2));
                            u64 m49;
                            if (v39 == t18) {
                                m49 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v41 = At<u64>((void*)v20, 0xB0);
                                u64 t19 = (u64)(v39 - v39);
                                u64 t20 = (u64)(v41 + t19);
                                m49 = t20;
                            }
                            m58 = m49;
                        } else {
                            u64 t21 = (u64)(v40 << 2);
                            u64 m52;
                            u64 l7 = v39;
                            u64 l8 = t21;
                            for (;;) {
                                u32 v42 = At<u32>((void*)l7, 0x0);
                                if (v42 == 0xFBBDACDu) {
                                    u64 t22 = (u64)(v39 + (v40 << 2));
                                    if (l7 == t22) {
                                        m52 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    } else {
                                        u64 v43 = At<u64>((void*)v20, 0xB0);
                                        u64 t23 = (u64)(l7 - v39);
                                        u64 t24 = (u64)(v43 + t23);
                                        m52 = t24;
                                        break;
                                    }
                                } else {
                                    u64 t25 = (u64)(l8 - 0x4ull);
                                    if (l8 != 0x4ull) {
                                        u64 nl7 = (u64)((u64)l7 + 0x4);
                                        u64 nl8 = t25;
                                        l7 = nl7;
                                        l8 = nl8;
                                        continue;
                                    } else {
                                        m52 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m58 = m52;
                        }
                        u32 v44 = At<u32>((void*)m58, 0x0);
                        u32 m98;
                        if ((u32)(v44 + 0x1u) == 0) {
                            m98 = 0xFFFFFFFF;
                        } else {
                            u64 v45 = At<u64>(frame, 0x8);
                            u32 t26 = (u32)(v44 & 0x1FFFFu);
                            u64 t27 = (u64)(((u64)t26 & 0xFFFFFFFF) << 4);
                            u64 t28 = (u64)((u8*)v45) + t27;
                            u64 v46 = At<u64>((void*)t28, 0x0);
                            u32 m90;
                            if (v46 == 0) {
                                m90 = 0xFFFFFFFF;
                            } else {
                                u32 v47 = At<u32>((void*)v46, 0x18);
                                u32 m83;
                                if (v47 != v44) {
                                    m83 = 0xFFFFFFFF;
                                } else {
                                    u32 v48 = (u32)At<u8>((void*)v46, 0x1C);
                                    u32 t29 = (u32)(v48 & 0x6u);
                                    u32 m76;
                                    if (t29 != 0x2u) {
                                        m76 = 0xFFFFFFFF;
                                    } else {
                                        u64 v49 = At<u64>((void*)v46, 0x0);
                                        u64 v50 = At<u64>((void*)v49, 0x18);
                                        u64 r7 = ((u64 (*)(u64))v50)(v46);
                                        u32 m69;
                                        if ((u32)r7 != 0xFBBDACDu) {
                                            m69 = 0xFFFFFFFF;
                                        } else {
                                            u64 v51 = At<u64>((void*)v46, 0x0);
                                            u64 v52 = At<u64>((void*)v51, 0x80);
                                            u64 r8 = ((u64 (*)(u64, void*))v52)(v46, self);
                                            u32 m62;
                                            if (r8 == 0) {
                                                m62 = 0xFFFFFFFF;
                                            } else {
                                                u32 v53 = At<u32>((void*)r8, 0x0);
                                                m62 = v53;
                                            }
                                            m69 = m62;
                                        }
                                        m76 = m69;
                                    }
                                    m83 = m76;
                                }
                                m90 = m83;
                            }
                            m98 = m90;
                        }
                        m106 = m98;
                    }
                    u64 r9 = Fn_7100278C60(a1, self, a2, (u64)m106, v21, v22, v23, m4, m5, m6);
                    if ((((u32)r9 >> 0) & 1) != 0) {
                        m108 = 0x1;
                        break;
                    } else {
                        if ((u64)((u64)l4 + 0x10) != t4) {
                            u64 nl3 = r9;
                            u64 nl4 = (u64)((u64)l4 + 0x10);
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            m108 = 0x0;
                            break;
                        }
                    }
                }
            }
            u64 v54 = At<u64>(frame, 0x0);
            m110 = v54;
            m111 = m108;
        }
        m114 = m110;
        m115 = m111;
    }
    u32 m118;
    u32 t31 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m118 = t31;
    if ((s32)m118 <= (s32)0x0u) {
        u64 v55 = At<u64>((void*)m114, 0x0);  // cold
        u64 v56 = At<u64>((void*)v55, 0x8);  // cold
        ((void (*)(u64))v56)(m114);  // cold
    }
    return m115;
}

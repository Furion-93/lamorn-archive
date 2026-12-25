// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_71013BE780[] __asm__("g_71013BE780") __attribute__((aligned(8)));
extern u8 G_71013D6320[] __asm__("g_71013D6320");
void Fn_71007228BC(u64, void*, f32, f32) __asm__("Fn_71007228BC");
Result Fn_71008E23FC(u64, void*, void*) __asm__("Fn_71008E23FC");
void Fn_71008E2580(void*) __asm__("Fn_71008E2580");
u64 Fn_FlaggedU32Table_IsFlagged(void*, void*) __asm__("_ZNK15FlaggedU32Table9IsFlaggedERKj");

struct Obj8E21A4 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x40];
    u32 mUnk78;  // 0x78
    u8 mPad7C[0xC];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x12C];
    f32 mUnk1B8;  // 0x1B8
};

u32 Fn_71008E21A4(Obj8E21A4* self, u8* a1) __asm__("Fn_71008E21A4");

// 0x71008E21A4
u32 Fn_71008E21A4(Obj8E21A4* self, u8* a1) {
    alignas(16) u8 frame[0x6120];
    u32 v0 = self->mUnk78;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 v4 = At<u64>((void*)v1, 0x960);
    u64 m74;
    if (v4 == 0) {
        m74 = 0x0;
    } else {
        u32 v5 = At<u32>((void*)v4, 0x0);
        u64 v6 = At<u64>((void*)v4, 0x6108);
        u64 m69;
        if ((v5 != 0x0u) ? v6 != 0x0ull : 0) {
            f32 v7 = At<f32>(G_71013BE780, 0);
            u64 t3 = (u64)(v4 + 0x6104ull);
            u64 m64;
            u64 l0 = v6;
            for (;;) {
                f32 v8 = At<f32>((void*)l0, 0x60C);
                if (!(v8 <= v7)) {
                    m64 = 0x0;
                    break;
                } else {
                    f32 v9 = At<f32>((void*)l0, 0x4D0);
                    if (!(v9 > 0.0f)) {
                        f32 v10 = At<f32>((void*)l0, 0x4B0);
                        if (v10 > 0.0f) {
                            u32 v11 = self->mUnk88;
                            if ((u32)(v11 + 0x1u) == 0) {
                                m64 = 0x0;
                                break;
                            } else {
                                u64 t4 = (u64)((u64)v11 & 0x1FFFFull);
                                u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                                u64 v12 = At<u64>((void*)t6, 0x0);
                                if (v12 == 0) {
                                    m64 = 0x0;
                                    break;
                                } else {
                                    u32 v13 = At<u32>((void*)v12, 0x18);
                                    if (v13 != v11) {
                                        m64 = 0x0;
                                        break;
                                    } else {
                                        u32 v14 = (u32)At<u8>((void*)v12, 0x1C);
                                        u32 t7 = (u32)(v14 & 0x6u);
                                        if (t7 != 0x2u) {
                                            m64 = 0x0;
                                            break;
                                        } else {
                                            u64 v15 = At<u64>((void*)v12, 0x0);
                                            u64 v16 = At<u64>((void*)v15, 0x10);
                                            u64 r1 = ((u64 (*)(u64, f32, f32))v16)(v12, v7, v10);
                                            if ((u32)r1 != 0xA2BFA246u) {
                                                m64 = 0x0;
                                                break;
                                            } else {
                                                new ((frame + 0x6110)) Result(Fn_71008E23FC(v12, a1, (u8*)self + 0xC8));
                                                u64 v17 = At<u64>(frame, 0x6110);
                                                u32 m23;
                                                u64 m26;
                                                if (v17 == 0) {
                                                    m23 = 0x1;
                                                    m26 = v12;
                                                } else {
                                                    u64 v18 = At<u64>((void*)v17, 0x0);
                                                    u64 v19 = At<u64>((void*)v18, 0xB0);
                                                    u64 r3 = ((u64 (*)(u64))v19)(v17);
                                                    u64 v20 = At<u64>((void*)r3, 0x0);
                                                    u32 v21 = (u32)At<u8>((void*)v20, 0x1BE);
                                                    u32 m18;
                                                    u64 m21;
                                                    if (v21 != 0) {
                                                        u64 v22 = At<u64>(frame, 0x6110);
                                                        u64 v23 = At<u64>((void*)v22, 0x0);
                                                        u64 v24 = At<u64>((void*)v23, 0xB0);
                                                        u64 r4 = ((u64 (*)(u64))v24)(v22);
                                                        u64 v25 = At<u64>((void*)r4, 0x0);
                                                        f32 v26 = self->mUnk1B8;
                                                        At<u32>(frame, 0x8) = 0x0;
                                                        f32 v27 = At<f32>((void*)v25, 0x1B4);
                                                        u64 v28 = self->mUnk30;
                                                        f32 v29 = At<f32>((void*)v28, 0x25C);
                                                        Fn_71007228BC(v4, (frame + 0x8), v26, v29);
                                                        u64 v30 = (u64)(s32)At<u32>(frame, 0x8);
                                                        f32 m6;
                                                        if ((u32)v30 == 0) {
                                                            m6 = 0.0f;
                                                        } else {
                                                            u64 t8 = (u64)((u64)(s64)(s32)(u32)v30 * (u64)(s64)(s32)0x610u);
                                                            f32 m2;
                                                            f32 l1 = 0.0f;
                                                            u64 l2 = t8;
                                                            u64 l3 = (u64)(u64)(frame + 0x8);
                                                            for (;;) {
                                                                u64 r6 = Fn_FlaggedU32Table_IsFlagged((u8*)l3 + 0xA8, G_71013D6320);
                                                                f32 m1;
                                                                if ((((u32)r6 >> 0) & 1) != 0) {
                                                                    m1 = l1;
                                                                } else {
                                                                    u32 v31 = (u32)At<u8>((void*)l3, 0x90);
                                                                    f32 m0;
                                                                    if (((v31 >> 6) & 1) != 0) {
                                                                        m0 = l1;
                                                                    } else {
                                                                        f32 v32 = At<f32>((void*)l3, 0x4D8);
                                                                        f32 t9 = l1 + v32;
                                                                        m0 = t9;
                                                                    }
                                                                    m1 = m0;
                                                                }
                                                                u64 t10 = (u64)(l2 - 0x610ull);
                                                                if (l2 != 0x610ull) {
                                                                    f32 nl1 = m1;
                                                                    u64 nl2 = t10;
                                                                    u64 nl3 = (u64)((u64)l3 + 0x610);
                                                                    l1 = nl1;
                                                                    l2 = nl2;
                                                                    l3 = nl3;
                                                                    continue;
                                                                } else {
                                                                    m2 = m1;
                                                                    break;
                                                                }
                                                            }
                                                            m6 = m2;
                                                        }
                                                        u32 t11 = (u32)((m6 > v27) ? 1 : 0);
                                                        Fn_71008E2580((frame + 0x8));
                                                        m18 = 0x0;
                                                        m21 = (u64)t11;
                                                    } else {
                                                        m18 = 0x1;
                                                        m21 = v12;
                                                    }
                                                    m23 = m18;
                                                    m26 = m21;
                                                }
                                                u64 v33 = At<u64>(frame, 0x6118);
                                                u32 m28;
                                                u32 t13 = __atomic_sub_fetch((u32*)((u8*)v33 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m28 = t13;
                                                if ((s32)m28 <= (s32)0x0u) {
                                                    u64 v34 = At<u64>(frame, 0x6118);
                                                    u64 v35 = At<u64>((void*)v34, 0x0);
                                                    u64 v36 = At<u64>((void*)v35, 0x8);
                                                    ((void (*)(u64))v36)(v34);
                                                }
                                                if (m23 != 0) {
                                                    m64 = 0x0;
                                                    break;
                                                } else {
                                                    m64 = m26;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            u64 v37 = At<u64>((void*)v4, 0x6110);
                            u64 t16 = (u64)(((u64)((u64)l0 + 0x610) == t3) ? (u64)((u64)v4 + 0x4) : (u64)((u64)l0 + 0x610));
                            if (t16 == v37) {
                                m64 = 0x0;
                                break;
                            } else {
                                l0 = t16;
                                continue;
                            }
                        }
                    } else {
                        u32 v38 = self->mUnk88;
                        if ((u32)(v38 + 0x1u) == 0) {
                            m64 = 0x0;
                            break;
                        } else {
                            u64 t17 = (u64)((u64)v38 & 0x1FFFFull);
                            u64 t19 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t17];
                            u64 v39 = At<u64>((void*)t19, 0x0);
                            if (v39 == 0) {
                                m64 = 0x0;
                                break;
                            } else {
                                u32 v40 = At<u32>((void*)v39, 0x18);
                                if (v40 != v38) {
                                    m64 = 0x0;
                                    break;
                                } else {
                                    u32 v41 = (u32)At<u8>((void*)v39, 0x1C);
                                    u32 t20 = (u32)(v41 & 0x6u);
                                    if (t20 != 0x2u) {
                                        m64 = 0x0;
                                        break;
                                    } else {
                                        u64 v42 = At<u64>((void*)v39, 0x0);
                                        u64 v43 = At<u64>((void*)v42, 0x10);
                                        u64 r9 = ((u64 (*)(u64, f32, f32))v43)(v39, v7, v9);
                                        if ((u32)r9 != 0xA2BFA246u) {
                                            m64 = 0x0;
                                            break;
                                        } else {
                                            new ((frame + 0x6110)) Result(Fn_71008E23FC(v39, a1, (u8*)self + 0xC8));
                                            u64 v44 = At<u64>(frame, 0x6110);
                                            u32 m53;
                                            u64 m56;
                                            if (v44 == 0) {
                                                m53 = 0x1;
                                                m56 = v39;
                                            } else {
                                                u64 v45 = At<u64>((void*)v44, 0x0);
                                                u64 v46 = At<u64>((void*)v45, 0xB0);
                                                u64 r11 = ((u64 (*)(u64))v46)(v44);
                                                u64 v47 = At<u64>((void*)r11, 0x0);
                                                u32 v48 = (u32)At<u8>((void*)v47, 0x1BE);
                                                u32 m48;
                                                u64 m51;
                                                if (v48 != 0) {
                                                    u64 v49 = At<u64>(frame, 0x6110);
                                                    u64 v50 = At<u64>((void*)v49, 0x0);
                                                    u64 v51 = At<u64>((void*)v50, 0xB0);
                                                    u64 r12 = ((u64 (*)(u64))v51)(v49);
                                                    u64 v52 = At<u64>((void*)r12, 0x0);
                                                    f32 v53 = self->mUnk1B8;
                                                    At<u32>(frame, 0x8) = 0x0;
                                                    f32 v54 = At<f32>((void*)v52, 0x1B4);
                                                    u64 v55 = self->mUnk30;
                                                    f32 v56 = At<f32>((void*)v55, 0x25C);
                                                    Fn_71007228BC(v4, (frame + 0x8), v53, v56);
                                                    u64 v57 = (u64)(s32)At<u32>(frame, 0x8);
                                                    f32 m36;
                                                    if ((u32)v57 == 0) {
                                                        m36 = 0.0f;
                                                    } else {
                                                        u64 t21 = (u64)((u64)(s64)(s32)(u32)v57 * (u64)(s64)(s32)0x610u);
                                                        f32 m32;
                                                        f32 l4 = 0.0f;
                                                        u64 l5 = t21;
                                                        u64 l6 = (u64)(u64)(frame + 0x8);
                                                        for (;;) {
                                                            u64 r14 = Fn_FlaggedU32Table_IsFlagged((u8*)l6 + 0xA8, G_71013D6320);
                                                            f32 m31;
                                                            if ((((u32)r14 >> 0) & 1) != 0) {
                                                                m31 = l4;
                                                            } else {
                                                                u32 v58 = (u32)At<u8>((void*)l6, 0x90);
                                                                f32 m30;
                                                                if (((v58 >> 6) & 1) != 0) {
                                                                    m30 = l4;
                                                                } else {
                                                                    f32 v59 = At<f32>((void*)l6, 0x4D8);
                                                                    f32 t22 = l4 + v59;
                                                                    m30 = t22;
                                                                }
                                                                m31 = m30;
                                                            }
                                                            u64 t23 = (u64)(l5 - 0x610ull);
                                                            if (l5 != 0x610ull) {
                                                                f32 nl4 = m31;
                                                                u64 nl5 = t23;
                                                                u64 nl6 = (u64)((u64)l6 + 0x610);
                                                                l4 = nl4;
                                                                l5 = nl5;
                                                                l6 = nl6;
                                                                continue;
                                                            } else {
                                                                m32 = m31;
                                                                break;
                                                            }
                                                        }
                                                        m36 = m32;
                                                    }
                                                    u32 t24 = (u32)((m36 > v54) ? 1 : 0);
                                                    Fn_71008E2580((frame + 0x8));
                                                    m48 = 0x0;
                                                    m51 = (u64)t24;
                                                } else {
                                                    m48 = 0x1;
                                                    m51 = v39;
                                                }
                                                m53 = m48;
                                                m56 = m51;
                                            }
                                            u64 v60 = At<u64>(frame, 0x6118);
                                            u32 m58;
                                            u32 t26 = __atomic_sub_fetch((u32*)((u8*)v60 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m58 = t26;
                                            if ((s32)m58 <= (s32)0x0u) {
                                                u64 v61 = At<u64>(frame, 0x6118);
                                                u64 v62 = At<u64>((void*)v61, 0x0);
                                                u64 v63 = At<u64>((void*)v62, 0x8);
                                                ((void (*)(u64))v63)(v61);
                                            }
                                            if (m53 != 0) {
                                                m64 = 0x0;
                                                break;
                                            } else {
                                                m64 = m56;
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            m69 = m64;
        } else {
            m69 = 0x0;
        }
        m74 = m69;
    }
    u32 t29 = (u32)((u32)m74 & 0x1u);
    return t29;
}

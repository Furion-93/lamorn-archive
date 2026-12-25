// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013D37B0[] __asm__("g_71013D37B0");
extern u8 G_71013D37D8[] __asm__("g_71013D37D8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71002EDCB0(void*, u64, u64) __asm__("Fn_71002EDCB0");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadBool(void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 Fn_ReadProperty(void*, void*) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
u64 Fn_ReadU32x4(void*, void*) __asm__("_Z9ReadU32x4PjR12CInputStream");

struct ObjC3AC28 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    u32 mUnk38;  // 0x38
};

void InitC3AC28(ObjC3AC28* self, u8* a1, u64 a2);

// 0x7100C3AC28
void InitC3AC28(ObjC3AC28* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x80];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x10) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x10), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x10);
        m6 = v1;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    if (!(t2 == 0)) {
        u64 v7 = (u64)Got_7101822E08;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x10) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);
                u32 v9 = At<u32>(frame, 0x10);
                m8 = v9;
            } else {
                u64 v10 = At<u64>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v10) + v11;
                u32 v12 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                u64 v13 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
                m8 = v12;
            }
            u32 v14 = At<u32>(a1, 0x38);
            u32 m9;
            if (v14 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);
                m9 = t4;
            } else {
                m9 = m8;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x10) = 0x0;
            u32 m11;
            u32 m12;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x10), 0x2, 0x0);
                u32 v16 = (u32)At<u16>(frame, 0x10);
                u32 v17 = At<u32>(a1, 0x38);
                m11 = v17;
                m12 = v16;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m11 = v14;
                m12 = v20;
            }
            u32 m13;
            if (m11 == 0) {
                u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));
                m13 = t6;
            } else {
                m13 = m12;
            }
            if ((s32)m9 <= (s32)0x48678B33u) {
                if ((s32)m9 > (s32)0xD0086DCBu) {
                    if ((s32)m9 > (s32)0x147F7522u) {
                        if (m9 != 0x147F7523u) {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            Fn_ReadBool((u8*)self + 0x40, a1);
                        }
                    } else {
                        if (m9 != 0xC893504u) {
                            if (m9 != 0xD0086DCCu) {
                                if (m9 != 0xEA67CC99u) {
                                    Fn_CInputStream_Skip(a1, (u64)m13);
                                } else {
                                    Fn_ReadProperty((u8*)self + 0x3C, a1);
                                }
                            } else {
                                Fn_ReadBool((u8*)self + 0x42, a1);
                            }
                        } else {
                            Fn_ReadBool((u8*)self + 0x41, a1);
                        }
                    }
                } else {
                    if (m9 != 0xBD7546EBu) {
                        if (m9 != 0xAA17E505u) {
                            if (m9 != 0x89BBCBF7u) {
                                Fn_CInputStream_Skip(a1, (u64)m13);
                            } else {
                                Fn_ReadBool((u8*)self + 0x44, a1);
                            }
                        } else {
                            Fn_ReadBool((u8*)self + 0x43, a1);
                        }
                    } else {
                        u32 v22 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x10) = 0x0;
                        u32 m36;
                        u32 m37;
                        if (v22 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);
                            u32 v23 = At<u32>(frame, 0x10);
                            u32 v24 = At<u32>(a1, 0x38);
                            m36 = v24;
                            m37 = v23;
                        } else {
                            u64 v25 = At<u64>(a1, 0x20);
                            u64 v26 = At<u64>(a1, 0x8);
                            u64 t7 = (u64)((u8*)v25) + v26;
                            u32 v27 = At<u32>((void*)t7, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                            u64 v28 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
                            m36 = m11;
                            m37 = v27;
                        }
                        u32 m38;
                        if (m36 == 0) {
                            u32 t8 = (u32)__builtin_bswap32(m37);
                            m38 = t8;
                        } else {
                            m38 = m37;
                        }
                        u64 m44;
                        u64 l2 = 0x5;
                        u64 l3 = (u64)(u64)G_71013D37B0;
                        for (;;) {
                            u64 t9 = (u64)(l2 >> 1);
                            u64 t10 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                            u64 t11 = (u64)(l2 + t10);
                            u64 t12 = (u64)&((u64*)(l3))[t9];
                            u32 v29 = At<u32>((void*)t12, 0x0);
                            u64 t13 = (u64)((v29 < m38) ? t11 : t9);
                            u64 t14 = (u64)((v29 < m38) ? (u64)((u64)t12 + 0x8) : l3);
                            if ((s64)t13 > (s64)0x0ull) {
                                u64 nl2 = t13;
                                u64 nl3 = t14;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m44 = t14;
                                break;
                            }
                        }
                        u32 m47;
                        if (m44 == (u64)(u64)G_71013D37D8) {
                            m47 = 0x0;
                        } else {
                            u32 v30 = At<u32>((void*)m44, 0x0);
                            u32 m45;
                            if (v30 > m38) {
                                m45 = 0x0;
                            } else {
                                u32 v31 = At<u32>((void*)m44, 0x4);
                                m45 = v31;
                            }
                            m47 = m45;
                        }
                        self->mUnk38 = m47;
                    }
                }
            } else {
                if (m9 != 0x48678B34u) {
                    if (m9 != 0x5144C7E5u) {
                        if (m9 != 0x5755EF04u) {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            Fn_ReadU32x4((frame + 0x10), a1);
                            f32 v32 = At<f32>(frame, 0x18);
                            f32 v33 = At<f32>(frame, 0x1C);
                            self->mUnk30 = v32;
                            self->mUnk34 = v33;
                            u64 v34 = At<u64>(frame, 0x10);
                            self->mUnk28 = v34;
                        }
                    } else {
                        Fn_ReadU32x4((frame + 0x10), a1);
                        f32 v35 = At<f32>(frame, 0x18);
                        f32 v36 = At<f32>(frame, 0x1C);
                        self->mUnk10 = v35;
                        self->mUnk14 = v36;
                        u64 v37 = At<u64>(frame, 0x10);
                        self->mUnk08 = v37;
                    }
                } else {
                    u32 v38 = (u32)At<u8>(a1, 0x29);
                    At<u32>(frame, 0x10) = 0x0;
                    u32 m60;
                    u32 m59;
                    if (v38 == 0) {
                        Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);
                        u32 v39 = At<u32>(frame, 0x10);
                        u32 v40 = At<u32>(a1, 0x38);
                        m60 = v40;
                        m59 = v39;
                    } else {
                        u64 v41 = At<u64>(a1, 0x20);
                        u64 v42 = At<u64>(a1, 0x8);
                        u64 t15 = (u64)((u8*)v41) + v42;
                        u32 v43 = At<u32>((void*)t15, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v42 + 0x4;
                        u64 v44 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v44 + 0x4;
                        m60 = m11;
                        m59 = v43;
                    }
                    u32 m61;
                    if (m60 == 0) {
                        u32 t16 = (u32)__builtin_bswap32(m59);
                        m61 = t16;
                    } else {
                        m61 = m59;
                    }
                    if (m61 == 0) {
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = v7;
                        for (;;) {
                            u32 t17 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t18 = (u32)(t17 + 0x1u);
                            u32 t19 = t17;
                            u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t20 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                    } else {
                        new ((frame + 0x10)) Result(Fn_71002EDCB0(a1, (u64)m61, a2));
                    }
                    u64 v45 = At<u64>(frame, 0x10);
                    u64 v46 = At<u64>(frame, 0x18);
                    for (;;) {
                        u32 t21 = __atomic_load_n((u32*)((u8*)v46 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t22 = (u32)(t21 + 0x1u);
                        u32 t23 = t21;
                        u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v46 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t24 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v47 = self->mUnk18;
                    u64 m71;
                    if (v47 != v45) {
                        u64 v48 = self->mUnk20;
                        u32 m67;
                        for (;;) {
                            u32 t25 = __atomic_load_n((u32*)((u8*)v48 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t26 = (u32)(t25 - 0x1u);
                            u32 t27 = t25;
                            u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v48 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t28 != 0) {
                                continue;
                            } else {
                                m67 = t26;
                                break;
                            }
                        }
                        u64 m68;
                        if ((s32)m67 <= (s32)0x0u) {
                            u64 v49 = self->mUnk20;
                            At<u64>(frame, 0x8) = v46;
                            u64 v50 = At<u64>((void*)v49, 0x0);
                            u64 v51 = At<u64>((void*)v50, 0x8);
                            ((void (*)(u64, u64))v51)(v49, JUNK_X(1));
                            u64 v52 = At<u64>(frame, 0x8);
                            m68 = v52;
                        } else {
                            m68 = v46;
                        }
                        self->mUnk18 = v45;
                        self->mUnk20 = m68;
                        for (;;) {
                            u32 t29 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t30 = (u32)(t29 + 0x1u);
                            u32 t31 = t29;
                            u32 t32 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t31, t30, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t32 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        m71 = v7;
                    } else {
                        m71 = v46;
                    }
                    u32 m76;
                    for (;;) {
                        u32 t33 = __atomic_load_n((u32*)((u8*)m71 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t34 = (u32)(t33 - 0x1u);
                        u32 t35 = t33;
                        u32 t36 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m71 + 0x8), &t35, t34, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t36 != 0) {
                            continue;
                        } else {
                            m76 = t34;
                            break;
                        }
                    }
                    if ((s32)m76 <= (s32)0x0u) {
                        u64 v53 = At<u64>((void*)m71, 0x0);
                        u64 v54 = At<u64>((void*)v53, 0x8);
                        ((u64 (*)(u64, u64))v54)(m71, JUNK_X(1));
                    }
                    u64 v55 = At<u64>(frame, 0x18);
                    u32 m79;
                    for (;;) {
                        u32 t37 = __atomic_load_n((u32*)((u8*)v55 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t38 = (u32)(t37 - 0x1u);
                        u32 t39 = t37;
                        u32 t40 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v55 + 0x8), &t39, t38, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t40 != 0) {
                            continue;
                        } else {
                            m79 = t38;
                            break;
                        }
                    }
                    if (!((s32)m79 > (s32)0x0u)) {
                        u64 v56 = At<u64>(frame, 0x18);
                        u64 v57 = At<u64>((void*)v56, 0x0);
                        u64 v58 = At<u64>((void*)v57, 0x8);
                        ((u64 (*)(u64, u64))v58)(v56, JUNK_X(1));
                    }
                }
            }
            u32 t41 = (u32)((u32)l1 + 0x1u);
            if (t41 != t2) {
                u64 nl1 = (u64)t41;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
}

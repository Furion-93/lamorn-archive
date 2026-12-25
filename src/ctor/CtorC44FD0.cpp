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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71002EDCB0(void*, u32, u64) __asm__("Fn_71002EDCB0");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");
void Fn_ReadBool(void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void*, void*) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct ObjC44FD0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x5];
    u8 mUnk1D;  // 0x1D
    u8 mPad1E[0x2];
    u8 mUnk20;  // 0x20
};

void InitC44FD0(ObjC44FD0* self, u8* a1, u64 a2);

// 0x7100C44FD0
void InitC44FD0(ObjC44FD0* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x70];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x0);
        m6 = v1;
        m4 = r0;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    if (!(t2 == 0)) {
        u64 v7 = (u64)Got_7101822E08;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x0) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                u32 v9 = At<u32>(frame, 0x0);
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
            At<u16>(frame, 0x0) = 0x0;
            u32 m12;
            u32 m11;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);
                u32 v16 = (u32)At<u16>(frame, 0x0);
                u32 v17 = At<u32>(a1, 0x38);
                m12 = v17;
                m11 = v16;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m12 = v14;
                m11 = v20;
            }
            u32 m13;
            if (m12 == 0) {
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));
                m13 = t6;
            } else {
                m13 = m11;
            }
            if ((s32)m9 <= (s32)0xE0E79F85u) {
                if ((s32)m9 <= (s32)0xC108A140u) {
                    if (m9 != 0x946F02BFu) {
                        if (m9 != 0xC06A994Du) {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            Fn_ReadBool((u8*)self + 0x1F, a1);
                        }
                    } else {
                        u32 v22 = (u32)At<u8>(a1, 0x29);
                        At<u8>(frame, 0x0) = 0x0;
                        u32 m18;
                        if (v22 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
                            u32 v23 = (u32)At<u8>(frame, 0x0);
                            m18 = v23;
                        } else {
                            u64 v24 = At<u64>(a1, 0x20);
                            u64 v25 = At<u64>(a1, 0x8);
                            u64 t7 = (u64)((u8*)v24) + v25;
                            u32 v26 = (u32)At<u8>((void*)t7, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v25 + 0x1;
                            u64 v27 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v27 + 0x1;
                            m18 = v26;
                        }
                        u32 t8 = (u32)((m18 != 0x0u) ? 1 : 0);
                        self->mUnk20 = (u8)t8;
                    }
                } else {
                    if (m9 != 0xC108A141u) {
                        if (m9 != 0xDDF03D8Cu) {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            Fn_ReadBool((u8*)self + 0x22, a1);
                        }
                    } else {
                        u32 v28 = (u32)At<u8>(a1, 0x29);
                        At<u8>(frame, 0x0) = 0x0;
                        u32 m25;
                        if (v28 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x0), 0x1, 0x0);
                            u32 v29 = (u32)At<u8>(frame, 0x0);
                            m25 = v29;
                        } else {
                            u64 v30 = At<u64>(a1, 0x20);
                            u64 v31 = At<u64>(a1, 0x8);
                            u64 t9 = (u64)((u8*)v30) + v31;
                            u32 v32 = (u32)At<u8>((void*)t9, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v31 + 0x1;
                            u64 v33 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v33 + 0x1;
                            m25 = v32;
                        }
                        u32 t10 = (u32)((m25 != 0x0u) ? 1 : 0);
                        self->mUnk1D = (u8)t10;
                    }
                }
            } else {
                if ((s32)m9 > (s32)0x3F3AA4u) {
                    if ((s32)m9 > (s32)0xA298654u) {
                        if (m9 != 0x17F611C0u) {
                            if (m9 != 0x61B047DFu) {
                                if (m9 != 0xA298655u) {
                                    Fn_CInputStream_Skip(a1, (u64)m13);
                                } else {
                                    Fn_ReadBool((u8*)self + 0x1E, a1);
                                }
                            } else {
                                Fn_ReadBool((u8*)self + 0x23, a1);
                            }
                        } else {
                            Fn_ReadBool((u8*)self + 0x24, a1);
                        }
                    } else {
                        if (m9 != 0x3F3AA5u) {
                            if (m9 != 0x766C2A4u) {
                                if (m9 != 0x71BF2D6u) {
                                    Fn_CInputStream_Skip(a1, (u64)m13);
                                } else {
                                    Fn_ReadProperty((u8*)self + 0x18, a1);
                                }
                            } else {
                                Fn_ReadBool((u8*)self + 0x21, a1);
                            }
                        } else {
                            Fn_ReadBool((u8*)self + 0x1C, a1);
                        }
                    }
                } else {
                    if (m9 != 0xE0E79F86u) {
                        if (m9 != 0xE439B737u) {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            Fn_ReadBool((u8*)self + 0x25, a1);
                        }
                    } else {
                        u32 v34 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x0) = 0x0;
                        u32 m56;
                        u32 m55;
                        if (v34 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);
                            u32 v35 = At<u32>(frame, 0x0);
                            u32 v36 = At<u32>(a1, 0x38);
                            m56 = v36;
                            m55 = v35;
                        } else {
                            u64 v37 = At<u64>(a1, 0x20);
                            u64 v38 = At<u64>(a1, 0x8);
                            u64 t11 = (u64)((u8*)v37) + v38;
                            u32 v39 = At<u32>((void*)t11, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v38 + 0x4;
                            u64 v40 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v40 + 0x4;
                            m56 = m12;
                            m55 = v39;
                        }
                        u32 m57;
                        if (m56 == 0) {
                            u32 t12 = (u32)__builtin_bswap32(m55);
                            m57 = t12;
                        } else {
                            m57 = m55;
                        }
                        if (m57 == 0) {
                            At<u64>(frame, 0x0) = 0x0;
                            At<u64>(frame, 0x8) = v7;
                            for (;;) {
                                u32 t13 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t14 = (u32)(t13 + 0x1u);
                                u32 t15 = t13;
                                u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t16 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        } else {
                            new ((frame + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m57, a2));
                        }
                        u64 v41 = At<u64>(frame, 0x0);
                        u64 v42 = At<u64>(frame, 0x8);
                        for (;;) {
                            u32 t17 = __atomic_load_n((u32*)((u8*)v42 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t18 = (u32)(t17 + 0x1u);
                            u32 t19 = t17;
                            u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v42 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t20 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v43 = self->mUnk08;
                        u64 m67;
                        if ((u8*)v43 == (u8*)v41) {
                            m67 = v42;
                        } else {
                            u64 v44 = self->mUnk10;
                            u32 m63;
                            for (;;) {
                                u32 t21 = __atomic_load_n((u32*)((u8*)v44 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t22 = (u32)(t21 - 0x1u);
                                u32 t23 = t21;
                                u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v44 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t24 != 0) {
                                    continue;
                                } else {
                                    m63 = t22;
                                    break;
                                }
                            }
                            if (!((s32)m63 > (s32)0x0u)) {
                                u64 v45 = self->mUnk10;
                                u64 v46 = At<u64>((void*)v45, 0x0);
                                u64 v47 = At<u64>((void*)v46, 0x8);
                                ((void (*)(u64, u64))v47)(v45, JUNK_X(1));
                            }
                            self->mUnk08 = v41;
                            self->mUnk10 = v42;
                            for (;;) {
                                u32 t25 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t26 = (u32)(t25 + 0x1u);
                                u32 t27 = t25;
                                u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t28 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m67 = v7;
                        }
                        u32 m71;
                        for (;;) {
                            u32 t29 = __atomic_load_n((u32*)((u8*)m67 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t30 = (u32)(t29 - 0x1u);
                            u32 t31 = t29;
                            u32 t32 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m67 + 0x8), &t31, t30, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t32 != 0) {
                                continue;
                            } else {
                                m71 = t30;
                                break;
                            }
                        }
                        if (!((s32)m71 > (s32)0x0u)) {
                            u64 v48 = At<u64>((void*)m67, 0x0);
                            u64 v49 = At<u64>((void*)v48, 0x8);
                            ((void (*)(u64, u64))v49)(m67, JUNK_X(1));
                        }
                        u64 v50 = At<u64>(frame, 0x8);
                        u32 m73;
                        for (;;) {
                            u32 t33 = __atomic_load_n((u32*)((u8*)v50 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t34 = (u32)(t33 - 0x1u);
                            u32 t35 = t33;
                            u32 t36 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v50 + 0x8), &t35, t34, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t36 != 0) {
                                continue;
                            } else {
                                m73 = t34;
                                break;
                            }
                        }
                        if ((s32)m73 <= (s32)0x0u) {
                            u64 v51 = At<u64>(frame, 0x8);
                            u64 v52 = At<u64>((void*)v51, 0x0);
                            u64 v53 = At<u64>((void*)v52, 0x8);
                            ((void (*)(u64, u64))v53)(v51, JUNK_X(1));
                        }
                    }
                }
            }
            u32 t37 = (u32)((u32)l1 + 0x1u);
            if (t37 != t2) {
                l1 = (u64)t37;
                continue;
            } else {
                break;
            }
        }
    }
}

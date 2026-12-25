// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
Result Fn_71002EDCB0(void*, u32, u64) __asm__("Fn_71002EDCB0");
void Fn_71003628D0(void*, void*, u64) __asm__("Fn_71003628D0");
Pair2 Fn_710045CD7C(u64, void*, u64) __asm__("Fn_710045CD7C");
Pair2 Fn_710045D260(void*, void*, u64, u32) __asm__("Fn_710045D260");
void Fn_71004BC9B4(u64, void*, u64) __asm__("Fn_71004BC9B4");
void Fn_71006F2860(void*, void*, u64) __asm__("Fn_71006F2860");
u64 Fn_7100851140(void*) __asm__("Fn_7100851140");
void Fn_7100851180(void*, void*, u64) __asm__("Fn_7100851180");
void Fn_710087A3A0(void*, void*, u64) __asm__("Fn_710087A3A0");
void Fn_ArenaFirstVector_Reserve(void*, u64) __asm__("_ZN16ArenaFirstVector7ReserveEm");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");
void Fn_ReadStringRefInto3E4060(void*, void*, u64) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Obj850BFC {
    u8 mPad0[0xD8];
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u8 mPadE8[0x70];
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u8 mPad168[0x30];
    u32 mUnk198;  // 0x198
    u32 mUnk19C;  // 0x19C
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0x8];
    u32 mUnk1B0;  // 0x1B0
};

void Init850BFC(Obj850BFC* self, u8* a1, u64 a2);

// 0x7100850BFC
void Init850BFC(Obj850BFC* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x80];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x10) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x10);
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
        At<void*>(frame, 0x8) = (u8*)self + 0x8;
        u64 v7 = (u64)Got_7101822E08;
        u64 l0 = m4;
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
            u32 m12;
            u32 m11;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x10), 0x2, 0x0);
                u32 v16 = (u32)At<u16>(frame, 0x10);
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
            if ((s32)m9 <= (s32)0x6D71AB0u) {
                if ((s32)m9 > (s32)0xACBA50B4u) {
                    if ((s32)m9 <= (s32)0xCBD4E8D6u) {
                        if (m9 != 0xACBA50B5u) {
                            if (m9 != 0xC4D8CF8Eu) {
                                Fn_CInputStream_Skip(a1, (u64)m13);
                            } else {
                                Fn_ReadStringRefInto3E4060((u8*)self + 0xE8, a1, a2);
                            }
                        } else {
                            Fn_71003628D0((u8*)self + 0x1AC, a1, a2);
                        }
                    } else {
                        if (m9 != 0xCBD4E8D7u) {
                            if (m9 != 0xC059ACu) {
                                if (m9 != 0xDA5B941Bu) {
                                    Fn_CInputStream_Skip(a1, (u64)m13);
                                } else {
                                    Fn_ReadStringRefInto3E4060((u8*)self + 0x100, a1, a2);
                                }
                            } else {
                                Fn_710087A3A0((u8*)self + 0x138, a1, a2);
                            }
                        } else {
                            u32 v22 = self->mUnk198;
                            Pair2 p9 = Fn_710045D260((u8*)self + 0x188, a1, a2, (u64)v22);
                            u64 r9 = p9.x;
                            u64 y9 = p9.y;
                            if (!((u32)r9 == 0)) {
                                u64 l2 = y9;
                                u64 l3 = (u64)(u32)r9;
                                for (;;) {
                                    u32 v23 = self->mUnk198;
                                    u32 v24 = self->mUnk19C;
                                    u32 m23;
                                    if ((s32)v23 >= (s32)v24) {
                                        u32 t7 = (u32)(v24 << 1);
                                        u32 t8 = (u32)((v24 == 0x0u) ? 0x4u : t7);
                                        u64 t9 = (u64)(s32)t8;
                                        Fn_ArenaFirstVector_Reserve((u8*)self + 0x188, t9);
                                        u32 v25 = self->mUnk198;
                                        m23 = v25;
                                    } else {
                                        m23 = v23;
                                    }
                                    u64 v26 = self->mUnk1A0;
                                    u32 t10 = (u32)(m23 + 0x1u);
                                    self->mUnk198 = t10;
                                    u64 t11 = (u64)((u8*)v26) + ((u64)(s32)m23 << 3);
                                    At<u64>((void*)t11, 0x0) = 0xFFFFFFFF;
                                    u64 v27 = self->mUnk1A0;
                                    u64 v28 = (u64)(s32)self->mUnk198;
                                    u64 t12 = (u64)(v27 + (v28 << 3));
                                    u64 t13 = (u64)(t12 - 0x8ull);
                                    Pair2 p11 = Fn_710045CD7C(t13, a1, a2);
                                    u64 r11 = p11.x;
                                    u64 y11 = p11.y;
                                    u32 t14 = (u32)((u32)l3 - 0x1u);
                                    if ((u32)l3 != 0x1u) {
                                        u64 nl2 = y11;
                                        u64 nl3 = (u64)t14;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (m9 != 0xA5BE5AEBu) {
                        if (m9 == 0xA8246FB4u) {
                            Fn_7100851180((u8*)self + 0x118, a1, a2);
                        } else {
                            if (m9 != 0x832D877Cu) {
                                Fn_CInputStream_Skip(a1, (u64)m13);
                            } else {
                                u64 r14 = Fn_7100851140(a1);
                                self->mUnk1B0 = (u32)r14;
                            }
                        }
                    } else {
                        u32 v29 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x10) = 0x0;
                        u32 m45;
                        u32 m44;
                        if (v29 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);
                            u32 v30 = At<u32>(frame, 0x10);
                            u32 v31 = At<u32>(a1, 0x38);
                            m45 = v31;
                            m44 = v30;
                        } else {
                            u64 v32 = At<u64>(a1, 0x20);
                            u64 v33 = At<u64>(a1, 0x8);
                            u64 t15 = (u64)((u8*)v32) + v33;
                            u32 v34 = At<u32>((void*)t15, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v33 + 0x4;
                            u64 v35 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v35 + 0x4;
                            m45 = m12;
                            m44 = v34;
                        }
                        u32 m46;
                        if (m45 == 0) {
                            u32 t16 = (u32)__builtin_bswap32(m44);
                            m46 = t16;
                        } else {
                            m46 = m44;
                        }
                        if (m46 == 0) {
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
                            new ((frame + 0x10)) Result(Fn_71002EDCB0(a1, (u64)m46, a2));
                        }
                        u64 v36 = At<u64>(frame, 0x10);
                        u64 v37 = At<u64>(frame, 0x18);
                        for (;;) {
                            u32 t21 = __atomic_load_n((u32*)((u8*)v37 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t22 = (u32)(t21 + 0x1u);
                            u32 t23 = t21;
                            u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v37 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t24 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v38 = self->mUnk158;
                        u64 m56;
                        if (v38 != v36) {
                            u64 v39 = self->mUnk160;
                            u32 m52;
                            for (;;) {
                                u32 t25 = __atomic_load_n((u32*)((u8*)v39 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t26 = (u32)(t25 - 0x1u);
                                u32 t27 = t25;
                                u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v39 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t28 != 0) {
                                    continue;
                                } else {
                                    m52 = t26;
                                    break;
                                }
                            }
                            if ((s32)m52 <= (s32)0x0u) {
                                u64 v40 = self->mUnk160;
                                u64 v41 = At<u64>((void*)v40, 0x0);
                                u64 v42 = At<u64>((void*)v41, 0x8);
                                ((void (*)(u64, u64))v42)(v40, JUNK_X(1));
                            }
                            self->mUnk158 = v36;
                            self->mUnk160 = v37;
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
                            m56 = v7;
                        } else {
                            m56 = v37;
                        }
                        u32 m60;
                        for (;;) {
                            u32 t33 = __atomic_load_n((u32*)((u8*)m56 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t34 = (u32)(t33 - 0x1u);
                            u32 t35 = t33;
                            u32 t36 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m56 + 0x8), &t35, t34, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t36 != 0) {
                                continue;
                            } else {
                                m60 = t34;
                                break;
                            }
                        }
                        if ((s32)m60 <= (s32)0x0u) {
                            u64 v43 = At<u64>((void*)m56, 0x0);
                            u64 v44 = At<u64>((void*)v43, 0x8);
                            ((void (*)(u64, u64))v44)(m56, JUNK_X(1));
                        }
                        u64 v45 = At<u64>(frame, 0x18);
                        u32 m62;
                        for (;;) {
                            u32 t37 = __atomic_load_n((u32*)((u8*)v45 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t38 = (u32)(t37 - 0x1u);
                            u32 t39 = t37;
                            u32 t40 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v45 + 0x8), &t39, t38, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t40 != 0) {
                                continue;
                            } else {
                                m62 = t38;
                                break;
                            }
                        }
                        if (!((s32)m62 > (s32)0x0u)) {
                            u64 v46 = At<u64>(frame, 0x18);
                            u64 v47 = At<u64>((void*)v46, 0x0);
                            u64 v48 = At<u64>((void*)v47, 0x8);
                            ((void (*)(u64, u64))v48)(v46, JUNK_X(1));
                        }
                    }
                }
            } else {
                if ((s32)m9 > (s32)0x4A7B5E2Bu) {
                    if (m9 != 0x4A7B5E2Cu) {
                        if (m9 != 0x600E0814u) {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            Fn_71006F2860((u8*)self + 0x168, a1, a2);
                        }
                    } else {
                        Fn_7100144F8C((frame + 0x10), a1);
                        u64 v49 = At<u64>(frame, 0x10);
                        u64 v50 = At<u64>(frame, 0x18);
                        self->mUnkD8 = v49;
                        self->mUnkE0 = v50;
                    }
                } else {
                    if (m9 != 0x6D71AB1u) {
                        if (m9 != 0x342E1C62u) {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            Fn_71003628D0((u8*)self + 0x1A8, a1, a2);
                        }
                    } else {
                        u64 v51 = At<u64>(frame, 0x8);
                        Fn_71004BC9B4(v51, a1, a2);
                    }
                }
            }
            u32 t41 = (u32)((u32)l1 + 0x1u);
            if (t41 != t2) {
                l1 = (u64)t41;
                continue;
            } else {
                break;
            }
        }
    }
}

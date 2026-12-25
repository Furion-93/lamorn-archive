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
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
Result Fn_71002EDCB0(void*, u32, u64) __asm__("Fn_71002EDCB0");
u64 Fn_71002EE060(u64, void*, u64, u32) __asm__("Fn_71002EE060");
Pair2 Fn_7100677F10(u64, void*, u64, u32) __asm__("Fn_7100677F10");
Pair2 Fn_7100678174(u64, u64) __asm__("Fn_7100678174");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_ReadBool(void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadKeyList1E2D58(void*, void*, u64) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");
void Fn_ReadProperty(void*, void*) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReserveArenaShared(u64, u64) __asm__("_Z18ReserveArenaSharedP16ArenaSharedArraym");

struct ObjBCB9DC {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
    u32 mUnk6C;  // 0x6C
    u64 mUnk70;  // 0x70
    u8 mPad78[0x10];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x10];
    u32 mUnkB8;  // 0xB8
    u32 mUnkBC;  // 0xBC
};

void InitBCB9DC(ObjBCB9DC* self, u8* a1, u64 a2);

// 0x7100BCB9DC
void InitBCB9DC(ObjBCB9DC* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0xD0];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x40) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x40);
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
        At<void*>(frame, 0x30) = (u8*)self + 0x88;
        At<void*>(frame, 0x38) = (frame + 0x60);
        At<void*>(frame, 0x8) = (u8*)self + 0x78;
        At<void*>(frame, 0x10) = (u8*)self + 0xA8;
        At<void*>(frame, 0x18) = (u8*)self + 0x38;
        At<void*>(frame, 0x20) = (u8*)self + 0x8;
        At<void*>(frame, 0x28) = (u8*)self + 0x58;
        u64 v7 = (u64)Got_7101822E08;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x40) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);
                u32 v9 = At<u32>(frame, 0x40);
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
            At<u16>(frame, 0x40) = 0x0;
            u32 m11;
            u32 m12;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x40), 0x2, 0x0);
                u32 v16 = (u32)At<u16>(frame, 0x40);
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
            if ((s32)m9 > (s32)0x1ED34EAu) {
                if ((s32)m9 <= (s32)0x155B4332u) {
                    if (m9 != 0x1ED34EBu) {
                        if (m9 != 0xA1C9F3Eu) {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            Fn_ReadBool((u8*)self + 0xC4, a1);
                        }
                    } else {
                        u32 v22 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x40) = 0x0;
                        u32 m18;
                        u32 m17;
                        if (v22 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);
                            u32 v23 = At<u32>(frame, 0x40);
                            u32 v24 = At<u32>(a1, 0x38);
                            m18 = v24;
                            m17 = v23;
                        } else {
                            u64 v25 = At<u64>(a1, 0x20);
                            u64 v26 = At<u64>(a1, 0x8);
                            u64 t7 = (u64)((u8*)v25) + v26;
                            u32 v27 = At<u32>((void*)t7, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                            u64 v28 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
                            m18 = m11;
                            m17 = v27;
                        }
                        u32 m19;
                        if (m18 == 0) {
                            u32 t8 = (u32)__builtin_bswap32(m17);
                            m19 = t8;
                        } else {
                            m19 = m17;
                        }
                        if (m19 == 0) {
                            At<u64>(frame, 0x40) = 0x0;
                            At<u64>(frame, 0x48) = v7;
                            for (;;) {
                                u32 t9 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t10 = (u32)(t9 + 0x1u);
                                u32 t11 = t9;
                                u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t12 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        } else {
                            new ((frame + 0x40)) Result(Fn_71002EDCB0(a1, (u64)m19, a2));
                        }
                        u64 v29 = At<u64>(frame, 0x40);
                        u64 v30 = At<u64>(frame, 0x48);
                        for (;;) {
                            u32 t13 = __atomic_load_n((u32*)((u8*)v30 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t14 = (u32)(t13 + 0x1u);
                            u32 t15 = t13;
                            u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v30 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t16 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v31 = self->mUnk28;
                        u64 m29;
                        if (v31 == v29) {
                            m29 = v30;
                        } else {
                            u64 v32 = self->mUnk30;
                            u32 m25;
                            for (;;) {
                                u32 t17 = __atomic_load_n((u32*)((u8*)v32 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t18 = (u32)(t17 - 0x1u);
                                u32 t19 = t17;
                                u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v32 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t20 != 0) {
                                    continue;
                                } else {
                                    m25 = t18;
                                    break;
                                }
                            }
                            if (!((s32)m25 > (s32)0x0u)) {
                                u64 v33 = self->mUnk30;
                                u64 v34 = At<u64>((void*)v33, 0x0);
                                u64 v35 = At<u64>((void*)v34, 0x8);
                                ((void (*)(u64, u64))v35)(v33, JUNK_X(1));
                            }
                            self->mUnk28 = v29;
                            self->mUnk30 = v30;
                            for (;;) {
                                u32 t21 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t22 = (u32)(t21 + 0x1u);
                                u32 t23 = t21;
                                u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t24 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m29 = v7;
                        }
                        u32 m33;
                        for (;;) {
                            u32 t25 = __atomic_load_n((u32*)((u8*)m29 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t26 = (u32)(t25 - 0x1u);
                            u32 t27 = t25;
                            u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m29 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t28 != 0) {
                                continue;
                            } else {
                                m33 = t26;
                                break;
                            }
                        }
                        if (!((s32)m33 > (s32)0x0u)) {
                            u64 v36 = At<u64>((void*)m29, 0x0);
                            u64 v37 = At<u64>((void*)v36, 0x8);
                            ((void (*)(u64, u64))v37)(m29, JUNK_X(1));
                        }
                        u64 v38 = At<u64>(frame, 0x48);
                        u32 m35;
                        for (;;) {
                            u32 t29 = __atomic_load_n((u32*)((u8*)v38 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t30 = (u32)(t29 - 0x1u);
                            u32 t31 = t29;
                            u32 t32 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v38 + 0x8), &t31, t30, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t32 != 0) {
                                continue;
                            } else {
                                m35 = t30;
                                break;
                            }
                        }
                        if (!((s32)m35 > (s32)0x0u)) {
                            u64 v39 = At<u64>(frame, 0x48);
                            u64 v40 = At<u64>((void*)v39, 0x0);
                            u64 v41 = At<u64>((void*)v40, 0x8);
                            ((void (*)(u64, u64))v41)(v39, JUNK_X(1));
                        }
                    }
                } else {
                    if (m9 == 0x155B4333u) {
                        Fn_ReadKeyList1E2D58((frame + 0x40), a1, 0x0);
                        u64 v42 = At<u64>(frame, 0x30);
                        if ((u64)(u64)((frame + 0x40)) == v42) {
                            u64 v43 = At<u64>(frame, 0x38);
                            u64 v44 = At<u64>(frame, 0x10);
                            u64 v45 = At<u64>(frame, 0x58);
                            u64 v46 = At<u64>(frame, 0x48);
                            u64 v47 = At<u64>((void*)v43, 0x0);
                            At<u64>((void*)v44, 0x0) = v47;
                            u32 v48 = At<u32>((void*)v43, 0x7);
                            At<u32>((void*)v44, 0x7) = v48;
                            if (!(v46 == v45)) {
                                if (!(v45 == 0)) {
                                    u64 v49 = G_710182C358;
                                    u64 v50 = G_710182C348;
                                    u64 t33 = (u64)(v45 - v50);
                                    u64 t34 = (u64)(t33 >> 17);
                                    u64 t35 = (u64)(t34 & 0x7FFFFFFFFFF8ull);
                                    u64 t36 = (u64)((u8*)v49) + t35;
                                    u64 v51 = At<u64>((void*)t36, 0x0);
                                    u64 v52 = G_710182C368;
                                    u64 t37 = (u64)((v51 == 0x0ull) ? v52 : v51);
                                    if (!(t37 == 0)) {
                                        u64 v53 = At<u64>((void*)t37, 0x0);
                                        u64 v54 = At<u64>((void*)v53, 0x30);
                                        ((void (*)(u64, u64))v54)(t37, v45);
                                    }
                                }
                            }
                        } else {
                            u64 v55 = self->mUnkA0;
                            self->mUnk98 = 0x0;
                            u64 v56 = self->mUnk90;
                            if (!(v56 == v55)) {
                                Fn_Free(v55);
                            }
                            u64 v57 = At<u64>(frame, 0x40);
                            u64 v58 = At<u64>(frame, 0x48);
                            self->mUnk88 = v57;
                            self->mUnk90 = 0x0;
                            if (v58 != 0) {
                                u64 m61;
                                if (v58 == (u64)(u64)((frame + 0x40))) {
                                    u64 v59 = At<u64>(frame, 0x30);
                                    m61 = v59;
                                } else {
                                    At<void*>(frame, 0x48) = (frame + 0x40);
                                    m61 = v58;
                                }
                                self->mUnk90 = m61;
                            } else {
                                At<void*>(frame, 0x48) = (frame + 0x40);
                            }
                            u32 v60 = At<u32>(frame, 0x50);
                            u32 v61 = At<u32>(frame, 0x54);
                            self->mUnk98 = v60;
                            self->mUnk9C = v61;
                            u64 v62 = At<u64>(frame, 0x38);
                            u64 v63 = At<u64>(frame, 0x58);
                            u64 v64 = At<u64>((void*)v62, 0x0);
                            u64 v65 = At<u64>(frame, 0x10);
                            self->mUnkA0 = v63;
                            u32 v66 = At<u32>((void*)v62, 0x7);
                            At<u64>((void*)v65, 0x0) = v64;
                            At<u32>((void*)v65, 0x7) = v66;
                        }
                    } else {
                        if (m9 != 0x7FBE0D2Cu) {
                            if (m9 != 0x2454053Eu) {
                                Fn_CInputStream_Skip(a1, (u64)m13);
                            } else {
                                Fn_ReadProperty((u8*)self + 0xC0, a1);
                            }
                        } else {
                            u32 v67 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x40) = 0x0;
                            u32 m72;
                            u32 m73;
                            if (v67 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);
                                u32 v68 = At<u32>(frame, 0x40);
                                u32 v69 = At<u32>(a1, 0x38);
                                m72 = v69;
                                m73 = v68;
                            } else {
                                u64 v70 = At<u64>(a1, 0x20);
                                u64 v71 = At<u64>(a1, 0x8);
                                u64 t38 = (u64)((u8*)v70) + v71;
                                u32 v72 = At<u32>((void*)t38, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v71 + 0x4;
                                u64 v73 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v73 + 0x4;
                                m72 = m11;
                                m73 = v72;
                            }
                            u32 m74;
                            if (m72 == 0) {
                                u32 t39 = (u32)__builtin_bswap32(m73);
                                m74 = t39;
                            } else {
                                m74 = m73;
                            }
                            self->mUnkB8 = m74;
                        }
                    }
                }
            } else {
                if ((s32)m9 <= (s32)0xAB7AC436u) {
                    if (m9 != 0xA411BBC7u) {
                        if (m9 != 0x89D67BFBu) {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            u32 v74 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x40) = 0x0;
                            u32 m78;
                            u32 m79;
                            if (v74 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);
                                u32 v75 = At<u32>(frame, 0x40);
                                u32 v76 = At<u32>(a1, 0x38);
                                m78 = v76;
                                m79 = v75;
                            } else {
                                u64 v77 = At<u64>(a1, 0x20);
                                u64 v78 = At<u64>(a1, 0x8);
                                u64 t40 = (u64)((u8*)v77) + v78;
                                u32 v79 = At<u32>((void*)t40, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v78 + 0x4;
                                u64 v80 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v80 + 0x4;
                                m78 = m11;
                                m79 = v79;
                            }
                            u32 m80;
                            if (m78 == 0) {
                                u32 t41 = (u32)__builtin_bswap32(m79);
                                m80 = t41;
                            } else {
                                m80 = m79;
                            }
                            self->mUnkBC = m80;
                        }
                    } else {
                        u32 v81 = self->mUnk18;
                        u64 v82 = At<u64>(frame, 0x20);
                        u64 r18 = Fn_71002EE060(v82, a1, a2, (u64)v81);
                        if (!((u32)r18 == 0)) {
                            u64 l2 = 0x0;
                            for (;;) {
                                u32 v83 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x40) = 0x0;
                                u32 m82;
                                if (v83 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);
                                    u32 v84 = At<u32>(frame, 0x40);
                                    m82 = v84;
                                } else {
                                    u64 v85 = At<u64>(a1, 0x20);
                                    u64 v86 = At<u64>(a1, 0x8);
                                    u64 t42 = (u64)((u8*)v85) + v86;
                                    u32 v87 = At<u32>((void*)t42, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v86 + 0x4;
                                    u64 v88 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v88 + 0x4;
                                    m82 = v87;
                                }
                                u32 v89 = At<u32>(a1, 0x38);
                                u32 m83;
                                if (v89 == 0) {
                                    u32 t43 = (u32)__builtin_bswap32(m82);
                                    m83 = t43;
                                } else {
                                    m83 = m82;
                                }
                                if (m83 == 0) {
                                    At<u64>(frame, 0x40) = 0x0;
                                    At<u64>(frame, 0x48) = v7;
                                    for (;;) {
                                        u32 t44 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t45 = (u32)(t44 + 0x1u);
                                        u32 t46 = t44;
                                        u32 t47 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t46, t45, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t47 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                } else {
                                    new ((frame + 0x40)) Result(Fn_71002EDCB0(a1, (u64)m83, a2));
                                }
                                u64 v90 = At<u64>(frame, 0x40);
                                u64 v91 = At<u64>(frame, 0x48);
                                for (;;) {
                                    u32 t48 = __atomic_load_n((u32*)((u8*)v91 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t49 = (u32)(t48 + 0x1u);
                                    u32 t50 = t48;
                                    u32 t51 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v91 + 0x8), &t50, t49, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t51 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u32 v92 = self->mUnk18;
                                u32 v93 = self->mUnk1C;
                                u32 m88;
                                if ((s32)v92 >= (s32)v93) {
                                    u64 v94 = At<u64>(frame, 0x20);
                                    u32 t52 = (u32)(v93 << 1);
                                    u32 t53 = (u32)((v93 == 0x0u) ? 0x4u : t52);
                                    u64 t54 = (u64)(s32)t53;
                                    Fn_ReserveArenaShared(v94, t54);
                                    u32 v95 = self->mUnk18;
                                    m88 = v95;
                                } else {
                                    m88 = v92;
                                }
                                u64 v96 = self->mUnk20;
                                u32 t55 = (u32)(m88 + 0x1u);
                                self->mUnk18 = t55;
                                u64 t56 = (u64)(v96 + ((u64)(s32)m88 << 4));
                                At<u64>((void*)t56, 0x0) = v90;
                                At<u64>((void*)t56, 0x8) = v91;
                                for (;;) {
                                    u32 t57 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t58 = (u32)(t57 + 0x1u);
                                    u32 t59 = t57;
                                    u32 t60 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t59, t58, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t60 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u32 m92;
                                for (;;) {
                                    u32 t61 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t62 = (u32)(t61 - 0x1u);
                                    u32 t63 = t61;
                                    u32 t64 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t63, t62, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t64 != 0) {
                                        continue;
                                    } else {
                                        m92 = t62;
                                        break;
                                    }
                                }
                                if (!((s32)m92 > (s32)0x0u)) {
                                    u64 v97 = At<u64>((void*)v7, 0x0);
                                    u64 v98 = At<u64>((void*)v97, 0x8);
                                    ((void (*)(u64, u64))v98)(v7, JUNK_X(1));
                                }
                                u64 v99 = At<u64>(frame, 0x48);
                                u32 m94;
                                for (;;) {
                                    u32 t65 = __atomic_load_n((u32*)((u8*)v99 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t66 = (u32)(t65 - 0x1u);
                                    u32 t67 = t65;
                                    u32 t68 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v99 + 0x8), &t67, t66, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t68 != 0) {
                                        continue;
                                    } else {
                                        m94 = t66;
                                        break;
                                    }
                                }
                                if ((s32)m94 <= (s32)0x0u) {
                                    u64 v100 = At<u64>(frame, 0x48);
                                    u64 v101 = At<u64>((void*)v100, 0x0);
                                    u64 v102 = At<u64>((void*)v101, 0x8);
                                    ((void (*)(u64, u64))v102)(v100, JUNK_X(1));
                                }
                                u32 t69 = (u32)((u32)l2 + 0x1u);
                                if (t69 != (u32)r18) {
                                    l2 = (u64)t69;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                } else {
                    if (m9 == 0xAB7AC437u) {
                        u32 v103 = self->mUnk48;
                        u64 v104 = At<u64>(frame, 0x18);
                        Pair2 p24 = Fn_7100677F10(v104, a1, a2, (u64)v103);
                        u64 r24 = p24.x;
                        u64 y24 = p24.y;
                        if (!((u32)r24 == 0)) {
                            u64 l3 = y24;
                            u64 l4 = (u64)(u32)r24;
                            for (;;) {
                                u32 v105 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x40) = 0x0;
                                u32 m101;
                                u64 m100;
                                if (v105 == 0) {
                                    Pair2 p25 = ((Pair2 (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(a1, (frame + 0x40), 0x4, 0x0);
                                    u64 r25 = p25.x;
                                    u64 y25 = p25.y;
                                    u32 v106 = At<u32>(frame, 0x40);
                                    m101 = v106;
                                    m100 = y25;
                                } else {
                                    u64 v107 = At<u64>(a1, 0x20);
                                    u64 v108 = At<u64>(a1, 0x8);
                                    u64 t70 = (u64)((u8*)v107) + v108;
                                    u32 v109 = At<u32>((void*)t70, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v108 + 0x4;
                                    u64 v110 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v110 + 0x4;
                                    m101 = v109;
                                    m100 = l3;
                                }
                                u32 v111 = At<u32>(a1, 0x38);
                                u32 m102;
                                if (v111 == 0) {
                                    u32 t71 = (u32)__builtin_bswap32(m101);
                                    m102 = t71;
                                } else {
                                    m102 = m101;
                                }
                                u32 v112 = self->mUnk48;
                                u32 v113 = self->mUnk4C;
                                u32 m104;
                                u64 m103;
                                if ((s32)v112 >= (s32)v113) {
                                    u64 v114 = At<u64>(frame, 0x18);
                                    u32 t72 = (u32)(v113 << 1);
                                    u32 t73 = (u32)((v113 == 0x0u) ? 0x4u : t72);
                                    u64 t74 = (u64)(s32)t73;
                                    Pair2 p26 = Fn_7100678174(v114, t74);
                                    u64 r26 = p26.x;
                                    u64 y26 = p26.y;
                                    u32 v115 = self->mUnk48;
                                    m104 = v115;
                                    m103 = y26;
                                } else {
                                    m104 = v112;
                                    m103 = m100;
                                }
                                u64 v116 = self->mUnk50;
                                u32 t75 = (u32)(m104 + 0x1u);
                                u32 t76 = (u32)((u32)l4 - 0x1u);
                                self->mUnk48 = t75;
                                u64 t77 = (u64)((u8*)v116) + ((u64)(s32)m104 << 2);
                                At<u32>((void*)t77, 0x0) = m102;
                                if ((u32)l4 != 0x1u) {
                                    u64 nl3 = m103;
                                    u64 nl4 = (u64)t76;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    } else {
                        if (m9 != 0xC16CE977u) {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            Fn_ReadKeyList1E2D58((frame + 0x40), a1, 0x0);
                            u64 v117 = At<u64>(frame, 0x28);
                            if ((u64)(u64)((frame + 0x40)) == v117) {
                                u64 v118 = At<u64>(frame, 0x38);
                                u64 v119 = At<u64>(frame, 0x8);
                                u64 v120 = At<u64>(frame, 0x58);
                                u64 v121 = At<u64>(frame, 0x48);
                                u64 v122 = At<u64>((void*)v118, 0x0);
                                At<u64>((void*)v119, 0x0) = v122;
                                u32 v123 = At<u32>((void*)v118, 0x7);
                                At<u32>((void*)v119, 0x7) = v123;
                                if (!(v121 == v120)) {
                                    if (!(v120 == 0)) {
                                        u64 v124 = G_710182C358;
                                        u64 v125 = G_710182C348;
                                        u64 t78 = (u64)(v120 - v125);
                                        u64 t79 = (u64)(t78 >> 17);
                                        u64 t80 = (u64)(t79 & 0x7FFFFFFFFFF8ull);
                                        u64 t81 = (u64)((u8*)v124) + t80;
                                        u64 v126 = At<u64>((void*)t81, 0x0);
                                        u64 v127 = G_710182C368;
                                        u64 t82 = (u64)((v126 == 0x0ull) ? v127 : v126);
                                        if (!(t82 == 0)) {
                                            u64 v128 = At<u64>((void*)t82, 0x0);
                                            u64 v129 = At<u64>((void*)v128, 0x30);
                                            ((void (*)(u64, u64))v129)(t82, v120);
                                        }
                                    }
                                }
                            } else {
                                u64 v130 = self->mUnk70;
                                self->mUnk68 = 0x0;
                                u64 v131 = self->mUnk60;
                                if (!(v131 == v130)) {
                                    Fn_Free(v130);
                                }
                                u64 v132 = At<u64>(frame, 0x40);
                                u64 v133 = At<u64>(frame, 0x48);
                                self->mUnk58 = v132;
                                self->mUnk60 = 0x0;
                                if (v133 != 0) {
                                    u64 m137;
                                    if (v133 == (u64)(u64)((frame + 0x40))) {
                                        u64 v134 = At<u64>(frame, 0x28);
                                        m137 = v134;
                                    } else {
                                        At<void*>(frame, 0x48) = (frame + 0x40);
                                        m137 = v133;
                                    }
                                    self->mUnk60 = m137;
                                } else {
                                    At<void*>(frame, 0x48) = (frame + 0x40);
                                }
                                u32 v135 = At<u32>(frame, 0x50);
                                u32 v136 = At<u32>(frame, 0x54);
                                self->mUnk68 = v135;
                                self->mUnk6C = v136;
                                u64 v137 = At<u64>(frame, 0x38);
                                u64 v138 = At<u64>(frame, 0x58);
                                u64 v139 = At<u64>((void*)v137, 0x0);
                                u64 v140 = At<u64>(frame, 0x8);
                                self->mUnk70 = v138;
                                u32 v141 = At<u32>((void*)v137, 0x7);
                                At<u64>((void*)v140, 0x0) = v139;
                                At<u32>((void*)v140, 0x7) = v141;
                            }
                        }
                    }
                }
            }
            u32 t83 = (u32)((u32)l1 + 0x1u);
            if (t83 != t2) {
                l1 = (u64)t83;
                continue;
            } else {
                break;
            }
        }
    }
}

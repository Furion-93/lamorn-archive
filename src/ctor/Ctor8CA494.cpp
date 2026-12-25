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
Result Fn_71002EDCB0(void*, u64, void*) __asm__("Fn_71002EDCB0");
void Fn_71003628D0(void*, void*) __asm__("Fn_71003628D0");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_ReadBool(void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void*, void*) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
u64 Fn_ReserveArenaSharedFree8CAD8C(u64, u64) __asm__("_Z28ReserveArenaSharedFree8CAD8CP16ArenaSharedArraym");

struct Obj8CA494 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

void Init8CA494(Obj8CA494* self, u8* a1, u8* a2);

// 0x71008CA494
void Init8CA494(Obj8CA494* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x40];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x20) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x20);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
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
        At<void*>(frame, 0x0) = (frame + 0x30);
        At<void*>(frame, 0x8) = (u8*)self + 0x8;
        u64 v7 = (u64)Got_7101822E08;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x20) = 0x0;
            u32 m8;
            u64 m7;
            if (v8 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);  // warm 1
                u32 v9 = At<u32>(frame, 0x20);  // warm 1
                m8 = v9;  // warm 1
                m7 = r1;  // warm 1
            } else {
                u64 v10 = At<u64>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v10) + v11;
                u32 v12 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                u64 v13 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
                m8 = v12;
                m7 = l0;
            }
            u32 v14 = At<u32>(a1, 0x38);
            u32 m9;
            if (v14 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);  // warm 1
                m9 = t4;  // warm 1
            } else {
                m9 = m8;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x20) = 0x0;
            u32 m11;
            u32 m12;
            u64 m10;
            if (v15 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x2, 0x0);  // warm 1
                u32 v16 = (u32)At<u16>(frame, 0x20);  // warm 1
                u32 v17 = At<u32>(a1, 0x38);  // warm 1
                m11 = v17;  // warm 1
                m12 = v16;  // warm 1
                m10 = r2;  // warm 1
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
                m10 = m7;
            }
            u32 m13;
            if (m11 == 0) {
                u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));  // warm 1
                m13 = t6;  // warm 1
            } else {
                m13 = m12;
            }
            void* m101;
            void* m104;
            u32 m113;
            if (!((s32)m9 <= (s32)0xB5FC2C2u)) {
                if ((s32)m9 > (s32)0x55598626u) {
                    if ((s32)m9 <= (s32)0x6184D24Du) {
                        if (m9 != 0x55598627u) {
                            if (m9 != 0x5FA7A646u) {
                                goto tail2;  // warm 1
                            } else {
                                m104 = (u8*)self + 0x66;
                                goto tail1;
                            }
                        } else {
                            m101 = (u8*)self + 0x50;
                            goto tail0;
                        }
                    } else {
                        if (m9 != 0x63B77DB5u) {
                            if (m9 != 0x6184D24Eu) {
                                goto tail2;  // warm 1
                            } else {
                                m104 = (u8*)self + 0x65;
                                goto tail1;
                            }
                        } else {
                            m101 = (u8*)self + 0x48;
                            goto tail0;
                        }
                    }
                } else {
                    if (m9 != 0xB5FC2C3u) {
                        if (m9 != 0x4F616624u) {
                            if (m9 != 0x39E86C18u) {
                                goto tail2;  // warm 1
                            } else {
                                m101 = (u8*)self + 0x5C;
                                goto tail0;
                            }
                        } else {
                            m101 = (u8*)self + 0x4C;
                            goto tail0;
                        }
                    } else {
                        u32 v89 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x20) = 0x0;
                        u32 m83;
                        u32 m82;
                        if (v89 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);  // warm 1
                            u32 v90 = At<u32>(frame, 0x20);  // warm 1
                            u32 v91 = At<u32>(a1, 0x38);  // warm 1
                            m83 = v91;  // warm 1
                            m82 = v90;  // warm 1
                        } else {
                            u64 v92 = At<u64>(a1, 0x20);
                            u64 v93 = At<u64>(a1, 0x8);
                            u64 t74 = (u64)((u8*)v92) + v93;
                            u32 v94 = At<u32>((void*)t74, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v93 + 0x4;
                            u64 v95 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v95 + 0x4;
                            m83 = m11;
                            m82 = v94;
                        }
                        u32 m84;
                        if (m83 == 0) {
                            u32 t75 = (u32)__builtin_bswap32(m82);  // warm 1
                            m84 = t75;  // warm 1
                        } else {
                            m84 = m82;
                        }
                        if (m84 == 0) {
                            At<u64>(frame, 0x20) = 0x0;
                            At<u64>(frame, 0x28) = v7;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        } else {
                            new ((frame + 0x20)) Result(Fn_71002EDCB0(a1, (u64)m84, a2));
                        }
                        u64 v96 = At<u64>(frame, 0x20);
                        u64 v97 = At<u64>(frame, 0x28);
                        __atomic_add_fetch((u32*)((u8*)v97 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v98 = self->mUnk28;
                        u64 m94;
                        if (v98 == v96) {
                            m94 = v97;
                        } else {
                            u64 v99 = self->mUnk30;
                            u32 m90;
                            u32 t85 = __atomic_sub_fetch((u32*)((u8*)v99 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m90 = t85;
                            if (!((s32)m90 > (s32)0x0u)) {
                                u64 v100 = self->mUnk30;
                                u64 v101 = At<u64>((void*)v100, 0x0);
                                u64 v102 = At<u64>((void*)v101, 0x8);
                                ((void (*)(u64, u64))v102)(v100, JUNK_X(1));
                            }
                            self->mUnk28 = v96;
                            self->mUnk30 = v97;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m94 = v7;
                        }
                        u32 m98;
                        u32 t93 = __atomic_sub_fetch((u32*)((u8*)m94 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m98 = t93;
                        if (!((s32)m98 > (s32)0x0u)) {
                            u64 v103 = At<u64>((void*)m94, 0x0);
                            u64 v104 = At<u64>((void*)v103, 0x8);
                            ((void (*)(u64, u64))v104)(m94, JUNK_X(1));
                        }
                        u64 v105 = At<u64>(frame, 0x28);
                        u32 m100;
                        u32 t97 = __atomic_sub_fetch((u32*)((u8*)v105 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m100 = t97;
                        m113 = m100;
                        goto tail3;
                    }
                }
            }
            {
                if (!((s32)m9 > (s32)0xF7243A7Fu)) {
                    if ((s32)m9 <= (s32)0xA4EBF418u) {
                        if (m9 != 0x9CE1C3C8u) {
                            if (m9 != 0xA2F77C8Au) {  // warm 1
                                if (m9 != 0xA2683544u) {  // warm 1
                                    goto tail2;  // warm 1
                                } else {
                                    m104 = (u8*)self + 0x67;  // warm 1
                                    goto tail1;  // warm 1
                                }
                            } else {
                                m101 = (u8*)self + 0x58;  // warm 1
                                goto tail0;  // warm 1
                            }
                        } else {
                            m104 = (u8*)self + 0x64;
                            goto tail1;
                        }
                    } else {
                        if (m9 != 0xA4EBF419u) {
                            goto tail2;  // warm 1
                        } else {
                            m101 = (u8*)self + 0x54;
                            goto tail0;
                        }
                    }
                }
                if (m9 == 0xF7243A80u) {
                    u32 v22 = (u32)At<u8>(a1, 0x29);
                    At<u32>(frame, 0x20) = 0x0;
                    u32 m16;
                    u32 m15;
                    if (v22 == 0) {
                        Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);  // warm 1
                        u32 v23 = At<u32>(frame, 0x20);  // warm 1
                        u32 v24 = At<u32>(a1, 0x38);  // warm 1
                        m16 = v24;  // warm 1
                        m15 = v23;  // warm 1
                    } else {
                        u64 v25 = At<u64>(a1, 0x20);
                        u64 v26 = At<u64>(a1, 0x8);
                        u64 t7 = (u64)((u8*)v25) + v26;
                        u32 v27 = At<u32>((void*)t7, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                        u64 v28 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
                        m16 = m11;
                        m15 = v27;
                    }
                    u32 m17;
                    if (m16 == 0) {
                        u32 t8 = (u32)__builtin_bswap32(m15);  // warm 1
                        m17 = t8;  // warm 1
                    } else {
                        m17 = m15;
                    }
                    if (m17 == 0) {
                        At<u64>(frame, 0x20) = 0x0;
                        At<u64>(frame, 0x28) = v7;
                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    } else {
                        new ((frame + 0x20)) Result(Fn_71002EDCB0(a1, (u64)m17, a2));
                    }
                    u64 v29 = At<u64>(frame, 0x20);
                    u64 v30 = At<u64>(frame, 0x28);
                    __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v31 = self->mUnk38;
                    u64 m27;
                    if (v31 == v29) {
                        m27 = v30;
                    } else {
                        u64 v32 = self->mUnk40;
                        u32 m23;
                        u32 t18 = __atomic_sub_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m23 = t18;
                        if ((s32)m23 <= (s32)0x0u) {
                            u64 v33 = self->mUnk40;
                            u64 v34 = At<u64>((void*)v33, 0x0);
                            u64 v35 = At<u64>((void*)v34, 0x8);
                            ((void (*)(u64, u64))v35)(v33, JUNK_X(1));
                        }
                        self->mUnk38 = v29;
                        self->mUnk40 = v30;
                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m27 = v7;
                    }
                    u32 m31;
                    u32 t26 = __atomic_sub_fetch((u32*)((u8*)m27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m31 = t26;
                    if ((s32)m31 <= (s32)0x0u) {
                        u64 v36 = At<u64>((void*)m27, 0x0);
                        u64 v37 = At<u64>((void*)v36, 0x8);
                        ((void (*)(u64, u64))v37)(m27, JUNK_X(1));
                    }
                    u64 v38 = At<u64>(frame, 0x28);
                    u32 m33;
                    u32 t30 = __atomic_sub_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m33 = t30;
                    m113 = m33;
                    goto tail3;
                }
                if (m9 != 0x1796C2Eu) {
                    if (m9 != 0x5D0E456u) {
                        goto tail2;  // warm 1
                    }
                    Fn_71003628D0((u8*)self + 0x60, a1);
                } else {
                    u32 v39 = self->mUnk18;
                    At<u32>(frame, 0x20) = 0x0;
                    u32 v40 = (u32)At<u8>(a1, 0x29);
                    u32 m36;
                    u32 m35;
                    u64 m34;
                    if (v40 == 0) {
                        u64 r8 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);  // warm 1
                        u32 v41 = At<u32>(frame, 0x20);  // warm 1
                        u32 v42 = At<u32>(a1, 0x38);  // warm 1
                        m36 = v42;  // warm 1
                        m35 = v41;  // warm 1
                        m34 = r8;  // warm 1
                    } else {
                        u64 v43 = At<u64>(a1, 0x20);
                        u64 v44 = At<u64>(a1, 0x8);
                        u64 t33 = (u64)((u8*)v43) + v44;
                        u32 v45 = At<u32>((void*)t33, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v44 + 0x4;
                        u64 v46 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v46 + 0x4;
                        m36 = m11;
                        m35 = v45;
                        m34 = m10;
                    }
                    u32 m37;
                    if (m36 == 0) {
                        u32 t34 = (u32)__builtin_bswap32(m35);  // warm 1
                        m37 = t34;  // warm 1
                    } else {
                        m37 = m35;
                    }
                    u64 m58;
                    void* m59;
                    if (m37 == v39) {
                        m58 = m34;
                        m59 = a2;
                    } else {
                        u64 v47 = At<u64>(a2, 0x0);
                        u64 v48 = self->mUnk20;
                        At<u64>(frame, 0x10) = v47;
                        At<void*>(frame, 0x18) = (frame + 0x10);
                        u64 v49 = At<u64>(frame, 0x8);
                        At<u64>(frame, 0x20) = v47;
                        At<u64>(frame, 0x28) = 0x0;
                        u32 v50 = self->mUnk18;
                        u64 v51 = At<u64>(frame, 0x0);
                        At<u64>((void*)v51, 0x0) = 0x0;
                        At<u64>((void*)v51, 0x8) = 0x0;
                        u32 m50;
                        u64 m49;
                        u64 m48;
                        if ((u64)(u64)((frame + 0x20)) == v49) {
                            m50 = v50;
                            m49 = v48;
                            m48 = m34;
                        } else {
                            u64 m43;
                            u64 m42;
                            if (v50 == 0) {
                                m43 = v48;
                                m42 = m34;
                            } else {
                                u64 t35 = (u64)(s32)v50;
                                u64 t36 = (u64)(v48 + (t35 << 4));
                                u64 m41;
                                u64 l2 = m34;
                                u64 l3 = v48;
                                for (;;) {
                                    u64 v52 = At<u64>((void*)l3, 0x8);
                                    u32 m39;
                                    u32 t38 = __atomic_sub_fetch((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m39 = t38;
                                    u64 m40;
                                    if ((s32)m39 <= (s32)0x0u) {
                                        u64 v53 = At<u64>((void*)l3, 0x8);
                                        u64 v54 = At<u64>((void*)v53, 0x0);
                                        u64 v55 = At<u64>((void*)v54, 0x8);
                                        u64 r9 = ((u64 (*)(u64))v55)(v53);
                                        m40 = r9;
                                    } else {
                                        m40 = l2;
                                    }
                                    if ((u8*)((u64)l3 + 0x10) != (u8*)t36) {
                                        u64 nl2 = m40;
                                        u64 nl3 = (u64)((u64)l3 + 0x10);
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        m41 = m40;
                                        break;
                                    }
                                }
                                u64 v56 = self->mUnk20;
                                m43 = v56;
                                m42 = m41;
                            }
                            u64 v57 = self->mUnk10;
                            self->mUnk18 = 0x0;
                            u64 m44;
                            if (v57 == m43) {
                                m44 = m42;
                            } else {
                                u64 r10 = Fn_Free(m43);
                                m44 = r10;
                            }
                            u64 v58 = At<u64>(frame, 0x20);
                            u64 v59 = At<u64>(frame, 0x28);
                            self->mUnk08 = v58;
                            self->mUnk10 = 0x0;
                            if (v59 != 0) {
                                u64 m45;
                                if (v59 == (u64)(u64)((frame + 0x20))) {
                                    u64 v60 = At<u64>(frame, 0x8);
                                    m45 = v60;
                                } else {
                                    At<void*>(frame, 0x28) = (frame + 0x20);
                                    m45 = v59;
                                }
                                self->mUnk10 = m45;
                            } else {
                                At<void*>(frame, 0x28) = (frame + 0x20);
                            }
                            u32 v61 = At<u32>(frame, 0x30);
                            u32 v62 = At<u32>(frame, 0x34);
                            self->mUnk18 = v61;
                            self->mUnk1C = v62;
                            u64 v63 = At<u64>(frame, 0x38);
                            self->mUnk20 = v63;
                            m50 = v61;
                            m49 = v63;
                            m48 = m44;
                        }
                        if (!(m50 == 0)) {
                            u64 t41 = (u64)(m49 + ((u64)(s32)m50 << 4));
                            u64 l4 = m48;
                            u64 l5 = m49;
                            for (;;) {
                                u64 v64 = At<u64>((void*)l5, 0x8);
                                u32 m53;
                                u32 t43 = __atomic_sub_fetch((u32*)((u8*)v64 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m53 = t43;
                                u64 m54;
                                if ((s32)m53 <= (s32)0x0u) {
                                    u64 v65 = At<u64>((void*)l5, 0x8);
                                    u64 v66 = At<u64>((void*)v65, 0x0);
                                    u64 v67 = At<u64>((void*)v66, 0x8);
                                    u64 r11 = ((u64 (*)(u64))v67)(v65);
                                    m54 = r11;
                                } else {
                                    m54 = l4;
                                }
                                if ((u64)((u64)l5 + 0x10) != t41) {
                                    u64 nl4 = m54;
                                    u64 nl5 = (u64)((u64)l5 + 0x10);
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v68 = At<u64>(frame, 0x8);
                        self->mUnk18 = 0x0;
                        u64 r12 = Fn_ReserveArenaSharedFree8CAD8C(v68, (u64)m37);
                        m58 = r12;
                        m59 = a2;
                    }
                    if (!(m37 == 0)) {
                        u64 l6 = m58;
                        u64 l7 = 0x0;
                        for (;;) {
                            u32 v69 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x20) = 0x0;
                            u32 m62;
                            if (v69 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);  // warm 1
                                u32 v70 = At<u32>(frame, 0x20);  // warm 1
                                m62 = v70;  // warm 1
                            } else {
                                u64 v71 = At<u64>(a1, 0x20);
                                u64 v72 = At<u64>(a1, 0x8);
                                u64 t46 = (u64)((u8*)v71) + v72;
                                u32 v73 = At<u32>((void*)t46, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v72 + 0x4;
                                u64 v74 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v74 + 0x4;
                                m62 = v73;
                            }
                            u32 v75 = At<u32>(a1, 0x38);
                            u32 m63;
                            if (v75 == 0) {
                                u32 t47 = (u32)__builtin_bswap32(m62);  // warm 1
                                m63 = t47;  // warm 1
                            } else {
                                m63 = m62;
                            }
                            if (m63 == 0) {
                                At<u64>(frame, 0x20) = 0x0;
                                At<u64>(frame, 0x28) = v7;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            } else {
                                new ((frame + 0x20)) Result(Fn_71002EDCB0(a1, (u64)m63, m59));
                            }
                            u64 v76 = At<u64>(frame, 0x20);
                            u64 v77 = At<u64>(frame, 0x28);
                            __atomic_add_fetch((u32*)((u8*)v77 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u32 v78 = self->mUnk18;
                            u32 v79 = self->mUnk1C;
                            u32 m68;
                            if ((s32)v78 >= (s32)v79) {
                                u64 v80 = At<u64>(frame, 0x8);  // warm 1
                                u32 t56 = (u32)(v79 << 1);  // warm 1
                                u32 t57 = (u32)((v79 == 0x0u) ? 0x4u : t56);  // warm 1
                                u64 t58 = (u64)(s32)t57;  // warm 1
                                Fn_ReserveArenaSharedFree8CAD8C(v80, t58);  // warm 1
                                u32 v81 = self->mUnk18;  // warm 1
                                m68 = v81;  // warm 1
                            } else {
                                m68 = v78;
                            }
                            u64 v82 = self->mUnk20;
                            u32 t59 = (u32)(m68 + 0x1u);
                            self->mUnk18 = t59;
                            u64 t60 = (u64)(v82 + ((u64)(s32)m68 << 4));
                            At<u64>((void*)t60, 0x0) = v76;
                            At<u64>((void*)t60, 0x8) = v77;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u32 m72;
                            u32 t66 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m72 = t66;
                            if ((s32)m72 <= (s32)0x0u) {
                                u64 v83 = At<u64>((void*)v7, 0x0);
                                u64 v84 = At<u64>((void*)v83, 0x8);
                                ((void (*)(u64, u64))v84)(v7, JUNK_X(1));
                            }
                            u64 v85 = At<u64>(frame, 0x28);
                            u32 m74;
                            u32 t70 = __atomic_sub_fetch((u32*)((u8*)v85 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m74 = t70;
                            if ((s32)m74 <= (s32)0x0u) {
                                u64 v86 = At<u64>(frame, 0x28);
                                u64 v87 = At<u64>((void*)v86, 0x0);
                                u64 v88 = At<u64>((void*)v87, 0x8);
                                ((void (*)(u64, u64))v88)(v86, JUNK_X(1));
                            }
                            u32 t73 = (u32)((u32)l7 + 0x1u);
                            if (t73 != m37) {
                                l7 = (u64)t73;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
                goto tail10;
            }
            tail0:;
            {
                Fn_ReadProperty(m101, a1);
                goto tail10;
            }
            tail1:;
            {
                Fn_ReadBool(m104, a1);
                goto tail10;
            }
            tail2:;
            {
                Fn_CInputStream_Skip(a1, (u64)m13);
                goto tail10;
            }
            tail3:;
            {
                if (!((s32)m113 > (s32)0x0u)) {
                    u64 v106 = At<u64>(frame, 0x28);
                    u64 v107 = At<u64>((void*)v106, 0x0);
                    u64 v108 = At<u64>((void*)v107, 0x8);
                    ((void (*)(u64, u64))v108)(v106, JUNK_X(1));
                }
                goto tail10;
            }
            tail10:;
            u32 t100 = (u32)((u32)l1 + 0x1u);
            if (t100 != t2) {
                l1 = (u64)t100;
                continue;
            } else {
                break;
            }
        }
    }
}

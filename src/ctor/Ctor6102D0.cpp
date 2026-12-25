// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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
void Fn_71001E2C20(void*, void*) __asm__("Fn_71001E2C20");
Result Fn_71002EDCB0(void*, u64, u64) __asm__("Fn_71002EDCB0");
u64 Fn_71002EE060(u64, void*, u64, u64) __asm__("Fn_71002EE060");
u64 Fn_CInputStream_Read(void*, void*, u64, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_ReadBool(void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties0048A118(u64, void*) __asm__("_Z22ReadProperties0048A118P18Properties0048A118R12CInputStream");
void Fn_ReadProperties610A98(u64, void*, u64) __asm__("_Z20ReadProperties610A98P16Properties610A98R12CInputStreamRK14LooseDataScope");
void Fn_ReadProperty(void*, void*) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
Pair2 Fn_ReserveArenaShared(u64, u64) __asm__("_Z18ReserveArenaSharedP16ArenaSharedArraym");

struct Obj6102D0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u8 mPad38[0x44];
    u32 mUnk7C;  // 0x7C
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u8 mUnk90;  // 0x90
    u8 mUnk91;  // 0x91
    u8 mPad92[0x1];
    u8 mUnk93;  // 0x93
    u8 mUnk94;  // 0x94
};

void Init6102D0(Obj6102D0* self, u8* a1, u64 a2);

// 0x71006102D0
void Init6102D0(Obj6102D0* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x18];
    alignas(16) u8 loc20[0x10];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc20, 0x0) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc20, 0x0);
        m16 = v1;
        m8 = r0;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
        m8 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    if (!(t2 == 0)) {
        At<void*>(loc8, 0x0) = (u8*)self + 0x38;
        At<void*>(loc8, 0x8) = (u8*)self + 0x70;
        At<void*>(loc8, 0x10) = (u8*)self + 0x18;
        u64 v7 = (u64)Got_7101822E08;
        u64 l0 = m8;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc20, 0x0) = 0x0;
            u32 m24;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x4, 0x0);
                u32 v9 = At<u32>(loc20, 0x0);
                m24 = v9;
            } else {
                u64 v10 = At<u64>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v10) + v11;
                u32 v12 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                u64 v13 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
                m24 = v12;
            }
            u32 v14 = At<u32>(a1, 0x38);
            u32 m27;
            if (v14 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m24);
                m27 = t4;
            } else {
                m27 = m24;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc20, 0x0) = 0x0;
            u32 m35;
            u32 m36;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x2, 0x0);
                u32 v16 = (u32)At<u16>(loc20, 0x0);
                u32 v17 = At<u32>(a1, 0x38);
                m35 = v17;
                m36 = v16;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m35 = v14;
                m36 = v20;
            }
            u32 m37;
            if (m35 == 0) {
                u32 t6 = (u32)(u32)(((m36 >> 8) & 0x00FF00FF) | ((m36 & 0x00FF00FF) << 8));
                m37 = t6;
            } else {
                m37 = m36;
            }
            if ((s32)m27 <= (s32)0x20E5558u) {
                if ((s32)m27 > (s32)0xC40957E3u) {
                    if ((s32)m27 <= (s32)0xE21ED086u) {
                        if (m27 != 0xCC138622u) {
                            if (m27 != 0xCD8EA2BEu) {
                                if (m27 != 0xC40957E4u) {
                                    goto tail0;
                                }
                                Fn_ReadProperty((u8*)self + 0x8C, a1);
                            } else {
                                u32 v22 = (u32)At<u8>(a1, 0x29);
                                At<u32>(loc20, 0x0) = 0x0;
                                u32 m45;
                                u32 m46;
                                if (v22 == 0) {
                                    Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x4, 0x0);
                                    u32 v23 = At<u32>(loc20, 0x0);
                                    u32 v24 = At<u32>(a1, 0x38);
                                    m45 = v24;
                                    m46 = v23;
                                } else {
                                    u64 v25 = At<u64>(a1, 0x20);
                                    u64 v26 = At<u64>(a1, 0x8);
                                    u64 t7 = (u64)((u8*)v25) + v26;
                                    u32 v27 = At<u32>((void*)t7, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                                    u64 v28 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
                                    m45 = m35;
                                    m46 = v27;
                                }
                                u32 m47;
                                if (m45 == 0) {
                                    u32 t8 = (u32)__builtin_bswap32(m46);
                                    m47 = t8;
                                } else {
                                    m47 = m46;
                                }
                                self->mUnk88 = m47;
                            }
                        } else {
                            u32 v29 = (u32)At<u8>(a1, 0x29);
                            At<u8>(loc20, 0x0) = 0x0;
                            u32 m64;
                            if (v29 == 0) {
                                Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x1, 0x0);
                                u32 v30 = (u32)At<u8>(loc20, 0x0);
                                m64 = v30;
                            } else {
                                u64 v31 = At<u64>(a1, 0x20);
                                u64 v32 = At<u64>(a1, 0x8);
                                u64 t9 = (u64)((u8*)v31) + v32;
                                u32 v33 = (u32)At<u8>((void*)t9, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v32 + 0x1;
                                u64 v34 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v34 + 0x1;
                                m64 = v33;
                            }
                            u32 t10 = (u32)((m64 != 0x0u) ? 1 : 0);
                            self->mUnk93 = (u8)t10;
                        }
                    } else {
                        if (m27 != 0xE21ED087u) {
                            goto tail0;
                        }
                        u32 v35 = (u32)At<u8>(a1, 0x29);
                        At<u8>(loc20, 0x0) = 0x0;
                        u32 m82;
                        if (v35 == 0) {
                            Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x1, 0x0);
                            u32 v36 = (u32)At<u8>(loc20, 0x0);
                            m82 = v36;
                        } else {
                            u64 v37 = At<u64>(a1, 0x20);
                            u64 v38 = At<u64>(a1, 0x8);
                            u64 t11 = (u64)((u8*)v37) + v38;
                            u32 v39 = (u32)At<u8>((void*)t11, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v38 + 0x1;
                            u64 v40 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v40 + 0x1;
                            m82 = v39;
                        }
                        u32 t12 = (u32)((m82 != 0x0u) ? 1 : 0);
                        self->mUnk91 = (u8)t12;
                    }
                } else {
                    if (m27 == 0x993FA1E1u) {
                        u32 v41 = self->mUnk28;
                        u64 v42 = At<u64>(loc8, 0x10);
                        u64 r7 = Fn_71002EE060(v42, a1, a2, (u64)v41);
                        if (!((u32)r7 == 0)) {
                            u64 l2 = 0x0;
                            for (;;) {
                                u32 v43 = (u32)At<u8>(a1, 0x29);
                                At<u32>(loc20, 0x0) = 0x0;
                                u32 m97;
                                if (v43 == 0) {
                                    Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x4, 0x0);
                                    u32 v44 = At<u32>(loc20, 0x0);
                                    m97 = v44;
                                } else {
                                    u64 v45 = At<u64>(a1, 0x20);
                                    u64 v46 = At<u64>(a1, 0x8);
                                    u64 t13 = (u64)((u8*)v45) + v46;
                                    u32 v47 = At<u32>((void*)t13, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v46 + 0x4;
                                    u64 v48 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v48 + 0x4;
                                    m97 = v47;
                                }
                                u32 v49 = At<u32>(a1, 0x38);
                                u32 m100;
                                if (v49 == 0) {
                                    u32 t14 = (u32)__builtin_bswap32(m97);
                                    m100 = t14;
                                } else {
                                    m100 = m97;
                                }
                                u64 m107;
                                if (m100 == 0) {
                                    At<u64>(loc20, 0x0) = 0x0;
                                    At<u64>(loc20, 0x8) = v7;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m107 = (u64)m100;
                                } else {
                                    new ((loc20 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m100, a2));
                                    m107 = 0x0;
                                }
                                u64 v50 = At<u64>(loc20, 0x0);
                                u64 v51 = At<u64>(loc20, 0x8);
                                __atomic_add_fetch((u32*)((u8*)v51 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u32 v52 = self->mUnk28;
                                u32 v53 = self->mUnk2C;
                                u32 m119;
                                u64 m117;
                                if ((s32)v52 >= (s32)v53) {
                                    u64 v54 = At<u64>(loc8, 0x10);
                                    u32 t23 = (u32)(v53 << 1);
                                    u32 t24 = (u32)((v53 == 0x0u) ? 0x4u : t23);
                                    u64 t25 = (u64)(s32)t24;
                                    Pair2 p10 = Fn_ReserveArenaShared(v54, t25);
                                    u64 r10 = p10.x;
                                    u64 y10 = p10.y;
                                    u32 v55 = self->mUnk28;
                                    m119 = v55;
                                    m117 = y10;
                                } else {
                                    m119 = v52;
                                    m117 = m107;
                                }
                                u64 v56 = self->mUnk30;
                                u32 t26 = (u32)(m119 + 0x1u);
                                self->mUnk28 = t26;
                                u64 t27 = (u64)(v56 + ((u64)(s32)m119 << 4));
                                At<u64>((void*)t27, 0x0) = v50;
                                At<u64>((void*)t27, 0x8) = v51;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u32 m124;
                                u32 t33 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m124 = t33;
                                u64 m129;
                                if ((s32)m124 > (s32)0x0u) {
                                    m129 = m117;
                                } else {
                                    u64 v57 = At<u64>((void*)v7, 0x0);
                                    u64 v58 = At<u64>((void*)v57, 0x8);
                                    Pair2 p11 = ((Pair2 (*)(u64, u64))v58)(v7, m117);
                                    u64 r11 = p11.x;
                                    u64 y11 = p11.y;
                                    m129 = y11;
                                }
                                u64 v59 = At<u64>(loc20, 0x8);
                                u32 m134;
                                u32 t37 = __atomic_sub_fetch((u32*)((u8*)v59 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m134 = t37;
                                if ((s32)m134 <= (s32)0x0u) {
                                    u64 v60 = At<u64>(loc20, 0x8);
                                    u64 v61 = At<u64>((void*)v60, 0x0);
                                    u64 v62 = At<u64>((void*)v61, 0x8);
                                    ((void (*)(u64, u64))v62)(v60, m129);
                                }
                                u32 t40 = (u32)((u32)l2 + 0x1u);
                                if (t40 != (u32)r7) {
                                    l2 = (u64)t40;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    } else {
                        if (m27 != 0xAAB925DBu) {
                            if (m27 != 0x90B008C7u) {
                                goto tail0;
                            }
                            Fn_71001E2C20((u8*)self + 0x40, a1);
                        } else {
                            u64 v63 = At<u64>(loc8, 0x8);
                            Fn_ReadProperties610A98(v63, a1, a2);
                        }
                    }
                }
            } else {
                if ((s32)m27 > (s32)0x3EC0AF2Fu) {
                    if ((s32)m27 > (s32)0x422B37B7u) {
                        if (m27 != 0x422B37B8u) {
                            if (m27 != 0x44843153u) {
                                if (m27 != 0x7E2302DCu) {
                                    goto tail0;
                                }
                                Fn_ReadBool((u8*)self + 0x92, a1);
                            } else {
                                u32 v64 = (u32)At<u8>(a1, 0x29);
                                At<u8>(loc20, 0x0) = 0x0;
                                u32 m203;
                                if (v64 == 0) {
                                    Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x1, 0x0);
                                    u32 v65 = (u32)At<u8>(loc20, 0x0);
                                    m203 = v65;
                                } else {
                                    u64 v66 = At<u64>(a1, 0x20);
                                    u64 v67 = At<u64>(a1, 0x8);
                                    u64 t41 = (u64)((u8*)v66) + v67;
                                    u32 v68 = (u32)At<u8>((void*)t41, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v67 + 0x1;
                                    u64 v69 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v69 + 0x1;
                                    m203 = v68;
                                }
                                u32 t42 = (u32)((m203 != 0x0u) ? 1 : 0);
                                self->mUnk94 = (u8)t42;
                            }
                        } else {
                            u32 v70 = (u32)At<u8>(a1, 0x29);
                            At<u32>(loc20, 0x0) = 0x0;
                            u32 m221;
                            u32 m222;
                            if (v70 == 0) {
                                Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x4, 0x0);
                                u32 v71 = At<u32>(loc20, 0x0);
                                u32 v72 = At<u32>(a1, 0x38);
                                m221 = v72;
                                m222 = v71;
                            } else {
                                u64 v73 = At<u64>(a1, 0x20);
                                u64 v74 = At<u64>(a1, 0x8);
                                u64 t43 = (u64)((u8*)v73) + v74;
                                u32 v75 = At<u32>((void*)t43, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v74 + 0x4;
                                u64 v76 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v76 + 0x4;
                                m221 = m35;
                                m222 = v75;
                            }
                            u32 m223;
                            if (m221 == 0) {
                                u32 t44 = (u32)__builtin_bswap32(m222);
                                m223 = t44;
                            } else {
                                m223 = m222;
                            }
                            self->mUnk7C = m223;
                        }
                    } else {
                        if (m27 != 0x3EC0AF30u) {
                            goto tail0;
                        }
                        u64 v77 = At<u64>(loc8, 0x0);
                        Fn_ReadProperties0048A118(v77, a1);
                    }
                } else {
                    if ((s32)m27 > (s32)0xE68307Eu) {
                        if (m27 != 0xE68307Fu) {
                            if (m27 != 0x362216CFu) {
                                goto tail0;
                            }
                            u32 v78 = (u32)At<u8>(a1, 0x29);
                            At<u32>(loc20, 0x0) = 0x0;
                            u32 m249;
                            u32 m250;
                            if (v78 == 0) {
                                Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x4, 0x0);
                                u32 v79 = At<u32>(loc20, 0x0);
                                u32 v80 = At<u32>(a1, 0x38);
                                m249 = v80;
                                m250 = v79;
                            } else {
                                u64 v81 = At<u64>(a1, 0x20);
                                u64 v82 = At<u64>(a1, 0x8);
                                u64 t45 = (u64)((u8*)v81) + v82;
                                u32 v83 = At<u32>((void*)t45, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v82 + 0x4;
                                u64 v84 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v84 + 0x4;
                                m249 = m35;
                                m250 = v83;
                            }
                            u32 m251;
                            if (m249 == 0) {
                                u32 t46 = (u32)__builtin_bswap32(m250);
                                m251 = t46;
                            } else {
                                m251 = m250;
                            }
                            self->mUnk84 = m251;
                        } else {
                            u32 v85 = (u32)At<u8>(a1, 0x29);
                            At<u32>(loc20, 0x0) = 0x0;
                            u32 m259;
                            u32 m260;
                            if (v85 == 0) {
                                Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x4, 0x0);
                                u32 v86 = At<u32>(loc20, 0x0);
                                u32 v87 = At<u32>(a1, 0x38);
                                m259 = v87;
                                m260 = v86;
                            } else {
                                u64 v88 = At<u64>(a1, 0x20);
                                u64 v89 = At<u64>(a1, 0x8);
                                u64 t47 = (u64)((u8*)v88) + v89;
                                u32 v90 = At<u32>((void*)t47, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v89 + 0x4;
                                u64 v91 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v91 + 0x4;
                                m259 = m35;
                                m260 = v90;
                            }
                            u32 m261;
                            if (m259 == 0) {
                                u32 t48 = (u32)__builtin_bswap32(m260);
                                m261 = t48;
                            } else {
                                m261 = m260;
                            }
                            self->mUnk80 = m261;
                        }
                    } else {
                        if (m27 != 0x20E5559u) {
                            if (m27 != 0x5BC0F6Du) {
                                goto tail0;
                            }
                            u32 v92 = (u32)At<u8>(a1, 0x29);
                            At<u8>(loc20, 0x0) = 0x0;
                            u32 m278;
                            if (v92 == 0) {
                                Fn_CInputStream_Read(a1, (loc20 + 0x0), 0x1, 0x0);
                                u32 v93 = (u32)At<u8>(loc20, 0x0);
                                m278 = v93;
                            } else {
                                u64 v94 = At<u64>(a1, 0x20);
                                u64 v95 = At<u64>(a1, 0x8);
                                u64 t49 = (u64)((u8*)v94) + v95;
                                u32 v96 = (u32)At<u8>((void*)t49, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v95 + 0x1;
                                u64 v97 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v97 + 0x1;
                                m278 = v96;
                            }
                            u32 t50 = (u32)((m278 != 0x0u) ? 1 : 0);
                            self->mUnk90 = (u8)t50;
                        } else {
                            Fn_7100144F8C((loc20 + 0x0), a1);
                            u64 v98 = At<u64>(loc20, 0x0);
                            u64 v99 = At<u64>(loc20, 0x8);
                            self->mUnk08 = v98;
                            self->mUnk10 = v99;
                        }
                    }
                }
            }
            goto tail6;
            tail0:;
            {
                Fn_CInputStream_Skip(a1, (u64)m37);
            }
            tail6:;
            u32 t51 = (u32)((u32)l1 + 0x1u);
            if (t51 != t2) {
                l1 = (u64)t51;
                continue;
            } else {
                break;
            }
        }
    }
}

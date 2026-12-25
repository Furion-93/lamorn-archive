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

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
Result Fn_71002EDCB0(void*, u32, u64) __asm__("Fn_71002EDCB0");
u64 Fn_7100536220(void*, void*, u64, u32) __asm__("Fn_7100536220");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");
void Fn_ReserveArenaShared53643C(u64, u64) __asm__("_Z24ReserveArenaShared53643CP16ArenaSharedArraym");

struct Obj660D00 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0x10];
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u8 mPad50[0x10];
    u32 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64
    u64 mUnk68;  // 0x68
    u8 mUnk70;  // 0x70
};

void Fn_7100660D00(Obj660D00* self, u8* a1, u64 a2) __asm__("Fn_7100660D00");

// 0x7100660D00
void Fn_7100660D00(Obj660D00* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x70];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc10, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc10, 0x0);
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
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    if (!(t2 == 0)) {
        u64 v7 = At<u64>(G_7101822E08, 0);
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc10, 0x0) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
                u32 v9 = At<u32>(loc10, 0x0);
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
            At<u16>(loc10, 0x0) = 0x0;
            u32 m11;
            u32 m12;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x2, 0x0);
                u32 v16 = (u32)At<u16>(loc10, 0x0);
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
            if ((s32)m9 > (s32)0x8D307FAu) {
                if (m9 == 0x8D307FBu) {
                    u32 v22 = (u32)At<u8>(a1, 0x29);
                    At<u32>(loc10, 0x0) = 0x0;
                    u32 m16;
                    u32 m15;
                    if (v22 == 0) {
                        Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
                        u32 v23 = At<u32>(loc10, 0x0);
                        u32 v24 = At<u32>(a1, 0x38);
                        m16 = v24;
                        m15 = v23;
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
                        u32 t8 = (u32)__builtin_bswap32(m15);
                        m17 = t8;
                    } else {
                        m17 = m15;
                    }
                    if (m17 == 0) {
                        At<u64>(loc10, 0x0) = 0x0;
                        At<u64>(loc10, 0x8) = v7;
                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    } else {
                        new ((loc10 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m17, a2));
                    }
                    u64 v29 = At<u64>(loc10, 0x0);
                    u64 v30 = At<u64>(loc10, 0x8);
                    __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v31 = self->mUnk10;
                    u64 m27;
                    if (v31 == v29) {
                        m27 = v30;
                    } else {
                        u64 v32 = self->mUnk18;
                        u32 m23;
                        u32 t18 = __atomic_sub_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m23 = t18;
                        if ((s32)m23 <= (s32)0x0u) {
                            u64 v33 = self->mUnk18;
                            u64 v34 = At<u64>((void*)v33, 0x0);
                            u64 v35 = At<u64>((void*)v34, 0x8);
                            ((void (*)(u64, u32))v35)(v33, 0x0);
                        }
                        self->mUnk10 = v29;
                        self->mUnk18 = v30;
                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m27 = v7;
                    }
                    u32 m31;
                    u32 t26 = __atomic_sub_fetch((u32*)((u8*)m27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m31 = t26;
                    if ((s32)m31 <= (s32)0x0u) {
                        u64 v36 = At<u64>((void*)m27, 0x0);
                        u64 v37 = At<u64>((void*)v36, 0x8);
                        ((void (*)(u64, u32))v37)(m27, 0x0);
                    }
                    u64 v38 = At<u64>(loc10, 0x8);
                    u32 m33;
                    u32 t30 = __atomic_sub_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m33 = t30;
                    if ((s32)m33 <= (s32)0x0u) {
                        u64 v39 = At<u64>(loc10, 0x8);
                        u64 v40 = At<u64>((void*)v39, 0x0);
                        u64 v41 = At<u64>((void*)v40, 0x8);
                        ((void (*)(u64, u32))v41)(v39, 0x0);
                    }
                } else {
                    if (m9 != 0x348AD29Bu) {
                        if (m9 != 0x39A8D2CEu) {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            u32 v42 = self->mUnk60;
                            At<void*>(loc8, 0x0) = (u8*)self + 0x50;
                            u64 r9 = Fn_7100536220((u8*)self + 0x50, a1, a2, (u64)v42);
                            if (!((u32)r9 == 0)) {
                                u64 l2 = 0x0;
                                for (;;) {
                                    u32 v43 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(loc10, 0x0) = 0x0;
                                    u32 m34;
                                    if (v43 == 0) {
                                        Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
                                        u32 v44 = At<u32>(loc10, 0x0);
                                        m34 = v44;
                                    } else {
                                        u64 v45 = At<u64>(a1, 0x20);
                                        u64 v46 = At<u64>(a1, 0x8);
                                        u64 t33 = (u64)((u8*)v45) + v46;
                                        u32 v47 = At<u32>((void*)t33, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v46 + 0x4;
                                        u64 v48 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v48 + 0x4;
                                        m34 = v47;
                                    }
                                    u32 v49 = At<u32>(a1, 0x38);
                                    u32 m35;
                                    if (v49 == 0) {
                                        u32 t34 = (u32)__builtin_bswap32(m34);
                                        m35 = t34;
                                    } else {
                                        m35 = m34;
                                    }
                                    if (m35 == 0) {
                                        At<u64>(loc10, 0x0) = 0x0;
                                        At<u64>(loc10, 0x8) = v7;
                                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    } else {
                                        new ((loc10 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m35, a2));
                                    }
                                    u64 v50 = At<u64>(loc10, 0x0);
                                    u64 v51 = At<u64>(loc10, 0x8);
                                    __atomic_add_fetch((u32*)((u8*)v51 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u32 v52 = self->mUnk60;
                                    u32 v53 = self->mUnk64;
                                    u32 m40;
                                    if ((s32)v52 >= (s32)v53) {
                                        u64 v54 = At<u64>(loc8, 0x0);
                                        u32 t43 = (u32)(v53 << 1);
                                        u32 t44 = (u32)((v53 == 0x0u) ? 0x4u : t43);
                                        u64 t45 = (u64)(s32)t44;
                                        Fn_ReserveArenaShared53643C(v54, t45);
                                        u32 v55 = self->mUnk60;
                                        m40 = v55;
                                    } else {
                                        m40 = v52;
                                    }
                                    u64 v56 = self->mUnk68;
                                    u32 t46 = (u32)(m40 + 0x1u);
                                    self->mUnk60 = t46;
                                    u64 t47 = (u64)(v56 + ((u64)(s32)m40 << 4));
                                    At<u64>((void*)t47, 0x0) = v50;
                                    At<u64>((void*)t47, 0x8) = v51;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u32 m44;
                                    u32 t53 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m44 = t53;
                                    if ((s32)m44 <= (s32)0x0u) {
                                        u64 v57 = At<u64>((void*)v7, 0x0);
                                        u64 v58 = At<u64>((void*)v57, 0x8);
                                        ((void (*)(u64, u32))v58)(v7, 0x0);
                                    }
                                    u64 v59 = At<u64>(loc10, 0x8);
                                    u32 m46;
                                    u32 t57 = __atomic_sub_fetch((u32*)((u8*)v59 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m46 = t57;
                                    if ((s32)m46 <= (s32)0x0u) {
                                        u64 v60 = At<u64>(loc10, 0x8);
                                        u64 v61 = At<u64>((void*)v60, 0x0);
                                        u64 v62 = At<u64>((void*)v61, 0x8);
                                        ((void (*)(u64, u32))v62)(v60, 0x0);
                                    }
                                    u32 t60 = (u32)((u32)l2 + 0x1u);
                                    if (t60 != (u32)r9) {
                                        l2 = (u64)t60;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    } else {
                        u32 v63 = (u32)At<u8>(a1, 0x29);
                        At<u32>(loc10, 0x0) = 0x0;
                        u32 m55;
                        u32 m54;
                        if (v63 == 0) {
                            Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
                            u32 v64 = At<u32>(loc10, 0x0);
                            u32 v65 = At<u32>(a1, 0x38);
                            m55 = v65;
                            m54 = v64;
                        } else {
                            u64 v66 = At<u64>(a1, 0x20);
                            u64 v67 = At<u64>(a1, 0x8);
                            u64 t61 = (u64)((u8*)v66) + v67;
                            u32 v68 = At<u32>((void*)t61, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v67 + 0x4;
                            u64 v69 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v69 + 0x4;
                            m55 = m11;
                            m54 = v68;
                        }
                        u32 m56;
                        if (m55 == 0) {
                            u32 t62 = (u32)__builtin_bswap32(m54);
                            m56 = t62;
                        } else {
                            m56 = m54;
                        }
                        if (m56 == 0) {
                            At<u64>(loc10, 0x0) = 0x0;
                            At<u64>(loc10, 0x8) = v7;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        } else {
                            new ((loc10 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m56, a2));
                        }
                        u64 v70 = At<u64>(loc10, 0x0);
                        u64 v71 = At<u64>(loc10, 0x8);
                        __atomic_add_fetch((u32*)((u8*)v71 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v72 = self->mUnk00;
                        u64 m66;
                        if (v72 == v70) {
                            m66 = v71;
                        } else {
                            u64 v73 = self->mUnk08;
                            u32 m62;
                            u32 t72 = __atomic_sub_fetch((u32*)((u8*)v73 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m62 = t72;
                            if ((s32)m62 <= (s32)0x0u) {
                                u64 v74 = self->mUnk08;
                                u64 v75 = At<u64>((void*)v74, 0x0);
                                u64 v76 = At<u64>((void*)v75, 0x8);
                                ((void (*)(u64, u32))v76)(v74, 0x0);
                            }
                            self->mUnk00 = v70;
                            self->mUnk08 = v71;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m66 = v7;
                        }
                        u32 m70;
                        u32 t80 = __atomic_sub_fetch((u32*)((u8*)m66 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m70 = t80;
                        if ((s32)m70 <= (s32)0x0u) {
                            u64 v77 = At<u64>((void*)m66, 0x0);
                            u64 v78 = At<u64>((void*)v77, 0x8);
                            ((void (*)(u64, u32))v78)(m66, 0x0);
                        }
                        u64 v79 = At<u64>(loc10, 0x8);
                        u32 m72;
                        u32 t84 = __atomic_sub_fetch((u32*)((u8*)v79 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m72 = t84;
                        if ((s32)m72 <= (s32)0x0u) {
                            u64 v80 = At<u64>(loc10, 0x8);
                            u64 v81 = At<u64>((void*)v80, 0x0);
                            u64 v82 = At<u64>((void*)v81, 0x8);
                            ((void (*)(u64, u32))v82)(v80, 0x0);
                        }
                    }
                }
            } else {
                if (m9 != 0x88AF0096u) {
                    if (m9 != 0xA51969E6u) {
                        if (m9 != 0xD379BFE9u) {
                            Fn_CInputStream_Skip(a1, (u64)m13);
                        } else {
                            u32 v83 = self->mUnk40;
                            At<void*>(loc8, 0x0) = (u8*)self + 0x30;
                            u64 r21 = Fn_7100536220((u8*)self + 0x30, a1, a2, (u64)v83);
                            if (!((u32)r21 == 0)) {
                                u64 l3 = 0x0;
                                for (;;) {
                                    u32 v84 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(loc10, 0x0) = 0x0;
                                    u32 m77;
                                    if (v84 == 0) {
                                        Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
                                        u32 v85 = At<u32>(loc10, 0x0);
                                        m77 = v85;
                                    } else {
                                        u64 v86 = At<u64>(a1, 0x20);
                                        u64 v87 = At<u64>(a1, 0x8);
                                        u64 t87 = (u64)((u8*)v86) + v87;
                                        u32 v88 = At<u32>((void*)t87, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v87 + 0x4;
                                        u64 v89 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v89 + 0x4;
                                        m77 = v88;
                                    }
                                    u32 v90 = At<u32>(a1, 0x38);
                                    u32 m78;
                                    if (v90 == 0) {
                                        u32 t88 = (u32)__builtin_bswap32(m77);
                                        m78 = t88;
                                    } else {
                                        m78 = m77;
                                    }
                                    if (m78 == 0) {
                                        At<u64>(loc10, 0x0) = 0x0;
                                        At<u64>(loc10, 0x8) = v7;
                                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    } else {
                                        new ((loc10 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m78, a2));
                                    }
                                    u64 v91 = At<u64>(loc10, 0x0);
                                    u64 v92 = At<u64>(loc10, 0x8);
                                    __atomic_add_fetch((u32*)((u8*)v92 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u32 v93 = self->mUnk40;
                                    u32 v94 = self->mUnk44;
                                    u32 m83;
                                    if ((s32)v93 >= (s32)v94) {
                                        u64 v95 = At<u64>(loc8, 0x0);
                                        u32 t97 = (u32)(v94 << 1);
                                        u32 t98 = (u32)((v94 == 0x0u) ? 0x4u : t97);
                                        u64 t99 = (u64)(s32)t98;
                                        Fn_ReserveArenaShared53643C(v95, t99);
                                        u32 v96 = self->mUnk40;
                                        m83 = v96;
                                    } else {
                                        m83 = v93;
                                    }
                                    u64 v97 = self->mUnk48;
                                    u32 t100 = (u32)(m83 + 0x1u);
                                    self->mUnk40 = t100;
                                    u64 t101 = (u64)(v97 + ((u64)(s32)m83 << 4));
                                    At<u64>((void*)t101, 0x0) = v91;
                                    At<u64>((void*)t101, 0x8) = v92;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u32 m87;
                                    u32 t107 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m87 = t107;
                                    if ((s32)m87 <= (s32)0x0u) {
                                        u64 v98 = At<u64>((void*)v7, 0x0);
                                        u64 v99 = At<u64>((void*)v98, 0x8);
                                        ((void (*)(u64, u32))v99)(v7, 0x0);
                                    }
                                    u64 v100 = At<u64>(loc10, 0x8);
                                    u32 m89;
                                    u32 t111 = __atomic_sub_fetch((u32*)((u8*)v100 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m89 = t111;
                                    if ((s32)m89 <= (s32)0x0u) {
                                        u64 v101 = At<u64>(loc10, 0x8);
                                        u64 v102 = At<u64>((void*)v101, 0x0);
                                        u64 v103 = At<u64>((void*)v102, 0x8);
                                        ((void (*)(u64, u32))v103)(v101, 0x0);
                                    }
                                    u32 t114 = (u32)((u32)l3 + 0x1u);
                                    if (t114 != (u32)r21) {
                                        l3 = (u64)t114;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    } else {
                        u32 v104 = (u32)At<u8>(a1, 0x29);
                        At<u8>(loc10, 0x0) = 0x0;
                        u32 m97;
                        if (v104 == 0) {
                            Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x1, 0x0);
                            u32 v105 = (u32)At<u8>(loc10, 0x0);
                            m97 = v105;
                        } else {
                            u64 v106 = At<u64>(a1, 0x20);
                            u64 v107 = At<u64>(a1, 0x8);
                            u64 t115 = (u64)((u8*)v106) + v107;
                            u32 v108 = (u32)At<u8>((void*)t115, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v107 + 0x1;
                            u64 v109 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v109 + 0x1;
                            m97 = v108;
                        }
                        u32 t116 = (u32)((m97 != 0x0u) ? 1 : 0);
                        self->mUnk70 = (u8)t116;
                    }
                } else {
                    u32 v110 = (u32)At<u8>(a1, 0x29);
                    At<u32>(loc10, 0x0) = 0x0;
                    u32 m102;
                    u32 m101;
                    if (v110 == 0) {
                        Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
                        u32 v111 = At<u32>(loc10, 0x0);
                        u32 v112 = At<u32>(a1, 0x38);
                        m102 = v112;
                        m101 = v111;
                    } else {
                        u64 v113 = At<u64>(a1, 0x20);
                        u64 v114 = At<u64>(a1, 0x8);
                        u64 t117 = (u64)((u8*)v113) + v114;
                        u32 v115 = At<u32>((void*)t117, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v114 + 0x4;
                        u64 v116 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v116 + 0x4;
                        m102 = m11;
                        m101 = v115;
                    }
                    u32 m103;
                    if (m102 == 0) {
                        u32 t118 = (u32)__builtin_bswap32(m101);
                        m103 = t118;
                    } else {
                        m103 = m101;
                    }
                    if (m103 == 0) {
                        At<u64>(loc10, 0x0) = 0x0;
                        At<u64>(loc10, 0x8) = v7;
                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    } else {
                        new ((loc10 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m103, a2));
                    }
                    u64 v117 = At<u64>(loc10, 0x0);
                    u64 v118 = At<u64>(loc10, 0x8);
                    __atomic_add_fetch((u32*)((u8*)v118 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v119 = self->mUnk20;
                    u64 m113;
                    if (v119 == v117) {
                        m113 = v118;
                    } else {
                        u64 v120 = self->mUnk28;
                        u32 m109;
                        u32 t128 = __atomic_sub_fetch((u32*)((u8*)v120 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m109 = t128;
                        if ((s32)m109 <= (s32)0x0u) {
                            u64 v121 = self->mUnk28;
                            u64 v122 = At<u64>((void*)v121, 0x0);
                            u64 v123 = At<u64>((void*)v122, 0x8);
                            ((void (*)(u64, u32))v123)(v121, 0x0);
                        }
                        self->mUnk20 = v117;
                        self->mUnk28 = v118;
                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m113 = v7;
                    }
                    u32 m117;
                    u32 t136 = __atomic_sub_fetch((u32*)((u8*)m113 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m117 = t136;
                    if ((s32)m117 <= (s32)0x0u) {
                        u64 v124 = At<u64>((void*)m113, 0x0);
                        u64 v125 = At<u64>((void*)v124, 0x8);
                        ((void (*)(u64, u32))v125)(m113, 0x0);
                    }
                    u64 v126 = At<u64>(loc10, 0x8);
                    u32 m119;
                    u32 t140 = __atomic_sub_fetch((u32*)((u8*)v126 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m119 = t140;
                    if ((s32)m119 <= (s32)0x0u) {
                        u64 v127 = At<u64>(loc10, 0x8);
                        u64 v128 = At<u64>((void*)v127, 0x0);
                        u64 v129 = At<u64>((void*)v128, 0x8);
                        ((void (*)(u64, u32))v129)(v127, 0x0);
                    }
                }
            }
            u32 t143 = (u32)((u32)l1 + 0x1u);
            if (t143 != t2) {
                l1 = (u64)t143;
                continue;
            } else {
                break;
            }
        }
    }
}

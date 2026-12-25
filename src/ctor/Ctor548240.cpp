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
u64 Fn_710018F598(void*, void*) __asm__("Fn_710018F598");
Result Fn_71002EDCB0(void*, u64, u64) __asm__("Fn_71002EDCB0");
u64 Fn_71005489CC(u64, void*) __asm__("Fn_71005489CC");
u64 Fn_7100548BC0(u64, void*, u64, u64) __asm__("Fn_7100548BC0");
Pair2 Fn_7100548DD0(u64, u64) __asm__("Fn_7100548DD0");
u64 Fn_7100548FB0(u64, void*, u64) __asm__("Fn_7100548FB0");
u64 Fn_710054A920(void*) __asm__("Fn_710054A920");
u64 Fn_710054A960(void*) __asm__("Fn_710054A960");
u64 Fn_CInputStream_Read(void*, void*, u64, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_Init549410(u64, void*, u64) __asm__("_Z10Init549410P9Obj549410Phm");
u64 Fn_ReadBool(void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 Fn_ReadProperties549974(u64, void*, u64) __asm__("_Z20ReadProperties549974P16Properties549974R12CInputStreamRK14LooseDataScope");
u64 Fn_ReadProps5496B4(u64, void*, u64) __asm__("_Z15ReadProps5496B4P11Props5496B4R12CInputStreamRK14LooseDataScope");

struct Obj548240 {
    u8 mPad0[0x38];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
    u8 mPad48[0x2E0];
    u64 mUnk328;  // 0x328
    u64 mUnk330;  // 0x330
    u8 mPad338[0x90];
    u32 mUnk3C8;  // 0x3C8
    u32 mUnk3CC;  // 0x3CC
    u32 mUnk3D0;  // 0x3D0
    u32 mUnk3D4;  // 0x3D4
    u32 mUnk3D8;  // 0x3D8
    u8 mUnk3DC;  // 0x3DC
    u8 mUnk3DD;  // 0x3DD
    u8 mPad3DE[0x1];
    u8 mUnk3DF;  // 0x3DF
};

void Init548240(Obj548240* self, u8* a1, u64 a2);

// 0x7100548240
void Init548240(Obj548240* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x38];
    alignas(16) u8 loc40[0x70];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc40, 0x0) = 0x0;
    u32 m16;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (loc40 + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc40, 0x0);
        m16 = v1;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t2 = (u32)(m16);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8))));  // cold
    if (!(t2 == 0)) {
        At<void*>(loc8, 0x28) = (u8*)self + 0x340;
        At<void*>(loc8, 0x18) = (u8*)self + 0x1B8;
        At<void*>(loc8, 0x20) = (u8*)self + 0x338;
        At<void*>(loc8, 0x0) = (u8*)self + 0x48;
        At<void*>(loc8, 0x8) = (u8*)self + 0x28;
        At<void*>(loc8, 0x30) = (u8*)self + 0x10;
        At<void*>(loc8, 0x10) = (u8*)self + 0x8;
        u64 v7 = (u64)Got_7101822E08;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc40, 0x0) = 0x0;
            u32 m24;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (loc40 + 0x0), 0x4, 0x0);
                u32 v9 = At<u32>(loc40, 0x0);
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
            At<u16>(loc40, 0x0) = 0x0;
            u32 m35;
            u32 m36;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (loc40 + 0x0), 0x2, 0x0);
                u32 v16 = (u32)At<u16>(loc40, 0x0);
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
            if ((s32)m27 > (s32)0x40C72AB9u) {
                if ((s32)m27 <= (s32)0x6E8BD961u) {
                    if ((s32)m27 > (s32)0x6A1BCF60u) {
                        if (m27 != 0x6A1BCF61u) {
                            goto tail0;
                        }
                        u64 v22 = At<u64>(loc8, 0x20);
                        Fn_ReadProperties549974(v22, a1, a2);
                    } else {
                        if (m27 != 0x50405E85u) {
                            if (m27 != 0x40C72ABAu) {
                                if (m27 != 0x47DEA20Fu) {
                                    goto tail0;
                                }
                                u64 r4 = Fn_710054A960(a1);
                                self->mUnk3C8 = (u32)r4;
                            } else {
                                u32 v23 = (u32)At<u8>(a1, 0x29);
                                At<u8>(loc40, 0x0) = 0x0;
                                u32 m45;
                                if (v23 == 0) {
                                    Fn_CInputStream_Read(a1, (loc40 + 0x0), 0x1, 0x0);
                                    u32 v24 = (u32)At<u8>(loc40, 0x0);
                                    m45 = v24;
                                } else {
                                    u64 v25 = At<u64>(a1, 0x20);
                                    u64 v26 = At<u64>(a1, 0x8);
                                    u64 t7 = (u64)((u8*)v25) + v26;
                                    u32 v27 = (u32)At<u8>((void*)t7, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v26 + 0x1;
                                    u64 v28 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v28 + 0x1;
                                    m45 = v27;
                                }
                                u32 t8 = (u32)((m45 != 0x0u) ? 1 : 0);
                                self->mUnk3DF = (u8)t8;
                            }
                        } else {
                            u32 v29 = self->mUnk38;
                            u64 v30 = At<u64>(loc8, 0x8);
                            u64 r6 = Fn_7100548BC0(v30, a1, a2, (u64)v29);
                            if (!((u32)r6 == 0)) {
                                u64 l2 = 0x0;
                                for (;;) {
                                    u32 v31 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(loc40, 0x0) = 0x0;
                                    u32 m61;
                                    if (v31 == 0) {
                                        Fn_CInputStream_Read(a1, (loc40 + 0x0), 0x4, 0x0);
                                        u32 v32 = At<u32>(loc40, 0x0);
                                        m61 = v32;
                                    } else {
                                        u64 v33 = At<u64>(a1, 0x20);
                                        u64 v34 = At<u64>(a1, 0x8);
                                        u64 t9 = (u64)((u8*)v33) + v34;
                                        u32 v35 = At<u32>((void*)t9, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v34 + 0x4;
                                        u64 v36 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v36 + 0x4;
                                        m61 = v35;
                                    }
                                    u32 v37 = At<u32>(a1, 0x38);
                                    u32 m64;
                                    if (v37 == 0) {
                                        u32 t10 = (u32)__builtin_bswap32(m61);
                                        m64 = t10;
                                    } else {
                                        m64 = m61;
                                    }
                                    u64 m72;
                                    if (m64 == 0) {
                                        At<u64>(loc40, 0x0) = 0x0;
                                        At<u64>(loc40, 0x8) = v7;
                                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m72 = (u64)m64;
                                    } else {
                                        new ((loc40 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m64, a2));
                                        m72 = 0x0;
                                    }
                                    u64 v38 = At<u64>(loc40, 0x0);
                                    u64 v39 = At<u64>(loc40, 0x8);
                                    __atomic_add_fetch((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u32 v40 = self->mUnk38;
                                    u32 v41 = self->mUnk3C;
                                    u32 m85;
                                    u64 m83;
                                    if ((s32)v40 >= (s32)v41) {
                                        u64 v42 = At<u64>(loc8, 0x8);
                                        u32 t19 = (u32)(v41 << 1);
                                        u32 t20 = (u32)((v41 == 0x0u) ? 0x4u : t19);
                                        u64 t21 = (u64)(s32)t20;
                                        Pair2 p9 = Fn_7100548DD0(v42, t21);
                                        u64 y9 = p9.y;
                                        u32 v43 = self->mUnk38;
                                        m85 = v43;
                                        m83 = y9;
                                    } else {
                                        m85 = v40;
                                        m83 = m72;
                                    }
                                    u64 v44 = self->mUnk40;
                                    u32 t22 = (u32)(m85 + 0x1u);
                                    self->mUnk38 = t22;
                                    u64 t23 = (u64)(v44 + ((u64)(s32)m85 << 4));
                                    At<u64>((void*)t23, 0x0) = v38;
                                    At<u64>((void*)t23, 0x8) = v39;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u32 m90;
                                    u32 t29 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m90 = t29;
                                    u64 m96;
                                    if ((s32)m90 > (s32)0x0u) {
                                        m96 = m83;
                                    } else {
                                        u64 v45 = At<u64>((void*)v7, 0x0);
                                        u64 v46 = At<u64>((void*)v45, 0x8);
                                        Pair2 p10 = ((Pair2 (*)(u64, u64))v46)(v7, m83);
                                        u64 y10 = p10.y;
                                        m96 = y10;
                                    }
                                    u64 v47 = At<u64>(loc40, 0x8);
                                    u32 m101;
                                    u32 t33 = __atomic_sub_fetch((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m101 = t33;
                                    if ((s32)m101 <= (s32)0x0u) {
                                        u64 v48 = At<u64>(loc40, 0x8);
                                        u64 v49 = At<u64>((void*)v48, 0x0);
                                        u64 v50 = At<u64>((void*)v49, 0x8);
                                        ((u64 (*)(u64, u64))v50)(v48, m96);
                                    }
                                    u32 t36 = (u32)((u32)l2 + 0x1u);
                                    if (t36 != (u32)r6) {
                                        l2 = (u64)t36;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)m27 > (s32)0x7199A962u) {
                        if (m27 != 0x7ECC452Au) {
                            if (m27 != 0x7199A963u) {
                                goto tail0;
                            }
                            u32 v51 = (u32)At<u8>(a1, 0x29);
                            At<u8>(loc40, 0x0) = 0x0;
                            u32 m169;
                            if (v51 == 0) {
                                Fn_CInputStream_Read(a1, (loc40 + 0x0), 0x1, 0x0);
                                u32 v52 = (u32)At<u8>(loc40, 0x0);
                                m169 = v52;
                            } else {
                                u64 v53 = At<u64>(a1, 0x20);
                                u64 v54 = At<u64>(a1, 0x8);
                                u64 t37 = (u64)((u8*)v53) + v54;
                                u32 v55 = (u32)At<u8>((void*)t37, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v54 + 0x1;
                                u64 v56 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v56 + 0x1;
                                m169 = v55;
                            }
                            u32 t38 = (u32)((m169 != 0x0u) ? 1 : 0);
                            self->mUnk3DC = (u8)t38;
                        } else {
                            u64 v57 = At<u64>(loc8, 0x10);
                            Fn_71005489CC(v57, a1);
                        }
                    } else {
                        if (m27 == 0x6E8BD962u) {
                            u32 v58 = (u32)At<u8>(a1, 0x29);
                            At<u32>(loc40, 0x0) = 0x0;
                            u32 m187;
                            u32 m188;
                            if (v58 == 0) {
                                Fn_CInputStream_Read(a1, (loc40 + 0x0), 0x4, 0x0);
                                u32 v59 = At<u32>(loc40, 0x0);
                                u32 v60 = At<u32>(a1, 0x38);
                                m187 = v60;
                                m188 = v59;
                            } else {
                                u64 v61 = At<u64>(a1, 0x20);
                                u64 v62 = At<u64>(a1, 0x8);
                                u64 t39 = (u64)((u8*)v61) + v62;
                                u32 v63 = At<u32>((void*)t39, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v62 + 0x4;
                                u64 v64 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v64 + 0x4;
                                m187 = m35;
                                m188 = v63;
                            }
                            u32 m189;
                            if (m187 == 0) {
                                u32 t40 = (u32)__builtin_bswap32(m188);
                                m189 = t40;
                            } else {
                                m189 = m188;
                            }
                            self->mUnk3CC = m189;
                        } else {
                            if (m27 != 0x714A49D6u) {
                                goto tail0;
                            }
                            u32 v65 = (u32)At<u8>(a1, 0x29);
                            At<u32>(loc40, 0x0) = 0x0;
                            u32 m197;
                            u32 m198;
                            if (v65 == 0) {
                                Fn_CInputStream_Read(a1, (loc40 + 0x0), 0x4, 0x0);
                                u32 v66 = At<u32>(loc40, 0x0);
                                u32 v67 = At<u32>(a1, 0x38);
                                m197 = v67;
                                m198 = v66;
                            } else {
                                u64 v68 = At<u64>(a1, 0x20);
                                u64 v69 = At<u64>(a1, 0x8);
                                u64 t41 = (u64)((u8*)v68) + v69;
                                u32 v70 = At<u32>((void*)t41, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v69 + 0x4;
                                u64 v71 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v71 + 0x4;
                                m197 = m35;
                                m198 = v70;
                            }
                            u32 m199;
                            if (m197 == 0) {
                                u32 t42 = (u32)__builtin_bswap32(m198);
                                m199 = t42;
                            } else {
                                m199 = m198;
                            }
                            self->mUnk3D4 = m199;
                        }
                    }
                }
            } else {
                u64 m302;
                if ((s32)m27 > (s32)0x415103Eu) {
                    if (m27 == 0x691B5A8u) {
                        u64 v72 = At<u64>(loc8, 0x18);
                        m302 = v72;
                        goto tail4;
                    }
                    if (m27 != 0x1E96EB16u) {
                        if (m27 != 0x415103Fu) {
                            goto tail0;
                        }
                        u32 v73 = (u32)At<u8>(a1, 0x29);
                        At<u8>(loc40, 0x0) = 0x0;
                        u32 m238;
                        if (v73 == 0) {
                            Fn_CInputStream_Read(a1, (loc40 + 0x0), 0x1, 0x0);
                            u32 v74 = (u32)At<u8>(loc40, 0x0);
                            m238 = v74;
                        } else {
                            u64 v75 = At<u64>(a1, 0x20);
                            u64 v76 = At<u64>(a1, 0x8);
                            u64 t43 = (u64)((u8*)v75) + v76;
                            u32 v77 = (u32)At<u8>((void*)t43, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v76 + 0x1;
                            u64 v78 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v78 + 0x1;
                            m238 = v77;
                        }
                        u32 t44 = (u32)((m238 != 0x0u) ? 1 : 0);
                        self->mUnk3DD = (u8)t44;
                    } else {
                        u64 v79 = At<u64>(loc8, 0x28);
                        Fn_ReadProps5496B4(v79, a1, a2);
                    }
                } else {
                    if ((s32)m27 <= (s32)0xCB91ED47u) {
                        if (!(m27 != 0x868412A2u)) {
                            u64 v87 = At<u64>(loc8, 0x0);
                            m302 = v87;
                            goto tail4;
                        }
                        if (m27 != 0x90198BE3u) {
                            if (m27 != 0x8C31724Du) {
                                goto tail0;
                            }
                            u64 r18 = Fn_710054A920(a1);
                            self->mUnk3D8 = (u32)r18;
                        } else {
                            u32 v80 = (u32)At<u8>(a1, 0x29);
                            At<u32>(loc40, 0x0) = 0x0;
                            u32 m256;
                            u32 m257;
                            if (v80 == 0) {
                                Fn_CInputStream_Read(a1, (loc40 + 0x0), 0x4, 0x0);
                                u32 v81 = At<u32>(loc40, 0x0);
                                u32 v82 = At<u32>(a1, 0x38);
                                m256 = v82;
                                m257 = v81;
                            } else {
                                u64 v83 = At<u64>(a1, 0x20);
                                u64 v84 = At<u64>(a1, 0x8);
                                u64 t45 = (u64)((u8*)v83) + v84;
                                u32 v85 = At<u32>((void*)t45, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v84 + 0x4;
                                u64 v86 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v86 + 0x4;
                                m256 = m35;
                                m257 = v85;
                            }
                            u32 m258;
                            if (m256 == 0) {
                                u32 t46 = (u32)__builtin_bswap32(m257);
                                m258 = t46;
                            } else {
                                m258 = m257;
                            }
                            self->mUnk3D0 = m258;
                        }
                    } else {
                        if (m27 != 0x2EC111u) {
                            if (m27 != 0xCB91ED48u) {
                                if (m27 != 0xE1842DF7u) {
                                    goto tail0;
                                }
                                Fn_710018F598((loc40 + 0x0), a1);
                                u64 v88 = At<u64>(loc40, 0x0);
                                u64 v89 = At<u64>(loc40, 0x8);
                                self->mUnk328 = v88;
                                self->mUnk330 = v89;
                            } else {
                                Fn_ReadBool((u8*)self + 0x3DE, a1);
                            }
                        } else {
                            u64 v90 = At<u64>(loc8, 0x30);
                            Fn_Init549410(v90, a1, a2);
                        }
                    }
                }
                goto tail6;
                tail4:;
                {
                    Fn_7100548FB0(m302, a1, a2);
                }
                tail6:;
            }
            goto tail7;
            tail0:;
            {
                Fn_CInputStream_Skip(a1, (u64)m37);
            }
            tail7:;
            u32 t47 = (u32)((u32)l1 + 0x1u);
            if (t47 != t2) {
                u64 nl1 = (u64)t47;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }

}

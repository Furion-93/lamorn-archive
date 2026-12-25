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

extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
Result Fn_71002EDCB0(void*, u64, u64) __asm__("Fn_71002EDCB0");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_ReadKeyList1E2D58(void*, void*, u64) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");
void Fn_ReadProps5E16D0(u64, void*) __asm__("_Z15ReadProps5E16D0P11Props5E16D0R12CInputStream");
void Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Obj5E0D34 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    f32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mPad28[0x48];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u64 mUnk88;  // 0x88
    u8 mPad90[0x10];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u32 mUnkB4;  // 0xB4
    u64 mUnkB8;  // 0xB8
    u8 mPadC0[0x10];
    u32 mUnkD0;  // 0xD0
    u32 mUnkD4;  // 0xD4
    u32 mUnkD8;  // 0xD8
    u8 mUnkDC;  // 0xDC
    u8 mUnkDD;  // 0xDD
    u8 mUnkDE;  // 0xDE
    u8 mUnkDF;  // 0xDF
    u8 mUnkE0;  // 0xE0
};

void Init5E0D34(Obj5E0D34* self, u8* a1, u64 a2);

// 0x71005E0D34
void Init5E0D34(Obj5E0D34* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0xC0];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u64>(frame, 0x28) = a2;
    At<u16>(frame, 0x30) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x30), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x30);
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
        At<void*>(frame, 0x18) = (u8*)self + 0x70;
        At<void*>(frame, 0x20) = (u8*)self + 0xA0;
        At<void*>(frame, 0x8) = (u8*)self + 0x90;
        At<void*>(frame, 0x10) = (u8*)self + 0xC0;
        At<void*>(frame, 0x0) = (u8*)self + 0x28;
        u64 v7 = G_7101822E08;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x30) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);
                u32 v9 = At<u32>(frame, 0x30);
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
            At<u16>(frame, 0x30) = 0x0;
            u32 m11;
            u32 m12;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x30), 0x2, 0x0);
                u32 v16 = (u32)At<u16>(frame, 0x30);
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
            u64 m188;
            u64 m186;
            if ((s32)m9 <= (s32)0xD69A4F7Eu) {
                if ((s32)m9 > (s32)0xAE2F69E2u) {
                    if (m9 == 0xAE2F69E3u) {
                        u32 v22 = (u32)At<u8>(a1, 0x29);
                        At<u8>(frame, 0x30) = 0x0;
                        u32 m15;
                        if (v22 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x30), 0x1, 0x0);
                            u32 v23 = (u32)At<u8>(frame, 0x30);
                            m15 = v23;
                        } else {
                            u64 v24 = At<u64>(a1, 0x20);
                            u64 v25 = At<u64>(a1, 0x8);
                            u64 t7 = (u64)((u8*)v24) + v25;
                            u32 v26 = (u32)At<u8>((void*)t7, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v25 + 0x1;
                            u64 v27 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v27 + 0x1;
                            m15 = v26;
                        }
                        u32 t8 = (u32)((m15 != 0x0u) ? 1 : 0);
                        self->mUnkDE = (u8)t8;
                    } else {
                        if (m9 == 0xCA902A8Eu) {
                            u32 v28 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x30) = 0x0;
                            u32 m17;
                            if (v28 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x30), 0x1, 0x0);
                                u32 v29 = (u32)At<u8>(frame, 0x30);
                                m17 = v29;
                            } else {
                                u64 v30 = At<u64>(a1, 0x20);
                                u64 v31 = At<u64>(a1, 0x8);
                                u64 t9 = (u64)((u8*)v30) + v31;
                                u32 v32 = (u32)At<u8>((void*)t9, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v31 + 0x1;
                                u64 v33 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v33 + 0x1;
                                m17 = v32;
                            }
                            u32 t10 = (u32)((m17 != 0x0u) ? 1 : 0);
                            self->mUnkDF = (u8)t10;
                        } else {
                            if (m9 != 0xCEFDF6D5u) {
                                goto tail1;
                            }
                            u32 v34 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x30) = 0x0;
                            u32 m19;
                            u32 m20;
                            if (v34 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);
                                u32 v35 = At<u32>(frame, 0x30);
                                u32 v36 = At<u32>(a1, 0x38);
                                m19 = v36;
                                m20 = v35;
                            } else {
                                u64 v37 = At<u64>(a1, 0x20);
                                u64 v38 = At<u64>(a1, 0x8);
                                u64 t11 = (u64)((u8*)v37) + v38;
                                u32 v39 = At<u32>((void*)t11, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v38 + 0x4;
                                u64 v40 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v40 + 0x4;
                                m19 = m11;
                                m20 = v39;
                            }
                            u32 m21;
                            if (m19 == 0) {
                                u32 t12 = (u32)__builtin_bswap32(m20);
                                m21 = t12;
                            } else {
                                m21 = m20;
                            }
                            self->mUnkD8 = m21;
                        }
                    }
                } else {
                    if (m9 == 0x8D8A3C37u) {
                        u32 v41 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x30) = 0x0;
                        u32 m28;
                        u32 m27;
                        if (v41 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);
                            u32 v42 = At<u32>(frame, 0x30);
                            u32 v43 = At<u32>(a1, 0x38);
                            m28 = v43;
                            m27 = v42;
                        } else {
                            u64 v44 = At<u64>(a1, 0x20);
                            u64 v45 = At<u64>(a1, 0x8);
                            u64 t13 = (u64)((u8*)v44) + v45;
                            u32 v46 = At<u32>((void*)t13, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v45 + 0x4;
                            u64 v47 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v47 + 0x4;
                            m28 = m11;
                            m27 = v46;
                        }
                        u32 m29;
                        if (m28 == 0) {
                            u32 t14 = (u32)__builtin_bswap32(m27);
                            m29 = t14;
                        } else {
                            m29 = m27;
                        }
                        if (m29 == 0) {
                            At<u64>(frame, 0x30) = 0x0;
                            At<u64>(frame, 0x38) = v7;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        } else {
                            u64 v48 = At<u64>(frame, 0x28);
                            new ((frame + 0x30)) Result(Fn_71002EDCB0(a1, (u64)m29, v48));
                        }
                        u64 v49 = At<u64>(frame, 0x30);
                        u64 v50 = At<u64>(frame, 0x38);
                        __atomic_add_fetch((u32*)((u8*)v50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v51 = self->mUnk18;
                        u64 m39;
                        if ((u8*)v51 != (u8*)v49) {
                            u64 v52 = self->mUnk20;
                            u32 m35;
                            u32 t24 = __atomic_sub_fetch((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m35 = t24;
                            if ((s32)m35 <= (s32)0x0u) {
                                u64 v53 = self->mUnk20;
                                u64 v54 = At<u64>((void*)v53, 0x0);
                                u64 v55 = At<u64>((void*)v54, 0x8);
                                ((void (*)(u64, u64))v55)(v53, JUNK_X(1));
                            }
                            self->mUnk18 = v49;
                            self->mUnk20 = v50;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m39 = v7;
                        } else {
                            m39 = v50;
                        }
                        u32 m43;
                        u32 t32 = __atomic_sub_fetch((u32*)((u8*)m39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m43 = t32;
                        if ((s32)m43 <= (s32)0x0u) {
                            u64 v56 = At<u64>((void*)m39, 0x0);
                            u64 v57 = At<u64>((void*)v56, 0x8);
                            ((void (*)(u64, u64))v57)(m39, JUNK_X(1));
                        }
                        u64 v58 = At<u64>(frame, 0x38);
                        u32 m45;
                        u32 t36 = __atomic_sub_fetch((u32*)((u8*)v58 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m45 = t36;
                        if (!((s32)m45 > (s32)0x0u)) {
                            u64 v59 = At<u64>(frame, 0x38);
                            u64 v60 = At<u64>((void*)v59, 0x0);
                            u64 v61 = At<u64>((void*)v60, 0x8);
                            ((void (*)(u64, u64))v61)(v59, JUNK_X(1));
                        }
                    } else {
                        if (m9 == 0x98701F8Bu) {
                            u32 v62 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x30) = 0x0;
                            u32 m47;
                            if (v62 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x30), 0x1, 0x0);
                                u32 v63 = (u32)At<u8>(frame, 0x30);
                                m47 = v63;
                            } else {
                                u64 v64 = At<u64>(a1, 0x20);
                                u64 v65 = At<u64>(a1, 0x8);
                                u64 t39 = (u64)((u8*)v64) + v65;
                                u32 v66 = (u32)At<u8>((void*)t39, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v65 + 0x1;
                                u64 v67 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v67 + 0x1;
                                m47 = v66;
                            }
                            u32 t40 = (u32)((m47 != 0x0u) ? 1 : 0);
                            self->mUnkDD = (u8)t40;
                        } else {
                            if (m9 != 0xA9E8B806u) {
                                goto tail1;
                            }
                            Fn_ReadKeyList1E2D58((frame + 0x30), a1, 0x0);
                            u64 v68 = At<u64>(frame, 0x18);
                            if (!((u8*)((frame + 0x30)) == (u8*)v68)) {
                                u64 v80 = self->mUnk88;
                                self->mUnk80 = 0x0;
                                if (!(v80 == 0)) {
                                    u64 v81 = self->mUnk78;
                                    if ((u8*)v81 != (u8*)v80) {
                                        u64 v82 = G_710182C358;
                                        u64 v83 = G_710182C348;
                                        u64 t46 = (u64)(v80 - v83);
                                        u64 t47 = (u64)(t46 >> 17);
                                        u64 t48 = (u64)(t47 & 0x7FFFFFFFFFF8ull);
                                        u64 t49 = (u64)((u8*)v82) + t48;
                                        u64 v84 = At<u64>((void*)t49, 0x0);
                                        u64 v85 = G_710182C368;
                                        u64 t50 = (u64)((v84 == 0x0ull) ? v85 : v84);
                                        if (!(t50 == 0)) {
                                            u64 v86 = At<u64>((void*)t50, 0x0);
                                            u64 v87 = At<u64>((void*)v86, 0x30);
                                            ((void (*)(u64, u64))v87)(t50, v80);
                                        }
                                    }
                                }
                                u64 v88 = At<u64>(frame, 0x30);
                                u64 v89 = At<u64>(frame, 0x38);
                                self->mUnk70 = v88;
                                self->mUnk78 = 0x0;
                                if (v89 != 0) {
                                    u64 m84;
                                    if (v89 == (u64)(u64)((frame + 0x30))) {
                                        u64 v90 = At<u64>(frame, 0x18);
                                        m84 = v90;
                                    } else {
                                        At<void*>(frame, 0x38) = (frame + 0x30);
                                        m84 = v89;
                                    }
                                    self->mUnk78 = m84;
                                } else {
                                    At<void*>(frame, 0x38) = (frame + 0x30);
                                }
                                u32 v91 = At<u32>(frame, 0x40);
                                u32 v92 = At<u32>(frame, 0x44);
                                self->mUnk80 = v91;
                                self->mUnk84 = v92;
                                u64 v93 = At<u64>(frame, 0x48);
                                u64 v94 = At<u64>(frame, 0x50);
                                u64 v95 = At<u64>(frame, 0x8);
                                self->mUnk88 = v93;
                                m188 = v95;
                                m186 = v94;
                                goto tail0;
                            }
                            u64 v69 = At<u64>(frame, 0x48);
                            u64 v70 = At<u64>(frame, 0x38);
                            u64 v71 = At<u64>(frame, 0x50);
                            u64 v72 = At<u64>(frame, 0x8);
                            At<u64>((void*)v72, 0x0) = v71;
                            u32 v73 = At<u32>(frame, 0x57);
                            At<u32>((void*)v72, 0x7) = v73;
                            if (!((u8*)v70 == (u8*)v69)) {
                                if (!(v69 == 0)) {
                                    u64 v74 = G_710182C358;
                                    u64 v75 = G_710182C348;
                                    u64 t41 = (u64)(v69 - v75);
                                    u64 t42 = (u64)(t41 >> 17);
                                    u64 t43 = (u64)(t42 & 0x7FFFFFFFFFF8ull);
                                    u64 t44 = (u64)((u8*)v74) + t43;
                                    u64 v76 = At<u64>((void*)t44, 0x0);
                                    u64 v77 = G_710182C368;
                                    u64 t45 = (u64)((v76 == 0x0ull) ? v77 : v76);
                                    if (!(t45 == 0)) {
                                        u64 v78 = At<u64>((void*)t45, 0x0);
                                        u64 v79 = At<u64>((void*)v78, 0x30);
                                        ((void (*)(u64, u64))v79)(t45, v69);
                                    }
                                }
                            }
                        }
                    }
                }
                goto tail2;
                tail1:;
                {
                    u64 v96 = At<u64>(a1, 0x8);
                    u64 m98;
                    if (!(m13 != 0)) {
                        m98 = v96;
                        goto tail3;
                    }
                    {
                        u64 v97 = At<u64>(a1, 0x10);
                        u64 l2 = (u64)m13;
                        u64 l3 = v96;
                        for (;;) {
                            u64 t51 = (u64)(v97 - l3);
                            u64 t52 = (u64)((l2 < t51) ? l2 : t51);
                            if (t52 == 0) {
                                u64 v98 = At<u64>(a1, 0x0);
                                u64 v99 = At<u64>((void*)v98, 0x20);
                                u64 r15 = ((u64 (*)(void*, u64))v99)(a1, l2);
                                if ((((u32)r15 >> 0) & 1) != 0) {
                                    m98 = l3;
                                    goto tail3;
                                } else {
                                    break;
                                }
                            } else {
                                u64 t53 = (u64)(t52 + l3);
                                u64 t54 = (u64)(l2 - t52);
                                if ((u8*)l2 == (u8*)t52) {
                                    m98 = t53;
                                    goto tail3;
                                } else {
                                    u64 nl2 = t54;
                                    u64 nl3 = t53;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                }
                            }
                        }
                        goto tail4;
                    }
                    tail3:;
                    {
                        u64 v100 = At<u64>(a1, 0x30);
                        At<u64>(a1, 0x8) = m98;
                        u64 t55 = (u64)(v100 + (u64)m13);
                        At<u64>(a1, 0x30) = t55;
                    }
                    tail4:;
                }
                tail2:;
            } else {
                if ((s32)m9 <= (s32)0x5D825262u) {
                    if (m9 == 0xD69A4F7Fu) {
                        u32 v101 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x30) = 0x0;
                        u32 m103;
                        u32 m104;
                        if (v101 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);
                            u32 v102 = At<u32>(frame, 0x30);
                            u32 v103 = At<u32>(a1, 0x38);
                            m103 = v103;
                            m104 = v102;
                        } else {
                            u64 v104 = At<u64>(a1, 0x20);
                            u64 v105 = At<u64>(a1, 0x8);
                            u64 t56 = (u64)((u8*)v104) + v105;
                            u32 v106 = At<u32>((void*)t56, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v105 + 0x4;
                            u64 v107 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v107 + 0x4;
                            m103 = m11;
                            m104 = v106;
                        }
                        u32 m105;
                        if (m103 == 0) {
                            u32 t57 = (u32)__builtin_bswap32(m104);
                            m105 = t57;
                        } else {
                            m105 = m104;
                        }
                        self->mUnkD4 = m105;
                    } else {
                        if (m9 == 0x37B3D80Bu) {
                            u32 v108 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x30) = 0x0;
                            u32 m107;
                            if (v108 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x30), 0x1, 0x0);
                                u32 v109 = (u32)At<u8>(frame, 0x30);
                                m107 = v109;
                            } else {
                                u64 v110 = At<u64>(a1, 0x20);
                                u64 v111 = At<u64>(a1, 0x8);
                                u64 t58 = (u64)((u8*)v110) + v111;
                                u32 v112 = (u32)At<u8>((void*)t58, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v111 + 0x1;
                                u64 v113 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v113 + 0x1;
                                m107 = v112;
                            }
                            u32 t59 = (u32)((m107 != 0x0u) ? 1 : 0);
                            self->mUnkDC = (u8)t59;
                        } else {
                            if (m9 != 0x56F0280Bu) {
                                goto tail5;
                            }
                            Fn_ReadKeyList1E2D58((frame + 0x30), a1, 0x0);
                            u64 v114 = At<u64>(frame, 0x20);
                            if (!((u8*)((frame + 0x30)) == (u8*)v114)) {
                                u64 v126 = self->mUnkB8;
                                self->mUnkB0 = 0x0;
                                if (!(v126 == 0)) {
                                    u64 v127 = self->mUnkA8;
                                    if ((u8*)v127 != (u8*)v126) {
                                        u64 v128 = G_710182C358;
                                        u64 v129 = G_710182C348;
                                        u64 t65 = (u64)(v126 - v129);
                                        u64 t66 = (u64)(t65 >> 17);
                                        u64 t67 = (u64)(t66 & 0x7FFFFFFFFFF8ull);
                                        u64 t68 = (u64)((u8*)v128) + t67;
                                        u64 v130 = At<u64>((void*)t68, 0x0);
                                        u64 v131 = G_710182C368;
                                        u64 t69 = (u64)((v130 == 0x0ull) ? v131 : v130);
                                        if (!(t69 == 0)) {
                                            u64 v132 = At<u64>((void*)t69, 0x0);
                                            u64 v133 = At<u64>((void*)v132, 0x30);
                                            ((void (*)(u64, u64))v133)(t69, v126);
                                        }
                                    }
                                }
                                u64 v134 = At<u64>(frame, 0x30);
                                u64 v135 = At<u64>(frame, 0x38);
                                self->mUnkA0 = v134;
                                self->mUnkA8 = 0x0;
                                if (v135 != 0) {
                                    u64 m144;
                                    if (v135 != (u64)(u64)((frame + 0x30))) {
                                        At<void*>(frame, 0x38) = (frame + 0x30);
                                        m144 = v135;
                                    } else {
                                        u64 v136 = At<u64>(frame, 0x20);
                                        m144 = v136;
                                    }
                                    self->mUnkA8 = m144;
                                } else {
                                    At<void*>(frame, 0x38) = (frame + 0x30);
                                }
                                u32 v137 = At<u32>(frame, 0x40);
                                u32 v138 = At<u32>(frame, 0x44);
                                self->mUnkB0 = v137;
                                self->mUnkB4 = v138;
                                u64 v139 = At<u64>(frame, 0x48);
                                u64 v140 = At<u64>(frame, 0x50);
                                u64 v141 = At<u64>(frame, 0x10);
                                self->mUnkB8 = v139;
                                m188 = v141;
                                m186 = v140;
                                goto tail0;
                            }
                            u64 v115 = At<u64>(frame, 0x48);
                            u64 v116 = At<u64>(frame, 0x38);
                            u64 v117 = At<u64>(frame, 0x50);
                            u64 v118 = At<u64>(frame, 0x10);
                            At<u64>((void*)v118, 0x0) = v117;
                            u32 v119 = At<u32>(frame, 0x57);
                            At<u32>((void*)v118, 0x7) = v119;
                            if (!((u8*)v116 == (u8*)v115)) {
                                if (!(v115 == 0)) {
                                    u64 v120 = G_710182C358;
                                    u64 v121 = G_710182C348;
                                    u64 t60 = (u64)(v115 - v121);
                                    u64 t61 = (u64)(t60 >> 17);
                                    u64 t62 = (u64)(t61 & 0x7FFFFFFFFFF8ull);
                                    u64 t63 = (u64)((u8*)v120) + t62;
                                    u64 v122 = At<u64>((void*)t63, 0x0);
                                    u64 v123 = G_710182C368;
                                    u64 t64 = (u64)((v122 == 0x0ull) ? v123 : v122);
                                    if (!(t64 == 0)) {
                                        u64 v124 = At<u64>((void*)t64, 0x0);
                                        u64 v125 = At<u64>((void*)v124, 0x30);
                                        ((void (*)(u64, u64))v125)(t64, v115);
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)m9 > (s32)0x6FF01B38u) {
                        if (m9 == 0x6FF01B39u) {
                            u32 v142 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x30) = 0x0;
                            u32 m149;
                            u32 m150;
                            if (v142 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x30), 0x4, 0x0);
                                u32 v143 = At<u32>(frame, 0x30);
                                u32 v144 = At<u32>(a1, 0x38);
                                m149 = v144;
                                m150 = v143;
                            } else {
                                u64 v145 = At<u64>(a1, 0x20);
                                u64 v146 = At<u64>(a1, 0x8);
                                u64 t70 = (u64)((u8*)v145) + v146;
                                u32 v147 = At<u32>((void*)t70, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v146 + 0x4;
                                u64 v148 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v148 + 0x4;
                                m149 = m11;
                                m150 = v147;
                            }
                            u32 m151;
                            if (m149 == 0) {
                                u32 t71 = (u32)__builtin_bswap32(m150);
                                m151 = t71;
                            } else {
                                m151 = m150;
                            }
                            self->mUnkD0 = m151;
                        } else {
                            if (m9 != 0x7DC32070u) {
                                goto tail5;
                            }
                            u32 v149 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x30) = 0x0;
                            u32 m153;
                            if (v149 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x30), 0x1, 0x0);
                                u32 v150 = (u32)At<u8>(frame, 0x30);
                                m153 = v150;
                            } else {
                                u64 v151 = At<u64>(a1, 0x20);
                                u64 v152 = At<u64>(a1, 0x8);
                                u64 t72 = (u64)((u8*)v151) + v152;
                                u32 v153 = (u32)At<u8>((void*)t72, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v152 + 0x1;
                                u64 v154 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v154 + 0x1;
                                m153 = v153;
                            }
                            u32 t73 = (u32)((m153 != 0x0u) ? 1 : 0);
                            self->mUnkE0 = (u8)t73;
                        }
                    } else {
                        if (m9 == 0x5D825263u) {
                            u64 v155 = At<u64>(frame, 0x0);
                            u64 v156 = At<u64>(frame, 0x28);
                            Fn_ReadProps5E16D0(v155, a1);
                        } else {
                            if (m9 != 0x6DFE9A41u) {
                                goto tail5;
                            }
                            Fn_ReadVector3((frame + 0x30), a1);
                            f32 v157 = At<f32>(frame, 0x38);
                            self->mUnk10 = v157;
                            u64 v158 = At<u64>(frame, 0x30);
                            self->mUnk08 = v158;
                        }
                    }
                }
                goto tail7;
                tail5:;
                {
                    u64 v159 = At<u64>(a1, 0x8);
                    u64 m173;
                    if (!(m13 != 0)) {
                        m173 = v159;
                        goto tail8;
                    }
                    {
                        u64 v160 = At<u64>(a1, 0x10);
                        u64 l4 = (u64)m13;
                        u64 l5 = v159;
                        for (;;) {
                            u64 t74 = (u64)(v160 - l5);
                            u64 t75 = (u64)((l4 < t74) ? l4 : t74);
                            if (t75 == 0) {
                                u64 v161 = At<u64>(a1, 0x0);
                                u64 v162 = At<u64>((void*)v161, 0x20);
                                u64 r25 = ((u64 (*)(void*, u64))v162)(a1, l4);
                                if ((((u32)r25 >> 0) & 1) != 0) {
                                    m173 = l5;
                                    goto tail8;
                                } else {
                                    break;
                                }
                            } else {
                                u64 t76 = (u64)(t75 + l5);
                                u64 t77 = (u64)(l4 - t75);
                                if ((u8*)l4 == (u8*)t75) {
                                    m173 = t76;
                                    goto tail8;
                                } else {
                                    u64 nl4 = t77;
                                    u64 nl5 = t76;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                }
                            }
                        }
                        goto tail9;
                    }
                    tail8:;
                    {
                        u64 v163 = At<u64>(a1, 0x30);
                        At<u64>(a1, 0x8) = m173;
                        u64 t78 = (u64)(v163 + (u64)m13);
                        At<u64>(a1, 0x30) = t78;
                    }
                    tail9:;
                }
                tail7:;
            }
            goto tail10;
            tail0:;
            {
                u32 v164 = At<u32>(frame, 0x57);
                At<u64>((void*)m188, 0x0) = m186;
                At<u32>((void*)m188, 0x7) = v164;
            }
            tail10:;
            u32 t79 = (u32)((u32)l1 + 0x1u);
            if (t79 != t2) {
                l1 = (u64)t79;
                continue;
            } else {
                break;
            }
        }
    }
}

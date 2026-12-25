// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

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

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71002EDCB0(void*, u32, void*) __asm__("Fn_71002EDCB0");
void Fn_71003628D0(void*, void*) __asm__("Fn_71003628D0");
Pair2 Fn_71004BB2A0(u64, void*, void*) __asm__("Fn_71004BB2A0");
Pair2 Fn_71004BBE44(u64, u64) __asm__("Fn_71004BBE44");
void Fn_71004BC9B4(u64, void*, void*) __asm__("Fn_71004BC9B4");
u64 Fn_710054E000(void*, void*, void*, u32) __asm__("Fn_710054E000");
void Fn_710054E210(u64, u64) __asm__("Fn_710054E210");
u64 Fn_7100851140(void*) __asm__("Fn_7100851140");
Pair2 Fn_CInputStream_Read(void*, void*, u32, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj4BA984 {
    u8 mPad0[0xD8];
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u32 mUnkE8;  // 0xE8
    u32 mUnkEC;  // 0xEC
    u64 mUnkF0;  // 0xF0
    u8 mPadF8[0x10];
    u32 mUnk108;  // 0x108
    u32 mUnk10C;  // 0x10C
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u32 mUnk128;  // 0x128
    u32 mUnk12C;  // 0x12C
    u32 mUnk130;  // 0x130
};

void Init4BA984(Obj4BA984* self, u8* a1, u8* a2);

// 0x71004BA984
void Init4BA984(Obj4BA984* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xC0];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x40) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x2, 0x0);  // cold
        u64 y0 = p0.y;  // cold
        u32 v1 = (u32)At<u16>(frame, 0x40);  // cold
        m6 = v1;  // cold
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
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    At<u32>(frame, 0x2C) = t2;
    if (!(t2 == 0)) {
        At<void*>(frame, 0x18) = (u8*)self + 0x8;
        At<void*>(frame, 0x20) = (u8*)self + 0xD8;
        At<void*>(frame, 0x10) = (frame + 0x50);
        u64 v7 = (u64)Got_7101822E08;
        u64 l2 = (u64)(u64)G_71013A57F2;
        u64 l3 = 0x70;
        u64 l4 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x40) = 0x0;
            u32 m9;
            if (v8 == 0) {
                Pair2 p1 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);  // warm 1
                u64 y1 = p1.y;  // warm 1
                u32 v9 = At<u32>(frame, 0x40);  // warm 1
                m9 = v9;  // warm 1
            } else {
                u64 v10 = At<u64>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v10) + v11;
                u32 v12 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                u64 v13 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
                m9 = v12;
            }
            u32 v14 = At<u32>(a1, 0x38);
            u32 m10;
            if (v14 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m9);  // warm 1
                m10 = t4;  // warm 1
            } else {
                m10 = m9;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x40) = 0x0;
            u32 m13;
            u32 m14;
            if (v15 == 0) {
                Pair2 p2 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x2, 0x0);  // warm 1
                u64 y2 = p2.y;  // warm 1
                u32 v16 = (u32)At<u16>(frame, 0x40);  // warm 1
                u32 v17 = At<u32>(a1, 0x38);  // warm 1
                m13 = v17;  // warm 1
                m14 = v16;  // warm 1
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m13 = v14;
                m14 = v20;
            }
            u32 m15;
            if (m13 == 0) {
                u32 t6 = (u32)(u32)(((m14 >> 8) & 0x00FF00FF) | ((m14 & 0x00FF00FF) << 8));  // warm 1
                m15 = t6;  // warm 1
            } else {
                m15 = m14;
            }
            u64 m139;
            u64 m140;
            u64 m133;
            u64 m134;
            if ((s32)m10 <= (s32)0xCE1BBFB5u) {
                u64 m43;
                if (m10 != 0x8CD13774u) {
                    if (m10 != 0x85EBA918u) {
                        if (m10 != 0xA10618FFu) {  // warm 1
                            goto tail0;  // warm 1
                        }
                        u64 r3 = Fn_7100851140(a1);  // warm 1
                        self->mUnk130 = (u32)r3;  // warm 1
                    } else {
                        u32 v22 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x40) = 0x0;
                        u32 m18;
                        u32 m19;
                        if (v22 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);  // warm 1
                            u32 v23 = At<u32>(frame, 0x40);  // warm 1
                            u32 v24 = At<u32>(a1, 0x38);  // warm 1
                            m18 = v24;  // warm 1
                            m19 = v23;  // warm 1
                        } else {
                            u64 v25 = At<u64>(a1, 0x20);
                            u64 v26 = At<u64>(a1, 0x8);
                            u64 t7 = (u64)((u8*)v25) + v26;
                            u32 v27 = At<u32>((void*)t7, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                            u64 v28 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
                            m18 = m13;
                            m19 = v27;
                        }
                        u32 m20;
                        if (m18 == 0) {
                            u32 t8 = (u32)__builtin_bswap32(m19);  // warm 1
                            m20 = t8;  // warm 1
                        } else {
                            m20 = m19;
                        }
                        self->mUnk128 = m20;
                    }
                    m43 = l2;
                } else {
                    u32 v29 = (u32)At<u8>(a1, 0x29);
                    At<u32>(frame, 0x40) = 0x0;
                    u32 m25;
                    u32 m24;
                    if (v29 == 0) {
                        Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);  // warm 1
                        u32 v30 = At<u32>(frame, 0x40);  // warm 1
                        u32 v31 = At<u32>(a1, 0x38);  // warm 1
                        m25 = v31;  // warm 1
                        m24 = v30;  // warm 1
                    } else {
                        u64 v32 = At<u64>(a1, 0x20);
                        u64 v33 = At<u64>(a1, 0x8);
                        u64 t9 = (u64)((u8*)v32) + v33;
                        u32 v34 = At<u32>((void*)t9, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v33 + 0x4;
                        u64 v35 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v35 + 0x4;
                        m25 = m13;
                        m24 = v34;
                    }
                    u32 m26;
                    if (m25 == 0) {
                        u32 t10 = (u32)__builtin_bswap32(m24);  // warm 1
                        m26 = t10;  // warm 1
                    } else {
                        m26 = m24;
                    }
                    if (m26 == 0) {
                        At<u64>(frame, 0x40) = 0x0;
                        At<u64>(frame, 0x48) = v7;
                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    } else {
                        new ((frame + 0x40)) Result(Fn_71002EDCB0(a1, (u64)m26, a2));
                    }
                    u64 v36 = At<u64>(frame, 0x40);
                    u64 v37 = At<u64>(frame, 0x48);
                    __atomic_add_fetch((u32*)((u8*)v37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v38 = self->mUnk118;
                    u64 m36;
                    if ((u8*)v38 != (u8*)v36) {
                        u64 v39 = self->mUnk120;
                        u32 m32;
                        u32 t20 = __atomic_sub_fetch((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m32 = t20;
                        if ((s32)m32 <= (s32)0x0u) {
                            u64 v40 = self->mUnk120;  // warm 1
                            u64 v41 = At<u64>((void*)v40, 0x0);  // warm 1
                            u64 v42 = At<u64>((void*)v41, 0x8);  // warm 1
                            ((void (*)(u64, u64))v42)(v40, JUNK_X(1));  // warm 1
                        }
                        self->mUnk118 = v36;
                        self->mUnk120 = v37;
                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m36 = v7;
                    } else {
                        m36 = v37;
                    }
                    u32 m40;
                    u32 t28 = __atomic_sub_fetch((u32*)((u8*)m36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m40 = t28;
                    if ((s32)m40 <= (s32)0x0u) {
                        u64 v43 = At<u64>((void*)m36, 0x0);
                        u64 v44 = At<u64>((void*)v43, 0x8);
                        ((void (*)(u64, u64))v44)(m36, JUNK_X(1));
                    }
                    u64 v45 = At<u64>(frame, 0x48);
                    u32 m42;
                    u32 t32 = __atomic_sub_fetch((u32*)((u8*)v45 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m42 = t32;
                    if (!((s32)m42 > (s32)0x0u)) {
                        u64 v46 = At<u64>(frame, 0x48);
                        u64 v47 = At<u64>((void*)v46, 0x0);
                        u64 v48 = At<u64>((void*)v47, 0x8);
                        ((void (*)(u64, u64))v48)(v46, JUNK_X(1));
                    }
                    m43 = (u64)(u64)G_71013A57F2;
                }
                m133 = m43;
                m134 = l3;
            } else {
                u64 m129;
                u64 m130;
                if ((s32)m10 <= (s32)0x1B48E39Au) {
                    if (m10 != 0xCE1BBFB6u) {
                        if (m10 != 0xEE802A12u) {
                            goto tail0;  // warm 1
                        }
                        u32 v49 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x40) = 0x0;
                        u32 m47;
                        u32 m48;
                        if (v49 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);  // warm 1
                            u32 v50 = At<u32>(frame, 0x40);  // warm 1
                            u32 v51 = At<u32>(a1, 0x38);  // warm 1
                            m47 = v51;  // warm 1
                            m48 = v50;  // warm 1
                        } else {
                            u64 v52 = At<u64>(a1, 0x20);
                            u64 v53 = At<u64>(a1, 0x8);
                            u64 t35 = (u64)((u8*)v52) + v53;
                            u32 v54 = At<u32>((void*)t35, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v53 + 0x4;
                            u64 v55 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v55 + 0x4;
                            m47 = m13;
                            m48 = v54;
                        }
                        u32 m49;
                        if (m47 == 0) {
                            u32 t36 = (u32)__builtin_bswap32(m48);  // warm 1
                            m49 = t36;  // warm 1
                        } else {
                            m49 = m48;
                        }
                        self->mUnk12C = m49;
                    } else {
                        u64 v56 = At<u64>(frame, 0x18);
                        Fn_71004BC9B4(v56, a1, a2);
                    }
                    m129 = l2;
                    m130 = l3;
                } else {
                    u64 m125;
                    u64 m126;
                    if (m10 != 0x1B48E39Bu) {
                        u64 m69;
                        u64 m70;
                        if (m10 != 0x5CD47656u) {
                            if (m10 != 0x7A0DBAE1u) {  // warm 1
                                goto tail0;  // warm 1
                            }
                            Fn_71003628D0((u8*)self + 0x134, a1);  // warm 1
                            m69 = l2;  // warm 1
                            m70 = l3;  // warm 1
                        } else {
                            u32 v57 = self->mUnk108;
                            At<void*>(frame, 0x8) = (u8*)self + 0xF8;
                            u64 r13 = Fn_710054E000((u8*)self + 0xF8, a1, a2, (u64)v57);
                            u64 m66;
                            u64 m67;
                            if ((u32)r13 == 0) {
                                m66 = l2;
                                m67 = l3;
                            } else {
                                u64 l5 = 0x0;
                                for (;;) {
                                    u32 v58 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x40) = 0x0;
                                    u32 m52;
                                    if (v58 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);  // warm 1
                                        u32 v59 = At<u32>(frame, 0x40);  // warm 1
                                        m52 = v59;  // warm 1
                                    } else {
                                        u64 v60 = At<u64>(a1, 0x20);
                                        u64 v61 = At<u64>(a1, 0x8);
                                        u64 t37 = (u64)((u8*)v60) + v61;
                                        u32 v62 = At<u32>((void*)t37, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v61 + 0x4;
                                        u64 v63 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v63 + 0x4;
                                        m52 = v62;
                                    }
                                    u32 v64 = At<u32>(a1, 0x38);
                                    u32 m53;
                                    if (v64 == 0) {
                                        u32 t38 = (u32)__builtin_bswap32(m52);  // warm 1
                                        m53 = t38;  // warm 1
                                    } else {
                                        m53 = m52;
                                    }
                                    if (m53 == 0) {
                                        At<u64>(frame, 0x40) = 0x0;
                                        At<u64>(frame, 0x48) = v7;
                                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    } else {
                                        new ((frame + 0x40)) Result(Fn_71002EDCB0(a1, (u64)m53, a2));
                                    }
                                    u64 v65 = At<u64>(frame, 0x40);
                                    u64 v66 = At<u64>(frame, 0x48);
                                    __atomic_add_fetch((u32*)((u8*)v66 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u32 v67 = self->mUnk108;
                                    u32 v68 = self->mUnk10C;
                                    u32 m58;
                                    if ((s32)v67 >= (s32)v68) {
                                        u64 v69 = At<u64>(frame, 0x8);  // warm 1
                                        u32 t47 = (u32)(v68 << 1);  // warm 1
                                        u32 t48 = (u32)((v68 == 0x0u) ? 0x4u : t47);  // warm 1
                                        u64 t49 = (u64)(s32)t48;  // warm 1
                                        Fn_710054E210(v69, t49);  // warm 1
                                        u32 v70 = self->mUnk108;  // warm 1
                                        m58 = v70;  // warm 1
                                    } else {
                                        m58 = v67;
                                    }
                                    u64 v71 = self->mUnk110;
                                    u32 t50 = (u32)(m58 + 0x1u);
                                    self->mUnk108 = t50;
                                    u64 t51 = (u64)(v71 + ((u64)(s32)m58 << 4));
                                    At<u64>((void*)t51, 0x0) = v65;
                                    At<u64>((void*)t51, 0x8) = v66;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u32 m62;
                                    u32 t57 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m62 = t57;
                                    if (!((s32)m62 > (s32)0x0u)) {
                                        u64 v72 = At<u64>((void*)v7, 0x0);
                                        u64 v73 = At<u64>((void*)v72, 0x8);
                                        ((void (*)(u64, u64))v73)(v7, JUNK_X(1));
                                    }
                                    u64 v74 = At<u64>(frame, 0x48);
                                    u32 m64;
                                    u32 t61 = __atomic_sub_fetch((u32*)((u8*)v74 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m64 = t61;
                                    if ((s32)m64 <= (s32)0x0u) {
                                        u64 v75 = At<u64>(frame, 0x48);  // warm 1
                                        u64 v76 = At<u64>((void*)v75, 0x0);  // warm 1
                                        u64 v77 = At<u64>((void*)v76, 0x8);  // warm 1
                                        ((void (*)(u64, u64))v77)(v75, JUNK_X(1));  // warm 1
                                    }
                                    u32 t64 = (u32)((u32)l5 + 0x1u);
                                    if (t64 != (u32)r13) {
                                        l5 = (u64)t64;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m66 = (u64)(u64)G_71013A57F2;
                                m67 = 0x70;
                            }
                            m69 = m66;
                            m70 = m67;
                        }
                        m125 = m69;
                        m126 = m70;
                    } else {
                        u32 v78 = self->mUnkE8;
                        At<u32>(frame, 0x40) = 0x0;
                        u32 v79 = (u32)At<u8>(a1, 0x29);
                        u32 m75;
                        u32 m74;
                        if (v79 == 0) {
                            Pair2 p19 = Fn_CInputStream_Read(a1, (frame + 0x40), 0x4, 0x0);  // warm 1
                            u64 y19 = p19.y;  // warm 1
                            u32 v80 = At<u32>(frame, 0x40);  // warm 1
                            u32 v81 = At<u32>(a1, 0x38);  // warm 1
                            m75 = v81;  // warm 1
                            m74 = v80;  // warm 1
                        } else {
                            u64 v82 = At<u64>(a1, 0x20);
                            u64 v83 = At<u64>(a1, 0x8);
                            u64 t65 = (u64)((u8*)v82) + v83;
                            u32 v84 = At<u32>((void*)t65, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v83 + 0x4;
                            u64 v85 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v85 + 0x4;
                            m75 = m13;
                            m74 = v84;
                        }
                        u32 m76;
                        if (m75 == 0) {
                            u32 t66 = (u32)__builtin_bswap32(m74);  // warm 1
                            m76 = t66;  // warm 1
                        } else {
                            m76 = m74;
                        }
                        void* m108;
                        u64 m109;
                        if (m76 == v78) {
                            m108 = a2;
                            m109 = l2;
                        } else {
                            u64 v86 = At<u64>(a2, 0x0);
                            u64 v87 = self->mUnkF0;
                            At<u64>(frame, 0x30) = v86;
                            At<void*>(frame, 0x38) = (frame + 0x30);
                            u64 v88 = At<u64>(frame, 0x20);
                            At<u64>(frame, 0x40) = v86;
                            At<u64>(frame, 0x48) = 0x0;
                            u32 v89 = self->mUnkE8;
                            u64 v90 = At<u64>(frame, 0x10);
                            At<u64>((void*)v90, 0x0) = 0x0;
                            At<u64>((void*)v90, 0x8) = 0x0;
                            u32 m95;
                            u64 m94;
                            if ((u8*)((frame + 0x40)) == (u8*)v88) {
                                m95 = v89;
                                m94 = v87;
                            } else {
                                u64 m85;
                                if (v89 != 0) {
                                    u64 t67 = (u64)(s32)v89;
                                    u64 t68 = (u64)(v87 + (u64)(s64)(s32)(u32)t67 * (u64)(s64)(s32)(u32)l3);
                                    u64 l7 = v87;
                                    for (;;) {
                                        u64 v91 = At<u64>((void*)l7, 0x8);
                                        if (v91 != 0) {
                                            u32 m79;
                                            u32 t69 = __atomic_fetch_sub((u32*)((u8*)v91 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m79 = (u32)(t69 != 0x1u);
                                            if (!(m79 != 0)) {
                                                u64 v92 = At<u64>((void*)l7, 0x8);
                                                Fn_Free(v92);
                                            }
                                        }
                                        if ((u8*)((u64)l7 + 0x70) == (u8*)t68) {
                                            break;
                                        } else {
                                            u64 nl7 = (u64)((u64)l7 + 0x70);
                                            l7 = nl7;
                                            continue;
                                        }
                                    }
                                    u64 v93 = self->mUnkF0;
                                    m85 = v93;
                                } else {
                                    m85 = v87;
                                }
                                self->mUnkE8 = 0x0;
                                if (!(m85 == 0)) {
                                    u64 v94 = self->mUnkE0;
                                    if ((u8*)v94 != (u8*)m85) {
                                        HeapFreeSel((void*)m85);  // inline HeapFreeSel
                                    }
                                }
                                u64 v101 = At<u64>(frame, 0x40);
                                u64 v102 = At<u64>(frame, 0x48);
                                self->mUnkD8 = v101;
                                self->mUnkE0 = 0x0;
                                if (v102 != 0) {
                                    u64 m89;  // warm 1
                                    if (v102 == (u64)(u64)((frame + 0x40))) {  // warm 1
                                        u64 v103 = At<u64>(frame, 0x20);  // warm 1
                                        m89 = v103;  // warm 1
                                    } else {
                                        At<void*>(frame, 0x48) = (frame + 0x40);  // warm 1
                                        m89 = v102;  // warm 1
                                    }
                                    self->mUnkE0 = m89;  // warm 1
                                } else {
                                    At<void*>(frame, 0x48) = (frame + 0x40);
                                }
                                u32 v104 = At<u32>(frame, 0x50);
                                u32 v105 = At<u32>(frame, 0x54);
                                self->mUnkE8 = v104;
                                self->mUnkEC = v105;
                                u64 v106 = At<u64>(frame, 0x58);
                                self->mUnkF0 = v106;
                                m95 = v104;
                                m94 = v106;
                            }
                            if (m95 != 0) {
                                u64 t78 = (u64)(m94 + (u64)(s64)(s32)m95 * (u64)(s64)(s32)(u32)l3);
                                u64 l9 = m94;
                                for (;;) {
                                    u64 v107 = At<u64>((void*)l9, 0x8);
                                    if (v107 != 0) {
                                        u32 m99;
                                        u32 t79 = __atomic_fetch_sub((u32*)((u8*)v107 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m99 = (u32)(t79 != 0x1u);
                                        if (!(m99 != 0)) {
                                            u64 v108 = At<u64>((void*)l9, 0x8);
                                            Fn_Free(v108);
                                        }
                                    }
                                    if ((u8*)((u64)l9 + 0x70) == (u8*)t78) {
                                        break;
                                    } else {
                                        u64 nl9 = (u64)((u64)l9 + 0x70);
                                        l9 = nl9;
                                        continue;
                                    }
                                }
                            }
                            u64 v109 = At<u64>(frame, 0x20);
                            self->mUnkE8 = 0x0;
                            Pair2 p23 = Fn_71004BBE44(v109, (u64)m76);
                            u64 y23 = p23.y;
                            m108 = a2;
                            m109 = (u64)(u64)G_71013A57F2;
                        }
                        if (!(m76 == 0)) {
                            u64 l12 = (u64)m76;
                            for (;;) {
                                u32 v110 = self->mUnkE8;
                                u32 v111 = self->mUnkEC;
                                u32 m113;
                                if ((s32)v110 >= (s32)v111) {
                                    u64 v112 = At<u64>(frame, 0x20);  // warm 1
                                    u32 t83 = (u32)(v111 << 1);  // warm 1
                                    u32 t84 = (u32)((v111 == 0x0u) ? 0x4u : t83);  // warm 1
                                    u64 t85 = (u64)(s32)t84;  // warm 1
                                    Fn_71004BBE44(v112, t85);  // warm 1
                                    u32 v113 = self->mUnkE8;  // warm 1
                                    m113 = v113;  // warm 1
                                } else {
                                    m113 = v110;
                                }
                                u32 t86 = (u32)(m113 + 0x1u);
                                self->mUnkE8 = t86;
                                u64 v114 = self->mUnkF0;
                                u64 t87 = (u64)(v114 + (u64)(s64)(s32)m113 * (u64)(s64)(s32)(u32)l3);
                                At<u64>((void*)t87, 0x0) = m109;
                                At<u64>((void*)t87, 0x8) = 0x0;
                                At<u64>((void*)t87, 0x10) = 0x0;
                                u64 v115 = At<u64>(G_71013CB294, 0);
                                u64 v116 = At<u64>(G_71013CB294, 0x8);
                                u32 v117 = At<u32>(G_71013CB294, 0x10);
                                At<u16>((void*)t87, 0x3C) = 0x0;
                                At<u32>((void*)t87, 0x4C) = 0x0;
                                At<u8>((void*)t87, 0x6C) = 0x0;
                                At<u64>((void*)t87, 0x64) = 0x0;
                                At<u64>((void*)t87, 0x18) = v115;
                                At<u64>((void*)t87, 0x20) = v116;
                                At<u32>((void*)t87, 0x28) = v117;
                                At<u64>((void*)t87, 0x2C) = 0x100000000;
                                At<u64>((void*)t87, 0x34) = 0x1000001;
                                At<u32>((void*)t87, 0x40) = 0x5;
                                At<u64>((void*)t87, 0x44) = 0x3F800000;
                                At<u64>((void*)t87, 0x50) = 0x3F0000003FC00000;
                                At<u64>((void*)t87, 0x58) = 0x3F80000040000000;
                                At<u32>((void*)t87, 0x60) = 0x3E99999A;
                                u64 v118 = self->mUnkF0;
                                u64 v119 = (u64)(s32)self->mUnkE8;
                                u64 t88 = (u64)(v118 + (u64)(s64)(s32)(u32)v119 * (u64)(s64)(s32)(u32)l3);
                                u64 t89 = (u64)(t88 - 0x70ull);
                                Pair2 p25 = Fn_71004BB2A0(t89, a1, m108);
                                u64 y25 = p25.y;
                                u32 t90 = (u32)((u32)l12 - 0x1u);
                                if ((u32)l12 != 0x1u) {
                                    u64 nl12 = (u64)t90;
                                    l12 = nl12;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m125 = m109;
                        m126 = l3;
                    }
                    m129 = m125;
                    m130 = m126;
                }
                m133 = m129;
                m134 = m130;
            }
            m139 = m133;
            m140 = m134;
            goto tail2;
            tail0:;
            {
                Fn_CInputStream_Skip(a1, (u64)m15);
                m139 = l2;
                m140 = l3;
            }
            tail2:;
            u32 v120 = At<u32>(frame, 0x2C);
            u32 t91 = (u32)((u32)l4 + 0x1u);
            if (t91 != v120) {
                u64 nl2 = m139;
                u64 nl3 = m140;
                u64 nl4 = (u64)t91;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                break;
            }
        }
    }
}

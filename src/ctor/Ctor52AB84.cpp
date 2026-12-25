// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
Pair2 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_Init52B764(u64, u64) __asm__("_Z10Init52B764P9Obj52B764m");
Pair2 Fn_ReadBool(void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
Pair2 Fn_ReadProps52B1A8(u64, void*, void*) __asm__("_Z15ReadProps52B1A8P11Props52B1A8R12CInputStreamRK14LooseDataScope");

struct Obj52AB84 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
};

void Init52AB84(Obj52AB84* self, u8* a1, u8* a2);

// 0x710052AB84
void Init52AB84(Obj52AB84* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xA0];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x20) = 0x0;
    u32 m16;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x2, 0x0);
        u64 y0 = p0.y;
        u32 v1 = (u32)At<u16>(frame, 0x20);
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
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    if (!(t2 == 0)) {
        At<void*>(frame, 0x0) = (frame + 0x30);
        At<void*>(frame, 0x8) = (u8*)self + 0x8;
        u64 l2 = 0x29584BE2;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x20) = 0x0;
            u32 m24;
            if (v7 == 0) {
                Pair2 p1 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                u64 y1 = p1.y;
                u32 v8 = At<u32>(frame, 0x20);
                m24 = v8;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m24 = v11;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m27;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m24);
                m27 = t4;
            } else {
                m27 = m24;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x20) = 0x0;
            u32 m35;
            u32 m36;
            if (v14 == 0) {
                Pair2 p2 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x2, 0x0);
                u64 y2 = p2.y;
                u32 v15 = (u32)At<u16>(frame, 0x20);
                u32 v16 = At<u32>(a1, 0x38);
                m35 = v16;
                m36 = v15;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m35 = v13;
                m36 = v19;
            }
            u32 m37;
            if (m35 == 0) {
                u32 t6 = (u32)(u32)(((m36 >> 8) & 0x00FF00FF) | ((m36 & 0x00FF00FF) << 8));
                m37 = t6;
            } else {
                m37 = m36;
            }
            u64 m353;
            u64 m338;
            if ((s32)m27 > (s32)(u32)l2) {
                u64 m296;
                if (m27 != 0x44E56DCBu) {
                    if (m27 != 0x29584BE3u) {
                        goto tail0;
                    }
                    Pair2 p3 = Fn_ReadBool((u8*)self + 0x30, a1);
                    u64 y3 = p3.y;
                    m296 = l2;
                } else {
                    u32 v21 = self->mUnk18;
                    At<u32>(frame, 0x20) = 0x0;
                    u32 v22 = (u32)At<u8>(a1, 0x29);
                    u32 m46;
                    u32 m45;
                    if (v22 == 0) {
                        Pair2 p4 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                        u64 y4 = p4.y;
                        u32 v23 = At<u32>(frame, 0x20);
                        u32 v24 = At<u32>(a1, 0x38);
                        m46 = v24;
                        m45 = v23;
                    } else {
                        u64 v25 = At<u64>(a1, 0x20);
                        u64 v26 = At<u64>(a1, 0x8);
                        u64 t7 = (u64)((u8*)v25) + v26;
                        u32 v27 = At<u32>((void*)t7, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                        u64 v28 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
                        m46 = m35;
                        m45 = v27;
                    }
                    u32 m48;
                    if (m46 == 0) {
                        u32 t8 = (u32)__builtin_bswap32(m45);
                        m48 = t8;
                    } else {
                        m48 = m45;
                    }
                    void* m257;
                    u64 m259;
                    if (m48 == v21) {
                        m257 = a2;
                        m259 = l2;
                    } else {
                        u64 v29 = At<u64>(a2, 0x0);
                        u64 v30 = self->mUnk20;
                        At<u64>(frame, 0x10) = v29;
                        At<void*>(frame, 0x18) = (frame + 0x10);
                        u64 v31 = At<u64>(frame, 0x8);
                        At<u64>(frame, 0x20) = v29;
                        At<u64>(frame, 0x28) = 0x0;
                        u32 v32 = self->mUnk18;
                        u64 v33 = At<u64>(frame, 0x0);
                        At<u64>((void*)v33, 0x0) = 0x0;
                        At<u64>((void*)v33, 0x8) = 0x0;
                        u32 m159;
                        u64 m158;
                        if ((u64)(u64)((frame + 0x20)) == v31) {
                            m159 = v32;
                            m158 = v30;
                        } else {
                            u64 m135;
                            if (v32 != 0) {
                                u64 t9 = (u64)(s32)v32;
                                u64 t10 = (u64)(v30 + (t9 << 7));
                                u64 l5 = v30;
                                for (;;) {
                                    u64 v34 = At<u64>((void*)l5, 0x58);
                                    if (v34 != 0) {
                                        u32 m51;
                                        u32 t11 = __atomic_fetch_sub((u32*)((u8*)v34 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m51 = (u32)(t11 != 0x1u);
                                        if (!(m51 != 0)) {
                                            u64 v35 = At<u64>((void*)l5, 0x58);
                                            Fn_Free(v35);
                                        }
                                    }
                                    u64 v36 = At<u64>((void*)l5, 0x40);
                                    if (v36 != 0) {
                                        u32 m72;
                                        u32 t15 = __atomic_fetch_sub((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m72 = (u32)(t15 != 0x1u);
                                        if (!(m72 != 0)) {
                                            u64 v37 = At<u64>((void*)l5, 0x40);
                                            Fn_Free(v37);
                                        }
                                    }
                                    u64 v38 = At<u64>((void*)l5, 0x28);
                                    u64 v39 = At<u64>((void*)l5, 0x18);
                                    if (v39 != v38) {
                                        if (!(v38 == 0)) {
                                            HeapFree((void*)v38);
                                        }
                                    } else {
                                        At<void*>((void*)l5, 0x18) = (u8*)l5 + 0x10;
                                    }
                                    if ((u64)((u64)l5 + 0x80) == t10) {
                                        break;
                                    } else {
                                        u64 nl5 = (u64)((u64)l5 + 0x80);
                                        l5 = nl5;
                                        continue;
                                    }
                                }
                                u64 v46 = self->mUnk20;
                                m135 = v46;
                            } else {
                                m135 = v30;
                            }
                            u64 v47 = self->mUnk10;
                            self->mUnk18 = 0x0;
                            if (!(v47 == m135)) {
                                Fn_Free(m135);
                            }
                            u64 v48 = At<u64>(frame, 0x20);
                            u64 v49 = At<u64>(frame, 0x28);
                            self->mUnk08 = v48;
                            self->mUnk10 = 0x0;
                            if (v49 != 0) {
                                u64 m147;
                                if (v49 == (u64)(u64)((frame + 0x20))) {
                                    u64 v50 = At<u64>(frame, 0x8);
                                    m147 = v50;
                                } else {
                                    At<void*>(frame, 0x28) = (frame + 0x20);
                                    m147 = v49;
                                }
                                self->mUnk10 = m147;
                            } else {
                                At<void*>(frame, 0x28) = (frame + 0x20);
                            }
                            u32 v51 = At<u32>(frame, 0x30);
                            u32 v52 = At<u32>(frame, 0x34);
                            self->mUnk18 = v51;
                            self->mUnk1C = v52;
                            u64 v53 = At<u64>(frame, 0x38);
                            self->mUnk20 = v53;
                            m159 = v51;
                            m158 = v53;
                        }
                        if (m159 != 0) {
                            u64 t24 = (u64)(s32)m159;
                            u64 t25 = (u64)(m158 + (t24 << 7));
                            u64 l7 = m158;
                            for (;;) {
                                u64 v54 = At<u64>((void*)l7, 0x58);
                                if (v54 != 0) {
                                    u32 m163;
                                    u32 t26 = __atomic_fetch_sub((u32*)((u8*)v54 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m163 = (u32)(t26 != 0x1u);
                                    if (!(m163 != 0)) {
                                        u64 v55 = At<u64>((void*)l7, 0x58);
                                        Pair2 p9 = ((Pair2 (*)(u64, u64))Fn_Free)(v55, JUNK_X(1));
                                        u64 y9 = p9.y;
                                    }
                                }
                                u64 v56 = At<u64>((void*)l7, 0x40);
                                if (v56 != 0) {
                                    u32 m184;
                                    u32 t30 = __atomic_fetch_sub((u32*)((u8*)v56 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m184 = (u32)(t30 != 0x1u);
                                    if (!(m184 != 0)) {
                                        u64 v57 = At<u64>((void*)l7, 0x40);
                                        Fn_Free(v57);
                                    }
                                }
                                u64 v58 = At<u64>((void*)l7, 0x28);
                                u64 v59 = At<u64>((void*)l7, 0x18);
                                if (v59 != v58) {
                                    if (!(v58 == 0)) {
                                        HeapFree((void*)v58);
                                    }
                                } else {
                                    At<void*>((void*)l7, 0x18) = (u8*)l7 + 0x10;
                                }
                                if ((u64)((u64)l7 + 0x80) == t25) {
                                    break;
                                } else {
                                    u64 nl7 = (u64)((u64)l7 + 0x80);
                                    l7 = nl7;
                                    continue;
                                }
                            }
                        }
                        u64 v66 = At<u64>(frame, 0x8);
                        self->mUnk18 = 0x0;
                        Pair2 p12 = Fn_Init52B764(v66, (u64)m48);
                        u64 y12 = p12.y;
                        m257 = a2;
                        m259 = 0x29584BE2;
                    }
                    if (!(m48 == 0)) {
                        u64 l10 = (u64)m48;
                        for (;;) {
                            u32 v67 = self->mUnk18;
                            u32 v68 = self->mUnk1C;
                            u32 m268;
                            if ((s32)v67 >= (s32)v68) {
                                u64 v69 = At<u64>(frame, 0x8);
                                u32 t39 = (u32)(v68 << 1);
                                u32 t40 = (u32)((v68 == 0x0u) ? 0x4u : t39);
                                u64 t41 = (u64)(s32)t40;
                                Fn_Init52B764(v69, t41);
                                u32 v70 = self->mUnk18;
                                m268 = v70;
                            } else {
                                m268 = v67;
                            }
                            u32 t42 = (u32)(m268 + 0x1u);
                            u64 t43 = (u64)(s32)m268;
                            self->mUnk18 = t42;
                            u64 v71 = self->mUnk20;
                            u64 t44 = (u64)(v71 + (t43 << 7));
                            At<u64>((void*)t44, 0x2D) = 0x0;
                            At<u32>((void*)t44, 0x68) = 0x32;
                            At<u64>((void*)t44, 0x20) = 0x0;
                            At<u64>((void*)t44, 0x28) = 0x0;
                            At<u64>((void*)t44, 0x6C) = 0x0;
                            At<u64>((void*)t44, 0x10) = 0x0;
                            At<u64>((void*)t44, 0x18) = 0x0;
                            At<u64>((void*)t44, 0x74) = 0x0;
                            At<u32>((void*)t44, 0x7B) = 0x0;
                            At<u64>((void*)t44, 0x0) = 0x0;
                            At<u64>((void*)t44, 0x8) = 0x0;
                            At<void*>((void*)t44, 0x38) = G_71013A57F2;
                            At<u64>((void*)t44, 0x40) = 0x0;
                            At<u64>((void*)t44, 0x48) = 0x0;
                            At<void*>((void*)t44, 0x50) = G_71013A57F2;
                            At<u64>((void*)t44, 0x58) = 0x0;
                            At<u64>((void*)t44, 0x60) = 0x0;
                            u64 v72 = self->mUnk20;
                            u64 v73 = (u64)(s32)self->mUnk18;
                            u64 t45 = (u64)(v72 + (v73 << 7));
                            u64 t46 = (u64)(t45 - 0x80ull);
                            Pair2 p14 = Fn_ReadProps52B1A8(t46, a1, m257);
                            u64 y14 = p14.y;
                            u32 t47 = (u32)((u32)l10 - 0x1u);
                            if ((u32)l10 != 0x1u) {
                                u64 nl10 = (u64)t47;
                                l10 = nl10;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m296 = m259;
                }
                m338 = m296;
            } else {
                if (m27 != 0xEE2532C0u) {
                    if (m27 != 0x84976565u) {
                        goto tail0;
                    }
                    u32 v74 = (u32)At<u8>(a1, 0x29);
                    At<u32>(frame, 0x20) = 0x0;
                    u32 m307;
                    u32 m308;
                    if (v74 == 0) {
                        Pair2 p15 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                        u64 y15 = p15.y;
                        u32 v75 = At<u32>(frame, 0x20);
                        u32 v76 = At<u32>(a1, 0x38);
                        m307 = v76;
                        m308 = v75;
                    } else {
                        u64 v77 = At<u64>(a1, 0x20);
                        u64 v78 = At<u64>(a1, 0x8);
                        u64 t48 = (u64)((u8*)v77) + v78;
                        u32 v79 = At<u32>((void*)t48, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v78 + 0x4;
                        u64 v80 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v80 + 0x4;
                        m307 = m35;
                        m308 = v79;
                    }
                    u32 m309;
                    if (m307 == 0) {
                        u32 t49 = (u32)__builtin_bswap32(m308);
                        m309 = t49;
                    } else {
                        m309 = m308;
                    }
                    self->mUnk28 = m309;
                } else {
                    u32 v81 = (u32)At<u8>(a1, 0x29);
                    At<u32>(frame, 0x20) = 0x0;
                    u32 m317;
                    u32 m318;
                    if (v81 == 0) {
                        Pair2 p16 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                        u64 y16 = p16.y;
                        u32 v82 = At<u32>(frame, 0x20);
                        u32 v83 = At<u32>(a1, 0x38);
                        m317 = v83;
                        m318 = v82;
                    } else {
                        u64 v84 = At<u64>(a1, 0x20);
                        u64 v85 = At<u64>(a1, 0x8);
                        u64 t50 = (u64)((u8*)v84) + v85;
                        u32 v86 = At<u32>((void*)t50, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v85 + 0x4;
                        u64 v87 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v87 + 0x4;
                        m317 = m35;
                        m318 = v86;
                    }
                    u32 m319;
                    if (m317 == 0) {
                        u32 t51 = (u32)__builtin_bswap32(m318);
                        m319 = t51;
                    } else {
                        m319 = m318;
                    }
                    self->mUnk2C = m319;
                }
                m338 = l2;
            }
            m353 = m338;
            goto tail1;
            tail0:;
            {
                Pair2 p17 = Fn_CInputStream_Skip(a1, (u64)m37);
                u64 y17 = p17.y;
                m353 = l2;
            }
            tail1:;
            u32 t52 = (u32)((u32)l3 + 0x1u);
            if (t52 != t2) {
                u64 nl2 = m353;
                u64 nl3 = (u64)t52;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                break;
            }
        }
    }

}

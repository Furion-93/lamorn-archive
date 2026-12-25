// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101823D58[];  // GOT entry 0x7101823D58
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_7100401E70(void*) __asm__("Fn_7100401E70");
u64 Fn_7100423AD8(void*) __asm__("Fn_7100423AD8");
Pair2 Fn_710075D504(u64, u64) __asm__("Fn_710075D504");
u64 Fn_710075D51C(void*, u64) __asm__("Fn_710075D51C");
u64 Fn_710075D614(void*, void*) __asm__("Fn_710075D614");
Pair2 Fn_710075D718(u64, void*) __asm__("Fn_710075D718");
u64 Fn_710075D944(void*, u64) __asm__("Fn_710075D944");
u64 Fn_710081AB90(u64) __asm__("Fn_710081AB90");
u64 Fn_AssetReady75D580_IsReady(u64) __asm__("_ZN16AssetReady75D5807IsReadyEv");
void Fn_Table75D6D4_Clear(u64, u64, u64) __asm__("_ZN11Table75D6D45ClearE12Handle75D6D4b");
Pair2 Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct Obj75D1C4 {
    u8 mPad0[0x320];
    u8 mUnk320;  // 0x320
    u8 mPad321[0xC1];
    u8 mUnk3E2;  // 0x3E2
    u8 mUnk3E3;  // 0x3E3
    u8 mPad3E4[0x6C];
    u8 mUnk450;  // 0x450
    u8 mPad451[0x77];
    u8 mUnk4C8;  // 0x4C8
    u8 mPad4C9[0x7];
    u8 mUnk4D0;  // 0x4D0
    u8 mPad4D1[0x27];
    u8 mUnk4F8;  // 0x4F8
    u8 mPad4F9[0x7];
    u64 mUnk500;  // 0x500
    u64 mUnk508;  // 0x508
    u64 mUnk510;  // 0x510
    u64 mUnk518;  // 0x518
    u64 mUnk520;  // 0x520
    u8 mUnk528;  // 0x528
    u8 mPad529[0xCF];
    u32 mUnk5F8;  // 0x5F8
    u8 mPad5FC[0x4];
    u64 mUnk600;  // 0x600
};

u64 Init75D1C4(Obj75D1C4* self, u8* a1, u8* a2);

// 0x710075D1C4
u64 Init75D1C4(Obj75D1C4* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x0);
    if (v0 != 0x102u) {
        if ((s32)v0 > (s32)0xFFu) {
            if (v0 != 0x103u) {
                if (v0 != 0x100u) {
                    void* m0;
                    if (v0 != 0x101u) {
                        m0 = self;
                    } else {
                        self->mUnk450 = 0x0;
                        m0 = self;
                    }
                    return (u64)(u64)m0;
                } else {
                    self->mUnk450 = 0x1;
                    u64 v1 = At<u64>(a2, 0x8);
                    u64 v2 = At<u64>((void*)v1, 0xC);
                    u64 v3 = At<u64>((void*)v1, 0x14);
                    At<u64>(self, 0x454) = v2;
                    At<u64>(self, 0x45C) = v3;
                    u64 v4 = (u64)Got_7101823D58;
                    u32 v5 = (u32)At<u8>((void*)v4, 0x18);
                    if (v5 == 0) {
                        return (u64)(u64)self;
                    } else {
                        u64 v6 = At<u64>((void*)v4, 0x10);
                        u64 r0 = Fn_AssetReady75D580_IsReady(v6);
                        u64 v7 = At<u64>((void*)v4, 0x10);
                        u64 t0 = (u64)(((u32)((u32)r0 & 0x1u) != 0) ? v7 : 0x0ull);
                        if (t0 == 0) {
                            return r0;
                        } else {
                            u32 v8 = (u32)self->mUnk4C8;
                            if (v8 != 0) {
                                return r0;
                            } else {
                                return Fn_710075D944((u8*)self + 0x4B8, t0);
                            }
                        }
                    }
                }
            } else {
                return Fn_710075D614(self, a1);
            }
        } else {
            u64 m11;
            if (v0 > 0x5u) {
                m11 = (u64)(u64)self;
            } else {
                u64 m8;
                switch (v0) {
                case 0:
                    {
                        u64 v9 = At<u64>(a2, 0x8);
                        u64 v10 = At<u64>((void*)v9, 0xC);
                        u64 v11 = At<u64>((void*)v9, 0x14);
                        At<u64>(self, 0x33C) = v10;
                        At<u64>(self, 0x344) = v11;
                        u64 r3 = Fn_7100423AD8(self);
                        u32 v12 = (u32)self->mUnk320;
                        u64 m6;
                        if (v12 != 0) {
                            u64 r4 = Fn_7100401E70((u8*)self + 0x268);
                            m6 = r4;
                        } else {
                            m6 = r3;
                        }
                        self->mUnk320 = 0x0;
                        m8 = m6;
                    }
                    break;
                case 3:
                case 4:
                    {
                        m8 = (u64)(u64)self;
                    }
                    break;
                case 1:
                    {
                        u64 v13 = At<u64>(a2, 0x8);
                        u32 v14 = (u32)At<u8>((void*)v13, 0xC);
                        self->mUnk3E2 = (u8)v14;
                        m8 = (u64)(u64)self;
                    }
                    break;
                case 2:
                    {
                        self->mUnk3E2 = 0xFF;
                        m8 = (u64)(u64)self;
                    }
                    break;
                case 5:
                    {
                        u64 v15 = At<u64>(a2, 0x8);
                        u32 v16 = (u32)At<u8>((void*)v15, 0xC);
                        u64 r5 = Fn_710081AB90((u64)v16);
                        self->mUnk3E3 = (u8)(u32)r5;
                        m8 = r5;
                    }
                    break;
                }
                m11 = m8;
            }
            return m11;
        }
    } else {
        u64 v17 = At<u64>(a2, 0x8);
        u64 v18 = At<u64>(a1, 0x1A0);
        Pair2 p6 = Fn_memcpy((u64)((u64)self + 0x4D8), (u8*)v17 + 0x10, 0x21);
        u64 r6 = p6.x;
        u64 y6 = p6.y;
        u64 v19 = self->mUnk508;
        u64 v20 = At<u64>((void*)v17, 0x40);
        u64 m91;
        u64 m90;
        if (v19 == 0) {
            u64 m41;
            u64 m40;
            u64 m39;
            if (v19 != 0) {
                u32 m16;
                u32 t1 = __atomic_fetch_sub((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m16 = (u32)(t1 == 0x1u);
                u64 m34;
                u64 m33;
                if (m16 != 0) {
                    u64 v21 = self->mUnk508;
                    u64 m28;
                    u64 m27;
                    if (v21 == 0) {
                        m28 = v21;
                        m27 = r6;
                    } else {
                        u64 v22 = At<u64>(G_710182C348, 0x10);
                        u64 v23 = At<u64>(G_710182C348, 0);
                        u64 t5 = (u64)(v21 - v23);
                        u64 t6 = (u64)(t5 >> 17);
                        u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);
                        u64 t8 = (u64)((u8*)v22) + t7;
                        u64 v24 = At<u64>((void*)t8, 0x0);
                        u64 v25 = At<u64>(G_710182C368, 0);
                        u64 t9 = (u64)((v24 == 0x0ull) ? v25 : v24);
                        u64 m22;
                        u64 m21;
                        if (t9 == 0) {
                            m22 = v21;
                            m21 = t9;
                        } else {
                            u64 v26 = At<u64>((void*)t9, 0x0);
                            u64 v27 = At<u64>((void*)v26, 0x30);
                            Pair2 p7 = ((Pair2 (*)(u64, u64))v27)(t9, v21);
                            u64 r7 = p7.x;
                            u64 y7 = p7.y;
                            m22 = y7;
                            m21 = r7;
                        }
                        m28 = m22;
                        m27 = m21;
                    }
                    m34 = m28;
                    m33 = m27;
                } else {
                    m34 = y6;
                    m33 = r6;
                }
                u64 v28 = At<u64>((void*)v17, 0x40);
                m41 = v28;
                m40 = m34;
                m39 = m33;
            } else {
                m41 = v20;
                m40 = y6;
                m39 = r6;
            }
            self->mUnk508 = m41;
            u64 v29 = At<u64>((void*)v17, 0x38);
            self->mUnk500 = v29;
            u64 v30 = At<u64>((void*)v17, 0x48);
            self->mUnk510 = v30;
            if (m41 != 0) {
                __atomic_add_fetch((u32*)((u8*)m41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            m91 = m40;
            m90 = m39;
        } else {
            u64 m83;
            u64 m82;
            if (v19 == v20) {
                u64 v31 = At<u64>((void*)v17, 0x38);
                self->mUnk500 = v31;
                u64 v32 = At<u64>((void*)v17, 0x48);
                self->mUnk510 = v32;
                m83 = y6;
                m82 = r6;
            } else {
                u64 m73;
                u64 m72;
                u64 m71;
                if (v19 != 0) {
                    u32 m48;
                    u32 t14 = __atomic_fetch_sub((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m48 = (u32)(t14 == 0x1u);
                    u64 m66;
                    u64 m65;
                    if (m48 != 0) {
                        u64 v33 = self->mUnk508;
                        u64 m60;
                        u64 m59;
                        if (v33 == 0) {
                            m60 = v33;
                            m59 = r6;
                        } else {
                            u64 v34 = At<u64>(G_710182C348, 0x10);
                            u64 v35 = At<u64>(G_710182C348, 0);
                            u64 t18 = (u64)(v33 - v35);
                            u64 t19 = (u64)(t18 >> 17);
                            u64 t20 = (u64)(t19 & 0x7FFFFFFFFFF8ull);
                            u64 t21 = (u64)((u8*)v34) + t20;
                            u64 v36 = At<u64>((void*)t21, 0x0);
                            u64 v37 = At<u64>(G_710182C368, 0);
                            u64 t22 = (u64)((v36 == 0x0ull) ? v37 : v36);
                            u64 m54;
                            u64 m53;
                            if (t22 == 0) {
                                m54 = v33;
                                m53 = t22;
                            } else {
                                u64 v38 = At<u64>((void*)t22, 0x0);
                                u64 v39 = At<u64>((void*)v38, 0x30);
                                Pair2 p8 = ((Pair2 (*)(u64, u64))v39)(t22, v33);
                                u64 r8 = p8.x;
                                u64 y8 = p8.y;
                                m54 = y8;
                                m53 = r8;
                            }
                            m60 = m54;
                            m59 = m53;
                        }
                        m66 = m60;
                        m65 = m59;
                    } else {
                        m66 = y6;
                        m65 = r6;
                    }
                    u64 v40 = At<u64>((void*)v17, 0x40);
                    m73 = v40;
                    m72 = m66;
                    m71 = m65;
                } else {
                    m73 = v20;
                    m72 = y6;
                    m71 = r6;
                }
                self->mUnk508 = m73;
                u64 v41 = At<u64>((void*)v17, 0x38);
                self->mUnk500 = v41;
                u64 v42 = At<u64>((void*)v17, 0x48);
                self->mUnk510 = v42;
                if (m73 != 0) {
                    __atomic_add_fetch((u32*)((u8*)m73 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
                m83 = m72;
                m82 = m71;
            }
            m91 = m83;
            m90 = m82;
        }
        if (!((u64)((u64)self + 0x4D8) == (u64)((u64)v17 + 0x10))) {
            u32 v43 = (u32)At<u8>((void*)v17, 0x60);
            if (v43 == 0) {
                self->mUnk528 = (u8)v43;
            } else {
                u32 v44 = (u32)self->mUnk528;
                u64 v45 = At<u64>((void*)v17, 0x50);
                u64 v46 = At<u64>((void*)v17, 0x58);
                self->mUnk518 = v45;
                self->mUnk520 = v46;
                if (!(v44 != 0)) {
                    self->mUnk528 = 0x1;
                }
            }
        }
        u32 v47 = (u32)self->mUnk4D0;
        u64 m114;
        if (v47 == 0) {
            u64 m111;
            if (v18 == 0) {
                m111 = m91;
            } else {
                u32 v48 = (u32)self->mUnk4F8;
                u64 m107;
                if (v48 == 0) {
                    m107 = m91;
                } else {
                    Pair2 p9 = Fn_710075D504(v18, m91);
                    u64 r9 = p9.x;
                    u64 y9 = p9.y;
                    u64 m103;
                    if (r9 == 0) {
                        m103 = y9;
                    } else {
                        u32 v49 = self->mUnk5F8;
                        u32 v50 = At<u32>((void*)v18, 0x1C);
                        if (v50 == (v49 >> 28)) {
                            Fn_Table75D6D4_Clear(v18, (u64)v49, 0x0);
                            self->mUnk5F8 = 0xFFFFFFFF;
                        }
                        Pair2 p11 = Fn_710075D718(v18, (u8*)self + 0x500);
                        u64 r11 = p11.x;
                        u64 y11 = p11.y;
                        self->mUnk5F8 = (u32)r11;
                        u32 v51 = At<u32>((void*)v18, 0x1C);
                        if (!(v51 != ((u32)r11 >> 28))) {
                            self->mUnk600 = r9;
                        }
                        m103 = y11;
                    }
                    m107 = m103;
                }
                m111 = m107;
            }
            u64 r12 = Fn_710075D51C(self, m111);
            self->mUnk4D0 = 0x1;
            m114 = r12;
        } else {
            m114 = m90;
        }
        if (v18 == 0) {
            return m114;
        } else {
            u32 v52 = self->mUnk5F8;
            u32 v53 = At<u32>((void*)v18, 0x1C);
            if (v53 != (v52 >> 28)) {
                return m114;
            } else {
                u64 v54 = At<u64>((void*)v18, 0x0);
                if (v54 == 0) {
                    return m114;
                } else {
                    u64 t27 = (u64)((u64)v52 & 0xFFFFFFFull);
                    u64 t28 = (u64)(v54 + (u64)(u64)(u32)(u32)t27 * (u64)(u64)(u32)0x50u);
                    u64 t29 = (u64)(t28 + 0x1F4ull);
                    return ((u64 (*)(u64, void*, u64))Fn_memcpy)(t29, (u8*)self + 0x58, 0x30);
                }
            }
        }
    }
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u32 G_710190823C __asm__("g_710190823C");
u64 Fn_71001CB9D0(void*, void*, u64) __asm__("Fn_71001CB9D0");
u64 Fn_71001CC348(void*, void*, void*, u64) __asm__("Fn_71001CC348");
void Fn_71001CC808(void*, u64, u64) __asm__("Fn_71001CC808");
void Fn_71001CCA10(void*, void*, u64, void*) __asm__("Fn_71001CCA10");
void Fn_71001CD0F8(void*, void*, void*) __asm__("Fn_71001CD0F8");
u64 Fn_Init1CE420(u64, u64) __asm__("_Z10Init1CE420P9Obj1CE420mf");

struct Obj1CC038 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x68];
    u64 mUnk90;  // 0x90
    u8 mPad98[0x50];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
    u8 mPadF8[0x20];
    u64 mUnk118;  // 0x118
    u8 mPad120[0x108];
    u32 mUnk228;  // 0x228
    u8 mPad22C[0xC];
    u32 mUnk238;  // 0x238
    u8 mPad23C[0x4];
    u64 mUnk240;  // 0x240
    u8 mPad248[0x150];
    u64 mUnk398;  // 0x398
    u8 mPad3A0[0x118];
    u32 mUnk4B8;  // 0x4B8
    u8 mPad4BC[0x130];
    u8 mUnk5EC;  // 0x5EC
    u8 mPad5ED[0x1B];
    u32 mUnk608;  // 0x608
};

u32 Fn_71001CC038(Obj1CC038* self, u8* a1, u64 a2) __asm__("Fn_71001CC038");

// 0x71001CC038
u32 Fn_71001CC038(Obj1CC038* self, u8* a1, u64 a2) {
    self->mUnk5EC = 0x0;
    u32 v0 = G_710190823C;
    self->mUnk228 = 0x0;
    self->mUnk238 = 0x0;
    self->mUnk4B8 = 0x0;
    Fn_71001CCA10(self, a1, (u64)v0, (u8*)self + 0x4B8);
    u64 v1 = self->mUnk90;
    void* m15;
    u64 m16;
    if (v1 != 0) {
        u64 m8;
        u64 l0 = v1;
        for (;;) {
            u64 v2 = At<u64>((void*)l0, 0x18);
            u64 v3 = At<u64>((void*)l0, 0x20);
            u64 v4 = At<u64>((void*)l0, 0x28);
            u64 t0 = (u64)(v2 + (u64)((s64)v4 >> 1));
            u64 m0;
            if ((((u32)v4 >> 0) & 1) == 0) {
                m0 = v3;
            } else {
                u64 v5 = At<u64>((void*)t0, 0x0);  // cold
                u64 t1 = (u64)((u8*)v5) + v3;  // cold
                u64 v6 = At<u64>((void*)t1, 0x0);  // cold
                m0 = v6;  // cold
            }
            u64 v7 = At<u64>((void*)l0, 0x10);
            ((void (*)(u64, void*, void*))m0)(t0, (u8*)a1 + 0x38, (u8*)self + 0x4B8);
            if (v7 == 0) {
                m8 = v7;
                break;
            } else {
                l0 = v7;
                continue;
            }
        }
        m15 = a1;
        m16 = m8;
    } else {
        m15 = a1;
        m16 = v1;
    }
    Fn_71001CD0F8(self, m15, (u8*)self + 0x228);
    u64 t2 = (u64)((u64)a2 & 0xFFFFFFFFull);
    u64 r3 = Fn_71001CC348(self, m15, (u8*)self + 0x228, t2);
    u32 v8 = self->mUnk228;
    u64 m35;
    if (v8 >= 0x2u) {
        u64 v9 = self->mUnk240;
        u64 v10 = (u64)(s32)self->mUnk238;
        u64 m27;
        u64 m30;
        if ((u32)v10 == 0) {
            m27 = v9;
            m30 = v10;
        } else {
            u64 v11 = self->mUnk118;
            u64 m23;
            u64 m26;
            if (v11 == 0) {
                m23 = v9;
                m26 = v10;
            } else {
                u64 t3 = (u64)(v9 + (v10 << 3));
                u64 l1 = v9;
                u64 l2 = m16;
                u64 l3 = v11;
                for (;;) {
                    u64 m21;
                    if (l3 == 0) {
                        m21 = l2;
                    } else {
                        u64 v12 = (u64)(s32)At<u32>((void*)l3, 0x0);
                        u64 m20;
                        if ((u32)v12 == 0) {
                            m20 = l2;
                        } else {
                            u64 v13 = At<u64>((void*)l3, 0x8);
                            u64 t4 = (u64)(v12 << 4);
                            u64 m19;
                            u64 l4 = v13;
                            u64 l5 = t4;
                            for (;;) {
                                u64 v14 = At<u64>((void*)l4, 0x0);
                                if (!(v14 == 0)) {
                                    u64 v15 = At<u64>((void*)v14, 0x0);
                                    u64 v16 = self->mUnk20;
                                    u64 v17 = At<u64>((void*)v15, 0x20);
                                    ((void (*)(u64, void*, void*, u64, u64))v17)(v14, m15, self, v16, l1);
                                }
                                u64 t5 = (u64)(l5 - 0x10ull);
                                if (l5 != 0x10ull) {
                                    u64 nl4 = (u64)((u64)l4 + 0x10);
                                    u64 nl5 = t5;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    m19 = t5;
                                    break;
                                }
                            }
                            m20 = m19;
                        }
                        m21 = m20;
                    }
                    if ((u64)((u64)l1 + 0x8) == t3) {
                        break;
                    } else {
                        u64 v18 = self->mUnk118;
                        u64 nl1 = (u64)((u64)l1 + 0x8);
                        u64 nl2 = m21;
                        u64 nl3 = v18;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    }
                }
                u64 v19 = self->mUnk240;
                u32 v20 = self->mUnk238;
                m23 = v19;
                m26 = (u64)v20;
            }
            m27 = m23;
            m30 = m26;
        }
        u64 t6 = (u64)(m27 + ((u64)(s32)(u32)m30 << 3));
        u64 r5 = Fn_Init1CE420(m27, t6);
        m35 = r5;
    } else {
        m35 = r3;
    }
    u64 v21 = (u64)(s32)self->mUnk238;
    u32 m48;
    u64 m47;
    u32 m67;
    if ((u32)v21 == 0) {
        m48 = 0xFFFFFFFF;
        m47 = m35;
        goto tail0;
    }
    {
        u64 v22 = self->mUnk240;
        u64 t7 = (u64)(v22 + (v21 << 3));
        u32 m43;
        u64 l6 = m35;
        u64 l7 = t7;
        for (;;) {
            u32 v23 = At<u32>((void*)l7, -0x8);
            u64 m41;
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)m15, v23);
            if (!ent0) {
                m41 = l6;
                goto tail1;
            } else {
                u64 v24 = (u64)ent0;
                u64 v27 = At<u64>((void*)v24, 0x20);
                if (v27 == 0) {
                    m41 = l6;
                    goto tail1;
                } else {
                    u64 v28 = (u64)(s32)self->mUnkE8;
                    if ((u32)v28 == 0) {
                        m43 = v23;
                        break;
                    } else {
                        u64 v29 = self->mUnkF0;
                        u64 t12 = (u64)(v28 << 4);
                        u64 l8 = l6;
                        u64 l9 = v29;
                        u64 l10 = t12;
                        for (;;) {
                            u64 v30 = At<u64>((void*)l9, 0x0);
                            u64 m40;
                            if (v30 == 0) {
                                m40 = v30;
                                goto tail3;
                            } else {
                                u64 v31 = At<u64>((void*)v30, 0x0);
                                u64 v32 = self->mUnk20;
                                u64 v33 = At<u64>((void*)v31, 0x20);
                                u64 r6 = ((u64 (*)(u64, void*, void*, u64, u64))v33)(v30, m15, self, v32, v27);
                                if ((((u32)r6 >> 0) & 1) != 0) {
                                    u32 v34 = At<u32>((void*)l7, -0x8);
                                    m48 = v34;
                                    m47 = r6;
                                    goto tail0;
                                } else {
                                    m40 = r6;
                                    goto tail3;
                                }
                            }
                            tail3:;
                            {
                                u64 t13 = (u64)(l10 - 0x10ull);
                                if (l10 != 0x10ull) {
                                    u64 nl8 = m40;
                                    u64 nl9 = (u64)((u64)l9 + 0x10);
                                    u64 nl10 = t13;
                                    l8 = nl8;
                                    l9 = nl9;
                                    l10 = nl10;
                                    continue;
                                } else {
                                    m41 = m40;
                                    goto tail1;
                                }
                            }
                        }
                    }
                }
            }
            tail1:;
            {
                if ((u64)((u64)l7 - 0x8) != v22) {
                    u64 nl6 = m41;
                    u64 nl7 = (u64)((u64)l7 - 0x8);
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    m48 = 0xFFFFFFFF;
                    m47 = m41;
                    goto tail0;
                }
            }
        }
        m67 = m43;
        goto tail6;
    }
    tail0:;
    {
        u32 m64;
        if ((u32)(m48 + 0x1u) != 0) {
            m64 = m48;
        } else {
            u32 m61;
            if (t2 != 0xFFFFFFFFull) {
                m61 = m48;
            } else {
                u64 v35 = (u64)(s32)self->mUnk238;
                u32 m58;
                if (!((u32)v35 != 0)) {
                    goto tail7;
                }
                {
                    u64 v36 = self->mUnk398;
                    if (v36 == 0) {
                        goto tail7;
                    }
                    u64 v37 = self->mUnk240;
                    u64 t14 = (u64)(v37 + (v35 << 3));
                    u32 m55;
                    u64 l11 = m47;
                    u64 l12 = t14;
                    u64 l13 = v36;
                    for (;;) {
                        u64 m53;
                        if (l13 != 0) {
                            u32 v38 = At<u32>((void*)l12, -0x8);
                            u64 m50;
                            u64 l14 = 0x0;
                            u64 l15 = l13;
                            for (;;) {
                                u32 v39 = At<u32>((void*)l15, 0x1C);
                                u64 t15 = (u64)((v39 < v38) ? l14 : l15);
                                u64 t16 = (u64)((v39 < v38) ? (u64)((u64)l15 + 0x8) : l15);
                                u64 v40 = At<u64>((void*)t16, 0x0);
                                if (v40 != 0) {
                                    u64 nl14 = t15;
                                    u64 nl15 = v40;
                                    l14 = nl14;
                                    l15 = nl15;
                                    continue;
                                } else {
                                    m50 = t15;
                                    break;
                                }
                            }
                            if (m50 == 0) {
                                m53 = l11;
                                goto tail8;
                            } else {
                                if ((u32)(v38 + 0x1u) == 0) {
                                    m53 = l11;
                                    goto tail8;
                                } else {
                                    u32 v41 = At<u32>((void*)m50, 0x1C);
                                    if (v38 < v41) {
                                        m53 = l11;
                                        goto tail8;
                                    } else {
                                        EntityBase* ent1 = FindAliveEntityRare((EntityWorld*)m15, v38);
                                        if (!ent1) {
                                            m53 = l11;
                                            goto tail8;
                                        } else {
                                            u64 v42 = (u64)ent1;
                                            u64 v45 = At<u64>((void*)v42, 0x20);
                                            if (v45 == 0) {
                                                m53 = l11;
                                                goto tail8;
                                            } else {
                                                u64 r7 = Fn_71001CB9D0(self, m15, v45);
                                                if ((((u32)r7 >> 0) & 1) == 0) {
                                                    m53 = r7;
                                                    goto tail8;
                                                } else {
                                                    u32 v46 = At<u32>((void*)l12, -0x8);
                                                    m55 = v46;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            m53 = l11;
                            goto tail8;
                        }
                        tail8:;
                        {
                            if ((u64)((u64)l12 - 0x8) == v37) {
                                m55 = 0xFFFFFFFF;
                                break;
                            } else {
                                u64 v47 = self->mUnk398;
                                u64 nl11 = m53;
                                u64 nl12 = (u64)((u64)l12 - 0x8);
                                u64 nl13 = v47;
                                l11 = nl11;
                                l12 = nl12;
                                l13 = nl13;
                                continue;
                            }
                        }
                    }
                    m58 = m55;
                    goto tail13;
                }
                tail7:;
                {
                    m58 = 0xFFFFFFFF;
                }
                tail13:;
                m61 = m58;
            }
            m64 = m61;
        }
        m67 = m64;
    }
    tail6:;
    Fn_71001CC808((u8*)self + 0x608, JUNK_X(1), JUNK_X(2));
    self->mUnk608 = 0x0;
    return m67;
}

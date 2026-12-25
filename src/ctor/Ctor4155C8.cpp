// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100DEF3D0[] __asm__("g_7100DEF3D0");
extern u8 G_7100DEF4D0[] __asm__("g_7100DEF4D0");
extern u8 G_7100DEF570[] __asm__("g_7100DEF570");
extern u8 G_7100DEF630[] __asm__("g_7100DEF630");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101791F90[] __asm__("g_7101791F90");
u64 Fn_StateTasks4158E0_SetState(void*, u32, s32) __asm__("_ZN16StateTasks4158E08SetStateEji");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj4155C8 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
};

void Init4155C8(Obj4155C8* self, u8* a1, u32 a2, u32 a3, f32 f0);

// 0x71004155C8
void Init4155C8(Obj4155C8* self, u8* a1, u32 a2, u32 a3, f32 f0) {
    u64 m104;
    if ((u32)((u32)a2 & 0xFFu) != 0) {
        u64 l0 = (u64)(u64)(u8*)a1 - 0x10;
        for (;;) {
            u64 v0 = At<u64>((void*)l0, 0x10);
            if (v0 != 0) {
                l0 = (u64)(u64)(u8*)l0 + 0x8;
                continue;
            } else {
                break;
            }
        }
        u64 m51;
        if ((u64)(u64)((u8*)l0 + 0x8) < (u64)(u64)a1) {
            m51 = (u64)(u64)self;
        } else {
            u64 t0 = (u64)((u64)(u32)a3 & 0x1ull);
            u64 t1 = (u64)((u64)(u64)self + (t0 << 3));
            u64 m41;
            if ((((u32)a3 >> 0) & 1) != 0) {
                u64 m15;
                f32 l1 = f0;
                u64 l2 = (u64)(u64)self;
                u64 l3 = (u64)(u64)(u8*)l0 + 0x8;
                for (;;) {
                    u64 v1 = At<u64>((void*)l3, 0x0);
                    u32 v2 = At<u32>((void*)v1, 0x8);
                    u64 r0 = Fn_StateTasks4158E0_SetState(self, 0x1, (u64)v2);
                    u32 v3 = At<u32>((void*)v1, 0x0);
                    u32 v4 = At<u32>((void*)t1, 0x0);
                    u64 m8;
                    if (v4 == v3) {
                        m8 = r0;
                    } else {
                        u64 r1 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                        At<void*>((void*)r1, 0x0) = G_7101791F90;
                        At<void*>((void*)r1, 0x8) = G_7100DEF570;
                        At<u64>((void*)r1, 0x10) = 0x0;
                        u64 v5 = self->mUnk18;
                        void* m3;
                        if (v5 == 0) {
                            m3 = (u8*)self + 0x18;
                        } else {
                            u64 l4 = v5;
                            for (;;) {
                                u64 v6 = At<u64>((void*)l4, 0x10);
                                if (v6 != 0) {
                                    l4 = v6;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m3 = (u8*)l4 + 0x10;
                        }
                        At<u64>((void*)m3, 0x0) = r1;
                        At<u32>((void*)t1, 0x0) = v3;
                        m8 = r1;
                    }
                    if ((u64)(u64)((u8*)l3 - 0x8) >= (u64)(u64)a1) {
                        u64 nl2 = m8;
                        u64 nl3 = (u64)(u64)(u8*)l3 - 0x8;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m15 = m8;
                        break;
                    }
                }
                m41 = m15;
            } else {
                u64 m33;
                f32 l5 = f0;
                u64 l6 = (u64)(u64)self;
                u64 l7 = (u64)(u64)(u8*)l0 + 0x8;
                for (;;) {
                    u64 v7 = At<u64>((void*)l7, 0x0);
                    u32 v8 = At<u32>((void*)v7, 0x8);
                    u64 r2 = Fn_StateTasks4158E0_SetState(self, 0x0, (u64)v8);
                    u32 v9 = At<u32>((void*)v7, 0x0);
                    u32 v10 = At<u32>((void*)t1, 0x0);
                    u64 m26;
                    if (v10 == v9) {
                        m26 = r2;
                    } else {
                        u64 r3 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                        At<void*>((void*)r3, 0x0) = G_7101791F90;
                        At<void*>((void*)r3, 0x8) = G_7100DEF630;
                        At<u64>((void*)r3, 0x10) = 0x0;
                        u64 v11 = self->mUnk18;
                        void* m21;
                        if (v11 == 0) {
                            m21 = (u8*)self + 0x18;
                        } else {
                            u64 l8 = v11;
                            for (;;) {
                                u64 v12 = At<u64>((void*)l8, 0x10);
                                if (v12 != 0) {
                                    l8 = v12;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m21 = (u8*)l8 + 0x10;
                        }
                        At<u64>((void*)m21, 0x0) = r3;
                        At<u32>((void*)t1, 0x0) = v9;
                        m26 = r3;
                    }
                    if ((u64)(u64)((u8*)l7 - 0x8) >= (u64)(u64)a1) {
                        u64 nl6 = m26;
                        u64 nl7 = (u64)(u64)(u8*)l7 - 0x8;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        m33 = m26;
                        break;
                    }
                }
                m41 = m33;
            }
            m51 = m41;
        }
        m104 = m51;
    } else {
        u64 m100;
        if ((u64)(u64)a1 == 0) {
            m100 = (u64)(u64)self;
        } else {
            u64 v13 = At<u64>(a1, 0x0);
            u64 m95;
            if (v13 == 0) {
                m95 = (u64)(u64)self;
            } else {
                u64 t2 = (u64)((u64)(u32)a3 & 0x1ull);
                u64 t3 = (u64)((u64)(u64)self + (t2 << 3));
                u64 t4 = (u64)(t3 + 0x4ull);
                u64 m90;
                f32 l9 = f0;
                u64 l10 = (u64)(u64)self;
                u64 l11 = (u64)(u64)a1;
                u64 l12 = v13;
                for (;;) {
                    u32 v14 = At<u32>((void*)l12, 0x8);
                    u32 v15 = At<u32>((void*)t4, 0x0);
                    u64 m76;
                    if (v15 == v14) {
                        m76 = l10;
                    } else {
                        u64 r4 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                        At<void*>((void*)r4, 0x0) = G_7101791F90;
                        void* m73;
                        if ((((u32)a3 >> 0) & 1) != 0) {
                            void* m63;
                            if (v14 != 0x1u) {
                                At<void*>((void*)r4, 0x8) = (G_7100DEF3D0 + 0x10);
                                At<u64>((void*)r4, 0x10) = 0x0;
                                u64 v16 = self->mUnk18;
                                void* m58;
                                if (v16 == 0) {
                                    m58 = (u8*)self + 0x18;
                                } else {
                                    u64 l13 = v16;
                                    for (;;) {
                                        u64 v17 = At<u64>((void*)l13, 0x10);
                                        if (v17 != 0) {
                                            l13 = v17;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m58 = (u8*)l13 + 0x10;
                                }
                                m63 = m58;
                            } else {
                                At<void*>((void*)r4, 0x8) = G_7100DEF3D0;
                                At<u64>((void*)r4, 0x10) = 0x0;
                                u64 v18 = self->mUnk18;
                                void* m61;
                                if (v18 == 0) {
                                    m61 = (u8*)self + 0x18;
                                } else {
                                    u64 l14 = v18;
                                    for (;;) {
                                        u64 v19 = At<u64>((void*)l14, 0x10);
                                        if (v19 != 0) {
                                            l14 = v19;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m61 = (u8*)l14 + 0x10;
                                }
                                m63 = m61;
                            }
                            m73 = m63;
                        } else {
                            void* m71;
                            if (v14 == 0x1u) {
                                At<void*>((void*)r4, 0x8) = (G_7100DEF3D0 + 0x20);
                                At<u64>((void*)r4, 0x10) = 0x0;
                                u64 v20 = self->mUnk18;
                                void* m66;
                                if (v20 == 0) {
                                    m66 = (u8*)self + 0x18;
                                } else {
                                    u64 l15 = v20;
                                    for (;;) {
                                        u64 v21 = At<u64>((void*)l15, 0x10);
                                        if (v21 != 0) {
                                            l15 = v21;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m66 = (u8*)l15 + 0x10;
                                }
                                m71 = m66;
                            } else {
                                At<void*>((void*)r4, 0x8) = (G_7100DEF3D0 + 0x30);
                                At<u64>((void*)r4, 0x10) = 0x0;
                                u64 v22 = self->mUnk18;
                                void* m69;
                                if (v22 == 0) {
                                    m69 = (u8*)self + 0x18;
                                } else {
                                    u64 l16 = v22;
                                    for (;;) {
                                        u64 v23 = At<u64>((void*)l16, 0x10);
                                        if (v23 != 0) {
                                            l16 = v23;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m69 = (u8*)l16 + 0x10;
                                }
                                m71 = m69;
                            }
                            m73 = m71;
                        }
                        At<u64>((void*)m73, 0x0) = r4;
                        At<u32>((void*)t4, 0x0) = v14;
                        m76 = r4;
                    }
                    u32 v24 = At<u32>((void*)l12, 0x4);
                    u32 v25 = At<u32>((void*)t3, 0x0);
                    u64 m87;
                    if (v25 == v24) {
                        m87 = m76;
                    } else {
                        u64 r5 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
                        At<void*>((void*)r5, 0x0) = G_7101791F90;
                        void* m84;
                        if ((((u32)a3 >> 0) & 1) != 0) {
                            At<void*>((void*)r5, 0x8) = (G_7100DEF3D0 + 0x40);
                            At<u64>((void*)r5, 0x10) = 0x0;
                            u64 v26 = self->mUnk18;
                            void* m79;
                            if (v26 == 0) {
                                m79 = (u8*)self + 0x18;
                            } else {
                                u64 l17 = v26;
                                for (;;) {
                                    u64 v27 = At<u64>((void*)l17, 0x10);
                                    if (v27 != 0) {
                                        l17 = v27;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m79 = (u8*)l17 + 0x10;
                            }
                            m84 = m79;
                        } else {
                            At<void*>((void*)r5, 0x8) = G_7100DEF4D0;
                            At<u64>((void*)r5, 0x10) = 0x0;
                            u64 v28 = self->mUnk18;
                            void* m82;
                            if (v28 == 0) {
                                m82 = (u8*)self + 0x18;
                            } else {
                                u64 l18 = v28;
                                for (;;) {
                                    u64 v29 = At<u64>((void*)l18, 0x10);
                                    if (v29 != 0) {
                                        l18 = v29;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m82 = (u8*)l18 + 0x10;
                            }
                            m84 = m82;
                        }
                        At<u64>((void*)m84, 0x0) = r5;
                        At<u32>((void*)t3, 0x0) = v24;
                        m87 = r5;
                    }
                    u64 v30 = At<u64>((void*)l11, 0x8);
                    if (v30 != 0) {
                        u64 nl10 = m87;
                        u64 nl11 = (u64)(u64)(u8*)l11 + 0x8;
                        u64 nl12 = v30;
                        l10 = nl10;
                        l11 = nl11;
                        l12 = nl12;
                        continue;
                    } else {
                        m90 = m87;
                        break;
                    }
                }
                m95 = m90;
            }
            m100 = m95;
        }
        m104 = m100;
    }

}

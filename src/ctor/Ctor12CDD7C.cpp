// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100711AA4[] __asm__("g_7100711AA4");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017C1850[] __asm__("g_71017C1850");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj12CDD7C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x88];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x598];
    u32 mUnk650;  // 0x650
};

u64 Init12CDD7C(Obj12CDD7C* self, u64 a1, u8* a2);

// 0x71012CDD7C
u64 Init12CDD7C(Obj12CDD7C* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0xC);
    if (v0 == 0x4EACu) {
        u32 v1 = At<u32>(a2, 0x14);
        if (v1 != 0xACA0C192u) {
            return (u64)(u64)self;
        } else {
            u32 v2 = At<u32>(a2, 0x8);
            if (v2 != 0x1u) {
                u64 v3 = self->mUnkB0;
                self->mUnk650 = 0x0;
                u64 m4;
                if (v3 != 0) {
                    self->mUnkB0 = 0x0;
                    u64 v4 = At<u64>((void*)v3, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x8);
                    u64 r0 = ((u64 (*)(u64))v5)(v3);
                    m4 = r0;
                } else {
                    m4 = v3;
                }
                At<u64>(self, 0x654) = 0x1;
                return m4;
            } else {
                self->mUnk650 = v2;
                u64 v6 = self->mUnk20;
                u64 v7 = At<u64>((void*)v6, 0xF0);
                u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
                u64 m17;
                if ((u32)v8 == 0) {
                    u64 t0 = (u64)&((f32*)(v7))[v8];
                    u64 m6;
                    if ((u8*)v7 == (u8*)t0) {
                        m6 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v9 = At<u64>((void*)v6, 0xB0);
                        u64 t1 = (u64)(v7 - v7);
                        u64 t2 = (u64)(v9 + t1);
                        m6 = t2;
                    }
                    m17 = m6;
                } else {
                    u64 t3 = (u64)(v8 << 2);
                    u64 m10;
                    u64 l0 = v7;
                    u64 l1 = t3;
                    for (;;) {
                        u32 v10 = At<u32>((void*)l0, 0x0);
                        if (v10 == 0xE860F513u) {
                            u64 t4 = (u64)&((f32*)(v7))[v8];
                            if ((u8*)l0 == (u8*)t4) {
                                m10 = (u64)(u64)G_71013CE3C0;
                                break;
                            } else {
                                u64 v11 = At<u64>((void*)v6, 0xB0);
                                u64 t5 = (u64)(l0 - v7);
                                u64 t6 = (u64)(v11 + t5);
                                m10 = t6;
                                break;
                            }
                        } else {
                            u64 t7 = (u64)(l1 - 0x4ull);
                            if (l1 != 0x4ull) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                u64 nl1 = t7;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m10 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m17 = m10;
                }
                u32 v12 = At<u32>((void*)m17, 0x0);
                if ((u32)(v12 + 0x1u) == 0) {
                    return (u64)(u64)self;
                } else {
                    u64 t8 = (u64)((u64)v12 & 0x1FFFFull);
                    u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
                    u64 t10 = (u64)((u8*)t9) + 0x570160ull;
                    u64 v13 = At<u64>((void*)t10, 0x0);
                    if (v13 == 0) {
                        return (u64)(u64)self;
                    } else {
                        u32 v14 = At<u32>((void*)v13, 0x18);
                        if (v14 != v12) {
                            return (u64)(u64)self;
                        } else {
                            u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                            u32 t11 = (u32)(v15 & 0x6u);
                            if (t11 != 0x2u) {
                                return (u64)(u64)self;
                            } else {
                                u64 v16 = At<u64>((void*)v13, 0x0);
                                u64 v17 = At<u64>((void*)v16, 0x10);
                                u64 r1 = ((u64 (*)(u64))v17)(v13);
                                if ((u32)r1 != 0xE860F513u) {
                                    return r1;
                                } else {
                                    u64 r2 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                                    At<void*>((void*)r2, 0x0) = G_71017C1850;
                                    At<u64>((void*)r2, 0x8) = 0x0;
                                    At<u64>((void*)r2, 0x10) = 0x0;
                                    At<void*>((void*)r2, 0x18) = self;
                                    At<void*>((void*)r2, 0x20) = G_7100711AA4;
                                    At<u64>((void*)r2, 0x28) = 0x0;
                                    At<u64>((void*)r2, 0x30) = 0x0;
                                    At<void*>((void*)r2, 0x38) = (u8*)v13 + 0x8F8;
                                    u64 v18 = At<u64>((void*)v13, 0x900);
                                    if (v18 != 0) {
                                        At<u64>((void*)r2, 0x8) = v18;
                                        At<u64>((void*)r2, 0x10) = 0x0;
                                        At<u64>((void*)v18, 0x10) = r2;
                                    } else {
                                        At<u64>((void*)r2, 0x8) = 0x0;
                                        At<u64>((void*)r2, 0x10) = 0x0;
                                    }
                                    u64 v19 = At<u64>((void*)v13, 0x908);
                                    At<void*>((void*)v13, 0x908) = (u8*)v19 + 0x1;
                                    u64 v20 = At<u64>((void*)v13, 0x8F8);
                                    if (!(v20 != 0)) {
                                        At<u64>((void*)v13, 0x8F8) = r2;
                                    }
                                    u64 v21 = At<u64>((void*)v13, 0x900);
                                    if (!((u8*)v21 != (u8*)v18)) {
                                        At<u64>((void*)v13, 0x900) = r2;
                                    }
                                    u64 v22 = self->mUnkB0;
                                    if ((u8*)v22 != (u8*)r2) {
                                        self->mUnkB0 = r2;
                                        if (v22 == 0) {
                                            return r2;
                                        } else {
                                            u64 v23 = At<u64>((void*)v22, 0x0);
                                            u64 v24 = At<u64>((void*)v23, 0x8);
                                            return ((u64 (*)(u64, u64))v24)(v22, v24);
                                        }
                                    } else {
                                        return r2;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        if (v0 != 0x4E8Eu) {
            return (u64)(u64)self;
        } else {
            u32 v25 = At<u32>(a2, 0x14);
            u64 m31;
            void* m33;
            if (v25 != 0x9FA45CD7u) {
                m31 = (u64)(u64)self;
                m33 = self;
            } else {
                u64 v26 = self->mUnkB0;
                u64 m25;
                if (v26 == 0) {
                    m25 = v26;
                } else {
                    self->mUnkB0 = 0x0;
                    u64 v27 = At<u64>((void*)v26, 0x0);
                    u64 v28 = At<u64>((void*)v27, 0x8);
                    u64 r4 = ((u64 (*)(u64))v28)(v26);
                    m25 = r4;
                }
                m31 = m25;
                m33 = self;
            }
            u32 v29 = At<u32>(a2, 0x14);
            if (v29 != 0xACA0C192u) {
                return m31;
            } else {
                u32 v30 = At<u32>(a2, 0x8);
                if (v30 != 0x1u) {
                    u64 v31 = At<u64>((void*)m33, 0xB0);
                    At<u32>((void*)m33, 0x650) = 0x0;
                    u64 m38;
                    if (v31 != 0) {
                        At<u64>((void*)m33, 0xB0) = 0x0;
                        u64 v32 = At<u64>((void*)v31, 0x0);
                        u64 v33 = At<u64>((void*)v32, 0x8);
                        u64 r5 = ((u64 (*)(u64))v33)(v31);
                        m38 = r5;
                    } else {
                        m38 = v31;
                    }
                    At<u64>((void*)m33, 0x654) = 0x1;
                    return m38;
                } else {
                    At<u32>((void*)m33, 0x650) = v30;
                    u64 v34 = At<u64>((void*)m33, 0x20);
                    u64 v35 = At<u64>((void*)v34, 0xF0);
                    u64 v36 = (u64)(s32)At<u32>((void*)v34, 0xE8);
                    u64 m51;
                    if ((u32)v36 == 0) {
                        u64 t12 = (u64)&((f32*)(v35))[v36];
                        u64 m40;
                        if ((u8*)v35 == (u8*)t12) {
                            m40 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v37 = At<u64>((void*)v34, 0xB0);
                            u64 t13 = (u64)(v35 - v35);
                            u64 t14 = (u64)(v37 + t13);
                            m40 = t14;
                        }
                        m51 = m40;
                    } else {
                        u64 t15 = (u64)(v36 << 2);
                        u64 m44;
                        u64 l2 = v35;
                        u64 l3 = t15;
                        for (;;) {
                            u32 v38 = At<u32>((void*)l2, 0x0);
                            if (v38 == 0xE860F513u) {
                                u64 t16 = (u64)&((f32*)(v35))[v36];
                                if ((u8*)l2 == (u8*)t16) {
                                    m44 = (u64)(u64)G_71013CE3C0;
                                    break;
                                } else {
                                    u64 v39 = At<u64>((void*)v34, 0xB0);
                                    u64 t17 = (u64)(l2 - v35);
                                    u64 t18 = (u64)(v39 + t17);
                                    m44 = t18;
                                    break;
                                }
                            } else {
                                u64 t19 = (u64)(l3 - 0x4ull);
                                if (l3 != 0x4ull) {
                                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                    u64 nl3 = t19;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    m44 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            }
                        }
                        m51 = m44;
                    }
                    u32 v40 = At<u32>((void*)m51, 0x0);
                    if ((u32)(v40 + 0x1u) == 0) {
                        return m31;
                    } else {
                        u64 t20 = (u64)((u64)v40 & 0x1FFFFull);
                        u64 t21 = (u64)((Stride<16>*)(u64)a1 + t20);
                        u64 t22 = (u64)((u8*)t21) + 0x570160ull;
                        u64 v41 = At<u64>((void*)t22, 0x0);
                        if (v41 == 0) {
                            return m31;
                        } else {
                            u32 v42 = At<u32>((void*)v41, 0x18);
                            if (v42 != v40) {
                                return m31;
                            } else {
                                u32 v43 = (u32)At<u8>((void*)v41, 0x1C);
                                u32 t23 = (u32)(v43 & 0x6u);
                                if (t23 != 0x2u) {
                                    return m31;
                                } else {
                                    u64 v44 = At<u64>((void*)v41, 0x0);
                                    u64 v45 = At<u64>((void*)v44, 0x10);
                                    u64 r6 = ((u64 (*)(u64))v45)(v41);
                                    if ((u32)r6 != 0xE860F513u) {
                                        return r6;
                                    } else {
                                        u64 r7 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                                        At<void*>((void*)r7, 0x0) = G_71017C1850;
                                        At<u64>((void*)r7, 0x8) = 0x0;
                                        At<u64>((void*)r7, 0x10) = 0x0;
                                        At<void*>((void*)r7, 0x18) = m33;
                                        At<void*>((void*)r7, 0x20) = G_7100711AA4;
                                        At<u64>((void*)r7, 0x28) = 0x0;
                                        At<u64>((void*)r7, 0x30) = 0x0;
                                        At<void*>((void*)r7, 0x38) = (u8*)v41 + 0x8F8;
                                        u64 v46 = At<u64>((void*)v41, 0x900);
                                        if (v46 != 0) {
                                            At<u64>((void*)r7, 0x8) = v46;
                                            At<u64>((void*)r7, 0x10) = 0x0;
                                            At<u64>((void*)v46, 0x10) = r7;
                                        } else {
                                            At<u64>((void*)r7, 0x8) = 0x0;
                                            At<u64>((void*)r7, 0x10) = 0x0;
                                        }
                                        u64 v47 = At<u64>((void*)v41, 0x908);
                                        At<void*>((void*)v41, 0x908) = (u8*)v47 + 0x1;
                                        u64 v48 = At<u64>((void*)v41, 0x8F8);
                                        if (!(v48 != 0)) {
                                            At<u64>((void*)v41, 0x8F8) = r7;
                                        }
                                        u64 v49 = At<u64>((void*)v41, 0x900);
                                        if (!((u8*)v49 != (u8*)v46)) {
                                            At<u64>((void*)v41, 0x900) = r7;
                                        }
                                        u64 v50 = At<u64>((void*)m33, 0xB0);
                                        if ((u8*)v50 != (u8*)r7) {
                                            At<u64>((void*)m33, 0xB0) = r7;
                                            if (v50 == 0) {
                                                return r7;
                                            } else {
                                                u64 v51 = At<u64>((void*)v50, 0x0);
                                                u64 v52 = At<u64>((void*)v51, 0x8);
                                                return ((u64 (*)(u64, u64))v52)(v50, v52);
                                            }
                                        } else {
                                            return r7;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

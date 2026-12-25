// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_7101833118[] __asm__("g_7101833118");
Pair2 Fn_71001F428C(u64, u64) __asm__("Fn_71001F428C");
u64 Fn_71003F6C3C(u64, void*, u64) __asm__("Fn_71003F6C3C");

struct Obj1F40B8 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x80];
    u64 mUnkB8;  // 0xB8
    u8 mPadC0[0x8];
    u8 mUnkC8;  // 0xC8
    u8 mPadC9[0x7];
    u32 mUnkD0;  // 0xD0
};

u64 Get1F40B8(Obj1F40B8* self, u8* a1);

// 0x71001F40B8
u64 Get1F40B8(Obj1F40B8* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x6F0270);
    u32 v1 = At<u32>((void*)v0, 0x68);
    u64 m66;
    u64 m64;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v1, 0xD293B02Fu);
    if (!ent0) {
        m64 = 0x0;
    } else {
        u64 m62;
        u64 m60;
        u64 m57;
        u64 v2 = (u64)ent0;
        u64 r0 = 0xD293B02Fu;
        u32 v7 = self->mUnkD0;
        u64 m55;
        if ((u32)(v7 + 0x1u) != 0) {
            u64 t4 = (u64)((u64)v7 & 0x7Full);
            u64 t5 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t4 * (u64)(u64)(u32)0x3B8u);
            u32 v8 = At<u32>((void*)t5, 0x8);
            u64 m17;
            if (v8 != v7) {
                m17 = 0x0;
            } else {
                u64 t6 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t4 * (u64)(u64)(u32)0x3B8u);
                u32 v9 = (u32)At<u16>((void*)t6, 0x62);
                u64 m15;
                if (((v9 >> 4) & 1) != 0) {
                    m15 = 0x0;
                } else {
                    u64 v10 = (u64)(s32)At<u32>((void*)v2, 0x8C848);
                    u64 m9;
                    if ((u32)v10 == 0) {
                        u64 t7 = (u64)((0x0ull == 0x0ull) ? (u64)(u64)G_71013CB294 : 0x40ull);
                        m9 = t7;
                    } else {
                        u64 v11 = self->mUnk30;
                        u64 v12 = At<u64>((void*)v2, 0x8C850);
                        u64 t8 = (u64)(v10 + (v10 << 1));
                        u64 t9 = (u64)(t8 << 4);
                        u64 m2;
                        u64 l0 = r0;
                        u64 l1 = v12;
                        u64 l2 = t9;
                        for (;;) {
                            Pair2 p1 = Fn_71001F428C(l0, l1);
                            u64 r1 = p1.x;
                            u64 y1 = p1.y;
                            if (y1 != 0) {
                                u32 v13 = At<u32>((void*)y1, 0x2C);
                                u32 v14 = At<u32>((void*)v11, 0x8);
                                if (v13 != v14) {
                                    u64 t10 = (u64)(l2 - 0x30ull);
                                    if (l2 != 0x30ull) {
                                        u64 nl0 = r1;
                                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x30;
                                        u64 nl2 = t10;
                                        l0 = nl0;
                                        l1 = nl1;
                                        l2 = nl2;
                                        continue;
                                    } else {
                                        u64 t11 = (u64)((0x0ull == 0x0ull) ? (u64)(u64)G_71013CB294 : 0x40ull);
                                        m2 = t11;
                                        break;
                                    }
                                } else {
                                    m2 = (u64)(u64)(u8*)y1 + 0x40;
                                    break;
                                }
                            } else {
                                u64 rt5 = r1 + 0x2C;
                                u32 v15 = At<u32>((void*)v11, 0x8);
                                u64 t12 = (u64)((r1 == 0x0ull) ? (u64)(u64)G_71013CB294 : rt5);
                                u32 v16 = At<u32>((void*)t12, 0x0);
                                if (v16 == v15) {
                                    if (y1 != 0) {
                                        m2 = (u64)(u64)(u8*)y1 + 0x40;
                                        break;
                                    } else {
                                        u64 rt4 = r1 + 0x40;
                                        u64 t13 = (u64)((r1 == 0x0ull) ? (u64)(u64)G_71013CB294 : rt4);
                                        m2 = t13;
                                        break;
                                    }
                                } else {
                                    u64 t14 = (u64)(l2 - 0x30ull);
                                    if (l2 != 0x30ull) {
                                        u64 nl0 = r1;
                                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x30;
                                        u64 nl2 = t14;
                                        l0 = nl0;
                                        l1 = nl1;
                                        l2 = nl2;
                                        continue;
                                    } else {
                                        u64 t15 = (u64)((0x0ull == 0x0ull) ? (u64)(u64)G_71013CB294 : 0x40ull);
                                        m2 = t15;
                                        break;
                                    }
                                }
                            }
                        }
                        m9 = m2;
                    }
                    u64 v17 = self->mUnk30;
                    u32 v18 = At<u32>((void*)m9, 0x0);
                    u32 v19 = At<u32>((void*)v17, 0x48);
                    u64 m13;
                    if (v18 == v19) {
                        u64 v20 = At<u64>(a1, 0x6F0268);
                        u64 v21 = At<u64>((void*)v20, 0x20);
                        m13 = v21;
                    } else {
                        u64 r2 = Fn_71003F6C3C(v2, a1, m9);
                        u64 m12;
                        if (r2 == 0) {
                            m12 = r2;
                        } else {
                            u64 v22 = At<u64>((void*)r2, 0x20);
                            m12 = v22;
                        }
                        m13 = m12;
                    }
                    m15 = m13;
                }
                m17 = m15;
            }
            m55 = m17;
        } else {
            u32 v23 = (u32)self->mUnkC8;
            u64 m53;
            if (v23 != 0) {
                u64 v24 = self->mUnkB8;
                u64 t16 = __atomic_load_n((u64*)((u8*)v24 + 0x38), __ATOMIC_ACQUIRE);
                u64 m51;
                if (t16 == 0) {
                    u64 v25 = (u64)(s32)At<u32>((void*)v2, 0x8C848);
                    u64 m28;
                    if ((u32)v25 == 0) {
                        u64 t17 = (u64)((0x0ull == 0x0ull) ? (u64)(u64)G_71013CB294 : 0x40ull);
                        m28 = t17;
                    } else {
                        u64 v26 = self->mUnk30;
                        u64 v27 = At<u64>((void*)v2, 0x8C850);
                        u64 t18 = (u64)(v25 + (v25 << 1));
                        u64 t19 = (u64)(t18 << 4);
                        u64 m21;
                        u64 l3 = r0;
                        u64 l4 = v27;
                        u64 l5 = t19;
                        for (;;) {
                            Pair2 p3 = Fn_71001F428C(l3, l4);
                            u64 r3 = p3.x;
                            u64 y3 = p3.y;
                            if (y3 != 0) {
                                u32 v28 = At<u32>((void*)y3, 0x2C);
                                u32 v29 = At<u32>((void*)v26, 0x8);
                                if (v28 != v29) {
                                    u64 t20 = (u64)(l5 - 0x30ull);
                                    if (l5 != 0x30ull) {
                                        u64 nl3 = r3;
                                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x30;
                                        u64 nl5 = t20;
                                        l3 = nl3;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        u64 t21 = (u64)((0x0ull == 0x0ull) ? (u64)(u64)G_71013CB294 : 0x40ull);
                                        m21 = t21;
                                        break;
                                    }
                                } else {
                                    m21 = (u64)(u64)(u8*)y3 + 0x40;
                                    break;
                                }
                            } else {
                                u64 rt3 = r3 + 0x2C;
                                u32 v30 = At<u32>((void*)v26, 0x8);
                                u64 t22 = (u64)((r3 == 0x0ull) ? (u64)(u64)G_71013CB294 : rt3);
                                u32 v31 = At<u32>((void*)t22, 0x0);
                                if (v31 == v30) {
                                    if (y3 != 0) {
                                        m21 = (u64)(u64)(u8*)y3 + 0x40;
                                        break;
                                    } else {
                                        u64 rt2 = r3 + 0x40;
                                        u64 t23 = (u64)((r3 == 0x0ull) ? (u64)(u64)G_71013CB294 : rt2);
                                        m21 = t23;
                                        break;
                                    }
                                } else {
                                    u64 t24 = (u64)(l5 - 0x30ull);
                                    if (l5 != 0x30ull) {
                                        u64 nl3 = r3;
                                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x30;
                                        u64 nl5 = t24;
                                        l3 = nl3;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        u64 t25 = (u64)((0x0ull == 0x0ull) ? (u64)(u64)G_71013CB294 : 0x40ull);
                                        m21 = t25;
                                        break;
                                    }
                                }
                            }
                        }
                        m28 = m21;
                    }
                    u64 v32 = self->mUnk30;
                    u32 v33 = At<u32>((void*)m28, 0x0);
                    u32 v34 = At<u32>((void*)v32, 0x48);
                    u64 m32;
                    if (v33 == v34) {
                        u64 v35 = At<u64>(a1, 0x6F0268);
                        u64 v36 = At<u64>((void*)v35, 0x20);
                        m32 = v36;
                    } else {
                        u64 r4 = Fn_71003F6C3C(v2, a1, m28);
                        u64 m31;
                        if (r4 == 0) {
                            m31 = r4;
                        } else {
                            u64 v37 = At<u64>((void*)r4, 0x20);
                            m31 = v37;
                        }
                        m32 = m31;
                    }
                    m51 = m32;
                } else {
                    u64 v38 = At<u64>((void*)t16, 0x0);
                    u64 m49;
                    if (v38 != 0) {
                        m49 = 0x0;
                    } else {
                        u64 v39 = (u64)(s32)At<u32>((void*)v2, 0x8C848);
                        u64 m43;
                        if ((u32)v39 == 0) {
                            u64 t26 = (u64)((0x0ull == 0x0ull) ? (u64)(u64)G_71013CB294 : 0x40ull);
                            m43 = t26;
                        } else {
                            u64 v40 = self->mUnk30;
                            u64 v41 = At<u64>((void*)v2, 0x8C850);
                            u64 t27 = (u64)(v39 + (v39 << 1));
                            u64 t28 = (u64)(t27 << 4);
                            u64 m36;
                            u64 l6 = r0;
                            u64 l7 = v41;
                            u64 l8 = t28;
                            for (;;) {
                                Pair2 p5 = Fn_71001F428C(l6, l7);
                                u64 r5 = p5.x;
                                u64 y5 = p5.y;
                                if (y5 != 0) {
                                    u32 v42 = At<u32>((void*)y5, 0x2C);
                                    u32 v43 = At<u32>((void*)v40, 0x8);
                                    if (v42 != v43) {
                                        u64 t29 = (u64)(l8 - 0x30ull);
                                        if (l8 != 0x30ull) {
                                            u64 nl6 = r5;
                                            u64 nl7 = (u64)(u64)(u8*)l7 + 0x30;
                                            u64 nl8 = t29;
                                            l6 = nl6;
                                            l7 = nl7;
                                            l8 = nl8;
                                            continue;
                                        } else {
                                            u64 t30 = (u64)((0x0ull == 0x0ull) ? (u64)(u64)G_71013CB294 : 0x40ull);
                                            m36 = t30;
                                            break;
                                        }
                                    } else {
                                        m36 = (u64)(u64)(u8*)y5 + 0x40;
                                        break;
                                    }
                                } else {
                                    u64 rt1 = r5 + 0x2C;
                                    u32 v44 = At<u32>((void*)v40, 0x8);
                                    u64 t31 = (u64)((r5 == 0x0ull) ? (u64)(u64)G_71013CB294 : rt1);
                                    u32 v45 = At<u32>((void*)t31, 0x0);
                                    if (v45 == v44) {
                                        if (y5 != 0) {
                                            m36 = (u64)(u64)(u8*)y5 + 0x40;
                                            break;
                                        } else {
                                            u64 rt0 = r5 + 0x40;
                                            u64 t32 = (u64)((r5 == 0x0ull) ? (u64)(u64)G_71013CB294 : rt0);
                                            m36 = t32;
                                            break;
                                        }
                                    } else {
                                        u64 t33 = (u64)(l8 - 0x30ull);
                                        if (l8 != 0x30ull) {
                                            u64 nl6 = r5;
                                            u64 nl7 = (u64)(u64)(u8*)l7 + 0x30;
                                            u64 nl8 = t33;
                                            l6 = nl6;
                                            l7 = nl7;
                                            l8 = nl8;
                                            continue;
                                        } else {
                                            u64 t34 = (u64)((0x0ull == 0x0ull) ? (u64)(u64)G_71013CB294 : 0x40ull);
                                            m36 = t34;
                                            break;
                                        }
                                    }
                                }
                            }
                            m43 = m36;
                        }
                        u64 v46 = self->mUnk30;
                        u32 v47 = At<u32>((void*)m43, 0x0);
                        u32 v48 = At<u32>((void*)v46, 0x48);
                        u64 m47;
                        if (v47 == v48) {
                            u64 v49 = At<u64>(a1, 0x6F0268);
                            u64 v50 = At<u64>((void*)v49, 0x20);
                            m47 = v50;
                        } else {
                            u64 r6 = Fn_71003F6C3C(v2, a1, m43);
                            u64 m46;
                            if (r6 == 0) {
                                m46 = r6;
                            } else {
                                u64 v51 = At<u64>((void*)r6, 0x20);
                                m46 = v51;
                            }
                            m47 = m46;
                        }
                        m49 = m47;
                    }
                    m51 = m49;
                }
                m53 = m51;
            } else {
                m53 = 0x0;
            }
            m55 = m53;
        }
        m57 = m55;
        m60 = m57;
        m62 = m60;
        m64 = m62;
    }
    m66 = m64;
    return m66;
}

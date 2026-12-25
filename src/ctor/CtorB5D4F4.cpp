// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
void Fn_7100B5D7AC(void*, void*, void*) __asm__("Fn_7100B5D7AC");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjB5D4F4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0xA8];
    u32 mUnkF8;  // 0xF8
    u32 mUnkFC;  // 0xFC
    u64 mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
    u32 mUnk10C;  // 0x10C
    u64 mUnk110;  // 0x110
};

void InitB5D4F4(ObjB5D4F4* self, u8* a1, u64 a2);

// 0x7100B5D4F4
void InitB5D4F4(ObjB5D4F4* self, u8* a1, u64 a2) {
    alignas(4) u8 loc1C[0x24];
    u32 v0 = (u32)self->mUnk1C;
    At<u32>(loc1C, 0x0) = (u32)a2;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(t0 != 0xD8u)) {
        u64 v1 = self->mUnk10;
        u64 v2 = (u64)(s32)At<u32>((void*)v1, 0x30);
        if (!((u32)v2 == 0)) {
            u64 v3 = At<u64>((void*)v1, 0x38);
            u64 t1 = (u64)(v2 << 6);
            u64 m1;
            u64 l0 = 0x0;
            u64 l1 = v3;
            u64 l2 = t1;
            for (;;) {
                u32 v4 = At<u32>((void*)l1, 0x0);
                u64 t2 = (u64)((v4 == 0xB70DB311u) ? l0 + 1 : l0);
                u64 t3 = (u64)(l2 - 0x40ull);
                if (l2 != 0x40ull) {
                    u64 nl0 = t2;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x40;
                    u64 nl2 = t3;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m1 = t2;
                    break;
                }
            }
            u64 v5 = (u64)(s32)self->mUnkFC;
            if (m1 > v5) {
                u64 t4 = (u64)(m1 + (m1 << 2));
                u64 t5 = (u64)(t4 << 2);
                u64 m9;
                if (t5 == 0) {
                    m9 = 0x0;
                } else {
                    u64 r0 = Fn__ZnamPKcPv(t5, G_71013B3A56, 0x0);
                    m9 = r0;
                }
                u64 v6 = self->mUnk100;
                u64 v7 = (u64)(s32)self->mUnkF8;
                u64 m14;
                if ((u32)v7 != 0) {
                    u64 t6 = (u64)(v7 + (v7 << 2));
                    u64 t7 = (u64)(t6 << 2);
                    u64 l3 = v6;
                    u64 l4 = t7;
                    u64 l5 = m9;
                    for (;;) {
                        u64 v8 = At<u64>((void*)l3, 0x0);
                        u64 v9 = At<u64>((void*)l3, 0x8);
                        u64 t8 = (u64)(l4 - 0x14ull);
                        u32 v10 = At<u32>((void*)l3, 0x10);
                        At<u32>((void*)l5, 0x10) = v10;
                        At<u64>((void*)l5, 0x0) = v8;
                        At<u64>((void*)l5, 0x8) = v9;
                        if (l4 != 0x14ull) {
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x14;
                            u64 nl4 = t8;
                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x14;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v11 = self->mUnk100;
                    m14 = v11;
                } else {
                    m14 = v6;
                }
                if (m14 != 0) {
                    u64 v12 = At<u64>(G_710182C348, 0x10);
                    u64 v13 = At<u64>(G_710182C348, 0);
                    u64 t9 = (u64)(m14 - v13);
                    u64 t10 = (u64)(t9 >> 17);
                    u64 t11 = (u64)(t10 & 0x7FFFFFFFFFF8ull);
                    u64 t12 = (u64)((u8*)v12) + t11;
                    u64 v14 = At<u64>((void*)t12, 0x0);
                    u64 v15 = G_710182C368;
                    u64 t13 = (u64)((v14 == 0x0ull) ? v15 : v14);
                    if (!(t13 == 0)) {
                        u64 v16 = At<u64>((void*)t13, 0x0);
                        u64 v17 = At<u64>((void*)v16, 0x30);
                        ((u64 (*)(u64, u64))v17)(t13, m14);
                    }
                }
                self->mUnk100 = m9;
                self->mUnkFC = (u32)m1;
            }
            u64 v18 = (u64)(s32)self->mUnk10C;
            if (m1 > v18) {
                u64 t14 = (u64)(m1 << 2);
                u64 m40;
                if (t14 == 0) {
                    m40 = 0x0;
                } else {
                    u64 r2 = Fn__ZnamPKcPv(t14, G_71013B3A56, 0x0);
                    m40 = r2;
                }
                u64 v19 = self->mUnk110;
                u64 v20 = (u64)(s32)self->mUnk108;
                u64 m43;
                if ((u32)v20 == 0) {
                    m43 = v19;
                } else {
                    u64 t15 = (u64)(v20 << 2);
                    u64 l6 = v19;
                    u64 l7 = t15;
                    u64 l8 = m40;
                    for (;;) {
                        u32 v21 = At<u32>((void*)l6, 0x0);
                        u64 t16 = (u64)(l7 - 0x4ull);
                        At<u32>((void*)l8, 0x0) = v21;
                        if (l7 != 0x4ull) {
                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                            u64 nl7 = t16;
                            u64 nl8 = (u64)(u64)(u8*)l8 + 0x4;
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v22 = self->mUnk110;
                    m43 = v22;
                }
                if (m43 != 0) {
                    u64 v23 = At<u64>(G_710182C348, 0x10);
                    u64 v24 = At<u64>(G_710182C348, 0);
                    u64 t17 = (u64)(m43 - v24);
                    u64 t18 = (u64)(t17 >> 17);
                    u64 t19 = (u64)(t18 & 0x7FFFFFFFFFF8ull);
                    u64 t20 = (u64)((u8*)v23) + t19;
                    u64 v25 = At<u64>((void*)t20, 0x0);
                    u64 v26 = G_710182C368;
                    u64 t21 = (u64)((v25 == 0x0ull) ? v26 : v25);
                    if (!(t21 == 0)) {
                        u64 v27 = At<u64>((void*)t21, 0x0);
                        u64 v28 = At<u64>((void*)v27, 0x30);
                        ((u64 (*)(u64, u64))v28)(t21, m43);
                    }
                }
                self->mUnk110 = m40;
                self->mUnk10C = (u32)m1;
            }
        }
        u64 v29 = self->mUnk10;
        u64 v30 = At<u64>((void*)v29, 0x38);
        u64 v31 = (u64)(s32)At<u32>((void*)v29, 0x30);
        if ((u32)v31 == 0) {
            u64 t22 = (u64)(v30 + (v31 << 6));
            if (v30 != t22) {
                u32 v32 = At<u32>(a1, 0x0);
                u64 l9 = v30;
                for (;;) {
                cont3:;
                    u64 v33 = At<u64>((void*)l9, 0x20);
                    u32 v34 = At<u32>((void*)v33, 0x8);
                    if (v32 == v34) {
                        Fn_7100B5D7AC((u8*)self + 0xF8, a1, (loc1C + 0x0));
                        u64 v35 = self->mUnk48;
                        if (v35 == 0) {
                            break;
                        } else {
                            u64 v36 = At<u64>((void*)v35, 0x0);
                            u64 v37 = At<u64>((void*)v36, 0x10);
                            ((u64 (*)(u64, void*, u64))v37)(v35, (u8*)self + 0x40, 0x1);
                            break;
                        }
                    } else {
                        if (v34 == 0x1344B4AAu) {
                            u64 v38 = self->mUnk30;
                            u32 v39 = At<u32>((void*)v38, 0x8);
                            if (v32 != v39) {
                                u64 l10 = l9;
                                for (;;) {
                                    if ((u64)(u64)((u8*)l10 + 0x40) == t22) {
                                        goto brk3;
                                    } else {
                                        u32 v40 = At<u32>((void*)l10, 0x40);
                                        if (v40 != 0xB70DB311u) {
                                            l10 = (u64)(u64)(u8*)l10 + 0x40;
                                            continue;
                                        } else {
                                            if ((u64)(u64)((u8*)l10 + 0x40) == t22) {
                                                goto brk3;
                                            } else {
                                                l9 = (u64)(u64)(u8*)l10 + 0x40;
                                                goto cont3;
                                            }
                                        }
                                    }
                                }
                            } else {
                                Fn_7100B5D7AC((u8*)self + 0xF8, a1, (loc1C + 0x0));
                                u64 v41 = self->mUnk48;
                                if (v41 == 0) {
                                    break;
                                } else {
                                    u64 v42 = At<u64>((void*)v41, 0x0);
                                    u64 v43 = At<u64>((void*)v42, 0x10);
                                    ((u64 (*)(u64, void*, u64))v43)(v41, (u8*)self + 0x40, 0x1);
                                    break;
                                }
                            }
                        } else {
                            u64 l11 = l9;
                            for (;;) {
                                if ((u64)(u64)((u8*)l11 + 0x40) == t22) {
                                    goto brk3;
                                } else {
                                    u32 v44 = At<u32>((void*)l11, 0x40);
                                    if (v44 != 0xB70DB311u) {
                                        l11 = (u64)(u64)(u8*)l11 + 0x40;
                                        continue;
                                    } else {
                                        if ((u64)(u64)((u8*)l11 + 0x40) == t22) {
                                            goto brk3;
                                        } else {
                                            l9 = (u64)(u64)(u8*)l11 + 0x40;
                                            goto cont3;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                brk3:;
            }
        } else {
            u64 t23 = (u64)(v31 << 6);
            u64 l12 = t23;
            u64 l13 = v30;
            for (;;) {
                u32 v45 = At<u32>((void*)l13, 0x0);
                if (v45 == 0xB70DB311u) {
                    u64 t24 = (u64)(v30 + (v31 << 6));
                    if (l13 != t24) {
                        u32 v46 = At<u32>(a1, 0x0);
                        u64 l14 = l13;
                        for (;;) {
                        cont7:;
                            u64 v47 = At<u64>((void*)l14, 0x20);
                            u32 v48 = At<u32>((void*)v47, 0x8);
                            if (v46 == v48) {
                                Fn_7100B5D7AC((u8*)self + 0xF8, a1, (loc1C + 0x0));
                                u64 v49 = self->mUnk48;
                                if (v49 == 0) {
                                    break;
                                } else {
                                    u64 v50 = At<u64>((void*)v49, 0x0);
                                    u64 v51 = At<u64>((void*)v50, 0x10);
                                    ((u64 (*)(u64, void*, u64))v51)(v49, (u8*)self + 0x40, 0x1);
                                    break;
                                }
                            } else {
                                if (v48 == 0x1344B4AAu) {
                                    u64 v52 = self->mUnk30;
                                    u32 v53 = At<u32>((void*)v52, 0x8);
                                    if (v46 != v53) {
                                        u64 l15 = l14;
                                        for (;;) {
                                            if ((u64)(u64)((u8*)l15 + 0x40) == t24) {
                                                goto brk7;
                                            } else {
                                                u32 v54 = At<u32>((void*)l15, 0x40);
                                                if (v54 != 0xB70DB311u) {
                                                    l15 = (u64)(u64)(u8*)l15 + 0x40;
                                                    continue;
                                                } else {
                                                    if ((u64)(u64)((u8*)l15 + 0x40) == t24) {
                                                        goto brk7;
                                                    } else {
                                                        l14 = (u64)(u64)(u8*)l15 + 0x40;
                                                        goto cont7;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        Fn_7100B5D7AC((u8*)self + 0xF8, a1, (loc1C + 0x0));
                                        u64 v55 = self->mUnk48;
                                        if (v55 == 0) {
                                            break;
                                        } else {
                                            u64 v56 = At<u64>((void*)v55, 0x0);
                                            u64 v57 = At<u64>((void*)v56, 0x10);
                                            ((u64 (*)(u64, void*, u64))v57)(v55, (u8*)self + 0x40, 0x1);
                                            break;
                                        }
                                    }
                                } else {
                                    u64 l16 = l14;
                                    for (;;) {
                                        if ((u64)(u64)((u8*)l16 + 0x40) == t24) {
                                            goto brk7;
                                        } else {
                                            u32 v58 = At<u32>((void*)l16, 0x40);
                                            if (v58 != 0xB70DB311u) {
                                                l16 = (u64)(u64)(u8*)l16 + 0x40;
                                                continue;
                                            } else {
                                                if ((u64)(u64)((u8*)l16 + 0x40) == t24) {
                                                    goto brk7;
                                                } else {
                                                    l14 = (u64)(u64)(u8*)l16 + 0x40;
                                                    goto cont7;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        brk7:;
                        break;
                    } else {
                        break;
                    }
                } else {
                    u64 t25 = (u64)(l12 - 0x40ull);
                    if (l12 != 0x40ull) {
                        u64 nl12 = t25;
                        u64 nl13 = (u64)(u64)(u8*)l13 + 0x40;
                        l12 = nl12;
                        l13 = nl13;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
}

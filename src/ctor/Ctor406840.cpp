// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100295D18(u64, void*) __asm__("Fn_7100295D18");
u64 Fn_710094A3FC(u64) __asm__("Fn_710094A3FC");

struct Obj406840 {
    u8 mData[1];
};

u32 Fn_7100406840(Obj406840* self, u8* a1) __asm__("Fn_7100406840");

// 0x7100406840
u32 Fn_7100406840(Obj406840* self, u8* a1) {
    u32 v0 = (u32)At<u16>(a1, 0x8C);
    u32 m114;
    if (((v0 >> 7) & 1) == 0) {
        if (((v0 >> 8) & 1) == 0) {
            goto tail1;
        } else {
            u64 v1 = At<u64>(a1, 0xF0);
            u64 v2 = (u64)(s32)At<u32>(a1, 0xE8);
            u64 m2;
            u64 m6;
            if ((u32)v2 == 0) {
                m2 = v1;
                goto tail2;
            }
            {
                u64 t0 = (u64)(v2 << 2);
                u64 l0 = v1;
                u64 l1 = t0;
                for (;;) {
                    u32 v3 = At<u32>((void*)l0, 0x0);
                    if (v3 == 0xC062FD1Au) {
                        m2 = l0;
                        goto tail2;
                    } else {
                        u64 t1 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                            u64 nl1 = t1;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m6 = (u64)(u64)G_71013CE3C0;
                goto tail3;
            }
            tail2:;
            {
                u64 t2 = (u64)(v1 + (v2 << 2));
                u64 m3;
                if (m2 == t2) {
                    m3 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v4 = At<u64>(a1, 0xB0);
                    u64 t3 = (u64)(m2 - v1);
                    u64 t4 = (u64)(v4 + t3);
                    m3 = t4;
                }
                m6 = m3;
            }
            tail3:;
            u32 v5 = At<u32>((void*)m6, 0x0);
            if ((u32)(v5 + 0x1u) == 0) {
                goto tail1;
            } else {
                u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
                u64 t6 = (u64)((u64)(u64)self + (t5 << 4));
                u64 t7 = (u64)((u8*)t6) + 0x570160ull;
                u64 v6 = At<u64>((void*)t7, 0x0);
                u64 m12;
                if (v6 == 0) {
                    goto tail4;
                }
                {
                    u32 v7 = At<u32>((void*)v6, 0x18);
                    if (v7 != v5) {
                        goto tail4;
                    }
                    u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                    u32 t8 = (u32)(v8 & 0x6u);
                    if (t8 != 0x2u) {
                        goto tail4;
                    }
                    m12 = v6;
                    goto tail6;
                }
                tail4:;
                {
                    m12 = 0x0;
                }
                tail6:;
                u64 r0 = Fn_710094A3FC(m12);
                if (r0 == 0) {
                    goto tail1;
                } else {
                    u64 v9 = At<u64>((void*)r0, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x10);
                    u64 r1 = ((u64 (*)(u64))v10)(r0);
                    if ((u32)r1 != 0xC062FD1Au) {
                        goto tail1;
                    } else {
                        u32 v11 = (u32)At<u8>((void*)r0, 0xD26);
                        if (v11 != 0) {
                            goto tail0;
                        } else {
                            goto tail1;
                        }
                    }
                }
            }
        }
        tail1:;
        {
        }
    } else {
        u64 v12 = At<u64>(a1, 0xF0);
        u64 v13 = (u64)(s32)At<u32>(a1, 0xE8);
        u64 m30;
        u64 m34;
        if ((u32)v13 == 0) {
            m30 = v12;
            goto tail8;
        }
        {
            u64 t9 = (u64)(v13 << 2);
            u64 l2 = v12;
            u64 l3 = t9;
            for (;;) {
                u32 v14 = At<u32>((void*)l2, 0x0);
                if (v14 == 0xA8CEB57Fu) {
                    m30 = l2;
                    goto tail8;
                } else {
                    u64 t10 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                        u64 nl3 = t10;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m34 = (u64)(u64)G_71013CE3C0;
            goto tail9;
        }
        tail8:;
        {
            u64 t11 = (u64)(v12 + (v13 << 2));
            u64 m31;
            if ((u8*)m30 == (u8*)t11) {
                m31 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v15 = At<u64>(a1, 0xB0);
                u64 t12 = (u64)(m30 - v12);
                u64 t13 = (u64)(v15 + t12);
                m31 = t13;
            }
            m34 = m31;
        }
        tail9:;
        u32 v16 = At<u32>((void*)m34, 0x0);
        if ((u32)(v16 + 0x1u) == 0) {
            goto tail10;
        } else {
            u64 t14 = (u64)((u64)v16 & 0x1FFFFull);
            u64 t15 = (u64)((u64)(u64)self + (t14 << 4));
            u64 t16 = (u64)((u8*)t15) + 0x570160ull;
            u64 v17 = At<u64>((void*)t16, 0x0);
            if (v17 == 0) {
                goto tail10;
            } else {
                u32 v18 = At<u32>((void*)v17, 0x18);
                if (v18 != v16) {
                    goto tail10;
                } else {
                    u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
                    u32 t17 = (u32)(v19 & 0x6u);
                    if (t17 != 0x2u) {
                        goto tail10;
                    } else {
                        u64 v20 = At<u64>((void*)v17, 0x0);
                        u64 v21 = At<u64>((void*)v20, 0x10);
                        u64 r2 = ((u64 (*)(u64))v21)(v17);
                        if ((u32)r2 != 0xA8CEB57Fu) {
                            goto tail10;
                        } else {
                            u64 v22 = At<u64>((void*)v17, 0x0);
                            u64 v23 = At<u64>((void*)v22, 0x10);
                            u64 r3 = ((u64 (*)(u64))v23)(v17);
                            if ((u32)r3 != 0xA8CEB57Fu) {
                                goto tail10;
                            } else {
                                u64 r4 = Fn_7100295D18(v17, self);
                                if ((((u32)r4 >> 0) & 1) != 0) {
                                    u32 v24 = (u32)At<u8>((void*)v17, 0xAC);
                                    if (v24 == 0) {
                                        goto tail10;
                                    } else {
                                        goto tail0;
                                    }
                                } else {
                                    goto tail10;
                                }
                            }
                        }
                    }
                }
            }
        }
        tail10:;
        {
            u64 v25 = At<u64>(a1, 0xF0);
            u64 v26 = (u64)(s32)At<u32>(a1, 0xE8);
            u64 m46;
            u64 m50;
            if ((u32)v26 == 0) {
                m46 = v25;
                goto tail19;
            }
            {
                u64 t18 = (u64)(v26 << 2);
                u64 l4 = v25;
                u64 l5 = t18;
                for (;;) {
                    u32 v27 = At<u32>((void*)l4, 0x0);
                    if (v27 == 0xE9D3DC6Eu) {
                        m46 = l4;
                        goto tail19;
                    } else {
                        u64 t19 = (u64)(l5 - 0x4ull);
                        if (l5 != 0x4ull) {
                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                            u64 nl5 = t19;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m50 = (u64)(u64)G_71013CE3C0;
                goto tail20;
            }
            tail19:;
            {
                u64 t20 = (u64)(v25 + (v26 << 2));
                u64 m47;
                if (m46 == t20) {
                    m47 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v28 = At<u64>(a1, 0xB0);
                    u64 t21 = (u64)(m46 - v25);
                    u64 t22 = (u64)(v28 + t21);
                    m47 = t22;
                }
                m50 = m47;
            }
            tail20:;
            u32 v29 = At<u32>((void*)m50, 0x0);
            if ((u32)(v29 + 0x1u) == 0) {
                goto tail21;
            } else {
                u64 t23 = (u64)((u64)v29 & 0x1FFFFull);
                u64 t24 = (u64)((u64)(u64)self + (t23 << 4));
                u64 t25 = (u64)((u8*)t24) + 0x570160ull;
                u64 v30 = At<u64>((void*)t25, 0x0);
                if (v30 == 0) {
                    goto tail21;
                } else {
                    u32 v31 = At<u32>((void*)v30, 0x18);
                    if (v31 != v29) {
                        goto tail21;
                    } else {
                        u32 v32 = (u32)At<u8>((void*)v30, 0x1C);
                        u32 t26 = (u32)(v32 & 0x6u);
                        if (t26 != 0x2u) {
                            goto tail21;
                        } else {
                            u64 v33 = At<u64>((void*)v30, 0x0);
                            u64 v34 = At<u64>((void*)v33, 0x10);
                            u64 r5 = ((u64 (*)(u64))v34)(v30);
                            if ((u32)r5 != 0xE9D3DC6Eu) {
                                goto tail21;
                            } else {
                                u64 v35 = At<u64>((void*)v30, 0x0);
                                u64 v36 = At<u64>((void*)v35, 0x10);
                                u64 r6 = ((u64 (*)(u64))v36)(v30);
                                if ((u32)r6 != 0xE9D3DC6Eu) {
                                    goto tail21;
                                } else {
                                    u32 v37 = At<u32>((void*)v30, 0xCE0);
                                    if (v37 == 0x5u) {
                                        goto tail0;
                                    } else {
                                        goto tail21;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            tail21:;
            {
                u64 v38 = At<u64>(a1, 0xF0);
                u64 v39 = (u64)(s32)At<u32>(a1, 0xE8);
                u64 m62;
                u64 m66;
                if ((u32)v39 == 0) {
                    m62 = v38;
                    goto tail29;
                }
                {
                    u64 t27 = (u64)(v39 << 2);
                    u64 l6 = v38;
                    u64 l7 = t27;
                    for (;;) {
                        u32 v40 = At<u32>((void*)l6, 0x0);
                        if (v40 == 0x7C0C8199u) {
                            m62 = l6;
                            goto tail29;
                        } else {
                            u64 t28 = (u64)(l7 - 0x4ull);
                            if (l7 != 0x4ull) {
                                u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                                u64 nl7 = t28;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m66 = (u64)(u64)G_71013CE3C0;
                    goto tail30;
                }
                tail29:;
                {
                    u64 t29 = (u64)&((f32*)(v38))[v39];
                    u64 m63;
                    if ((u8*)m62 == (u8*)t29) {
                        m63 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v41 = At<u64>(a1, 0xB0);
                        u64 t30 = (u64)(m62 - v38);
                        u64 t31 = (u64)(v41 + t30);
                        m63 = t31;
                    }
                    m66 = m63;
                }
                tail30:;
                u32 v42 = At<u32>((void*)m66, 0x0);
                if ((u32)(v42 + 0x1u) == 0) {
                    goto tail31;
                } else {
                    u64 t32 = (u64)((u64)v42 & 0x1FFFFull);
                    u64 t33 = (u64)((u64)(u64)self + (t32 << 4));
                    u64 t34 = (u64)((u8*)t33) + 0x570160ull;
                    u64 v43 = At<u64>((void*)t34, 0x0);
                    if (v43 == 0) {
                        goto tail31;
                    } else {
                        u32 v44 = At<u32>((void*)v43, 0x18);
                        if (v44 != v42) {
                            goto tail31;
                        } else {
                            u32 v45 = (u32)At<u8>((void*)v43, 0x1C);
                            u32 t35 = (u32)(v45 & 0x6u);
                            if (t35 != 0x2u) {
                                goto tail31;
                            } else {
                                u64 v46 = At<u64>((void*)v43, 0x0);
                                u64 v47 = At<u64>((void*)v46, 0x10);
                                u64 r7 = ((u64 (*)(u64))v47)(v43);
                                if ((u32)r7 != 0x7C0C8199u) {
                                    goto tail31;
                                } else {
                                    u64 v48 = At<u64>((void*)v43, 0x0);
                                    u64 v49 = At<u64>((void*)v48, 0x10);
                                    u64 r8 = ((u64 (*)(u64))v49)(v43);
                                    if ((u32)r8 != 0x7C0C8199u) {
                                        goto tail31;
                                    } else {
                                        u64 t36 = (u64)((u8*)v43) + 0x11E1ull;
                                        u32 v50 = (u32)At<u8>((void*)t36, 0x0);
                                        if (v50 != 0) {
                                            goto tail0;
                                        } else {
                                            goto tail31;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                tail31:;
                {
                }
            }
        }
    }
    m114 = 0x0;
    goto tail33;
    tail0:;
    {
        m114 = 0x1;
    }
    tail33:;
    return m114;
}

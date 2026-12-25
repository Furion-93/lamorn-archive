// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100E84B90(void*, u64) __asm__("Fn_7100E84B90");
u64 Fn_7100E87D88(u64, u64) __asm__("Fn_7100E87D88");
void Fn_7100E87E28(u64, u64, void*) __asm__("Fn_7100E87E28");
void Fn_Array6A4A50_C2ERKS_(void*, void*) __asm__("_ZN11Array6A4A50C2ERKS_");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_InitE84B10(void*, u64, u64) __asm__("_Z10InitE84B10P9ObjE84B10mm");

struct ObjE847EC {
    u8 mPad0[0x3C88];
    u32 mUnk3C88;  // 0x3C88
    u8 mPad3C8C[0x4];
    u64 mUnk3C90;  // 0x3C90
    u32 mUnk3C98;  // 0x3C98
    u32 mUnk3C9C;  // 0x3C9C
    u8 mPad3CA0[0x8];
    u64 mUnk3CA8;  // 0x3CA8
    u64 mUnk3CB0;  // 0x3CB0
};

u64 Fn_7100E847EC(ObjE847EC* self, u64 a1, u32 a2, u8* a3, u64 a4) __asm__("Fn_7100E847EC");

// 0x7100E847EC
u64 Fn_7100E847EC(ObjE847EC* self, u64 a1, u32 a2, u8* a3, u64 a4) {
    alignas(8) u8 loc8[0x10];
    alignas(8) u8 loc18[0x18];
    u32 v0 = self->mUnk3C9C;
    u64 t0 = (u64)((u64)(u64)self + 0x3CA0ull);
    u32 v1 = (u32)At<u8>((void*)t0, 0x0);
    void* m4;
    if ((v1 != 0x0u) ? v0 != (u32)a2 : 1) {
        m4 = a3;
        goto tail0;
    } else {
        u64 v2 = (u64)(s32)self->mUnk3C88;
        u32 v3 = At<u32>(a3, 0x10);
        if ((u32)v2 != v3) {
            m4 = a3;
            goto tail0;
        } else {
            u64 v4 = At<u64>(a3, 0x18);
            if ((u32)v2 == 0) {
                goto tail2;
            } else {
                u64 v5 = self->mUnk3C90;
                u64 t1 = (u64)(v2 << 4);
                u64 l0 = t1;
                u64 l1 = (u64)((u64)v5 + 0x8);
                u64 l2 = v4;
                for (;;) {
                    u64 v6 = At<u64>((void*)l1, -0x8);
                    u64 v7 = At<u64>((void*)l2, 0x0);
                    if (v6 == v7) {
                        u64 v8 = At<u64>((void*)l1, 0x0);
                        u64 v9 = At<u64>((void*)l2, 0x8);
                        if (v8 != v9) {
                            if (l0 != 0) {
                                m4 = a3;
                                goto tail0;
                            } else {
                                goto tail2;
                            }
                        } else {
                            u64 t2 = (u64)(l0 - 0x10ull);
                            if (l0 != 0x10ull) {
                                u64 nl0 = t2;
                                u64 nl1 = (u64)((u64)l1 + 0x10);
                                u64 nl2 = (u64)((u64)l2 + 0x10);
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                goto tail2;
                            }
                        }
                    } else {
                        if (l0 != 0) {
                            m4 = a3;
                            goto tail0;
                        } else {
                            goto tail2;
                        }
                    }
                }
            }
            tail2:;
            {
                u32 v10 = self->mUnk3C98;
                u64 m1;
                if (v10 != (u32)a4) {
                    m4 = a3;
                    goto tail0;
                } else {
                    u64 v11 = self->mUnk3CB0;
                    u64 v12 = self->mUnk3CA8;
                    if (v12 == v11) {
                        m1 = (u64)(u64)self;
                        goto tail6;
                    } else {
                        u64 t3 = (u64)((u64)(u64)self + 0x3CA8ull);
                        u64 t4 = (u64)(v2 << 4);
                        u64 l3 = v12;
                        for (;;) {
                            u32 v13 = At<u32>((void*)l3, 0x24);
                            if (v13 == (u32)a2) {
                                goto tail8;
                            } else {
                                u32 v14 = At<u32>((void*)l3, 0x20);
                                if (v14 != (u32)a4) {
                                    goto tail8;
                                } else {
                                    u32 v15 = At<u32>((void*)l3, 0x10);
                                    if (v15 != (u32)v2) {
                                        goto tail8;
                                    } else {
                                        if ((u32)v2 == 0) {
                                            return Fn_7100E87D88(t3, l3);
                                        } else {
                                            u64 v16 = At<u64>((void*)l3, 0x18);
                                            u64 l4 = (u64)((u64)v16 + 0x8);
                                            u64 l5 = t4;
                                            u64 l6 = v4;
                                            for (;;) {
                                                u64 v17 = At<u64>((void*)l4, -0x8);
                                                u64 v18 = At<u64>((void*)l6, 0x0);
                                                if (v17 == v18) {
                                                    u64 v19 = At<u64>((void*)l4, 0x0);
                                                    u64 v20 = At<u64>((void*)l6, 0x8);
                                                    if (v19 != v20) {
                                                        if (l5 == 0) {
                                                            return Fn_7100E87D88(t3, l3);
                                                        } else {
                                                            goto tail8;
                                                        }
                                                    } else {
                                                        u64 t5 = (u64)(l5 - 0x10ull);
                                                        if (l5 != 0x10ull) {
                                                            u64 nl4 = (u64)((u64)l4 + 0x10);
                                                            u64 nl5 = t5;
                                                            u64 nl6 = (u64)((u64)l6 + 0x10);
                                                            l4 = nl4;
                                                            l5 = nl5;
                                                            l6 = nl6;
                                                            continue;
                                                        } else {
                                                            return Fn_7100E87D88(t3, l3);
                                                        }
                                                    }
                                                } else {
                                                    if (l5 == 0) {
                                                        return Fn_7100E87D88(t3, l3);
                                                    } else {
                                                        goto tail8;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            tail8:;
                            {
                                u64 v21 = At<u64>((void*)l3, 0x8);
                                if (v21 != v11) {
                                    l3 = v21;
                                    continue;
                                } else {
                                    m1 = t3;
                                    goto tail6;
                                }
                            }
                        }
                    }
                }
                tail6:;
                {
                    return m1;
                }
            }
        }
    }
    tail0:;
    {
        u64 v22 = self->mUnk3CA8;
        u64 t6 = (u64)((u64)(u64)self + 0x3CA8ull);
        u64 v23 = self->mUnk3CB0;
        if (!(v22 == v23)) {
            u64 v24 = (u64)(s32)At<u32>((void*)m4, 0x10);
            u64 t7 = (u64)(v24 << 4);
            u64 v25 = At<u64>((void*)m4, 0x18);
            u64 l7 = v22;
            for (;;) {
                u32 v26 = At<u32>((void*)l7, 0x24);
                if (v26 != (u32)a2) {
                    goto tail14;
                } else {
                    u32 v27 = At<u32>((void*)l7, 0x20);
                    if (v27 != (u32)a4) {
                        goto tail14;
                    } else {
                        u32 v28 = At<u32>((void*)l7, 0x10);
                        if (v28 != (u32)v24) {
                            goto tail14;
                        } else {
                            if ((u32)v24 == 0) {
                                goto tail17;
                            } else {
                                u64 v29 = At<u64>((void*)l7, 0x18);
                                u64 l8 = (u64)((u64)v29 + 0x8);
                                u64 l9 = t7;
                                u64 l10 = v25;
                                for (;;) {
                                    u64 v30 = At<u64>((void*)l8, -0x8);
                                    u64 v31 = At<u64>((void*)l10, 0x0);
                                    if (v30 == v31) {
                                        u64 v32 = At<u64>((void*)l8, 0x0);
                                        u64 v33 = At<u64>((void*)l10, 0x8);
                                        if (v32 != v33) {
                                            if (l9 != 0) {
                                                goto tail14;
                                            } else {
                                                goto tail17;
                                            }
                                        } else {
                                            u64 t8 = (u64)(l9 - 0x10ull);
                                            if (l9 != 0x10ull) {
                                                u64 nl8 = (u64)((u64)l8 + 0x10);
                                                u64 nl9 = t8;
                                                u64 nl10 = (u64)((u64)l10 + 0x10);
                                                l8 = nl8;
                                                l9 = nl9;
                                                l10 = nl10;
                                                continue;
                                            } else {
                                                goto tail17;
                                            }
                                        }
                                    } else {
                                        if (l9 != 0) {
                                            goto tail14;
                                        } else {
                                            goto tail17;
                                        }
                                    }
                                }
                            }
                            tail17:;
                            {
                                u64 v34 = At<u64>((void*)l7, 0x8);
                                if (v34 == v23) {
                                    goto tail14;
                                } else {
                                    u32 v35 = At<u32>((void*)v34, 0x24);
                                    if (v35 == (u32)a2) {
                                        goto tail14;
                                    } else {
                                        u32 v36 = At<u32>((void*)v34, 0x20);
                                        if (v36 != (u32)a4) {
                                            goto tail14;
                                        } else {
                                            u32 v37 = At<u32>((void*)v34, 0x10);
                                            if (v37 != (u32)v24) {
                                                goto tail14;
                                            } else {
                                                if ((u32)v24 == 0) {
                                                    Fn_7100E87D88(t6, v34);
                                                    Fn_7100E87D88(t6, l7);
                                                    break;
                                                } else {
                                                    u64 v38 = At<u64>((void*)v34, 0x18);
                                                    u64 l11 = (u64)((u64)v38 + 0x8);
                                                    u64 l12 = t7;
                                                    u64 l13 = v25;
                                                    for (;;) {
                                                        u64 v39 = At<u64>((void*)l11, -0x8);
                                                        u64 v40 = At<u64>((void*)l13, 0x0);
                                                        if (v39 == v40) {
                                                            u64 v41 = At<u64>((void*)l11, 0x0);
                                                            u64 v42 = At<u64>((void*)l13, 0x8);
                                                            if (v41 != v42) {
                                                                if (l12 == 0) {
                                                                    Fn_7100E87D88(t6, v34);
                                                                    Fn_7100E87D88(t6, l7);
                                                                    goto brk3;
                                                                } else {
                                                                    goto tail14;
                                                                }
                                                            } else {
                                                                u64 t9 = (u64)(l12 - 0x10ull);
                                                                if (l12 != 0x10ull) {
                                                                    u64 nl11 = (u64)((u64)l11 + 0x10);
                                                                    u64 nl12 = t9;
                                                                    u64 nl13 = (u64)((u64)l13 + 0x10);
                                                                    l11 = nl11;
                                                                    l12 = nl12;
                                                                    l13 = nl13;
                                                                    continue;
                                                                } else {
                                                                    Fn_7100E87D88(t6, v34);
                                                                    Fn_7100E87D88(t6, l7);
                                                                    goto brk3;
                                                                }
                                                            }
                                                        } else {
                                                            if (l12 == 0) {
                                                                Fn_7100E87D88(t6, v34);
                                                                Fn_7100E87D88(t6, l7);
                                                                goto brk3;
                                                            } else {
                                                                goto tail14;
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
                }
                tail14:;
                {
                    u64 v43 = At<u64>((void*)l7, 0x8);
                    if (v43 != v23) {
                        l7 = v43;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            brk3:;
        }
        u64 v44 = At<u64>((void*)m4, 0x18);
        u64 v45 = (u64)(s32)At<u32>((void*)m4, 0x10);
        u64 t10 = (u64)(v44 + (v45 << 4));
        Fn_InitE84B10((loc8 + 0x0), v44, t10);
        Fn_Array6A4A50_C2ERKS_((loc18 + 0x0), (loc8 + 0x0));
        u64 v46 = self->mUnk3CB0;
        At<u32>(loc18, 0x10) = (u32)a4;
        At<u32>(loc18, 0x14) = (u32)a2;
        Fn_7100E87E28(t6, v46, (loc18 + 0x0));
        u64 v47 = At<u64>(loc18, 0x8);
        Fn_Free(v47);
        u64 v48 = At<u64>(loc8, 0x8);
        u64 r16 = Fn_Free(v48);
        u32 v49 = (u32)At<u8>((void*)t0, 0x0);
        u64 m26;
        if (v49 != 0) {
            m26 = r16;
        } else {
            u64 r17 = Fn_7100E84B90(self, a1);
            m26 = r17;
        }
        return m26;
    }
}

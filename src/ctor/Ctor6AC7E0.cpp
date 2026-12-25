// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_71006AC7E0(u64, u64) __asm__("Fn_71006AC7E0");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_String_aSEOS_(u64, void*) __asm__("_ZN6StringaSEOS_");

struct Obj6AC7E0 {
 u8 mPad0[0x8];
 u64 mUnk08;  // 0x08
 u64 mUnk10;  // 0x10
};

void Init6AC7E0(Obj6AC7E0* self, u8* a1, f32 f0);

// 0x71006AC7E0
void Init6AC7E0(Obj6AC7E0* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0x18];
    u64 t0 = (u64)((u64)a1 - (u64)(u64)self);
    if ((s64)t0 < (s64)0x30ull) {
        goto tail0;
    } else {
        u64 t1 = (u64)((s64)t0 >> 3);
        u64 t2 = (u64)(t1 * 0xAAAAAAAAAAAAAAABull);
        if (t2 > 0x14ull) {
            u64 t3 = (u64)(t2 >> 1);
            u64 v0 = At<u64>(self, 0x0);
            u64 t4 = (u64)((u64)(u64)self + t3 * 0x18ull);
            u64 v1 = self->mUnk10;
            u64 v2 = At<u64>((void*)t4, 0x0);
            u64 v3 = At<u64>((void*)t4, 0x10);
            u64 m15;
            u64 m16;
            if (((u8*)v0 == (u8*)v2) ? (u8*)v1 == (u8*)v3 : 0) {
                m15 = v2;
                m16 = v3;
            } else {
                u64 m5;
                u64 m13;
                u64 m14;
                if (v3 == 0) {
                    m5 = 0x0;
                    goto tail2;
                }
                {
                    u64 m3;
                    u64 m4;
                    u64 l0 = 0x0;
                    for (;;) {
                        if ((u8*)l0 == (u8*)v1) {
                            m5 = v1;
                            goto tail2;
                        } else {
                            u64 t5 = (u64)((u8*)v2) + l0;
                            u32 v4 = (u32)At<u8>((void*)t5, 0x0);
                            u64 t6 = (u64)((u8*)v0) + l0;
                            u32 v5 = (u32)At<u8>((void*)t6, 0x0);
                            if (v4 != v5) {
                                if (v4 >= v5) {
                                    m3 = v2;
                                    m4 = v3;
                                    break;
                                } else {
                                    u64 v6 = self->mUnk08;
                                    At<void*>(self, 0x0) = G_71013BF994;
                                    u64 t7 = (u64)((u64)(u64)self + t3 * 0x18ull);
                                    self->mUnk08 = 0x0;
                                    self->mUnk10 = 0x0;
                                    u64 v7 = At<u64>((void*)t4, 0x0);
                                    u64 v8 = At<u64>((void*)t7, 0x8);
                                    At<u64>(self, 0x0) = v7;
                                    self->mUnk08 = v8;
                                    u64 v9 = At<u64>((void*)t4, 0x10);
                                    self->mUnk10 = v9;
                                    At<u64>((void*)t4, 0x0) = v0;
                                    At<u64>((void*)t7, 0x8) = v6;
                                    At<u64>((void*)t4, 0x10) = v1;
                                    m3 = v0;
                                    m4 = v1;
                                    break;
                                }
                            } else {
                                if (v3 != (u64)((u64)l0 + 0x1)) {
                                    l0 = (u64)((u64)l0 + 0x1);
                                    continue;
                                } else {
                                    if ((u8*)v1 == (u8*)v3) {
                                        m3 = v2;
                                        m4 = v3;
                                        break;
                                    } else {
                                        u64 v10 = self->mUnk08;
                                        At<void*>(self, 0x0) = G_71013BF994;
                                        u64 t8 = (u64)((u64)(u64)self + t3 * 0x18ull);
                                        self->mUnk08 = 0x0;
                                        self->mUnk10 = 0x0;
                                        u64 v11 = At<u64>((void*)t4, 0x0);
                                        u64 v12 = At<u64>((void*)t8, 0x8);
                                        At<u64>(self, 0x0) = v11;
                                        self->mUnk08 = v12;
                                        u64 v13 = At<u64>((void*)t4, 0x10);
                                        self->mUnk10 = v13;
                                        At<u64>((void*)t4, 0x0) = v0;
                                        At<u64>((void*)t8, 0x8) = v10;
                                        At<u64>((void*)t4, 0x10) = v1;
                                        m3 = v0;
                                        m4 = v1;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    m13 = m3;
                    m14 = m4;
                    goto tail3;
                }
                tail2:;
                {
                    u64 m10;
                    u64 m11;
                    u64 m7;
                    u64 m8;
                    if ((!((u8*)v3 == (u8*)m5)) || ((u8*)v1 == (u8*)v3)) {
                        m10 = v2;
                        m11 = v3;
                    } else {
                        u64 v14 = self->mUnk08;
                        At<void*>(self, 0x0) = G_71013BF994;
                        u64 t9 = (u64)((u64)(u64)self + t3 * 0x18ull);
                        self->mUnk08 = 0x0;
                        self->mUnk10 = 0x0;
                        u64 v15 = At<u64>((void*)t4, 0x0);
                        u64 v16 = At<u64>((void*)t9, 0x8);
                        At<u64>(self, 0x0) = v15;
                        self->mUnk08 = v16;
                        u64 v17 = At<u64>((void*)t4, 0x10);
                        self->mUnk10 = v17;
                        At<u64>((void*)t4, 0x0) = v0;
                        At<u64>((void*)t9, 0x8) = v14;
                        At<u64>((void*)t4, 0x10) = v1;
                        m7 = v0;
                        m8 = v1;
                        m10 = m7;
                        m11 = m8;
                    }
                    m13 = m10;
                    m14 = m11;
                }
                tail3:;
                m15 = m13;
                m16 = m14;
            }
            u64 v18 = At<u64>(a1, -0x18);
            u64 v19 = At<u64>(a1, -0x8);
            u64 m97;
            u64 m96;
            if ((u8*)m15 != (u8*)v18) {
                goto tail4;
            }
            {
                if ((u8*)m16 != (u8*)v19) {
                    goto tail4;
                }
                m97 = m16;
                m96 = m15;
                goto tail5;
            }
            tail4:;
            {
                u64 m61;
                u64 m93;
                u64 m92;
                if (v19 == 0) {
                    m61 = 0x0;
                    goto tail6;
                }
                {
                    u64 m60;
                    u64 m59;
                    u64 l1 = 0x0;
                    for (;;) {
                        if ((u8*)l1 == (u8*)m16) {
                            m61 = m16;
                            goto tail6;
                        } else {
                            u64 t10 = (u64)((u8*)v18) + l1;
                            u32 v20 = (u32)At<u8>((void*)t10, 0x0);
                            u64 t11 = (u64)((u8*)m15) + l1;
                            u32 v21 = (u32)At<u8>((void*)t11, 0x0);
                            if (v20 != v21) {
                                if (v20 >= v21) {
                                    m60 = m16;
                                    m59 = m15;
                                    break;
                                } else {
                                    At<u64>(loc8, 0x0) = v18;
                                    u64 v22 = At<u64>(a1, -0x10);
                                    At<u64>(loc8, 0x8) = v22;
                                    At<u64>(loc8, 0x10) = v19;
                                    At<u64>(a1, -0x8) = 0x0;
                                    At<void*>(a1, -0x18) = G_71013BF994;
                                    At<u64>(a1, -0x10) = 0x0;
                                    u64 v23 = At<u64>((void*)t4, 0x0);
                                    At<u64>(a1, -0x18) = v23;
                                    u64 t12 = (u64)((u64)(u64)self + t3 * 0x18ull);
                                    u64 v24 = At<u64>((void*)t12, 0x8);
                                    At<u64>(a1, -0x10) = v24;
                                    u64 v25 = At<u64>((void*)t4, 0x10);
                                    At<u64>(a1, -0x8) = v25;
                                    At<void*>((void*)t4, 0x0) = G_71013BF994;
                                    u64 v26 = At<u64>(self, 0x0);
                                    At<u64>((void*)t12, 0x8) = 0x0;
                                    At<u64>((void*)t12, 0x10) = 0x0;
                                    u64 v27 = self->mUnk10;
                                    u64 m28;
                                    if ((u8*)v26 != (u8*)v18) {
                                        goto tail7;
                                    }
                                    {
                                        if ((u8*)v27 != (u8*)v19) {
                                            goto tail7;
                                        }
                                        m28 = t4;
                                        goto tail8;
                                    }
                                    tail7:;
                                    {
                                        u64 m21;
                                        u64 m26;
                                        if (v19 == 0) {
                                            m21 = 0x0;
                                            goto tail9;
                                        }
                                        {
                                            u64 m18;
                                            u64 l2 = 0x0;
                                            for (;;) {
                                                if ((u8*)l2 == (u8*)v27) {
                                                    m21 = v27;
                                                    goto tail9;
                                                } else {
                                                    u64 t13 = (u64)((u8*)v18) + l2;
                                                    u32 v28 = (u32)At<u8>((void*)t13, 0x0);
                                                    u64 t14 = (u64)((u8*)v26) + l2;
                                                    u32 v29 = (u32)At<u8>((void*)t14, 0x0);
                                                    if (v28 != v29) {
                                                        if (v28 >= v29) {
                                                            m18 = t4;
                                                            break;
                                                        } else {
                                                            Fn_String_aSEOS_(t4, self);
                                                            m18 = (u64)(u64)self;
                                                            break;
                                                        }
                                                    } else {
                                                        if (v19 != (u64)((u64)l2 + 0x1)) {
                                                            l2 = (u64)((u64)l2 + 0x1);
                                                            continue;
                                                        } else {
                                                            if ((u8*)v27 == (u8*)v19) {
                                                                m18 = t4;
                                                                break;
                                                            } else {
                                                                Fn_String_aSEOS_(t4, self);
                                                                m18 = (u64)(u64)self;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            m26 = m18;
                                            goto tail10;
                                        }
                                        tail9:;
                                        {
                                            u64 m24;
                                            if ((u8*)v19 == (u8*)m21) {
                                                u64 m22;
                                                if ((u8*)v27 == (u8*)v19) {
                                                    m22 = t4;
                                                } else {
                                                    Fn_String_aSEOS_(t4, self);
                                                    m22 = (u64)(u64)self;
                                                }
                                                m24 = m22;
                                            } else {
                                                m24 = t4;
                                            }
                                            m26 = m24;
                                        }
                                        tail10:;
                                        m28 = m26;
                                    }
                                    tail8:;
                                    Fn_String_aSEOS_(m28, (loc8 + 0x0));
                                    u64 v30 = At<u64>(loc8, 0x8);
                                    if (v30 != 0) {
                                        u32 m32;
                                        for (;;) {
                                            u32 t15 = __atomic_load_n((u32*)((u8*)v30 + 0x8), __ATOMIC_ACQUIRE);
                                            u32 t16 = (u32)(t15 - 0x1u);
                                            u32 t17 = t15;
                                            u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v30 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                            if (t18 != 0) {
                                                continue;
                                            } else {
                                                m32 = (u32)(t15 != 0x1u);
                                                break;
                                            }
                                        }
                                        if (!(m32 != 0)) {
                                            u64 v31 = At<u64>(loc8, 0x8);
                                            Fn_Free(v31);
                                        }
                                    }
                                    u64 v32 = At<u64>((void*)t4, 0x0);
                                    u64 v33 = At<u64>((void*)t4, 0x10);
                                    m60 = v33;
                                    m59 = v32;
                                    break;
                                }
                            } else {
                                if (v19 != (u64)((u64)l1 + 0x1)) {
                                    l1 = (u64)((u64)l1 + 0x1);
                                    continue;
                                } else {
                                    if ((u8*)m16 == (u8*)v19) {
                                        m60 = m16;
                                        m59 = m15;
                                        break;
                                    } else {
                                        At<u64>(loc8, 0x0) = v18;
                                        u64 v34 = At<u64>(a1, -0x10);
                                        At<u64>(loc8, 0x8) = v34;
                                        At<u64>(loc8, 0x10) = v19;
                                        At<u64>(a1, -0x8) = 0x0;
                                        At<void*>(a1, -0x18) = G_71013BF994;
                                        At<u64>(a1, -0x10) = 0x0;
                                        u64 v35 = At<u64>((void*)t4, 0x0);
                                        At<u64>(a1, -0x18) = v35;
                                        u64 t19 = (u64)((u64)(u64)self + t3 * 0x18ull);
                                        u64 v36 = At<u64>((void*)t19, 0x8);
                                        At<u64>(a1, -0x10) = v36;
                                        u64 v37 = At<u64>((void*)t4, 0x10);
                                        At<u64>(a1, -0x8) = v37;
                                        At<void*>((void*)t4, 0x0) = G_71013BF994;
                                        u64 v38 = At<u64>(self, 0x0);
                                        At<u64>((void*)t19, 0x8) = 0x0;
                                        At<u64>((void*)t19, 0x10) = 0x0;
                                        u64 v39 = self->mUnk10;
                                        u64 m48;
                                        if ((u8*)v38 != (u8*)v18) {
                                            goto tail11;
                                        }
                                        {
                                            if ((u8*)v39 != (u8*)v19) {
                                                goto tail11;
                                            }
                                            m48 = t4;
                                            goto tail12;
                                        }
                                        tail11:;
                                        {
                                            u64 m41;
                                            u64 m46;
                                            if (v19 == 0) {
                                                m41 = 0x0;
                                                goto tail13;
                                            }
                                            {
                                                u64 m38;
                                                u64 l3 = 0x0;
                                                for (;;) {
                                                    if ((u8*)l3 == (u8*)v39) {
                                                        m41 = v39;
                                                        goto tail13;
                                                    } else {
                                                        u64 t20 = (u64)((u8*)v18) + l3;
                                                        u32 v40 = (u32)At<u8>((void*)t20, 0x0);
                                                        u64 t21 = (u64)((u8*)v38) + l3;
                                                        u32 v41 = (u32)At<u8>((void*)t21, 0x0);
                                                        if (v40 != v41) {
                                                            if (v40 >= v41) {
                                                                m38 = t4;
                                                                break;
                                                            } else {
                                                                Fn_String_aSEOS_(t4, self);
                                                                m38 = (u64)(u64)self;
                                                                break;
                                                            }
                                                        } else {
                                                            if (v19 != (u64)((u64)l3 + 0x1)) {
                                                                l3 = (u64)((u64)l3 + 0x1);
                                                                continue;
                                                            } else {
                                                                if ((u8*)v39 == (u8*)v19) {
                                                                    m38 = t4;
                                                                    break;
                                                                } else {
                                                                    Fn_String_aSEOS_(t4, self);
                                                                    m38 = (u64)(u64)self;
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                m46 = m38;
                                                goto tail14;
                                            }
                                            tail13:;
                                            {
                                                u64 m44;
                                                if ((u8*)v19 == (u8*)m41) {
                                                    u64 m42;
                                                    if ((u8*)v39 == (u8*)v19) {
                                                        m42 = t4;
                                                    } else {
                                                        Fn_String_aSEOS_(t4, self);
                                                        m42 = (u64)(u64)self;
                                                    }
                                                    m44 = m42;
                                                } else {
                                                    m44 = t4;
                                                }
                                                m46 = m44;
                                            }
                                            tail14:;
                                            m48 = m46;
                                        }
                                        tail12:;
                                        Fn_String_aSEOS_(m48, (loc8 + 0x0));
                                        u64 v42 = At<u64>(loc8, 0x8);
                                        if (v42 != 0) {
                                            u32 m52;
                                            for (;;) {
                                                u32 t22 = __atomic_load_n((u32*)((u8*)v42 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t23 = (u32)(t22 - 0x1u);
                                                u32 t24 = t22;
                                                u32 t25 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v42 + 0x8), &t24, t23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t25 != 0) {
                                                    continue;
                                                } else {
                                                    m52 = (u32)(t22 != 0x1u);
                                                    break;
                                                }
                                            }
                                            if (!(m52 != 0)) {
                                                u64 v43 = At<u64>(loc8, 0x8);
                                                Fn_Free(v43);
                                            }
                                        }
                                        u64 v44 = At<u64>((void*)t4, 0x0);
                                        u64 v45 = At<u64>((void*)t4, 0x10);
                                        m60 = v45;
                                        m59 = v44;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    m93 = m60;
                    m92 = m59;
                    goto tail15;
                }
                tail6:;
                {
                    u64 m89;
                    u64 m88;
                    u64 m85;
                    u64 m84;
                    if ((!((u8*)v19 == (u8*)m61)) || ((u8*)m16 == (u8*)v19)) {
                        m89 = m16;
                        m88 = m15;
                    } else {
                        At<u64>(loc8, 0x0) = v18;
                        u64 v46 = At<u64>(a1, -0x10);
                        At<u64>(loc8, 0x8) = v46;
                        At<u64>(loc8, 0x10) = v19;
                        At<u64>(a1, -0x8) = 0x0;
                        At<void*>(a1, -0x18) = G_71013BF994;
                        At<u64>(a1, -0x10) = 0x0;
                        u64 v47 = At<u64>((void*)t4, 0x0);
                        At<u64>(a1, -0x18) = v47;
                        u64 t26 = (u64)((u64)(u64)self + t3 * 0x18ull);
                        u64 v48 = At<u64>((void*)t26, 0x8);
                        At<u64>(a1, -0x10) = v48;
                        u64 v49 = At<u64>((void*)t4, 0x10);
                        At<u64>(a1, -0x8) = v49;
                        At<void*>((void*)t4, 0x0) = G_71013BF994;
                        u64 v50 = At<u64>(self, 0x0);
                        At<u64>((void*)t26, 0x8) = 0x0;
                        At<u64>((void*)t26, 0x10) = 0x0;
                        u64 v51 = self->mUnk10;
                        u64 m73;
                        if ((u8*)v50 != (u8*)v18) {
                            goto tail16;
                        }
                        {
                            if ((u8*)v51 != (u8*)v19) {
                                goto tail16;
                            }
                            m73 = t4;
                            goto tail17;
                        }
                        tail16:;
                        {
                            u64 m66;
                            u64 m71;
                            if (v19 == 0) {
                                m66 = 0x0;
                                goto tail18;
                            }
                            {
                                u64 m63;
                                u64 l4 = 0x0;
                                for (;;) {
                                    if ((u8*)l4 == (u8*)v51) {
                                        m66 = v51;
                                        goto tail18;
                                    } else {
                                        u64 t27 = (u64)((u8*)v18) + l4;
                                        u32 v52 = (u32)At<u8>((void*)t27, 0x0);
                                        u64 t28 = (u64)((u8*)v50) + l4;
                                        u32 v53 = (u32)At<u8>((void*)t28, 0x0);
                                        if (v52 != v53) {
                                            if (v52 >= v53) {
                                                m63 = t4;
                                                break;
                                            } else {
                                                Fn_String_aSEOS_(t4, self);
                                                m63 = (u64)(u64)self;
                                                break;
                                            }
                                        } else {
                                            if (v19 != (u64)((u64)l4 + 0x1)) {
                                                l4 = (u64)((u64)l4 + 0x1);
                                                continue;
                                            } else {
                                                if ((u8*)v51 == (u8*)v19) {
                                                    m63 = t4;
                                                    break;
                                                } else {
                                                    Fn_String_aSEOS_(t4, self);
                                                    m63 = (u64)(u64)self;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                }
                                m71 = m63;
                                goto tail19;
                            }
                            tail18:;
                            {
                                u64 m69;
                                if ((u8*)v19 == (u8*)m66) {
                                    u64 m67;
                                    if ((u8*)v51 == (u8*)v19) {
                                        m67 = t4;
                                    } else {
                                        Fn_String_aSEOS_(t4, self);
                                        m67 = (u64)(u64)self;
                                    }
                                    m69 = m67;
                                } else {
                                    m69 = t4;
                                }
                                m71 = m69;
                            }
                            tail19:;
                            m73 = m71;
                        }
                        tail17:;
                        Fn_String_aSEOS_(m73, (loc8 + 0x0));
                        u64 v54 = At<u64>(loc8, 0x8);
                        if (v54 != 0) {
                            u32 m77;
                            for (;;) {
                                u32 t29 = __atomic_load_n((u32*)((u8*)v54 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t30 = (u32)(t29 - 0x1u);
                                u32 t31 = t29;
                                u32 t32 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v54 + 0x8), &t31, t30, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t32 != 0) {
                                    continue;
                                } else {
                                    m77 = (u32)(t29 != 0x1u);
                                    break;
                                }
                            }
                            if (!(m77 != 0)) {
                                u64 v55 = At<u64>(loc8, 0x8);
                                Fn_Free(v55);
                            }
                        }
                        u64 v56 = At<u64>((void*)t4, 0x0);
                        u64 v57 = At<u64>((void*)t4, 0x10);
                        m85 = v57;
                        m84 = v56;
                        m89 = m85;
                        m88 = m84;
                    }
                    m93 = m89;
                    m92 = m88;
                }
                tail15:;
                m97 = m93;
                m96 = m92;
            }
            tail5:;
            u64 t33 = (u64)((u64)(u64)self + t3 * 0x18ull);
            u64 v58 = At<u64>((void*)t33, 0x8);
            if (v58 != 0) {
                for (;;) {
                    u32 t34 = __atomic_load_n((u32*)((u8*)v58 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t35 = (u32)(t34 + 0x1u);
                    u32 t36 = t34;
                    u32 t37 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v58 + 0x8), &t36, t35, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t37 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 m133;
            u64 l6 = (u64)((u64)a1 - 0x30);
            u64 l7 = (u64)(u64)self;
            for (;;) {
                u64 v59 = At<u64>((void*)l7, 0x18);
                u64 v60 = At<u64>((void*)l7, 0x28);
                u32 t38 = (u32)(((u8*)m97 == (u8*)v60) ? 1 : 0);
                void* m106;
                u64 m112;
                u64 m105;
                u64 m110;
                u64 m109;
                u64 m108;
                if (((u8*)m96 == (u8*)v59) ? (u8*)m97 == (u8*)v60 : 0) {
                    m106 = (u8*)l7 + 0x18;
                    m105 = l7;
                    goto tail20;
                }
                {
                    u64 l8 = v59;
                    u64 l9 = v60;
                    u64 l10 = (u64)t38;
                    u64 l11 = (u64)((u64)l7 + 0x18);
                    u64 l12 = l7;
                    for (;;) {
                        cont10:;
                        u64 m101;
                        if (l9 == 0) {
                            m101 = 0x0;
                            goto tail21;
                        } else {
                            u64 l13 = 0x0;
                            for (;;) {
                                if ((u8*)l13 == (u8*)m97) {
                                    m101 = m97;
                                    goto tail21;
                                } else {
                                    u64 t39 = (u64)((u8*)l8) + l13;
                                    u32 v61 = (u32)At<u8>((void*)t39, 0x0);
                                    u64 t40 = (u64)((u8*)m96) + l13;
                                    u32 v62 = (u32)At<u8>((void*)t40, 0x0);
                                    if (v61 != v62) {
                                        if (v61 >= v62) {
                                            goto brk10;
                                        } else {
                                            u64 v63 = At<u64>((void*)l11, 0x18);
                                            u64 v64 = At<u64>((void*)l11, 0x28);
                                            u32 t41 = (u32)(((u8*)m97 == (u8*)v64) ? 1 : 0);
                                            if (((u8*)m96 != (u8*)v63) || ((u8*)m97 != (u8*)v64)) {
                                                u64 nl8 = v63;
                                                u64 nl9 = v64;
                                                u64 nl10 = (u64)t41;
                                                u64 nl11 = (u64)((u64)l11 + 0x18);
                                                u64 nl12 = l11;
                                                l8 = nl8;
                                                l9 = nl9;
                                                l10 = nl10;
                                                l11 = nl11;
                                                l12 = nl12;
                                                goto cont10;
                                            } else {
                                                m106 = (u8*)l11 + 0x18;
                                                m105 = l11;
                                                goto tail20;
                                            }
                                        }
                                    } else {
                                        if (l9 != (u64)((u64)l13 + 0x1)) {
                                            l13 = (u64)((u64)l13 + 0x1);
                                            continue;
                                        } else {
                                            if ((((u32)l10 >> 0) & 1) != 0) {
                                                goto brk10;
                                            } else {
                                                u64 v65 = At<u64>((void*)l11, 0x18);
                                                u64 v66 = At<u64>((void*)l11, 0x28);
                                                u32 t42 = (u32)(((u8*)m97 == (u8*)v66) ? 1 : 0);
                                                if (((u8*)m96 != (u8*)v65) || ((u8*)m97 != (u8*)v66)) {
                                                    u64 nl8 = v65;
                                                    u64 nl9 = v66;
                                                    u64 nl10 = (u64)t42;
                                                    u64 nl11 = (u64)((u64)l11 + 0x18);
                                                    u64 nl12 = l11;
                                                    l8 = nl8;
                                                    l9 = nl9;
                                                    l10 = nl10;
                                                    l11 = nl11;
                                                    l12 = nl12;
                                                    goto cont10;
                                                } else {
                                                    m106 = (u8*)l11 + 0x18;
                                                    m105 = l11;
                                                    goto tail20;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        tail21:;
                        {
                            u32 t43 = (u32)(((u8*)l9 != (u8*)m101) ? 1 : 0);
                            u32 t44 = (u32)(t43 | (u32)l10);
                            if (((t44 >> 0) & 1) != 0) {
                                break;
                            } else {
                                u64 v67 = At<u64>((void*)l11, 0x18);
                                u64 v68 = At<u64>((void*)l11, 0x28);
                                u32 t45 = (u32)(((u8*)m97 == (u8*)v68) ? 1 : 0);
                                if (((u8*)m96 != (u8*)v67) || ((u8*)m97 != (u8*)v68)) {
                                    u64 nl8 = v67;
                                    u64 nl9 = v68;
                                    u64 nl10 = (u64)t45;
                                    u64 nl11 = (u64)((u64)l11 + 0x18);
                                    u64 nl12 = l11;
                                    l8 = nl8;
                                    l9 = nl9;
                                    l10 = nl10;
                                    l11 = nl11;
                                    l12 = nl12;
                                    continue;
                                } else {
                                    m106 = (u8*)l11 + 0x18;
                                    m105 = l11;
                                    goto tail20;
                                }
                            }
                        }
                    }
                    brk10:;
                    m112 = l11;
                    m110 = l12;
                    m109 = l9;
                    m108 = l8;
                    goto tail23;
                }
                tail20:;
                {
                    m112 = (u64)(u64)m106;
                    m110 = m105;
                    m109 = m97;
                    m108 = m96;
                }
                tail23:;
                u64 v69 = At<u64>((void*)l6, 0x10);
                u64 v70 = At<u64>((void*)l6, 0x0);
                u32 t46 = (u32)(((u8*)v69 == (u8*)m97) ? 1 : 0);
                u64 m125;
                if ((u8*)v70 != (u8*)m96) {
                    goto tail24;
                }
                {
                    if ((u8*)v69 != (u8*)m97) {
                        goto tail24;
                    }
                    m125 = l6;
                    goto tail25;
                }
                tail24:;
                {
                    u64 m122;
                    if (m97 == 0) {
                        u64 m113;
                        u64 l14 = l6;
                        u64 l15 = (u64)t46;
                        for (;;) {
                            if ((((u32)l15 >> 0) & 1) != 0) {
                                m113 = l14;
                                break;
                            } else {
                                u64 v71 = At<u64>((void*)l14, -0x18);
                                u64 v72 = At<u64>((void*)l14, -0x8);
                                u32 t47 = (u32)((v72 == 0x0ull) ? 1 : 0);
                                if (((u8*)v71 != (u8*)m96) || (!(v72 == 0))) {
                                    u64 nl14 = (u64)((u64)l14 - 0x18);
                                    u64 nl15 = (u64)t47;
                                    l14 = nl14;
                                    l15 = nl15;
                                    continue;
                                } else {
                                    m113 = (u64)((u64)l14 - 0x18);
                                    break;
                                }
                            }
                        }
                        m122 = m113;
                    } else {
                        u64 m116;
                        u64 l17 = l6;
                        u64 l18 = (u64)t46;
                        u64 l19 = v70;
                        u64 l20 = v69;
                        for (;;) {
                            cont13:;
                            u64 l22 = 0x0;
                            for (;;) {
                                if ((u8*)l22 == (u8*)l20) {
                                    u32 t48 = (u32)(((u8*)m97 != (u8*)l20) ? 1 : 0);
                                    u32 t49 = (u32)(t48 | (u32)l18);
                                    if (((t49 >> 0) & 1) != 0) {
                                        m116 = l17;
                                        goto brk13;
                                    } else {
                                        u64 v73 = At<u64>((void*)l17, -0x18);
                                        u64 v74 = At<u64>((void*)l17, -0x8);
                                        u32 t50 = (u32)(((u8*)v74 == (u8*)m97) ? 1 : 0);
                                        if (((u8*)v73 != (u8*)m96) || (!((u8*)v74 == (u8*)m97))) {
                                            u64 nl17 = (u64)((u64)l17 - 0x18);
                                            u64 nl18 = (u64)t50;
                                            u64 nl19 = v73;
                                            u64 nl20 = v74;
                                            l17 = nl17;
                                            l18 = nl18;
                                            l19 = nl19;
                                            l20 = nl20;
                                            goto cont13;
                                        } else {
                                            m116 = (u64)((u64)l17 - 0x18);
                                            goto brk13;
                                        }
                                    }
                                } else {
                                    u64 t51 = (u64)((u8*)m96) + l22;
                                    u32 v75 = (u32)At<u8>((void*)t51, 0x0);
                                    u64 t52 = (u64)((u8*)l19) + l22;
                                    u32 v76 = (u32)At<u8>((void*)t52, 0x0);
                                    if (v75 != v76) {
                                        if (v75 >= v76) {
                                            m116 = l17;
                                            goto brk13;
                                        } else {
                                            u64 v77 = At<u64>((void*)l17, -0x18);
                                            u64 v78 = At<u64>((void*)l17, -0x8);
                                            u32 t53 = (u32)(((u8*)v78 == (u8*)m97) ? 1 : 0);
                                            if (((u8*)v77 != (u8*)m96) || (!((u8*)v78 == (u8*)m97))) {
                                                u64 nl17 = (u64)((u64)l17 - 0x18);
                                                u64 nl18 = (u64)t53;
                                                u64 nl19 = v77;
                                                u64 nl20 = v78;
                                                l17 = nl17;
                                                l18 = nl18;
                                                l19 = nl19;
                                                l20 = nl20;
                                                goto cont13;
                                            } else {
                                                m116 = (u64)((u64)l17 - 0x18);
                                                goto brk13;
                                            }
                                        }
                                    } else {
                                        if (m97 != (u64)((u64)l22 + 0x1)) {
                                            u64 nl22 = (u64)((u64)l22 + 0x1);
                                            l22 = nl22;
                                            continue;
                                        } else {
                                            if ((((u32)l18 >> 0) & 1) != 0) {
                                                m116 = l17;
                                                goto brk13;
                                            } else {
                                                u64 v79 = At<u64>((void*)l17, -0x18);
                                                u64 v80 = At<u64>((void*)l17, -0x8);
                                                u32 t54 = (u32)(((u8*)v80 == (u8*)m97) ? 1 : 0);
                                                if (((u8*)v79 != (u8*)m96) || (!((u8*)v80 == (u8*)m97))) {
                                                    u64 nl17 = (u64)((u64)l17 - 0x18);
                                                    u64 nl18 = (u64)t54;
                                                    u64 nl19 = v79;
                                                    u64 nl20 = v80;
                                                    l17 = nl17;
                                                    l18 = nl18;
                                                    l19 = nl19;
                                                    l20 = nl20;
                                                    goto cont13;
                                                } else {
                                                    m116 = (u64)((u64)l17 - 0x18);
                                                    goto brk13;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        brk13:;
                        m122 = m116;
                    }
                    m125 = m122;
                }
                tail25:;
                if (m112 >= m125) {
                    m133 = m112;
                    break;
                } else {
                    u64 v81 = At<u64>((void*)m110, 0x20);
                    At<void*>((void*)m112, 0x0) = G_71013BF994;
                    At<u64>((void*)m110, 0x20) = 0x0;
                    At<u64>((void*)m110, 0x28) = 0x0;
                    u64 v82 = At<u64>((void*)m125, 0x0);
                    At<u64>((void*)m112, 0x0) = v82;
                    u64 v83 = At<u64>((void*)m125, 0x8);
                    At<u64>((void*)m110, 0x20) = v83;
                    u64 v84 = At<u64>((void*)m125, 0x10);
                    At<u64>((void*)m110, 0x28) = v84;
                    At<u64>((void*)m125, 0x10) = m109;
                    At<u64>((void*)m125, 0x0) = m108;
                    At<u64>((void*)m125, 0x8) = v81;
                    u64 nl6 = (u64)((u64)m125 - 0x18);
                    u64 nl7 = m112;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                }
            }
            Fn_71006AC7E0((u64)(u64)self, m133);
            Fn_71006AC7E0(m133, (u64)(u64)a1);
            if (v58 != 0) {
                u32 m136;
                for (;;) {
                    u32 t55 = __atomic_load_n((u32*)((u8*)v58 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t56 = (u32)(t55 - 0x1u);
                    u32 t57 = t55;
                    u32 t58 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v58 + 0x8), &t57, t56, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t58 != 0) {
                        continue;
                    } else {
                        m136 = (u32)(t55 != 0x1u);
                        break;
                    }
                }
                if (m136 != 0) {
                    goto tail0;
                } else {
                    u64 v85 = G_710182C358;
                    u64 v86 = G_710182C348;
                    u64 t59 = (u64)(v58 - v86);
                    u64 t60 = (u64)(t59 >> 17);
                    u64 t61 = (u64)(t60 & 0x7FFFFFFFFFF8ull);
                    u64 t62 = (u64)((u8*)v85) + t61;
                    u64 v87 = At<u64>((void*)t62, 0x0);
                    u64 v88 = G_710182C368;
                    u64 t63 = (u64)((v87 == 0x0ull) ? v88 : v87);
                    if (t63 == 0) {
                        goto tail0;
                    } else {
                        u64 v89 = At<u64>((void*)t63, 0x0);
                        u64 v90 = At<u64>((void*)v89, 0x30);
                        ((u64 (*)(u64, u64, u64))v90)(t63, v58, v90);
                        return;
                    }
                }
            } else {
                goto tail0;
            }
        } else {
            if (!((u64)((u64)self + 0x18) >= (u64)(u64)a1)) {
                u64 l25 = (u64)(u64)self;
                u64 l26 = (u64)((u64)self + 0x18);
                for (;;) {
                    u64 v91 = At<u64>((void*)l26, 0x0);
                    u64 v92 = At<u64>((void*)l25, 0x20);
                    u64 v93 = At<u64>((void*)l25, 0x28);
                    if (v92 != 0) {
                        for (;;) {
                            u32 t64 = __atomic_load_n((u32*)((u8*)v92 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t65 = (u32)(t64 + 0x1u);
                            u32 t66 = t64;
                            u32 t67 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v92 + 0x8), &t66, t65, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t67 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 m206;
                    if (l26 <= (u64)(u64)self) {
                        m206 = l26;
                    } else {
                        u64 m201;
                        if (v93 == 0) {
                            u64 m158;
                            u64 l29 = l26;
                            u64 l30 = l25;
                            for (;;) {
                                u64 v94 = At<u64>((void*)l30, 0x10);
                                if (v94 != 0) {
                                    u64 v95 = At<u64>((void*)l29, 0x8);
                                    u64 v96 = At<u64>((void*)l30, 0x8);
                                    if (v95 == 0) {
                                        goto tail28;
                                    }
                                    {
                                        if (!((u8*)v96 == (u8*)v95)) {
                                            goto tail28;
                                        }
                                        u64 v97 = At<u64>((void*)l30, 0x0);
                                        At<u64>((void*)l29, 0x0) = v97;
                                        u64 v98 = At<u64>((void*)l30, 0x10);
                                        At<u64>((void*)l29, 0x10) = v98;
                                        goto tail29;
                                    }
                                    tail28:;
                                    {
                                        u64 m147;
                                        if (v95 != 0) {
                                            u32 m142;
                                            for (;;) {
                                                u32 t68 = __atomic_load_n((u32*)((u8*)v95 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t69 = (u32)(t68 - 0x1u);
                                                u32 t70 = t68;
                                                u32 t71 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v95 + 0x8), &t70, t69, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t71 != 0) {
                                                    continue;
                                                } else {
                                                    m142 = (u32)(t68 == 0x1u);
                                                    break;
                                                }
                                            }
                                            if (m142 != 0) {
                                                u64 v99 = At<u64>((void*)l29, 0x8);
                                                Fn_Free(v99);
                                            }
                                            u64 v100 = At<u64>((void*)l30, 0x8);
                                            m147 = v100;
                                        } else {
                                            m147 = v96;
                                        }
                                        At<u64>((void*)l29, 0x8) = m147;
                                        u64 v101 = At<u64>((void*)l30, 0x0);
                                        At<u64>((void*)l29, 0x0) = v101;
                                        u64 v102 = At<u64>((void*)l30, 0x10);
                                        At<u64>((void*)l29, 0x10) = v102;
                                        if (m147 != 0) {
                                            for (;;) {
                                                u32 t72 = __atomic_load_n((u32*)((u8*)m147 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t73 = (u32)(t72 + 0x1u);
                                                u32 t74 = t72;
                                                u32 t75 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m147 + 0x8), &t74, t73, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t75 != 0) {
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    tail29:;
                                    if ((u64)((u64)l29 - 0x18) > (u64)(u64)self) {
                                        u64 nl29 = (u64)((u64)l29 - 0x18);
                                        u64 nl30 = (u64)((u64)l30 - 0x18);
                                        l29 = nl29;
                                        l30 = nl30;
                                        continue;
                                    } else {
                                        m158 = (u64)((u64)l29 - 0x18);
                                        break;
                                    }
                                } else {
                                    m158 = l29;
                                    break;
                                }
                            }
                            m201 = m158;
                        } else {
                            u64 m195;
                            u64 l33 = l26;
                            u64 l34 = l25;
                            for (;;) {
                                cont21:;
                                u64 v103 = At<u64>((void*)l34, 0x0);
                                u64 v104 = At<u64>((void*)l34, 0x10);
                                if (((u8*)v103 == (u8*)v91) ? (u8*)v104 == (u8*)v93 : 0) {
                                    m195 = l33;
                                    break;
                                } else {
                                    u64 l35 = 0x0;
                                    for (;;) {
                                        if ((u8*)l35 == (u8*)v104) {
                                            m195 = l33;
                                            goto brk21;
                                        } else {
                                            u64 t76 = (u64)((u8*)v91) + l35;
                                            u32 v105 = (u32)At<u8>((void*)t76, 0x0);
                                            u64 t77 = (u64)((u8*)v103) + l35;
                                            u32 v106 = (u32)At<u8>((void*)t77, 0x0);
                                            if (v105 != v106) {
                                                if (v105 >= v106) {
                                                    m195 = l33;
                                                    goto brk21;
                                                } else {
                                                    u64 v107 = At<u64>((void*)l33, 0x8);
                                                    u64 v108 = At<u64>((void*)l34, 0x8);
                                                    if (!(v107 != 0)) {
                                                        goto tail30;
                                                    }
                                                    {
                                                        if ((u8*)v108 != (u8*)v107) {
                                                            goto tail30;
                                                        }
                                                        At<u64>((void*)l33, 0x0) = v103;
                                                        u64 v109 = At<u64>((void*)l34, 0x10);
                                                        At<u64>((void*)l33, 0x10) = v109;
                                                        goto tail31;
                                                    }
                                                    tail30:;
                                                    {
                                                        u64 m168;
                                                        if (v107 != 0) {
                                                            u32 m163;
                                                            for (;;) {
                                                                u32 t78 = __atomic_load_n((u32*)((u8*)v107 + 0x8), __ATOMIC_ACQUIRE);
                                                                u32 t79 = (u32)(t78 - 0x1u);
                                                                u32 t80 = t78;
                                                                u32 t81 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v107 + 0x8), &t80, t79, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                if (t81 != 0) {
                                                                    continue;
                                                                } else {
                                                                    m163 = (u32)(t78 == 0x1u);
                                                                    break;
                                                                }
                                                            }
                                                            if (m163 != 0) {
                                                                u64 v110 = At<u64>((void*)l33, 0x8);
                                                                Fn_Free(v110);
                                                            }
                                                            u64 v111 = At<u64>((void*)l34, 0x8);
                                                            m168 = v111;
                                                        } else {
                                                            m168 = v108;
                                                        }
                                                        At<u64>((void*)l33, 0x8) = m168;
                                                        u64 v112 = At<u64>((void*)l34, 0x0);
                                                        At<u64>((void*)l33, 0x0) = v112;
                                                        u64 v113 = At<u64>((void*)l34, 0x10);
                                                        At<u64>((void*)l33, 0x10) = v113;
                                                        if (m168 != 0) {
                                                            for (;;) {
                                                                u32 t82 = __atomic_load_n((u32*)((u8*)m168 + 0x8), __ATOMIC_ACQUIRE);
                                                                u32 t83 = (u32)(t82 + 0x1u);
                                                                u32 t84 = t82;
                                                                u32 t85 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m168 + 0x8), &t84, t83, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                if (t85 != 0) {
                                                                    continue;
                                                                } else {
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    tail31:;
                                                    if ((u64)((u64)l33 - 0x18) > (u64)(u64)self) {
                                                        u64 nl33 = (u64)((u64)l33 - 0x18);
                                                        u64 nl34 = (u64)((u64)l34 - 0x18);
                                                        l33 = nl33;
                                                        l34 = nl34;
                                                        goto cont21;
                                                    } else {
                                                        m195 = (u64)((u64)l33 - 0x18);
                                                        goto brk21;
                                                    }
                                                }
                                            } else {
                                                if (v93 != (u64)((u64)l35 + 0x1)) {
                                                    l35 = (u64)((u64)l35 + 0x1);
                                                    continue;
                                                } else {
                                                    if ((u8*)v104 == (u8*)v93) {
                                                        m195 = l33;
                                                        goto brk21;
                                                    } else {
                                                        u64 v114 = At<u64>((void*)l33, 0x8);
                                                        u64 v115 = At<u64>((void*)l34, 0x8);
                                                        if (!(v114 != 0)) {
                                                            goto tail32;
                                                        }
                                                        {
                                                            if ((u8*)v115 != (u8*)v114) {
                                                                goto tail32;
                                                            }
                                                            At<u64>((void*)l33, 0x0) = v103;
                                                            u64 v116 = At<u64>((void*)l34, 0x10);
                                                            At<u64>((void*)l33, 0x10) = v116;
                                                            goto tail33;
                                                        }
                                                        tail32:;
                                                        {
                                                            u64 m184;
                                                            if (v114 != 0) {
                                                                u32 m179;
                                                                for (;;) {
                                                                    u32 t86 = __atomic_load_n((u32*)((u8*)v114 + 0x8), __ATOMIC_ACQUIRE);
                                                                    u32 t87 = (u32)(t86 - 0x1u);
                                                                    u32 t88 = t86;
                                                                    u32 t89 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v114 + 0x8), &t88, t87, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                    if (t89 != 0) {
                                                                        continue;
                                                                    } else {
                                                                        m179 = (u32)(t86 == 0x1u);
                                                                        break;
                                                                    }
                                                                }
                                                                if (m179 != 0) {
                                                                    u64 v117 = At<u64>((void*)l33, 0x8);
                                                                    Fn_Free(v117);
                                                                }
                                                                u64 v118 = At<u64>((void*)l34, 0x8);
                                                                m184 = v118;
                                                            } else {
                                                                m184 = v115;
                                                            }
                                                            At<u64>((void*)l33, 0x8) = m184;
                                                            u64 v119 = At<u64>((void*)l34, 0x0);
                                                            At<u64>((void*)l33, 0x0) = v119;
                                                            u64 v120 = At<u64>((void*)l34, 0x10);
                                                            At<u64>((void*)l33, 0x10) = v120;
                                                            if (m184 != 0) {
                                                                for (;;) {
                                                                    u32 t90 = __atomic_load_n((u32*)((u8*)m184 + 0x8), __ATOMIC_ACQUIRE);
                                                                    u32 t91 = (u32)(t90 + 0x1u);
                                                                    u32 t92 = t90;
                                                                    u32 t93 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m184 + 0x8), &t92, t91, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                    if (t93 != 0) {
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        tail33:;
                                                        if ((u64)((u64)l33 - 0x18) > (u64)(u64)self) {
                                                            u64 nl33 = (u64)((u64)l33 - 0x18);
                                                            u64 nl34 = (u64)((u64)l34 - 0x18);
                                                            l33 = nl33;
                                                            l34 = nl34;
                                                            goto cont21;
                                                        } else {
                                                            m195 = (u64)((u64)l33 - 0x18);
                                                            goto brk21;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            brk21:;
                            m201 = m195;
                        }
                        m206 = m201;
                    }
                    u64 v121 = At<u64>((void*)m206, 0x8);
                    if (v121 == 0) {
                        goto tail34;
                    }
                    {
                        u32 m214;
                        if ((u8*)v92 == (u8*)v121) {
                            At<u64>((void*)m206, 0x0) = v91;
                            At<u64>((void*)m206, 0x10) = v93;
                            u32 m213;
                            for (;;) {
                                u32 t94 = __atomic_load_n((u32*)((u8*)v92 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t95 = (u32)(t94 - 0x1u);
                                u32 t96 = t94;
                                u32 t97 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v92 + 0x8), &t96, t95, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t97 != 0) {
                                    continue;
                                } else {
                                    m213 = (u32)(t94 != 0x1u);
                                    break;
                                }
                            }
                            m214 = (u32)(m213 != 0);
                            goto tail35;
                        } else {
                            goto tail34;
                        }
                        tail35:;
                        {
                            if (!(m214 != 0)) {
                                HeapFreeSel((void*)v92);  // inline HeapFreeSel
                            }
                        }
                        goto tail37;
                    }
                    tail34:;
                    {
                        if (v121 != 0) {
                            u32 m223;
                            for (;;) {
                                u32 t103 = __atomic_load_n((u32*)((u8*)v121 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t104 = (u32)(t103 - 0x1u);
                                u32 t105 = t103;
                                u32 t106 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v121 + 0x8), &t105, t104, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t106 != 0) {
                                    continue;
                                } else {
                                    m223 = (u32)(t103 != 0x1u);
                                    break;
                                }
                            }
                            if (!(m223 != 0)) {
                                u64 v128 = At<u64>((void*)m206, 0x8);
                                if (!(v128 == 0)) {
                                    HeapFree((void*)v128);
                                }
                            }
                        }
                        At<u64>((void*)m206, 0x0) = v91;
                        At<u64>((void*)m206, 0x8) = v92;
                        At<u64>((void*)m206, 0x10) = v93;
                        if (v92 != 0) {
                            for (;;) {
                                u32 t112 = __atomic_load_n((u32*)((u8*)v92 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t113 = (u32)(t112 + 0x1u);
                                u32 t114 = t112;
                                u32 t115 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v92 + 0x8), &t114, t113, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t115 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 m238;
                            for (;;) {
                                u32 t116 = __atomic_load_n((u32*)((u8*)v92 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t117 = (u32)(t116 - 0x1u);
                                u32 t118 = t116;
                                u32 t119 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v92 + 0x8), &t118, t117, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t119 != 0) {
                                    continue;
                                } else {
                                    m238 = (u32)(t116 != 0x1u);
                                    break;
                                }
                            }
                            if (!(m238 != 0)) {
                                HeapFree((void*)v92);
                            }
                        }
                    }
                    tail37:;
                    if ((u64)((u64)l26 + 0x18) < (u64)(u64)a1) {
                        u64 nl25 = l26;
                        u64 nl26 = (u64)((u64)l26 + 0x18);
                        l25 = nl25;
                        l26 = nl26;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            goto tail0;
        }
    }
    tail0:;
    {
        return;
    }
}

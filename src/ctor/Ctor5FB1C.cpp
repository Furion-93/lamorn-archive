// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710005C710(void*, void*) __asm__("Fn_710005C710");
u64 Fn_71000A3D84(u64, void*) __asm__("Fn_71000A3D84");
u64 Fn_71013257E0(void*) __asm__("Fn_71013257E0");
u64 Fn_Init5CD40(u64, void*) __asm__("_Z9Init5CD40P8Obj5CD40Phf");

struct Obj5FB1C {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
};

u64 Get5FB1C(Obj5FB1C* self, u64 a1, u8* a2);

// 0x710005FB1C
u64 Get5FB1C(Obj5FB1C* self, u64 a1, u8* a2) {
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m366;
    if (t0 != 0xD8u) {
        m366 = (u64)(u64)self;
        goto tail0;
    } else {
        u64 v1 = At<u64>(a2, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x18);
        u64 r0 = ((u64 (*)(void*))v2)(a2);
        u64 v3 = At<u64>(a2, 0x0);
        u32 v4 = At<u32>((void*)r0, 0x204);
        u64 v5 = At<u64>((void*)v3, 0x18);
        u64 r1 = ((u64 (*)(void*))v5)(a2);
        u64 v6 = self->mUnk30;
        u32 v7 = At<u32>((void*)r1, 0x208);
        u64 r2 = Fn_71013257E0((u8*)v6 + 0x28);
        u32 m1;
        if ((u32)(v7 + 0x1u) == 0) {
            goto tail1;
        }
        {
            u32 t1 = (u32)((u32)r2 & 0x1u);
            if (((s32)v4 > (s32)v7) ? t1 != 0x0u : 0) {
                goto tail1;
            }
            u32 m0;
            if ((s32)v4 >= (s32)v7) {
                m0 = 0x0;
            } else {
                u32 t2 = (u32)(((u32)r2 >> 1) & 0x1);
                m0 = t2;
            }
            m1 = m0;
            goto tail2;
        }
        tail1:;
        {
            m1 = 0x1;
        }
        tail2:;
        u64 v8 = self->mUnk30;
        u64 r3 = Fn_710005C710(a2, (u8*)v8 + 0x8);
        u32 t3 = (u32)(m1 & (u32)r3);
        u64 v9 = self->mUnk38;
        if (t3 != 0x1u) {
            goto tail3;
        } else {
            if (v4 != 0) {
                goto tail3;
            } else {
                if (!(v9 == 0)) {
                    Fn_Init5CD40(v9, a2);
                }
                goto tail4;
            }
            tail4:;
            {
                u64 v10 = self->mUnk40;
                if (!(v10 == 0)) {
                    Fn_71000A3D84(v10, a2);
                }
                u32 t4 = (u32)((v4 != 0x2u) ? 0x0u : t3);
                if (((t4 >> 0) & 1) == 0) {
                    u64 v11 = self->mUnk48;
                    if (!(v11 == 0)) {
                        Fn_71000A3D84(v11, a2);
                    }
                    u32 t5 = (u32)((v4 != 0x3u) ? 0x0u : t3);
                    if (((t5 >> 0) & 1) == 0) {
                        goto tail6;
                    } else {
                        u64 v12 = self->mUnk50;
                        if (!(v12 == 0)) {
                            Fn_Init5CD40(v12, a2);
                        }
                        goto tail7;
                    }
                    tail7:;
                    {
                        u64 v13 = self->mUnk58;
                        if (!(v13 == 0)) {
                            Fn_71000A3D84(v13, a2);
                        }
                        u32 t6 = (u32)((v4 != 0x5u) ? 0x0u : t3);
                        if (((t6 >> 0) & 1) == 0) {
                            u64 v14 = self->mUnk60;
                            if (!(v14 == 0)) {
                                Fn_71000A3D84(v14, a2);
                            }
                            u32 t7 = (u32)((v4 != 0x6u) ? 0x0u : t3);
                            if (((t7 >> 0) & 1) == 0) {
                                goto tail9;
                            } else {
                                u64 v15 = self->mUnk68;
                                if (!(v15 == 0)) {
                                    Fn_Init5CD40(v15, a2);
                                }
                                goto tail10;
                            }
                            tail10:;
                            {
                                u64 v16 = self->mUnk70;
                                if (v16 == 0) {
                                    m366 = v16;
                                    goto tail0;
                                } else {
                                    return Fn_71000A3D84(v16, a2);
                                }
                            }
                        } else {
                            u64 v17 = self->mUnk60;
                            if (!(v17 == 0)) {
                                Fn_Init5CD40(v17, a2);
                            }
                            goto tail9;
                        }
                        tail9:;
                        {
                            u64 v18 = self->mUnk68;
                            if (!(v18 == 0)) {
                                Fn_71000A3D84(v18, a2);
                            }
                            u32 t8 = (u32)((v4 != 0x7u) ? 0x0u : t3);
                            if (((t8 >> 0) & 1) == 0) {
                                u64 v19 = self->mUnk70;
                                if (v19 == 0) {
                                    m366 = v19;
                                    goto tail0;
                                } else {
                                    return Fn_71000A3D84(v19, a2);
                                }
                            } else {
                                u64 v20 = self->mUnk70;
                                if (v20 == 0) {
                                    m366 = v20;
                                    goto tail0;
                                } else {
                                    return Fn_Init5CD40(v20, a2);
                                }
                            }
                        }
                    }
                } else {
                    u64 v21 = self->mUnk48;
                    if (!(v21 == 0)) {
                        Fn_Init5CD40(v21, a2);
                    }
                    goto tail6;
                }
                tail6:;
                {
                    u64 v22 = self->mUnk50;
                    if (!(v22 == 0)) {
                        Fn_71000A3D84(v22, a2);
                    }
                    u32 t9 = (u32)((v4 != 0x4u) ? 0x0u : t3);
                    if (((t9 >> 0) & 1) == 0) {
                        u64 v23 = self->mUnk58;
                        if (!(v23 == 0)) {
                            Fn_71000A3D84(v23, a2);
                        }
                        u32 t10 = (u32)((v4 != 0x5u) ? 0x0u : t3);
                        if (((t10 >> 0) & 1) == 0) {
                            goto tail15;
                        } else {
                            u64 v24 = self->mUnk60;
                            if (!(v24 == 0)) {
                                Fn_Init5CD40(v24, a2);
                            }
                            goto tail16;
                        }
                        tail16:;
                        {
                            u64 v25 = self->mUnk68;
                            if (!(v25 == 0)) {
                                Fn_71000A3D84(v25, a2);
                            }
                            u32 t11 = (u32)((v4 != 0x7u) ? 0x0u : t3);
                            if (((t11 >> 0) & 1) == 0) {
                                u64 v26 = self->mUnk70;
                                if (v26 == 0) {
                                    m366 = v26;
                                    goto tail0;
                                } else {
                                    return Fn_71000A3D84(v26, a2);
                                }
                            } else {
                                u64 v27 = self->mUnk70;
                                if (v27 == 0) {
                                    m366 = v27;
                                    goto tail0;
                                } else {
                                    return Fn_Init5CD40(v27, a2);
                                }
                            }
                        }
                    } else {
                        u64 v28 = self->mUnk58;
                        if (!(v28 == 0)) {
                            Fn_Init5CD40(v28, a2);
                        }
                        goto tail15;
                    }
                    tail15:;
                    {
                        u64 v29 = self->mUnk60;
                        if (!(v29 == 0)) {
                            Fn_71000A3D84(v29, a2);
                        }
                        u32 t12 = (u32)((v4 != 0x6u) ? 0x0u : t3);
                        if (((t12 >> 0) & 1) == 0) {
                            u64 v30 = self->mUnk68;
                            if (!(v30 == 0)) {
                                Fn_71000A3D84(v30, a2);
                            }
                            u32 t13 = (u32)((v4 != 0x7u) ? 0x0u : t3);
                            if (((t13 >> 0) & 1) == 0) {
                                goto tail20;
                            } else {
                                u64 v31 = self->mUnk70;
                                if (v31 == 0) {
                                    m366 = v31;
                                    goto tail0;
                                } else {
                                    return Fn_Init5CD40(v31, a2);
                                }
                            }
                        } else {
                            u64 v32 = self->mUnk68;
                            if (!(v32 == 0)) {
                                Fn_Init5CD40(v32, a2);
                            }
                            goto tail20;
                        }
                        tail20:;
                        {
                            u64 v33 = self->mUnk70;
                            if (v33 == 0) {
                                m366 = v33;
                                goto tail0;
                            } else {
                                return Fn_71000A3D84(v33, a2);
                            }
                        }
                    }
                }
            }
        }
        tail3:;
        {
            if (!(v9 == 0)) {
                Fn_71000A3D84(v9, a2);
            }
            u32 t14 = (u32)((v4 != 0x1u) ? 0x0u : t3);
            if (((t14 >> 0) & 1) == 0) {
                u64 v34 = self->mUnk40;
                if (!(v34 == 0)) {
                    Fn_71000A3D84(v34, a2);
                }
                u32 t15 = (u32)((v4 != 0x2u) ? 0x0u : t3);
                if (((t15 >> 0) & 1) == 0) {
                    goto tail24;
                } else {
                    u64 v35 = self->mUnk48;
                    if (!(v35 == 0)) {
                        Fn_Init5CD40(v35, a2);
                    }
                    goto tail25;
                }
                tail25:;
                {
                    u64 v36 = self->mUnk50;
                    if (!(v36 == 0)) {
                        Fn_71000A3D84(v36, a2);
                    }
                    u32 t16 = (u32)((v4 != 0x4u) ? 0x0u : t3);
                    if (((t16 >> 0) & 1) == 0) {
                        u64 v37 = self->mUnk58;
                        if (!(v37 == 0)) {
                            Fn_71000A3D84(v37, a2);
                        }
                        u32 t17 = (u32)((v4 != 0x5u) ? 0x0u : t3);
                        if (((t17 >> 0) & 1) == 0) {
                            goto tail27;
                        } else {
                            u64 v38 = self->mUnk60;
                            if (!(v38 == 0)) {
                                Fn_Init5CD40(v38, a2);
                            }
                            goto tail28;
                        }
                        tail28:;
                        {
                            u64 v39 = self->mUnk68;
                            if (!(v39 == 0)) {
                                Fn_71000A3D84(v39, a2);
                            }
                            u32 t18 = (u32)((v4 != 0x7u) ? 0x0u : t3);
                            if (((t18 >> 0) & 1) == 0) {
                                u64 v40 = self->mUnk70;
                                if (v40 == 0) {
                                    m366 = v40;
                                    goto tail0;
                                } else {
                                    return Fn_71000A3D84(v40, a2);
                                }
                            } else {
                                u64 v41 = self->mUnk70;
                                if (v41 == 0) {
                                    m366 = v41;
                                    goto tail0;
                                } else {
                                    return Fn_Init5CD40(v41, a2);
                                }
                            }
                        }
                    } else {
                        u64 v42 = self->mUnk58;
                        if (!(v42 == 0)) {
                            Fn_Init5CD40(v42, a2);
                        }
                        goto tail27;
                    }
                    tail27:;
                    {
                        u64 v43 = self->mUnk60;
                        if (!(v43 == 0)) {
                            Fn_71000A3D84(v43, a2);
                        }
                        u32 t19 = (u32)((v4 != 0x6u) ? 0x0u : t3);
                        if (((t19 >> 0) & 1) == 0) {
                            u64 v44 = self->mUnk68;
                            if (!(v44 == 0)) {
                                Fn_71000A3D84(v44, a2);
                            }
                            u32 t20 = (u32)((v4 != 0x7u) ? 0x0u : t3);
                            if (((t20 >> 0) & 1) == 0) {
                                goto tail32;
                            } else {
                                u64 v45 = self->mUnk70;
                                if (v45 == 0) {
                                    m366 = v45;
                                    goto tail0;
                                } else {
                                    return Fn_Init5CD40(v45, a2);
                                }
                            }
                        } else {
                            u64 v46 = self->mUnk68;
                            if (!(v46 == 0)) {
                                Fn_Init5CD40(v46, a2);
                            }
                            goto tail32;
                        }
                        tail32:;
                        {
                            u64 v47 = self->mUnk70;
                            if (v47 == 0) {
                                m366 = v47;
                                goto tail0;
                            } else {
                                return Fn_71000A3D84(v47, a2);
                            }
                        }
                    }
                }
            } else {
                u64 v48 = self->mUnk40;
                if (!(v48 == 0)) {
                    Fn_Init5CD40(v48, a2);
                }
                goto tail24;
            }
            tail24:;
            {
                u64 v49 = self->mUnk48;
                if (!(v49 == 0)) {
                    Fn_71000A3D84(v49, a2);
                }
                u32 t21 = (u32)((v4 != 0x3u) ? 0x0u : t3);
                if (((t21 >> 0) & 1) == 0) {
                    u64 v50 = self->mUnk50;
                    if (!(v50 == 0)) {
                        Fn_71000A3D84(v50, a2);
                    }
                    u32 t22 = (u32)((v4 != 0x4u) ? 0x0u : t3);
                    if (((t22 >> 0) & 1) == 0) {
                        goto tail36;
                    } else {
                        u64 v51 = self->mUnk58;
                        if (!(v51 == 0)) {
                            Fn_Init5CD40(v51, a2);
                        }
                        goto tail37;
                    }
                    tail37:;
                    {
                        u64 v52 = self->mUnk60;
                        if (!(v52 == 0)) {
                            Fn_71000A3D84(v52, a2);
                        }
                        u32 t23 = (u32)((v4 != 0x6u) ? 0x0u : t3);
                        if (((t23 >> 0) & 1) == 0) {
                            u64 v53 = self->mUnk68;
                            if (!(v53 == 0)) {
                                Fn_71000A3D84(v53, a2);
                            }
                            u32 t24 = (u32)((v4 != 0x7u) ? 0x0u : t3);
                            if (((t24 >> 0) & 1) == 0) {
                                goto tail39;
                            } else {
                                u64 v54 = self->mUnk70;
                                if (v54 == 0) {
                                    m366 = v54;
                                    goto tail0;
                                } else {
                                    return Fn_Init5CD40(v54, a2);
                                }
                            }
                        } else {
                            u64 v55 = self->mUnk68;
                            if (!(v55 == 0)) {
                                Fn_Init5CD40(v55, a2);
                            }
                            goto tail39;
                        }
                        tail39:;
                        {
                            u64 v56 = self->mUnk70;
                            if (v56 == 0) {
                                m366 = v56;
                                goto tail0;
                            } else {
                                return Fn_71000A3D84(v56, a2);
                            }
                        }
                    }
                } else {
                    u64 v57 = self->mUnk50;
                    if (!(v57 == 0)) {
                        Fn_Init5CD40(v57, a2);
                    }
                    goto tail36;
                }
                tail36:;
                {
                    u64 v58 = self->mUnk58;
                    if (!(v58 == 0)) {
                        Fn_71000A3D84(v58, a2);
                    }
                    u32 t25 = (u32)((v4 != 0x5u) ? 0x0u : t3);
                    if (((t25 >> 0) & 1) == 0) {
                        u64 v59 = self->mUnk60;
                        if (!(v59 == 0)) {
                            Fn_71000A3D84(v59, a2);
                        }
                        u32 t26 = (u32)((v4 != 0x6u) ? 0x0u : t3);
                        if (((t26 >> 0) & 1) == 0) {
                            goto tail43;
                        } else {
                            u64 v60 = self->mUnk68;
                            if (!(v60 == 0)) {
                                Fn_Init5CD40(v60, a2);
                            }
                            goto tail44;
                        }
                        tail44:;
                        {
                            u64 v61 = self->mUnk70;
                            if (v61 == 0) {
                                m366 = v61;
                                goto tail0;
                            } else {
                                return Fn_71000A3D84(v61, a2);
                            }
                        }
                    } else {
                        u64 v62 = self->mUnk60;
                        if (!(v62 == 0)) {
                            Fn_Init5CD40(v62, a2);
                        }
                        goto tail43;
                    }
                    tail43:;
                    {
                        u64 v63 = self->mUnk68;
                        if (!(v63 == 0)) {
                            Fn_71000A3D84(v63, a2);
                        }
                        u32 t27 = (u32)((v4 != 0x7u) ? 0x0u : t3);
                        if (((t27 >> 0) & 1) == 0) {
                            u64 v64 = self->mUnk70;
                            if (v64 == 0) {
                                m366 = v64;
                                goto tail0;
                            } else {
                                return Fn_71000A3D84(v64, a2);
                            }
                        } else {
                            u64 v65 = self->mUnk70;
                            if (v65 == 0) {
                                m366 = v65;
                                goto tail0;
                            } else {
                                return Fn_Init5CD40(v65, a2);
                            }
                        }
                    }
                }
            }
        }
    }
    tail0:;
    {
        return m366;
    }
}

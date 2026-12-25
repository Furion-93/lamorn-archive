// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3B0[] __asm__("g_71013CE3B0");
u64 Fn_EraseRecord506F94(u64, u64) __asm__("_Z17EraseRecord506F94P17RecordOwner506F94j");

struct ObjC38D0C {
    u8 mPad0[0x88];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0xC];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x8];
    u32 mUnkA4;  // 0xA4
    u8 mPadA8[0x4];
    u8 mUnkAC;  // 0xAC
    u8 mPadAD[0x4];
    u8 mUnkB1;  // 0xB1
};

u64 InitC38D0C(ObjC38D0C* self, u8* a1, u8* a2);

// 0x7100C38D0C
u64 InitC38D0C(ObjC38D0C* self, u8* a1, u8* a2) {
    u64 t0 = (u64)(a2) + 0x23624ull;
    u32 v0 = At<u32>((void*)t0, 0x0);
    u32 v1 = self->mUnk98;
    u64 m97;
    if (v0 == v1) {
        u32 v2 = (u32)self->mUnkB1;
        u64 m22;
        if (v2 != 0) {
            u64 m16;
            if ((u32)(v0 + 0x1u) == 0) {
                m16 = (u64)(u64)self;
            } else {
                u64 v3 = At<u64>(a1, 0x6F0260);
                u64 v4 = (u64)(s32)At<u32>((void*)v3, 0x1068);
                u64 m10;
                if ((u32)v4 == 0) {
                    m10 = (u64)(u64)self;  // warm 300
                } else {
                    u64 v5 = At<u64>((void*)v3, 0x1070);
                    u64 t1 = (u64)(v4 << 3);
                    u64 m4;
                    u64 l0 = (u64)(u64)self;
                    u64 l1 = t1;
                    u64 l2 = v5;
                    for (;;) {
                        u64 v6 = At<u64>((void*)l2, 0x0);
                        u64 t2 = (u64)((u8*)v6) + 0x23624ull;
                        u32 v7 = At<u32>((void*)t2, 0x0);
                        if (v7 == v0) {
                            u32 v8 = self->mUnkA4;
                            u64 r0 = Fn_EraseRecord506F94(v6, (u64)v8);
                            m4 = r0;
                            break;
                        } else {
                            u64 t3 = (u64)(l1 - 0x8ull);
                            if (l1 != 0x8ull) {
                                u64 nl0 = v6;
                                u64 nl1 = t3;
                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                m4 = v6;
                                break;
                            }
                        }
                    }
                    m10 = m4;
                }
                m16 = m10;
            }
            self->mUnkB1 = 0x0;
            self->mUnkAC = 0x0;
            self->mUnkA4 = 0xFFFFFFFF;
            m22 = m16;
        } else {
            m22 = (u64)(u64)self;
        }
        self->mUnk98 = 0xFFFFFFFF;
        m97 = m22;
    } else {
        u32 v9 = self->mUnk88;
        u64 m59;
        u64 m90;
        if ((u32)(v9 + 0x1u) == 0) {
            m59 = (u64)(u64)self;
            goto tail0;
        }
        {
            EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, v9);
            if (!ent0) {
                m59 = (u64)(u64)self;
                goto tail0;
            } else {
                u64 v10 = (u64)ent0;
                u64 v13 = At<u64>((void*)v10, 0x80);
                u64 v14 = At<u64>(G_71013CE3B0, 0);
                u64 m51;
                if (v13 == v14) {
                    u64 v15 = At<u64>((void*)v10, 0x88);
                    u64 v16 = At<u64>(G_71013CE3B0, 0x8);
                    if (v15 == v16) {
                        m59 = (u64)(u64)self;
                        goto tail0;
                    } else {
                        goto tail4;
                    }
                } else {
                    goto tail4;
                }
                tail4:;
                {
                    u64 t8 = (u64)(s32)(u32)v13;
                    u64 v17 = (u64)(s32)At<u32>(a1, 0x4B0080);
                    u64 t9 = (u64)((u64)(u64)((u8*)v17 - 0x1) == 0 ? 0 : t8 / (u64)(u64)((u8*)v17 - 0x1));
                    u64 t10 = (u64)(t8 - t9 * (u64)(u64)((u8*)v17 - 0x1));
                    u64 t11 = (u64)((u64)(u64)a1 + (t10 << 3));
                    u64 t12 = (u64)(t11 + (0x4B0ull << 12));
                    u64 t13 = (u64)(t12 + 0x88ull);
                    u64 v18 = At<u64>((void*)t13, 0x0);
                    u64 v19 = At<u64>((void*)t13, 0x8);
                    u64 m33;
                    u64 m32;
                    if (v19 == v18) {
                        goto tail7;
                    }
                    {
                        u64 m27;
                        u64 l3 = v18;
                        for (;;) {
                            u64 v20 = At<u64>((void*)l3, 0x10);
                            if (v13 == v20) {
                                u64 v21 = At<u64>((void*)v10, 0x88);
                                u64 v22 = At<u64>((void*)l3, 0x18);
                                if (v21 != v22) {
                                    goto tail8;
                                } else {
                                    u64 v23 = At<u64>(a1, 0x90060);
                                    m27 = v23;
                                    break;
                                }
                            } else {
                                goto tail8;
                            }
                            tail8:;
                            {
                                u64 v24 = At<u64>((void*)l3, 0x8);
                                if (v24 != v19) {
                                    l3 = v24;
                                    continue;
                                } else {
                                    goto tail7;
                                }
                            }
                        }
                        m33 = l3;
                        m32 = m27;
                        goto tail10;
                    }
                    tail7:;
                    {
                        u64 v25 = At<u64>(a1, 0x90060);
                        m33 = v25;
                        m32 = v25;
                    }
                    tail10:;
                    u64 t14 = (u64)((m33 == m32) ? (u64)(u64)(G_71013CE3B0 + 0x10) : (u64)(u64)((u8*)m33 + 0x20));
                    u32 v26 = At<u32>((void*)t14, 0x0);
                    if ((u32)(v26 + 0x1u) == 0) {
                        m59 = (u64)(u64)self;
                        goto tail0;
                    }
                    u64 t15 = (u64)((u64)v26 & 0x1FFFFull);
                    u64 t16 = (u64)(t15 << 4);
                    u64 t17 = (u64)((u8*)a1 + 0x570160) + t16;
                    u64 v27 = At<u64>((void*)t17, 0x0);
                    if (v27 == 0) {
                        m59 = (u64)(u64)self;
                        goto tail0;
                    }
                    u32 v28 = At<u32>((void*)v27, 0x18);
                    if (v28 != v26) {
                        m59 = (u64)(u64)self;
                        goto tail0;
                    }
                    u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
                    u32 t18 = (u32)(v29 & 0x6u);
                    if (t18 != 0x2u) {
                        m59 = (u64)(u64)self;
                        goto tail0;
                    }
                    u64 v30 = At<u64>((void*)v27, 0x20);
                    if (v30 == 0) {
                        m59 = (u64)(u64)self;
                        goto tail0;
                    }
                    u64 v31 = At<u64>((void*)v30, 0xD0);
                    u64 v32 = (u64)(s32)At<u32>((void*)v30, 0xC8);
                    u64 m39;
                    u64 m48;
                    u64 m37;
                    u64 m44;
                    if ((u32)v32 == 0) {
                        m39 = v31;
                        m37 = (u64)(u64)self;
                        goto tail16;
                    }
                    {
                        u64 t19 = (u64)(v32 << 2);
                        u32 m35;
                        u64 l4 = (u64)(u64)self;
                        u64 l5 = v31;
                        u64 l6 = t19;
                        for (;;) {
                            u32 v33 = At<u32>((void*)l5, 0x0);
                            if (v33 == 0xF190A097u) {
                                m39 = l5;
                                m37 = (u64)v33;
                                goto tail16;
                            } else {
                                u64 t20 = (u64)(l6 - 0x4ull);
                                if (l6 != 0x4ull) {
                                    u64 nl4 = (u64)v33;
                                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                                    u64 nl6 = t20;
                                    l4 = nl4;
                                    l5 = nl5;
                                    l6 = nl6;
                                    continue;
                                } else {
                                    m35 = v33;
                                    break;
                                }
                            }
                        }
                        m48 = (u64)(u64)(G_71013CE3B0 + 0x10);
                        m44 = (u64)m35;
                        goto tail17;
                    }
                    tail16:;
                    {
                        u64 t21 = (u64)&((f32*)(v31))[v32];
                        u64 m43;
                        if (m39 != t21) {
                            u64 v34 = At<u64>((void*)v30, 0xB0);
                            u64 t22 = (u64)(m39 - v31);
                            u64 t23 = (u64)(v34 + t22);
                            m43 = t23;
                        } else {
                            m43 = (u64)(u64)(G_71013CE3B0 + 0x10);
                        }
                        m48 = m43;
                        m44 = m37;
                    }
                    tail17:;
                    u32 v35 = At<u32>((void*)m48, 0x0);
                    if ((u32)(v35 + 0x1u) == 0) {
                        m59 = m44;
                        goto tail0;
                    }
                    u64 t24 = (u64)((u64)v35 & 0x1FFFFull);
                    u64 t25 = (u64)(t24 << 4);
                    u64 t26 = (u64)((u8*)a1 + 0x570160) + t25;
                    u64 v36 = At<u64>((void*)t26, 0x0);
                    if (v36 == 0) {
                        m59 = m44;
                        goto tail0;
                    }
                    u32 v37 = At<u32>((void*)v36, 0x18);
                    if (v37 != v35) {
                        m59 = m44;
                        goto tail0;
                    }
                    u32 v38 = (u32)At<u8>((void*)v36, 0x1C);
                    u32 t27 = (u32)(v38 & 0x6u);
                    if (t27 != 0x2u) {
                        m59 = m44;
                        goto tail0;
                    }
                    u32 v39 = At<u32>((void*)v36, 0x98);
                    if (!((v0 != v39) ? (u32)(v39 + 0x1u) != 0 : 0)) {
                        m59 = m44;
                        goto tail0;
                    }
                    m51 = m44;
                }
                m90 = m51;
                goto tail22;
            }
        }
        tail0:;
        {
            u32 v40 = (u32)self->mUnkB1;
            u64 m83;
            if (v40 != 0) {
                u64 m77;
                if ((u32)(v1 + 0x1u) == 0) {
                    m77 = m59;
                } else {
                    u64 v41 = At<u64>(a1, 0x6F0260);
                    u64 v42 = (u64)(s32)At<u32>((void*)v41, 0x1068);
                    u64 m71;
                    if ((u32)v42 == 0) {
                        m71 = m59;
                    } else {
                        u64 v43 = At<u64>((void*)v41, 0x1070);
                        u64 t28 = (u64)(v42 << 3);
                        u64 m65;
                        u64 l7 = m59;
                        u64 l8 = t28;
                        u64 l9 = v43;
                        for (;;) {
                            u64 v44 = At<u64>((void*)l9, 0x0);
                            u64 t29 = (u64)((u8*)v44) + 0x23624ull;
                            u32 v45 = At<u32>((void*)t29, 0x0);
                            if (v45 == v1) {
                                u32 v46 = self->mUnkA4;
                                u64 r1 = Fn_EraseRecord506F94(v44, (u64)v46);
                                m65 = r1;
                                break;
                            } else {
                                u64 t30 = (u64)(l8 - 0x8ull);
                                if (l8 != 0x8ull) {
                                    u64 nl7 = v44;
                                    u64 nl8 = t30;
                                    u64 nl9 = (u64)(u64)(u8*)l9 + 0x8;
                                    l7 = nl7;
                                    l8 = nl8;
                                    l9 = nl9;
                                    continue;
                                } else {
                                    m65 = v44;
                                    break;
                                }
                            }
                        }
                        m71 = m65;
                    }
                    m77 = m71;
                }
                self->mUnkB1 = 0x0;
                self->mUnkAC = 0x0;
                self->mUnkA4 = 0xFFFFFFFF;
                m83 = m77;
            } else {
                m83 = m59;
            }
            m90 = m83;
        }
        tail22:;
        m97 = m90;
    }
    return m97;
}

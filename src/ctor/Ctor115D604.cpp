// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj115D604 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 Get115D604(Obj115D604* self, u8* a1, u8* a2);

// 0x710115D604
u64 Get115D604(Obj115D604* self, u8* a1, u8* a2) {
    u64 v0 = self->mUnk08;
    f32 v1 = At<f32>((void*)v0, 0xC);
    u64 v2 = At<u64>(a2, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x18);
    u64 r0 = ((u64 (*)(void*))v3)(a2);
    u64 m41;
    if (r0 == 0) {
        m41 = r0;  // cold
    } else {
        u64 v4 = At<u64>((void*)r0, 0x0);
        u32 m38;
        if (v4 == 0) {
            goto tail0;
        }
        {
            u64 v5 = At<u64>((void*)v4, 0xF0);
            u64 v6 = (u64)(s32)At<u32>((void*)v4, 0xE8);
            u64 m2;
            u64 m6;
            if ((u32)v6 == 0) {
                m2 = v5;
                goto tail1;
            }
            {
                u64 t0 = (u64)(v6 << 2);
                u64 l0 = v5;
                u64 l1 = t0;
                for (;;) {
                    u32 v7 = At<u32>((void*)l0, 0x0);
                    if (v7 == 0x9E20D0AFu) {
                        m2 = l0;
                        goto tail1;
                    } else {
                        u64 t1 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x4);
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
                goto tail2;
            }
            tail1:;
            {
                u64 t2 = (u64)&((f32*)(v5))[v6];
                u64 m3;
                if (m2 == t2) {
                    m3 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v8 = At<u64>((void*)v4, 0xB0);
                    u64 t3 = (u64)(m2 - v5);
                    u64 t4 = (u64)(v8 + t3);
                    m3 = t4;
                }
                m6 = m3;
            }
            tail2:;
            u32 v9 = At<u32>((void*)m6, 0x0);
            if ((u32)(v9 + 0x1u) == 0) {
                goto tail0;
            }
            EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v9, 0x9E20D0AFu);
            if (!ent0) {
                goto tail0;
            } else {
                u64 v10 = (u64)ent0;
                u64 v15 = At<u64>((void*)v10, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x10);
                Pair2 p2 = ((Pair2 (*)(u64))v16)(v10);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                if ((u32)r2 != 0x9E20D0AFu) {
                    goto tail0;
                }
                u64 v17 = (u64)(s32)At<u32>((void*)v10, 0x38);
                if ((u32)v17 == 0) {
                    goto tail0;
                }
                u64 v18 = self->mUnk08;
                u32 v19 = At<u32>((void*)v18, 0x8);
                u32 m32;
                if (v19 == 0) {
                    goto tail3;
                }
                {
                    u64 v20 = At<u64>((void*)v10, 0xD8);
                    u64 t9 = (u64)&((f32*)(v20))[v17];
                    u64 l2 = y2;
                    u64 l3 = v20;
                    for (;;) {
                        u32 v21 = At<u32>((void*)l3, 0x0);
                        u64 m20;
                        if ((u32)(v21 + 0x1u) == 0) {
                            m20 = l2;
                            goto tail4;
                        } else {
                            u64 t10 = (u64)((u64)v21 & 0x1FFFFull);
                            u64 t11 = (u64)((u64)((u64)a1 + 0x570160) + (t10 << 4));
                            u64 v22 = At<u64>((void*)t11, 0x0);
                            if (v22 == 0) {
                                m20 = l2;
                                goto tail4;
                            } else {
                                u32 v23 = At<u32>((void*)v22, 0x18);
                                u64 m11;
                                u64 m10;
                                if (v23 != v21) {
                                    m11 = v22;
                                    m10 = l2;
                                    goto tail6;
                                } else {
                                    u32 v24 = (u32)At<u8>((void*)v22, 0x1C);
                                    u32 t12 = (u32)(v24 & 0x6u);
                                    if (t12 != 0x2u) {
                                        m11 = v22;
                                        m10 = l2;
                                        goto tail6;
                                    } else {
                                        u64 v25 = At<u64>((void*)v22, 0x0);
                                        u64 v26 = At<u64>((void*)v25, 0x10);
                                        Pair2 p3 = ((Pair2 (*)(u64))v26)(v22);
                                        u64 r3 = p3.x;
                                        u64 y3 = p3.y;
                                        if ((u32)r3 != 0xAFD50F72u) {
                                            u64 v27 = At<u64>((void*)t11, 0x0);
                                            if (v27 == 0) {
                                                m20 = y3;
                                                goto tail4;
                                            } else {
                                                m11 = v27;
                                                m10 = y3;
                                                goto tail6;
                                            }
                                        } else {
                                            goto tail8;
                                        }
                                        tail8:;
                                        {
                                            u32 v28 = At<u32>((void*)v18, 0x8);
                                            u32 v29 = At<u32>((void*)v22, 0x38);
                                            if ((u32)(v29 & v28) != 0) {
                                                goto tail3;
                                            } else {
                                                m20 = y3;
                                                goto tail4;
                                            }
                                        }
                                    }
                                }
                                tail6:;
                                {
                                    u32 v30 = At<u32>((void*)m11, 0x18);
                                    if (v30 != v21) {
                                        m20 = m10;
                                        goto tail4;
                                    } else {
                                        u32 v31 = (u32)At<u8>((void*)m11, 0x1C);
                                        u32 t13 = (u32)(v31 & 0x6u);
                                        if (t13 != 0x2u) {
                                            m20 = m10;
                                            goto tail4;
                                        } else {
                                            u64 v32 = At<u64>((void*)m11, 0x0);
                                            u64 v33 = At<u64>((void*)v32, 0x10);
                                            Pair2 p4 = ((Pair2 (*)(u64))v33)(m11);
                                            u64 r4 = p4.x;
                                            u64 y4 = p4.y;
                                            if ((u32)r4 != 0x749749F1u) {
                                                m20 = y4;
                                                goto tail4;
                                            } else {
                                                u64 v34 = At<u64>((void*)m11, 0xF0);
                                                u64 v35 = (u64)(s32)At<u32>((void*)m11, 0xE8);
                                                u64 m14;
                                                u64 m18;
                                                if ((u32)v35 == 0) {
                                                    m14 = v34;
                                                    goto tail14;
                                                }
                                                {
                                                    u64 t14 = (u64)(v35 << 2);
                                                    u64 l4 = v34;
                                                    u64 l5 = t14;
                                                    for (;;) {
                                                        u32 v36 = At<u32>((void*)l4, 0x0);
                                                        if (v36 == 0xAFD50F72u) {
                                                            m14 = l4;
                                                            goto tail14;
                                                        } else {
                                                            u64 t15 = (u64)(l5 - 0x4ull);
                                                            if (l5 != 0x4ull) {
                                                                u64 nl4 = (u64)((u64)l4 + 0x4);
                                                                u64 nl5 = t15;
                                                                l4 = nl4;
                                                                l5 = nl5;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    m18 = (u64)(u64)G_71013CE3C0;
                                                    goto tail15;
                                                }
                                                tail14:;
                                                {
                                                    u64 t16 = (u64)&((f32*)(v34))[v35];
                                                    u64 m15;
                                                    if (m14 == t16) {
                                                        m15 = (u64)(u64)G_71013CE3C0;
                                                    } else {
                                                        u64 v37 = At<u64>((void*)m11, 0xB0);
                                                        u64 t17 = (u64)(m14 - v34);
                                                        u64 t18 = (u64)(v37 + t17);
                                                        m15 = t18;
                                                    }
                                                    m18 = m15;
                                                }
                                                tail15:;
                                                u32 v38 = At<u32>((void*)m18, 0x0);
                                                if ((u32)(v38 + 0x1u) == 0) {
                                                    m20 = y4;
                                                    goto tail4;
                                                } else {
                                                    u64 t19 = (u64)((u64)v38 & 0x1FFFFull);
                                                    u64 t20 = (u64)(t19 << 4);
                                                    u64 t21 = (u64)((u8*)a1 + 0x570160) + t20;
                                                    u64 v39 = At<u64>((void*)t21, 0x0);
                                                    if (v39 == 0) {
                                                        m20 = y4;
                                                        goto tail4;
                                                    } else {
                                                        u32 v40 = At<u32>((void*)v39, 0x18);
                                                        if (v40 != v38) {
                                                            m20 = y4;
                                                            goto tail4;
                                                        } else {
                                                            u32 v41 = (u32)At<u8>((void*)v39, 0x1C);
                                                            u32 t22 = (u32)(v41 & 0x6u);
                                                            if (t22 == 0x2u) {
                                                                u32 v42 = At<u32>((void*)v18, 0x8);
                                                                u32 v43 = At<u32>((void*)v39, 0x38);
                                                                if ((u32)(v43 & v42) != 0) {
                                                                    goto tail3;
                                                                } else {
                                                                    m20 = y4;
                                                                    goto tail4;
                                                                }
                                                            } else {
                                                                m20 = y4;
                                                                goto tail4;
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
                        tail4:;
                        {
                            if ((u64)((u64)l3 + 0x4) != t9) {
                                u64 nl2 = m20;
                                u64 nl3 = (u64)((u64)l3 + 0x4);
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m32 = 0x0;
                    goto tail17;
                }
                tail3:;
                {
                    f32 t23 = v1 * v1;
                    if (!(t23 > 0.0f)) {
                        goto tail18;
                    } else {
                        u64 v44 = At<u64>((void*)v10, 0x20);
                        u64 v45 = At<u64>((void*)v4, 0x38);
                        u64 v46 = At<u64>((void*)v44, 0x38);
                        f32 v47 = At<f32>((void*)v45, 0x3C);
                        f32 v48 = At<f32>((void*)v45, 0x40);
                        f32 v49 = At<f32>((void*)v46, 0x3C);
                        f32 v50 = At<f32>((void*)v46, 0x40);
                        f32 t24 = v48 - v50;
                        f32 v51 = At<f32>((void*)v46, 0x44);
                        f32 t25 = v47 - v49;
                        f32 v52 = At<f32>((void*)v45, 0x44);
                        [[gnu::nodebug]] f32 t26 = t24 * t24;
                        f32 t27 = v52 - v51;
                        f32 t28 = __builtin_elementwise_fma(t25, t25, t26);
                        f32 t29 = __builtin_elementwise_fma(t27, t27, t28);
                        if (t29 > t23) {
                            goto tail0;
                        } else {
                            goto tail18;
                        }
                    }
                    tail18:;
                    {
                    }
                    m32 = 0x1;
                }
                tail17:;
                m38 = m32;
                goto tail20;
            }
        }
        tail0:;
        {
            m38 = 0x0;
        }
        tail20:;
        m41 = (u64)m38;
    }
    return m41;
}

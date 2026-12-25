// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
bool Fn_710071BCD8(void*, void*) __asm__("Fn_710071BCD8");

struct Obj71B9CC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x98];
    u32 mUnkD4;  // 0xD4
    u8 mPadD8[0x50];
    u8 mUnk128;  // 0x128
    u8 mPad129[0x5F];
    u8 mUnk188;  // 0x188
    u8 mPad189[0x1];
    u8 mUnk18A;  // 0x18A
};

u32 Fn_710071B9CC(Obj71B9CC* self, u8* a1, u8* a2) __asm__("Fn_710071B9CC");

// 0x710071B9CC
u32 Fn_710071B9CC(Obj71B9CC* self, u8* a1, u8* a2) {
    u32 v0 = (u32)self->mUnk128;
    if (v0 != 0) {
        return 0x1;  // cold
    } else {
        u32 v1 = self->mUnk38;
        u32 m66;
        u32 m71;
        if ((u32)(v1 + 0x1u) != 0) {
            m66 = v1;
            goto tail0;
        }
        {
            u32 v2 = (u32)self->mUnk188;
            if (v2 != 0) {
                m66 = 0x2;
                goto tail0;
            }
            u32 v3 = (u32)self->mUnk18A;
            if (v3 != 0) {
                m66 = 0x4;
                goto tail0;
            }
            u64 v4 = self->mUnk20;
            u64 v5 = At<u64>((void*)v4, 0xF0);
            u64 v6 = (u64)(s32)At<u32>((void*)v4, 0xE8);
            u64 m2;
            u64 m7;
            if ((u32)v6 == 0) {
                m2 = v5;
                goto tail2;
            }
            {
                u64 t0 = (u64)(v6 << 2);
                u64 l0 = v5;
                u64 l1 = t0;
                for (;;) {
                    u32 v7 = At<u32>((void*)l0, 0x0);
                    if (v7 == 0xCDF88CA0u) {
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
                m7 = (u64)(u64)G_71013CE3C0;
                goto tail3;
            }
            tail2:;
            {
                u64 t2 = (u64)&((f32*)(v5))[v6];
                u64 m3;
                if ((u8*)m2 == (u8*)t2) {
                    m3 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v8 = At<u64>((void*)v4, 0xB0);
                    u64 t3 = (u64)(m2 - v5);
                    u64 t4 = (u64)(v8 + t3);
                    m3 = t4;
                }
                m7 = m3;
            }
            tail3:;
            u32 v9 = At<u32>((void*)m7, 0x0);
            EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v9, 0xCDF88CA0u);
            if (!ent0) {
                goto tail4;
            } else {
                u64 v10 = (u64)ent0;
                u64 v17 = self->mUnk30;
                u64 v18 = (u64)(s32)At<u32>((void*)v10, 0xA8);
                u32 v19 = At<u32>((void*)v17, 0x1B8);
                u64 v20 = At<u64>((void*)v10, 0xB0);
                u64 t9 = (u64)&((f32*)(v20))[v18];
                u64 m17;
                if ((s32)(u32)v18 < (s32)0x1u) {
                    m17 = v20;
                } else {
                    u64 t10 = (u64)(v18 & 0x3FFFFFFFFFFFFFFFull);
                    u64 m11;
                    u64 l2 = v20;
                    u64 l3 = t10;
                    for (;;) {
                        u64 t11 = (u64)(l3 >> 1);
                        u64 t12 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                        u64 t13 = (u64)(l3 + t12);
                        u64 t14 = (u64)&((f32*)(l2))[t11];
                        u32 v21 = At<u32>((void*)t14, 0x0);
                        u64 t15 = (u64)((v21 < v19) ? t13 : t11);
                        u64 t16 = (u64)((v21 < v19) ? (u64)(u64)((u8*)t14 + 0x4) : l2);
                        if ((s64)t15 > (s64)0x0ull) {
                            u64 nl2 = t16;
                            u64 nl3 = t15;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m11 = t16;
                            break;
                        }
                    }
                    m17 = m11;
                }
                if (t9 == m17) {
                    goto tail10;
                } else {
                    u32 v22 = At<u32>((void*)m17, 0x0);
                    if (v22 <= v19) {
                        u64 v23 = At<u64>((void*)v10, 0xC0);
                        if (v23 == 0) {
                            goto tail10;
                        } else {
                            u64 t17 = (u64)(m17 - v20);
                            u64 t18 = (u64)&((u16*)(v23))[t17];
                            u32 v24 = (u32)At<u8>((void*)t18, 0x4);
                            if (v24 == 0) {
                                goto tail10;
                            } else {
                                goto tail4;
                            }
                        }
                    } else {
                        goto tail10;
                    }
                }
                tail10:;
                {
                    m66 = 0x1;
                    goto tail0;
                }
            }
            tail4:;
            {
                u32 v25 = self->mUnkD4;
                void* m44;
                if ((u32)(v25 + 0x1u) == 0) {
                    m44 = a1;
                    goto tail13;
                } else {
                    u64 t19 = (u64)((u64)v25 & 0x1FFFFull);
                    u64 t21 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t19];
                    u64 v26 = At<u64>((void*)t21, 0x0);
                    if (v26 == 0) {
                        m44 = a1;
                        goto tail13;
                    } else {
                        u32 v27 = At<u32>((void*)v26, 0x18);
                        if (v27 != v25) {
                            m44 = a1;
                            goto tail13;
                        } else {
                            u32 v28 = (u32)At<u8>((void*)v26, 0x1C);
                            u32 t22 = (u32)(v28 & 0x6u);
                            if (t22 != 0x2u) {
                                m44 = a1;
                                goto tail13;
                            } else {
                                u64 v29 = At<u64>((void*)v26, 0x20);
                                if (v29 == 0) {
                                    m44 = a1;
                                    goto tail13;
                                } else {
                                    u64 v30 = At<u64>((void*)v29, 0xF0);
                                    u64 v31 = (u64)(s32)At<u32>((void*)v29, 0xE8);
                                    u64 m29;
                                    u64 m35;
                                    if ((u32)v31 == 0) {
                                        m29 = v30;
                                        goto tail18;
                                    }
                                    {
                                        u64 t23 = (u64)(v31 << 2);
                                        u64 l4 = v30;
                                        u64 l5 = t23;
                                        for (;;) {
                                            u32 v32 = At<u32>((void*)l4, 0x0);
                                            if (v32 == 0xB207AB0Eu) {
                                                m29 = l4;
                                                goto tail18;
                                            } else {
                                                u64 t24 = (u64)(l5 - 0x4ull);
                                                if (l5 != 0x4ull) {
                                                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                                    u64 nl5 = t24;
                                                    l4 = nl4;
                                                    l5 = nl5;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        m35 = (u64)(u64)G_71013CE3C0;
                                        goto tail19;
                                    }
                                    tail18:;
                                    {
                                        u64 t25 = (u64)&((f32*)(v30))[v31];
                                        u64 m31;
                                        if (m29 == t25) {
                                            m31 = (u64)(u64)G_71013CE3C0;
                                        } else {
                                            u64 v33 = At<u64>((void*)v29, 0xB0);
                                            u64 t26 = (u64)(m29 - v30);
                                            u64 t27 = (u64)(v33 + t26);
                                            m31 = t27;
                                        }
                                        m35 = m31;
                                    }
                                    tail19:;
                                    u32 v34 = At<u32>((void*)m35, 0x0);
                                    if ((u32)(v34 + 0x1u) == 0) {
                                        m44 = a1;
                                        goto tail13;
                                    } else {
                                        u64 t28 = (u64)((u64)v34 & 0x1FFFFull);
                                        u64 t30 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t28];
                                        u64 v35 = At<u64>((void*)t30, 0x0);
                                        if (v35 == 0) {
                                            m44 = a1;
                                            goto tail13;
                                        } else {
                                            u32 v36 = At<u32>((void*)v35, 0x18);
                                            if (v36 != v34) {
                                                m44 = a1;
                                                goto tail13;
                                            } else {
                                                u32 v37 = (u32)At<u8>((void*)v35, 0x1C);
                                                u32 t31 = (u32)(v37 & 0x6u);
                                                if (t31 != 0x2u) {
                                                    m44 = a1;
                                                    goto tail13;
                                                } else {
                                                    u64 v38 = At<u64>((void*)v35, 0x0);
                                                    u64 v39 = At<u64>((void*)v38, 0x10);
                                                    u64 r2 = ((u64 (*)(u64))v39)(v35);
                                                    if ((u32)r2 != 0xB207AB0Eu) {
                                                        m44 = a1;
                                                        goto tail13;
                                                    } else {
                                                        u32 v40 = (u32)At<u8>((void*)v35, 0x1C);
                                                        u32 t32 = (u32)(v40 & 0xF8u);
                                                        if (t32 != 0xD8u) {
                                                            m66 = 0x1;
                                                            goto tail0;
                                                        } else {
                                                            m44 = a1;
                                                            goto tail13;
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
                tail13:;
                {
                    bool r3 = Fn_710071BCD8(self, m44);
                    if (!r3) {
                        m66 = 0x3;
                        goto tail0;
                    }
                }
            }
            m71 = 0x0;
            goto tail24;
        }
        tail0:;
        {
            At<u32>(a2, 0x0) = m66;
            m71 = 0x1;
        }
        tail24:;
        return m71;
    }
}

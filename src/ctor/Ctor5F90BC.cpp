// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3B0[] __asm__("g_71013CE3B0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_710019F8F0(u64, void*, u32, u64) __asm__("Fn_710019F8F0");
Floats3f Fn_71005F9458(u64, void*) __asm__("Fn_71005F9458");
void Fn_71005F953C(void*, void*, u64, f32, f32, f32) __asm__("Fn_71005F953C");
u64 Fn_AssetRef_Get(u64) __asm__("_ZN8AssetRef3GetEv");

struct Obj5F90BC {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x8];
    u32 mUnkA4;  // 0xA4
    u32 mUnkA8;  // 0xA8
    u8 mUnkAC;  // 0xAC
};

u64 Fn_71005F90BC(Obj5F90BC* self, u8* a1) __asm__("Fn_71005F90BC");

// 0x71005F90BC
u64 Fn_71005F90BC(Obj5F90BC* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    u32 v0 = self->mUnkA4;
    u32 v1 = self->mUnk98;
    if (!(((u32)(v1 + 0x1u) != 0) ? (u32)(v0 + 0x1u) != 0 : 0)) {
        u32 v2 = (u32)self->mUnkAC;
        if (v2 == 0) {
            goto tail0;
        }
        {
            u64 v3 = At<u64>(a1, 0x6F0260);
            u32 v4 = self->mUnkA8;
            u32 v5 = At<u32>((void*)v3, 0x1064);
            if (v5 != v4) {
                goto tail0;
            }
            goto tail1;
        }
        tail0:;
        {
            u32 v6 = self->mUnk88;
            if (!((u32)(v6 + 0x1u) == 0)) {
                u64 t0 = (u64)((u64)v6 & 0x1FFFFull);
                u64 t1 = (u64)(t0 << 4);
                u64 t2 = (u64)((u8*)a1 + 0x570160) + t1;
                u64 v7 = At<u64>((void*)t2, 0x0);
                if (!(v7 == 0)) {
                    u32 v8 = At<u32>((void*)v7, 0x18);
                    if (!(v8 != v6)) {
                        u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                        u32 t3 = (u32)(v9 & 0x6u);
                        if (!(t3 != 0x2u)) {
                            u64 v10 = At<u64>((void*)v7, 0x80);
                            u64 v11 = At<u64>(G_71013CE3B0, 0);
                            if (!((u8*)v10 == (u8*)v11)) {
                                goto tail2;
                            }
                            {
                                u64 v12 = At<u64>((void*)v7, 0x88);
                                u64 v13 = At<u64>(G_71013CE3B0, 0x8);
                                if (!((u8*)v12 == (u8*)v13)) {
                                    goto tail2;
                                }
                                goto tail3;
                            }
                            tail2:;
                            {
                                u64 t4 = (u64)(s32)(u32)v10;
                                u64 v14 = (u64)(s32)At<u32>(a1, 0x4B0080);
                                u64 t5 = (u64)((u64)((u64)v14 - 0x1) == 0 ? 0 : t4 / (u64)((u64)v14 - 0x1));
                                u64 t6 = (u64)(t4 - t5 * (u64)((u64)v14 - 0x1));
                                u64 t7 = (u64)((u64)(u64)a1 + (t6 << 3));
                                u64 t8 = (u64)(t7 + (0x4B0ull << 12));
                                u64 t9 = (u64)(t8 + 0x88ull);
                                u64 v15 = At<u64>((void*)t9, 0x0);
                                u64 v16 = At<u64>((void*)t9, 0x8);
                                u64 m9;
                                u64 m8;
                                if ((u8*)v16 == (u8*)v15) {
                                    goto tail4;
                                }
                                {
                                    u64 m3;
                                    u64 l0 = v15;
                                    for (;;) {
                                        u64 v17 = At<u64>((void*)l0, 0x10);
                                        if ((u8*)v10 == (u8*)v17) {
                                            u64 v18 = At<u64>((void*)v7, 0x88);
                                            u64 v19 = At<u64>((void*)l0, 0x18);
                                            if ((u8*)v18 != (u8*)v19) {
                                                goto tail5;
                                            } else {
                                                u64 v20 = At<u64>(a1, 0x90060);
                                                m3 = v20;
                                                break;
                                            }
                                        } else {
                                            goto tail5;
                                        }
                                        tail5:;
                                        {
                                            u64 v21 = At<u64>((void*)l0, 0x8);
                                            if ((u8*)v21 != (u8*)v16) {
                                                l0 = v21;
                                                continue;
                                            } else {
                                                goto tail4;
                                            }
                                        }
                                    }
                                    m9 = l0;
                                    m8 = m3;
                                    goto tail7;
                                }
                                tail4:;
                                {
                                    u64 v22 = At<u64>(a1, 0x90060);
                                    m9 = v22;
                                    m8 = v22;
                                }
                                tail7:;
                                u64 t10 = (u64)(((u8*)m9 == (u8*)m8) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)m9 + 0x20));
                                u32 v23 = At<u32>((void*)t10, 0x0);
                                if (!((u32)(v23 + 0x1u) == 0)) {
                                    u64 t11 = (u64)((u64)v23 & 0x1FFFFull);
                                    u64 t12 = (u64)(t11 << 4);
                                    u64 t13 = (u64)((u8*)a1 + 0x570160) + t12;
                                    u64 v24 = At<u64>((void*)t13, 0x0);
                                    if (!(v24 == 0)) {
                                        u32 v25 = At<u32>((void*)v24, 0x18);
                                        if (!(v25 != v23)) {
                                            u32 v26 = (u32)At<u8>((void*)v24, 0x1C);
                                            u32 t14 = (u32)(v26 & 0x6u);
                                            if (!(t14 != 0x2u)) {
                                                u64 v27 = At<u64>((void*)v24, 0x20);
                                                if (!(v27 == 0)) {
                                                    u64 v28 = At<u64>((void*)v27, 0xD0);
                                                    u64 v29 = (u64)(s32)At<u32>((void*)v27, 0xC8);
                                                    u64 m14;
                                                    u64 m22;
                                                    if ((u32)v29 == 0) {
                                                        m14 = v28;
                                                        goto tail8;
                                                    }
                                                    {
                                                        u64 t15 = (u64)(v29 << 2);
                                                        u64 l1 = v28;
                                                        u64 l2 = t15;
                                                        for (;;) {
                                                            u32 v30 = At<u32>((void*)l1, 0x0);
                                                            if (v30 == 0xF190A097u) {
                                                                m14 = l1;
                                                                goto tail8;
                                                            } else {
                                                                u64 t16 = (u64)(l2 - 0x4ull);
                                                                if (l2 != 0x4ull) {
                                                                    u64 nl1 = (u64)((u64)l1 + 0x4);
                                                                    u64 nl2 = t16;
                                                                    l1 = nl1;
                                                                    l2 = nl2;
                                                                    continue;
                                                                } else {
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                        m22 = (u64)(u64)G_71013CE3C0;
                                                        goto tail9;
                                                    }
                                                    tail8:;
                                                    {
                                                        u64 t17 = (u64)&((f32*)(v28))[v29];
                                                        u64 m18;
                                                        if ((u8*)m14 != (u8*)t17) {
                                                            u64 v31 = At<u64>((void*)v27, 0xB0);
                                                            u64 t18 = (u64)(m14 - v28);
                                                            u64 t19 = (u64)(v31 + t18);
                                                            m18 = t19;
                                                        } else {
                                                            m18 = (u64)(u64)G_71013CE3C0;
                                                        }
                                                        m22 = m18;
                                                    }
                                                    tail9:;
                                                    u32 v32 = At<u32>((void*)m22, 0x0);
                                                    if (!((u32)(v32 + 0x1u) == 0)) {
                                                        u64 t20 = (u64)((u64)v32 & 0x1FFFFull);
                                                        u64 t21 = (u64)(t20 << 4);
                                                        u64 t22 = (u64)((u8*)a1 + 0x570160) + t21;
                                                        u64 v33 = At<u64>((void*)t22, 0x0);
                                                        if (!(v33 == 0)) {
                                                            u32 v34 = At<u32>((void*)v33, 0x18);
                                                            if (!(v34 != v32)) {
                                                                u32 v35 = (u32)At<u8>((void*)v33, 0x1C);
                                                                u32 t23 = (u32)(v35 & 0x6u);
                                                                if (!(t23 != 0x2u)) {
                                                                    if ((u32)(v1 + 0x1u) == 0) {
                                                                        u32 v36 = self->mUnk8C;
                                                                        u32 m38;
                                                                        if ((u32)(v36 + 0x1u) == 0) {
                                                                            m38 = v36;
                                                                        } else {
                                                                            u64 t24 = (u64)((u64)v36 & 0x1FFFFull);
                                                                            u64 t25 = (u64)(t24 << 4);
                                                                            u64 t26 = (u64)((u8*)a1 + 0x570160) + t25;
                                                                            u64 v37 = At<u64>((void*)t26, 0x0);
                                                                            u32 m35;
                                                                            if (v37 == 0) {
                                                                                goto tail10;
                                                                            }
                                                                            {
                                                                                u32 v38 = At<u32>((void*)v37, 0x18);
                                                                                if (v38 != v36) {
                                                                                    goto tail10;
                                                                                }
                                                                                u32 v39 = (u32)At<u8>((void*)v37, 0x1C);
                                                                                u32 t27 = (u32)(v39 & 0x6u);
                                                                                if (t27 != 0x2u) {
                                                                                    goto tail10;
                                                                                }
                                                                                u64 v40 = At<u64>((void*)v37, 0x20);
                                                                                if (v40 == 0) {
                                                                                    goto tail10;
                                                                                }
                                                                                u64 v41 = At<u64>((void*)v40, 0x38);
                                                                                u64 v42 = At<u64>((void*)v40, 0x90);
                                                                                u64 v43 = At<u64>((void*)v41, 0x3C);
                                                                                u32 v44 = At<u32>((void*)v41, 0x44);
                                                                                At<u32>(frame, 0x8) = v44;
                                                                                At<u64>(frame, 0x0) = v43;
                                                                                u64 t28 = (u64)((u8*)v42) + 0x3E78ull;
                                                                                u32 v45 = (u32)At<u8>((void*)t28, 0x0);
                                                                                u32 m30;
                                                                                if (!(v45 != 0)) {
                                                                                    goto tail11;
                                                                                }
                                                                                {
                                                                                    u64 t29 = (u64)(v42 + 0x3E60ull);
                                                                                    u64 r0 = Fn_AssetRef_Get(t29);
                                                                                    u64 v46 = At<u64>((void*)r0, 0x8);
                                                                                    u32 m25;
                                                                                    if (v46 == 0) {
                                                                                        goto tail11;
                                                                                    } else {
                                                                                        goto tail12;
                                                                                    }
                                                                                    tail12:;
                                                                                    {
                                                                                        u64 t30 = (u64)((u8*)v46) + 0x23624ull;
                                                                                        u32 v47 = At<u32>((void*)t30, 0x0);
                                                                                        m25 = v47;
                                                                                    }
                                                                                    m30 = m25;
                                                                                    goto tail14;
                                                                                }
                                                                                tail11:;
                                                                                {
                                                                                    u64 v48 = self->mUnk90;
                                                                                    u64 r1 = Fn_710019F8F0(v48, (frame + 0x0), 0x0, 0xFFFFFFFF);
                                                                                    if (!(r1 != 0)) {
                                                                                        goto tail10;
                                                                                    }
                                                                                    u64 t31 = (u64)((u8*)r1) + 0x23624ull;
                                                                                    u32 v49 = At<u32>((void*)t31, 0x0);
                                                                                    m30 = v49;
                                                                                }
                                                                                tail14:;
                                                                                m35 = m30;
                                                                                goto tail15;
                                                                            }
                                                                            tail10:;
                                                                            {
                                                                                m35 = 0xFFFFFFFF;
                                                                            }
                                                                            tail15:;
                                                                            m38 = m35;
                                                                        }
                                                                        self->mUnk98 = m38;
                                                                    }
                                                                    Floats3f r2 = Fn_71005F9458(v33, a1);
                                                                    Fn_71005F953C(self, a1, v33, r2.f0, r2.f1, r2.f2);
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
                            tail3:;
                        }
                    }
                }
            }
            u64 v50 = At<u64>(a1, 0x6F0260);
            u32 v51 = At<u32>((void*)v50, 0x1064);
            self->mUnkA8 = v51;
            self->mUnkAC = 0x1;
        }
        tail1:;
    }
    u32 v52 = (u32)self->mUnk1C;
    u32 t32 = (u32)(v52 & 0xF8u);
    u32 m146;
    if (t32 != 0xD8u) {
        goto tail16;
    }
    {
        u32 v53 = self->mUnk98;
        u32 m143;
        if ((u32)(v53 + 0x1u) == 0) {
            goto tail17;
        } else {
            u32 v54 = self->mUnkA4;
            if ((u32)(v54 + 0x1u) == 0) {
                goto tail17;
            } else {
                goto tail16;
            }
        }
        tail17:;
        {
            u32 v55 = (u32)self->mUnkAC;
            u32 m141;
            if (v55 == 0) {
                m141 = 0x1;
            } else {
                u64 v56 = At<u64>(a1, 0x6F0260);
                u32 v57 = self->mUnkA8;
                u32 v58 = At<u32>((void*)v56, 0x1064);
                u32 t33 = (u32)((v58 != v57) ? 1 : 0);
                m141 = t33;
            }
            m143 = m141;
        }
        m146 = m143;
        goto tail19;
    }
    tail16:;
    {
        m146 = 0x0;
    }
    tail19:;
    u64 v59 = self->mUnk48;
    u64 m152;
    if (v59 == 0) {
        m152 = v59;
    } else {
        u64 v60 = At<u64>((void*)v59, 0x0);
        u64 v61 = At<u64>((void*)v60, 0x10);
        u64 r4 = ((u64 (*)(u64, void*, u64))v61)(v59, (u8*)self + 0x40, (u64)m146);
        m152 = r4;
    }
    return m152;
}

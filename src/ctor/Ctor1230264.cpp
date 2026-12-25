// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB16C[] __asm__("g_71013CB16C") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710179FB90[] __asm__("g_710179FB90");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_71002C6280(void*, u64, void*) __asm__("Fn_71002C6280");
u64 Fn_7100B12A50(void*, u64, void*) __asm__("Fn_7100B12A50");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj1230264 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xF18];
    u32 mUnkF50;  // 0xF50
    u32 mUnkF54;  // 0xF54
};

u32 Get1230264(Obj1230264* self, u8* a1, u64 a2, u8* a3);

// 0x7101230264
u32 Get1230264(Obj1230264* self, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0xA0];
    u32 v0 = At<u32>(a3, 0x84);
    u32 m279;
    if (v0 != 0x6u) {
        u32 v1 = (u32)At<u8>(a3, 0x88);
        u32 m256;
        if (!((u32)(v1 & 0xBu) == 0)) {
            goto tail0;
        }
        {
            u32 v2 = self->mUnkF50;
            u32 m202;
            if (v2 == 0x1u) {
                goto tail1;
            }
            {
                u32 m24;
                if (v2 != 0x3u) {
                    goto tail2;
                } else {
                    u32 v3 = self->mUnkF54;
                    u32 t0 = (u32)(v3 & 0xFFFFFFEFu);
                    u32 t1 = (u32)(t0 - 0x7u);
                    if (t1 < 0x2u) {
                        goto tail1;
                    } else {
                        goto tail2;
                    }
                }
                tail2:;
                {
                    u64 v4 = self->mUnk20;
                    u64 v5 = At<u64>((void*)v4, 0xF0);
                    u64 v6 = (u64)(s32)At<u32>((void*)v4, 0xE8);
                    u64 m4;
                    u64 m11;
                    if ((u32)v6 == 0) {
                        m4 = v5;
                        goto tail5;
                    }
                    {
                        u64 t2 = (u64)(v6 << 2);
                        u64 l0 = v5;
                        u64 l1 = t2;
                        for (;;) {
                            u32 v7 = At<u32>((void*)l0, 0x0);
                            if (v7 == 0xF29B7124u) {
                                m4 = l0;
                                goto tail5;
                            } else {
                                u64 t3 = (u64)(l1 - 0x4ull);
                                if (l1 != 0x4ull) {
                                    u64 nl0 = (u64)((u64)l0 + 0x4);
                                    u64 nl1 = t3;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m11 = (u64)(u64)G_71013CE3C0;
                        goto tail6;
                    }
                    tail5:;
                    {
                        u64 t4 = (u64)&((f32*)(v5))[v6];
                        u64 m7;
                        if ((u8*)m4 == (u8*)t4) {
                            m7 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v8 = At<u64>((void*)v4, 0xB0);
                            u64 t5 = (u64)(m4 - v5);
                            u64 t6 = (u64)(v8 + t5);
                            m7 = t6;
                        }
                        m11 = m7;
                    }
                    tail6:;
                    u32 v9 = At<u32>((void*)m11, 0x0);
                    if ((u32)(v9 + 0x1u) == 0) {
                        goto tail0;
                    }
                    u64 t7 = (u64)((u64)v9 & 0x1FFFFull);
                    u64 t8 = (u64)((Stride<16>*)(u64)a1 + t7);
                    u64 t9 = (u64)((u8*)t8) + 0x570160ull;
                    u64 v10 = At<u64>((void*)t9, 0x0);
                    if (v10 == 0) {
                        goto tail0;
                    }
                    u32 v11 = At<u32>((void*)v10, 0x18);
                    if (v11 != v9) {
                        goto tail0;
                    }
                    u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                    u32 t10 = (u32)(v12 & 0x6u);
                    if (t10 != 0x2u) {
                        goto tail0;
                    }
                    u64 v13 = At<u64>((void*)v10, 0x0);
                    u64 v14 = At<u64>((void*)v13, 0x10);
                    u64 r0 = ((u64 (*)(u64))v14)(v10);
                    if ((u32)r0 != 0xF29B7124u) {
                        goto tail0;
                    }
                    u64 v15 = At<u64>((void*)v10, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0x10);
                    u64 r1 = ((u64 (*)(u64))v16)(v10);
                    if ((u32)r1 != 0xF29B7124u) {
                        goto tail0;
                    }
                    u32 v17 = (u32)At<u8>((void*)v10, 0x1DE);
                    if (!(v17 == 0)) {
                        goto tail1;
                    }
                    m24 = v17;
                }
                m202 = m24;
                goto tail7;
            }
            tail1:;
            {
                u32 v18 = At<u32>(a3, 0x3FC);
                u32 m179;
                if ((u32)(v18 + 0x1u) != 0) {
                    goto tail8;
                } else {
                    u32 v19 = At<u32>(a3, 0x48);
                    if (v19 != 0) {
                        goto tail8;
                    } else {
                        u32 v20 = (u32)At<u8>(a3, 0x430);
                        if (v20 == 0) {
                            goto tail0;
                        } else {
                            goto tail8;
                        }
                    }
                }
                tail8:;
                {
                    u64 v21 = self->mUnk30;
                    u64 v22 = self->mUnk20;
                    f32 v23 = At<f32>((void*)v21, 0xDA8);
                    u64 v24 = At<u64>((void*)v22, 0x38);
                    f32 v25 = At<f32>((void*)v24, 0x44);
                    f32 v26 = At<f32>((void*)v24, 0x3C);
                    f32 v27 = At<f32>((void*)v24, 0x40);
                    f32 t11 = v23 * 4.0f;
                    f32 t12 = v23 + v23;
                    u64 v28 = At<u64>(a1, 0x6F02B8);
                    f32 t13 = v26 - t11;
                    f32 t14 = v25 - t11;
                    f32 t15 = v26 + t11;
                    f32 t16 = t12 + v27;
                    f32 t17 = t11 + v25;
                    At<f32>(loc10, 0x48) = t13;
                    At<f32>(loc10, 0x4C) = v27;
                    At<f32>(loc10, 0x50) = t14;
                    At<f32>(loc10, 0x54) = t15;
                    At<f32>(loc10, 0x58) = t16;
                    At<f32>(loc10, 0x5C) = t17;
                    u32 m63;
                    u64 m64;
                    f32 m46;
                    f32 m47;
                    f32 m48;
                    f32 m49;
                    f32 m50;
                    f32 m51;
                    f32 m52;
                    f32 m53;
                    if (v28 == 0) {
                        At<f32>(loc10, 0x7C) = t14;
                        At<f32>(loc0, 0x8) = v27;
                        At<f32>(loc10, 0x78) = t17;
                        At<f32>(loc0, 0x0) = t13;
                        At<f32>(loc0, 0x4) = t16;
                        At<f32>(loc0, 0xC) = t15;
                        Fn_710017316C(a1);
                        f32 v29 = At<f32>(loc0, 0x0);
                        f32 v30 = At<f32>(loc0, 0x4);
                        u64 v31 = At<u64>(a1, 0x6F02B8);
                        f32 v32 = At<f32>(loc0, 0x8);
                        f32 v33 = At<f32>(loc0, 0xC);
                        u32 v34 = At<u32>(a3, 0x3FC);
                        f32 v35 = At<f32>(loc10, 0x78);
                        f32 v36 = At<f32>(loc10, 0x7C);
                        m63 = v34;
                        m64 = v31;
                        m46 = v36;
                        m47 = v32;
                        m48 = v35;
                        m49 = v30;
                        m50 = v29;
                        m51 = v33;
                        m52 = 0.0f;
                        m53 = 0.0f;
                    } else {
                        m63 = v18;
                        m64 = v28;
                        m46 = t14;
                        m47 = v27;
                        m48 = t17;
                        m49 = t16;
                        m50 = t13;
                        m51 = t15;
                        m52 = v25;
                        m53 = t12;
                    }
                    u64 m147;
                    if ((u32)(m63 + 0x1u) == 0) {
                        goto tail11;
                    }
                    {
                        u32 t18 = (u32)(m63 & 0x7FFu);
                        u64 t19 = (u64)&((u64*)(m64))[(u64)(u32)t18];
                        u64 v37 = At<u64>((void*)t19, 0x10);
                        if (v37 == 0) {
                            goto tail11;
                        }
                        u32 v38 = At<u32>((void*)v37, 0x0);
                        if (v38 != m63) {
                            goto tail11;
                        }
                        At<void*>(loc10, 0x0) = G_710179FB90;
                        u64 r3 = Fn_7100B12A50((loc10 + 0x48), v37, (loc10 + 0x0));
                        m147 = r3;
                        goto tail13;
                    }
                    tail11:;
                    {
                        u32 v39 = At<u32>(a3, 0x48);
                        u32 m126;
                        u32 m85;
                        if (v39 == 0) {
                            u32 v40 = (u32)At<u8>(a3, 0x430);
                            u32 m71;
                            if (v40 == 0) {
                                m71 = 0x1;
                            } else {
                                f32 v41 = At<f32>(a3, 0x40C);
                                if (!((v41 >= m50) ? v41 <= m51 : 0)) {
                                    goto tail14;
                                }
                                f32 v42 = At<f32>(a3, 0x41C);
                                f32 v43 = At<f32>(a3, 0x42C);
                                u32 t20 = (u32)((v42 >= m47) ? 1 : 0);
                                u32 t21 = (u32)((!(v42 <= m49)) ? 0x0u : t20);
                                u32 t22 = (u32)((!(v43 >= m46)) ? 0x0u : t21);
                                u32 t23 = (u32)((!(v43 <= m48)) ? 0x0u : t22);
                                m71 = t23;
                            }
                            m85 = m71;
                        } else {
                            Fn_memcpy((loc10 + 0x0), G_71013C0168, 0x30);
                            At<u64>(loc10, 0x3C) = 0x0;
                            u64 v44 = At<u64>(G_71013CB16C, 0);
                            u32 v45 = At<u32>(G_71013CB16C, 0x8);
                            At<u32>(loc10, 0x44) = 0x0;
                            At<u32>(loc10, 0x38) = v45;
                            u64 v46 = At<u64>(a3, 0x78);
                            At<u64>(loc10, 0x30) = v44;
                            u64 l2 = (u64)v39;
                            u64 l3 = v46;
                            u64 l4 = v46;
                            for (;;) {
                                u64 v47 = At<u64>((void*)l3, 0x0);
                                u64 m75;
                                u64 m74;
                                if (v47 == 0) {
                                    m75 = l4;
                                    m74 = l2;
                                    goto tail15;
                                } else {
                                    u64 r5 = Fn_71002C6280((loc10 + 0x48), v47, (loc10 + 0x0));
                                    if ((((u32)r5 >> 0) & 1) != 0) {
                                        break;
                                    } else {
                                        u64 v48 = At<u64>(a3, 0x78);
                                        u32 v49 = At<u32>(a3, 0x48);
                                        m75 = v48;
                                        m74 = (u64)v49;
                                        goto tail15;
                                    }
                                }
                                tail15:;
                                {
                                    u64 t24 = (u64)&((Stride<16>*)(m75))[(u64)(s32)(u32)m74];
                                    if ((u8*)((u64)l3 + 0x10) != (u8*)t24) {
                                        u64 nl2 = m74;
                                        u64 nl3 = (u64)((u64)l3 + 0x10);
                                        u64 nl4 = m75;
                                        l2 = nl2;
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    } else {
                                        goto tail14;
                                    }
                                }
                            }
                            m85 = 0x1;
                        }
                        m126 = m85;
                        goto tail17;
                        tail14:;
                        {
                            m126 = 0x0;
                        }
                        tail17:;
                        m147 = (u64)m126;
                    }
                    tail13:;
                    u32 t25 = (u32)((u32)m147 ^ 0x1u);
                    m179 = t25;
                }
                m202 = m179;
            }
            tail7:;
            m256 = m202;
            goto tail18;
        }
        tail0:;
        {
            m256 = 0x0;
        }
        tail18:;
        m279 = m256;
    } else {
        m279 = 0x0;
    }
    u32 t26 = (u32)(m279 & 0x1u);
    return t26;
}

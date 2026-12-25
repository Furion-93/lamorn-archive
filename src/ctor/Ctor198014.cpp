// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE368[] __asm__("g_71013CE368");
u64 Fn_7100DDA570(void*, void*) __asm__("Fn_7100DDA570");
Pair2 Fn_BlendFilter(void*, u64, f32) __asm__("_Z11BlendFilterfPK11MixerFilteri");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj198014 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0x20];
    u32 mUnk40;  // 0x40
};

u32 Fn_7100198014(Obj198014* self, u64 a1, u8* a2, u8* a3) __asm__("Fn_7100198014");

// 0x7100198014
u32 Fn_7100198014(Obj198014* self, u64 a1, u8* a2, u8* a3) {
    u32 v0 = At<u32>(a3, 0xC);
    u32 v1 = self->mUnk00;
    u32 m593;
    if ((u32)(v0 & (u32)~v1) != 0) {
        m593 = 0x0;
    } else {
        u32 v2 = At<u32>(a3, 0x10);
        u32 v3 = self->mUnk04;
        u32 t0 = (u32)(v3 & v2);
        u32 m560;
        if (t0 != v2) {
            m560 = 0x0;
        } else {
            u32 v4 = At<u32>(a3, 0x14);
            u32 v5 = self->mUnk08;
            u32 t1 = (u32)(v5 & v4);
            u32 m527;
            if (t1 != v4) {
                m527 = 0x0;
            } else {
                u32 v6 = At<u32>(a3, 0x18);
                u32 v7 = self->mUnk0C;
                u32 t2 = (u32)(v7 & v6);
                u32 m494;
                if (t2 != v6) {
                    m494 = 0x0;
                } else {
                    u32 v8 = At<u32>(a3, 0x1C);
                    u32 v9 = self->mUnk10;
                    u32 t3 = (u32)(v9 & v8);
                    u32 m461;
                    if (t3 != v8) {
                        m461 = 0x0;
                    } else {
                        u32 v10 = At<u32>(a3, 0x20);
                        u32 v11 = self->mUnk14;
                        u32 t4 = (u32)(v11 & v10);
                        u32 m428;
                        if (t4 != v10) {
                            m428 = 0x0;
                        } else {
                            u32 v12 = At<u32>(a3, 0x24);
                            u32 v13 = self->mUnk18;
                            u32 t5 = (u32)(v13 & v12);
                            u32 m395;
                            if (t5 != v12) {
                                m395 = 0x0;
                            } else {
                                u32 v14 = At<u32>(a3, 0x28);
                                u32 v15 = self->mUnk1C;
                                u32 t6 = (u32)(v15 & v14);
                                u32 m362;
                                if (t6 == v14) {
                                    u32 v16 = At<u32>(a2, 0x0);
                                    u32 m329;
                                    if (v16 != 0) {
                                        goto tail0;
                                    }
                                    {
                                        u32 v17 = At<u32>(a2, 0x4);
                                        if (v17 != 0) {
                                            goto tail0;
                                        }
                                        u32 v18 = At<u32>(a2, 0x8);
                                        if (v18 != 0) {
                                            goto tail0;
                                        }
                                        u32 v19 = At<u32>(a2, 0xC);
                                        if (v19 != 0) {
                                            goto tail0;
                                        }
                                        u32 v20 = At<u32>(a2, 0x10);
                                        if (v20 != 0) {
                                            goto tail0;
                                        }
                                        u32 v21 = At<u32>(a2, 0x14);
                                        if (v21 != 0) {
                                            goto tail0;
                                        }
                                        u32 v22 = At<u32>(a2, 0x18);
                                        if (v22 != 0) {
                                            goto tail0;
                                        }
                                        u32 v23 = At<u32>(a2, 0x1C);
                                        if (v23 == 0) {
                                            goto tail7;
                                        } else {
                                            goto tail0;
                                        }
                                        tail7:;
                                        {
                                        }
                                        m329 = 0x0;
                                        goto tail9;
                                    }
                                    tail0:;
                                    {
                                        f32 v24 = At<f32>(a3, 0x34);
                                        u32 m298;
                                        if (!(v24 == 0.0f)) {
                                            goto tail10;
                                        }
                                        {
                                            f32 v25 = At<f32>(a3, 0x38);
                                            if (!(v25 == -96.0f)) {
                                                goto tail10;
                                            }
                                            f32 v26 = At<f32>(a3, 0x3C);
                                            if (!(v26 == -96.0f)) {
                                                goto tail10;
                                            }
                                            f32 v27 = At<f32>(a3, 0x40);
                                            if (!(v27 == 0.0f)) {
                                                goto tail10;
                                            }
                                            f32 v28 = At<f32>(a3, 0x44);
                                            if (!(v28 == 1.0f)) {
                                                goto tail10;
                                            }
                                            f32 v29 = At<f32>(a3, 0x48);
                                            if (!(v29 == 1.0f)) {
                                                goto tail10;
                                            }
                                            u64 r0 = Fn_7100DDA570((u8*)a3 + 0x4C, G_71013CE368);
                                            if ((((u32)r0 >> 0) & 1) == 0) {
                                                goto tail10;
                                            }
                                            u32 v30 = (u32)At<u16>(a3, 0x0);
                                            if (((v30 >> 2) & 1) != 0) {
                                                goto tail10;
                                            } else {
                                                goto tail17;
                                            }
                                            tail17:;
                                            {
                                            }
                                            m298 = 0x0;
                                            goto tail19;
                                        }
                                        tail10:;
                                        {
                                            u64 v31 = (u64)(s32)self->mUnk40;
                                            u32 m267;
                                            if ((u32)v31 == 0) {
                                                goto tail20;
                                            }
                                            {
                                                u32 v32 = (u32)At<u16>(a3, 0x2);
                                                u64 t7 = (u64)((u64)((u64)self + 0x44) + (u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)0xD8u);
                                                u64 t8 = (u64)((u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)0xD8u);
                                                u64 m25;
                                                u64 m26;
                                                u32 m20;
                                                u64 l0 = (u64)((u64)self + 0x118);
                                                u64 l1 = t8;
                                                u64 l2 = t7;
                                                u64 l3 = (u64)((u64)self + 0x44);
                                                for (;;) {
                                                    u32 v33 = (u32)At<u8>((void*)l0, 0x0);
                                                    u64 m19;
                                                    if (v33 != 0) {
                                                        u32 v34 = (u32)At<u16>((void*)l0, -0xA6);
                                                        if (v32 != v34) {
                                                            if (v32 < v34) {
                                                                m19 = t7;
                                                                goto tail21;
                                                            } else {
                                                                m25 = l2;
                                                                m26 = l3;
                                                                m20 = 0x0;
                                                                break;
                                                            }
                                                        } else {
                                                            if (l2 == t7) {
                                                                m19 = t7;
                                                                goto tail21;
                                                            } else {
                                                                m25 = l2;
                                                                m26 = (u64)((u64)l0 - 0xD4);
                                                                m20 = 0x0;
                                                                break;
                                                            }
                                                        }
                                                    } else {
                                                        m19 = (u64)((u64)l0 - 0xD4);
                                                        goto tail21;
                                                    }
                                                    tail21:;
                                                    {
                                                        u64 t9 = (u64)(l1 - 0xD8ull);
                                                        if (l1 != 0xD8ull) {
                                                            u64 nl0 = (u64)((u64)l0 + 0xD8);
                                                            u64 nl1 = t9;
                                                            u64 nl2 = m19;
                                                            u64 nl3 = (u64)((u64)l3 + 0xD8);
                                                            l0 = nl0;
                                                            l1 = nl1;
                                                            l2 = nl2;
                                                            l3 = nl3;
                                                            continue;
                                                        } else {
                                                            m25 = m19;
                                                            m26 = t7;
                                                            m20 = 0x1;
                                                            break;
                                                        }
                                                    }
                                                }
                                                u64 m199;
                                                if (m25 == t7) {
                                                    u64 m130;
                                                    u32 m114;
                                                    u64 m112;
                                                    if (m26 != (u64)((u64)self + 0x44)) {
                                                        u64 m32;
                                                        if ((u64)((u64)m26 - 0xD8) == (u64)((u64)self + 0x44)) {
                                                            m32 = (u64)((u64)self + 0x44);
                                                        } else {
                                                            u64 m29;
                                                            u64 l4 = (u64)((u64)m26 - 0xD8);
                                                            for (;;) {
                                                                u32 v35 = (u32)At<u8>((void*)l4, 0xD4);
                                                                if (v35 == 0) {
                                                                    m29 = l4;
                                                                    break;
                                                                } else {
                                                                    if ((u64)((u64)l4 - 0xD8) != (u64)((u64)self + 0x44)) {
                                                                        l4 = (u64)((u64)l4 - 0xD8);
                                                                        continue;
                                                                    } else {
                                                                        m29 = (u64)((u64)self + 0x44);
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                            m32 = m29;
                                                        }
                                                        u32 v36 = (u32)At<u8>((void*)m32, 0xD4);
                                                        u64 m102;
                                                        u64 m87;
                                                        if (v36 != 0) {
                                                            m102 = t7;
                                                            m87 = (u64)(u64)self;
                                                        } else {
                                                            u64 m61;
                                                            if ((u8*)((u64)m32 + 0xD8) == (u8*)m26) {
                                                                m61 = (u64)(u64)self;
                                                            } else {
                                                                u64 m50;
                                                                u64 l5 = (u64)(u64)self;
                                                                u64 l6 = (u64)((u64)m32 + 0xD8);
                                                                for (;;) {
                                                                    u32 v37 = (u32)At<u8>((void*)l6, 0xD4);
                                                                    u64 m43;
                                                                    if (v37 == 0) {
                                                                        At<u8>((void*)l6, -0x4) = 0x0;
                                                                        m43 = l5;
                                                                    } else {
                                                                        u32 v38 = (u32)At<u8>((void*)l6, -0x4);
                                                                        u64 m37;
                                                                        if (v38 == 0) {
                                                                            u64 r1 = Fn_memcpy((u64)((u64)l6 - 0xD8), l6, 0xD4);
                                                                            At<u8>((void*)l6, -0x4) = 0x1;
                                                                            m37 = r1;
                                                                        } else {
                                                                            u64 r2 = Fn_memcpy((u64)((u64)l6 - 0xD8), l6, 0xD1);
                                                                            m37 = r2;
                                                                        }
                                                                        m43 = m37;
                                                                    }
                                                                    if ((u64)((u64)l6 + 0xD8) != m26) {
                                                                        u64 nl5 = m43;
                                                                        u64 nl6 = (u64)((u64)l6 + 0xD8);
                                                                        l5 = nl5;
                                                                        l6 = nl6;
                                                                        continue;
                                                                    } else {
                                                                        m50 = m43;
                                                                        break;
                                                                    }
                                                                }
                                                                m61 = m50;
                                                            }
                                                            m102 = (u64)((u64)m26 - 0xD8);
                                                            m87 = m61;
                                                        }
                                                        m130 = m102;
                                                        m114 = m20;
                                                        m112 = m87;
                                                    } else {
                                                        m130 = t7;
                                                        m114 = m20;
                                                        m112 = (u64)(u64)self;
                                                    }
                                                    u32 t10 = (u32)((m130 == t7) ? m114 : 0x0u + 1);
                                                    if (((t10 >> 0) & 1) != 0) {
                                                        m199 = m130;
                                                        goto tail24;
                                                    } else {
                                                        u64 l7 = 0x0;
                                                        for (;;) {
                                                            u64 t11 = (u64)(m26 + l7);
                                                            u64 t12 = (u64)(t11 + 0xD8ull);
                                                            if (t12 == t7) {
                                                                goto tail20;
                                                            } else {
                                                                u32 v39 = (u32)At<u8>((void*)t11, 0x1AC);
                                                                if (v39 != 0) {
                                                                    l7 = (u64)((u64)l7 + 0xD8);
                                                                    continue;
                                                                } else {
                                                                    if (!((u64)((u64)l7 + 0xD8) == 0)) {
                                                                        u64 l8 = m112;
                                                                        u64 l9 = (u64)((u64)l7 + 0xD8);
                                                                        for (;;) {
                                                                            u64 t13 = (u64)(m26 + l9);
                                                                            u32 v40 = (u32)At<u8>((void*)t13, -0x4);
                                                                            u64 m142;
                                                                            if (v40 == 0) {
                                                                                At<u8>((void*)t13, 0xD4) = 0x0;
                                                                                m142 = l8;
                                                                            } else {
                                                                                u32 v41 = (u32)At<u8>((void*)t13, 0xD4);
                                                                                u64 t14 = (u64)(t13 - 0xD8ull);
                                                                                u64 m136;
                                                                                if (v41 == 0) {
                                                                                    u64 r3 = Fn_memcpy(t13, t14, 0xD4);
                                                                                    At<u8>((void*)t13, 0xD4) = 0x1;
                                                                                    m136 = r3;
                                                                                } else {
                                                                                    u64 r4 = Fn_memcpy(t13, t14, 0xD1);
                                                                                    m136 = r4;
                                                                                }
                                                                                m142 = m136;
                                                                            }
                                                                            u64 t15 = (u64)(l9 - 0xD8ull);
                                                                            if (l9 != 0xD8ull) {
                                                                                u64 nl8 = m142;
                                                                                u64 nl9 = t15;
                                                                                l8 = nl8;
                                                                                l9 = nl9;
                                                                                continue;
                                                                            } else {
                                                                                break;
                                                                            }
                                                                        }
                                                                    }
                                                                    m199 = m26;
                                                                    goto tail24;
                                                                }
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    m199 = m25;
                                                    goto tail24;
                                                }
                                                tail24:;
                                                {
                                                    if (m199 == t7) {
                                                        goto tail20;
                                                    }
                                                    At<u32>((void*)m199, 0x0) = (u32)a1;
                                                    At<u32>((void*)m199, 0x8) = 0x0;
                                                    At<u8>((void*)m199, 0xD4) = 0x1;
                                                    At<u8>((void*)m199, 0x4) = 0x1;
                                                    u64 v42 = At<u64>(a2, 0x0);
                                                    u64 v43 = At<u64>(a2, 0x8);
                                                    u64 v44 = At<u64>(a2, 0x10);
                                                    u64 v45 = At<u64>(a2, 0x18);
                                                    At<u64>((void*)m199, 0x24) = v45;
                                                    At<u64>((void*)m199, 0x1C) = v44;
                                                    At<u64>((void*)m199, 0x14) = v43;
                                                    At<u64>((void*)m199, 0xC) = v42;
                                                    Fn_memcpy((u64)((u64)m199 + 0x2C), (u64)(u64)a3, 0x6C);
                                                    f32 v46 = At<f32>((void*)m199, 0x60);
                                                    f32 v47 = At<f32>((void*)m199, 0x64);
                                                    At<u32>((void*)m199, 0xAC) = 0x3F800000;
                                                    At<u64>((void*)m199, 0xB0) = 0xFFFFFFFF;
                                                    At<u64>((void*)m199, 0xB8) = 0x0;
                                                    At<u64>((void*)m199, 0xC0) = 0xFFFFFFFF;
                                                    At<u64>((void*)m199, 0xC8) = 0x0;
                                                    f32 t16 = v46 * 0.0f;
                                                    At<u32>((void*)m199, 0x8) = 0x0;
                                                    At<u32>((void*)m199, 0xA4) = 0x0;
                                                    At<f32>((void*)m199, 0x98) = t16;
                                                    f32 t17 = (v47 > 0.0f) ? 0.0f : -96.0f;
                                                    At<f32>((void*)m199, 0x9C) = t17;
                                                    f32 v48 = At<f32>((void*)m199, 0x68);
                                                    f32 t18 = (v48 > 0.0f) ? 0.0f : -96.0f;
                                                    At<f32>((void*)m199, 0xA0) = t18;
                                                    f32 v49 = At<f32>((void*)m199, 0x70);
                                                    f32 t19 = v49 + -1.0f;
                                                    f32 t20 = __builtin_elementwise_fma(t19, 0.0f, 1.0f);
                                                    At<f32>((void*)m199, 0xA8) = t20;
                                                    Pair2 p6 = Fn_BlendFilter((u8*)m199 + 0x78, 0xBB80, 0.0f);
                                                    u64 r6 = p6.x;
                                                    u64 y6 = p6.y;
                                                    At<u64>((void*)m199, 0xB0) = r6;
                                                    At<u64>((void*)m199, 0xB8) = y6;
                                                    Pair2 p7 = Fn_BlendFilter((u8*)m199 + 0x88, 0xBB80, 0.0f);
                                                    u64 r7 = p7.x;
                                                    u64 y7 = p7.y;
                                                    At<u64>((void*)m199, 0xC0) = r7;
                                                    At<u64>((void*)m199, 0xC8) = y7;
                                                }
                                                m267 = 0x1;
                                                goto tail27;
                                            }
                                            tail20:;
                                            {
                                                m267 = 0x0;
                                            }
                                            tail27:;
                                            m298 = m267;
                                        }
                                        tail19:;
                                        m329 = m298;
                                    }
                                    tail9:;
                                    m362 = m329;
                                } else {
                                    m362 = 0x0;
                                }
                                m395 = m362;
                            }
                            m428 = m395;
                        }
                        m461 = m428;
                    }
                    m494 = m461;
                }
                m527 = m494;
            }
            m560 = m527;
        }
        m593 = m560;
    }
    return m593;
}

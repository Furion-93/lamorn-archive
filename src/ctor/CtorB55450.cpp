// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100B557D8(u64) __asm__("Fn_7100B557D8");
Pair2 Fn_7100B5581C(u64, void*, u64) __asm__("Fn_7100B5581C");
u64 Fn_7100B558FC(u64, void*, u64, u64) __asm__("Fn_7100B558FC");
u64 Fn_HandleSource120764_Resolve(u64, void*) __asm__("_ZNK18HandleSource1207647ResolveEP11ObjectTable");

struct ObjB55450 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u8 mUnk18;  // 0x18
    u8 mUnk19;  // 0x19
    u8 mPad1A[0xE];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
    u8 mUnk40;  // 0x40
    u8 mUnk41;  // 0x41
};

u32 GetB55450(ObjB55450* self, u8* a1, u8* a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100B55450
u32 GetB55450(ObjB55450* self, u8* a1, u8* a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3) {
    u32 v0 = (u32)self->mUnk40;
    u64 m132;
    if (v0 == 0) {
        goto tail0;
    }
    {
        u64 v1 = At<u64>(a2, 0x20);
        u64 v2 = self->mUnk08;
        u32 v3 = (u32)At<u8>((void*)v2, 0x8);
        u64 m3;
        u64 m7;
        u64 m16;
        u64 m15;
        u64 m20;
        u64 m29;
        u64 m26;
        u64 m32;
        u64 m40;
        u64 m44;
        u64 m28;
        u64 m39;
        u64 m27;
        u64 m38;
        u64 m52;
        u64 m37;
        u64 m49;
        u64 m56;
        u64 m64;
        u64 m2;
        u64 m6;
        u64 m14;
        u64 m19;
        u64 m30;
        u64 m42;
        u64 m54;
        u64 m67;
        u64 m72;
        u64 m83;
        u64 m79;
        u64 m80;
        u64 m82;
        u64 m90;
        u64 m1;
        u64 m5;
        u64 m12;
        u64 m18;
        u64 m25;
        u64 m36;
        u64 m48;
        u64 m61;
        u64 m71;
        u64 m78;
        u64 m88;
        u64 m81;
        u64 m92;
        u64 m31;
        u64 m43;
        u64 m55;
        u64 m68;
        u64 m73;
        u64 m102;
        u64 m110;
        f32 m95;
        f32 m103;
        f32 m96;
        f32 m104;
        f32 m97;
        f32 m105;
        f32 m98;
        f32 m106;
        u64 m117;
        u64 m120;
        u64 m127;
        if (v3 != 0) {
            u64 v4 = At<u64>(a1, 0x6F0298);
            u64 v5 = At<u64>((void*)v4, 0x8);
            u64 r0 = Fn_HandleSource120764_Resolve(v5, a1);
            u32 v6 = At<u32>((void*)v1, 0x18);
            Pair2 p1 = Fn_7100B5581C(r0, a1, (u64)v6);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            if ((((u32)r1 >> 0) & 1) == 0) {
                u64 v7 = self->mUnk08;
                m3 = v7;
                m2 = (u64)(u32)a3;
                m1 = y1;
                goto tail1;
            } else {
                m117 = 0x1;
                goto tail15;
            }
        } else {
            m3 = v2;
            m2 = a3;
            m1 = (u64)(u64)a1;
            goto tail1;
        }
        tail1:;
        {
            u32 v8 = (u32)At<u8>((void*)m3, 0x9);
            if (v8 != 0) {
                u32 v9 = (u32)At<u16>((void*)v1, 0x8C);
                if (((v9 >> 8) & 1) == 0) {
                    m7 = m3;
                    m6 = m2;
                    m5 = m1;
                    goto tail2;
                } else {
                    goto tail14;
                }
            } else {
                m7 = m3;
                m6 = m2;
                m5 = m1;
                goto tail2;
            }
        }
        tail2:;
        {
            u32 v10 = (u32)At<u8>((void*)m7, 0xA);
            if (v10 == 0) {
                m20 = m7;
                m19 = m6;
                m18 = m5;
                goto tail4;
            } else {
                u64 v11 = At<u64>(a1, 0x6F0298);
                u64 v12 = At<u64>((void*)v11, 0x8);
                u64 v13 = At<u64>((void*)v12, 0x188);
                u64 m10;
                if (v13 != 0) {
                    m10 = (u64)((u64)v13 + 0x18);
                } else {
                    u64 v14 = At<u64>((void*)v12, 0x190);
                    u64 t0 = (u64)((v14 == 0x0ull) ? (u64)((u64)v12 + 0x8) : (u64)((u64)v14 + 0x18));
                    m10 = t0;
                }
                m16 = m10;
                m15 = m7;
                m14 = m6;
                m12 = m5;
                goto tail3;
            }
        }
        tail3:;
        {
            u32 v15 = At<u32>((void*)m16, 0x0);
            u32 v16 = At<u32>((void*)v1, 0x18);
            if (v16 == v15) {
                m117 = 0x2;
                goto tail15;
            } else {
                m20 = m15;
                m19 = m14;
                m18 = m12;
                goto tail4;
            }
        }
        tail4:;
        {
            u32 v17 = (u32)At<u8>((void*)m20, 0xB);
            if (v17 != 0) {
                u64 v18 = At<u64>((void*)v1, 0xD0);
                u64 v19 = (u64)(s32)At<u32>((void*)v1, 0xC8);
                u64 t1 = (u64)&((f32*)(v18))[v19];
                u64 t2 = (u64)(v19 << 2);
                if ((u32)v19 == 0) {
                    m29 = v18;
                    m26 = t1;
                    m32 = v18;
                    m28 = v19;
                    m27 = t2;
                    m30 = m19;
                    m25 = m18;
                    m31 = m20;
                    goto tail5;
                }
                u64 l0 = v18;
                u64 l1 = t2;
                for (;;) {
                    u32 v20 = At<u32>((void*)l0, 0x0);
                    if (v20 == 0x49AD3E69u) {
                        m29 = l0;
                        m26 = t1;
                        m32 = v18;
                        m28 = v19;
                        m27 = t2;
                        m30 = m19;
                        m25 = m18;
                        m31 = m20;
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
                m40 = (u64)(u64)G_71013CE3C0;
                m44 = v18;
                m39 = v19;
                m38 = t2;
                m37 = t1;
                m42 = m19;
                m36 = m18;
                m43 = m20;
                goto tail6;
            } else {
                m72 = m19;
                m71 = m18;
                m73 = m20;
                goto tail9;
            }
        }
        tail5:;
        {
            u64 m33;
            if (m29 != m26) {
                u64 t4 = (u64)(m29 - m32);
                u64 v21 = At<u64>((void*)v1, 0xB0);
                u64 t5 = (u64)(v21 + t4);
                m33 = t5;
            } else {
                m33 = (u64)(u64)G_71013CE3C0;
            }
            m40 = m33;
            m44 = m32;
            m39 = m28;
            m38 = m27;
            m37 = m26;
            m42 = m30;
            m36 = m25;
            m43 = m31;
            goto tail6;
        }
        tail6:;
        {
            u32 v22 = At<u32>((void*)m40, 0x0);
            if ((u32)(v22 + 0x1u) != 0) {
                goto tail14;
            } else {
                if ((u32)m39 == 0) {
                    m52 = m44;
                    m49 = m37;
                    m56 = m44;
                    m54 = m42;
                    m48 = m36;
                    m55 = m43;
                    goto tail7;
                }
                u64 l2 = m38;
                u64 l3 = m44;
                for (;;) {
                    u32 v23 = At<u32>((void*)l3, 0x0);
                    if (v23 == 0x49AD3E69u) {
                        m52 = l3;
                        m49 = m37;
                        m56 = m44;
                        m54 = m42;
                        m48 = m36;
                        m55 = m43;
                        goto tail7;
                    } else {
                        u64 t6 = (u64)(l2 - 0x4ull);
                        if (l2 != 0x4ull) {
                            u64 nl2 = t6;
                            u64 nl3 = (u64)((u64)l3 + 0x4);
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m64 = (u64)(u64)G_71013CE3C0;
                m67 = m42;
                m61 = m36;
                m68 = m43;
                goto tail8;
            }
        }
        tail7:;
        {
            u64 m58;
            if (m52 != m49) {
                u64 v24 = At<u64>((void*)v1, 0xB0);
                u64 t7 = (u64)(m52 - m56);
                u64 t8 = (u64)(v24 + t7);
                m58 = t8;
            } else {
                m58 = (u64)(u64)G_71013CE3C0;
            }
            m64 = m58;
            m67 = m54;
            m61 = m48;
            m68 = m55;
            goto tail8;
        }
        tail8:;
        {
            u32 v25 = At<u32>((void*)m64, 0x0);
            if ((u32)(v25 + 0x1u) != 0) {
                goto tail14;
            } else {
                m72 = m67;
                m71 = m61;
                m73 = m68;
                goto tail9;
            }
        }
        tail9:;
        {
            u32 v26 = (u32)self->mUnk41;
            if (v26 != 0) {
                u32 v27 = (u32)At<u16>((void*)v1, 0x8C);
                if (((v27 >> 7) & 1) == 0) {
                    m102 = m73;
                    m95 = f0;
                    m96 = f1;
                    m97 = f2;
                    m98 = f3;
                    goto tail12;
                } else {
                    if ((u32)m72 != 0x1u) {
                        u64 v28 = At<u64>(a1, 0x6F0268);
                        u64 v29 = At<u64>((void*)v28, 0x20);
                        if (v29 == 0) {
                            goto tail14;
                        } else {
                            u64 v30 = At<u64>((void*)v29, 0xF0);
                            u64 v31 = (u64)(s32)At<u32>((void*)v29, 0xE8);
                            if ((u32)v31 == 0) {
                                m83 = v30;
                                m79 = v31;
                                m80 = v30;
                                m82 = v29;
                                m78 = m71;
                                m81 = m72;
                                goto tail10;
                            }
                            u64 t9 = (u64)(v31 << 2);
                            u64 l4 = v30;
                            u64 l5 = t9;
                            for (;;) {
                                u32 v32 = At<u32>((void*)l4, 0x0);
                                if (v32 == 0x91E6BDC4u) {
                                    m83 = v30;
                                    m79 = v31;
                                    m80 = l4;
                                    m82 = v29;
                                    m78 = m71;
                                    m81 = m72;
                                    goto tail10;
                                } else {
                                    u64 t10 = (u64)(l5 - 0x4ull);
                                    if (l5 != 0x4ull) {
                                        u64 nl4 = (u64)((u64)l4 + 0x4);
                                        u64 nl5 = t10;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m90 = (u64)(u64)G_71013CE3C0;
                            m88 = m71;
                            m92 = m72;
                            goto tail11;
                        }
                    } else {
                        goto tail14;
                    }
                }
            } else {
                m102 = m73;
                m95 = f0;
                m96 = f1;
                m97 = f2;
                m98 = f3;
                goto tail12;
            }
        }
        tail10:;
        {
            u64 t11 = (u64)&((f32*)(m83))[m79];
            u64 m84;
            if (m80 == t11) {
                m84 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v33 = At<u64>((void*)m82, 0xB0);
                u64 t12 = (u64)(m80 - m83);
                u64 t13 = (u64)(v33 + t12);
                m84 = t13;
            }
            m90 = m84;
            m88 = m78;
            m92 = m81;
            goto tail11;
        }
        tail11:;
        {
            u32 v34 = At<u32>((void*)m90, 0x0);
            if ((u32)(v34 + 0x1u) == 0) {
                goto tail14;
            } else {
                u64 t14 = (u64)((u64)v34 & 0x1FFFFull);
                u64 t15 = (u64)((u64)(u64)a1 + (t14 << 4));
                u64 t16 = (u64)((u8*)t15) + 0x570160ull;
                u64 v35 = At<u64>((void*)t16, 0x0);
                if (v35 == 0) {
                    m117 = v35;
                    goto tail15;
                } else {
                    u32 v36 = At<u32>((void*)v35, 0x18);
                    if (v36 != v34) {
                        goto tail14;
                    } else {
                        u32 v37 = (u32)At<u8>((void*)v35, 0x1C);
                        u32 t17 = (u32)(v37 & 0x6u);
                        if (t17 != 0x2u) {
                            goto tail14;
                        } else {
                            u64 v38 = At<u64>((void*)v35, 0x0);
                            u64 v39 = At<u64>((void*)v38, 0x10);
                            u64 r2 = ((u64 (*)(u64, u64, u64, u64))v39)(v35, m88, JUNK_X(2), m92);
                            if ((u32)r2 != 0x91E6BDC4u) {
                                goto tail14;
                            } else {
                                u64 v40 = At<u64>((void*)v35, 0x0);
                                u64 v41 = At<u64>((void*)v40, 0x10);
                                u64 r3 = ((u64 (*)(u64))v41)(v35);
                                if ((u32)r3 != 0x91E6BDC4u) {
                                    goto tail14;
                                } else {
                                    u64 v42 = At<u64>((void*)v35, 0x88);
                                    u64 v43 = At<u64>((void*)v42, 0x0);
                                    u64 v44 = At<u64>((void*)v43, 0x78);
                                    Floats4f r4 = ((Floats4f (*)(u64, void*))v44)(v42, a1);
                                    f32 t18 = __builtin_fabsf(r4.f0);
                                    f32 v45 = At<f32>(G_71013BEEAC, 0);
                                    if (!(t18 < v45)) {
                                        goto tail14;
                                    } else {
                                        u64 v46 = self->mUnk08;
                                        m102 = v46;
                                        m95 = t18;
                                        m96 = v45;
                                        m97 = r4.f2;
                                        m98 = r4.f3;
                                        goto tail12;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        tail12:;
        {
            u32 v47 = (u32)At<u8>((void*)m102, 0xD);
            if (v47 != 0) {
                u32 v48 = (u32)At<u16>((void*)v1, 0x8C);
                if (((v48 >> 9) & 1) == 0) {
                    m110 = m102;
                    m103 = m95;
                    m104 = m96;
                    m105 = m97;
                    m106 = m98;
                    goto tail13;
                } else {
                    goto tail14;
                }
            } else {
                m110 = m102;
                m103 = m95;
                m104 = m96;
                m105 = m97;
                m106 = m98;
                goto tail13;
            }
        }
        tail13:;
        {
            u32 v49 = (u32)At<u8>((void*)m110, 0xE);
            if (v49 != 0) {
                u64 r5 = Fn_7100B558FC(v1, a1, JUNK_X(2), JUNK_X(3));
                u64 r6 = Fn_7100B557D8(r5);
                if (r6 != 0) {
                    goto tail14;
                } else {
                    goto tail0;
                }
            } else {
                goto tail0;
            }
        }
        tail14:;
        {
            m117 = 0x0;
            goto tail15;
        }
        tail15:;
        {
            u32 v50 = (u32)self->mUnk18;
            if (v50 != 0) {
                u64 v51 = self->mUnk28;
                if (v51 == 0) {
                    m120 = m117;
                    goto tail16;
                } else {
                    u64 v52 = At<u64>((void*)v51, 0x0);
                    u64 v53 = At<u64>((void*)v52, 0x18);
                    u64 r7 = ((u64 (*)(u64, void*, u64, u64, f32, f32))v53)(v51, a1, v1, JUNK_X(3), JUNK_S(0), JUNK_S(1));
                    if ((((u32)r7 >> 0) & 1) != 0) {
                        m120 = m117;
                        goto tail16;
                    } else {
                        goto tail0;
                    }
                }
            } else {
                m120 = m117;
                goto tail16;
            }
        }
        tail16:;
        {
            u32 v54 = (u32)self->mUnk19;
            if (!(v54 == 0)) {
                u64 v55 = self->mUnk38;
                if (!(v55 == 0)) {
                    u64 v56 = At<u64>((void*)v55, 0x0);
                    u64 v57 = At<u64>((void*)v56, 0x18);
                    u64 r8 = ((u64 (*)(u64, void*, u64, u64, f32, f32))v57)(v55, a1, v1, JUNK_X(3), JUNK_S(0), JUNK_S(1));
                    if (!((((u32)r8 >> 0) & 1) == 0)) {
                        goto tail0;
                    }
                }
            }
            m127 = m120;
            goto tail18;
        }
        tail18:;
        m132 = m127;
        goto tail44;
    }
    tail0:;
    {
        m132 = 0xFFFFFFFF;
    }
    tail44:;
    return (u32)m132;
}

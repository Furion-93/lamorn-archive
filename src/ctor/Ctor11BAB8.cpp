// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem8 {
    u8 mData[0x8];
};
struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710182C348[] __asm__("g_710182C348");
u64 Fn_710011C2FC(u64, u64, u64, u64) __asm__("Fn_710011C2FC");
void Fn_710011C770(void*, void*) __asm__("Fn_710011C770");
u64 Fn_memmove(void*, void*, u64) __asm__("memmove");

struct Obj11BAB8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x98];
    u64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
    u8 mUnkCC;  // 0xCC
    u8 mPadCD[0x3B];
    u32 mUnk108;  // 0x108
    u8 mUnk10C;  // 0x10C
    u8 mPad10D[0x3];
    u64 mUnk110;  // 0x110
    u32 mUnk118;  // 0x118
    u8 mUnk11C;  // 0x11C
    u8 mPad11D[0x7];
    u32 mUnk124;  // 0x124
    u8 mPad128[0x34];
    u32 mUnk15C;  // 0x15C
    u8 mPad160[0x4];
    u32 mUnk164;  // 0x164
    u8 mPad168[0x18];
    u32 mUnk180;  // 0x180
    u8 mPad184[0x58];
    u8 mUnk1DC;  // 0x1DC
    u8 mUnk1DD;  // 0x1DD
    u8 mPad1DE[0xB8A];
    u32 mUnkD68;  // 0xD68
    u8 mPadD6C[0x59C];
    u64 mUnk1308;  // 0x1308
    u32 mUnk1310;  // 0x1310
    u8 mPad1314[0x59C];
    u64 mUnk18B0;  // 0x18B0
    u8 mPad18B8[0x5EC];
    u32 mUnk1EA4;  // 0x1EA4
    u32 mUnk1EA8;  // 0x1EA8
};

u64 Init11BAB8(Obj11BAB8* self, u8* a1, u8* a2);

// 0x710011BAB8
u64 Init11BAB8(Obj11BAB8* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xB50];
    u64 v0 = At<u64>(a2, 0x1A0);
    u64 m186;
    if (v0 == 0) {
        m186 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m2;
        u64 m7;
        if ((u32)v3 == 0) {
            m2 = v2;
            goto tail0;
        }
        {
            u64 t0 = (u64)(v3 << 2);
            u64 l0 = v2;
            u64 l1 = t0;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0xA5194D9Eu) {
                    m2 = l0;
                    goto tail0;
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
            m7 = (u64)(u64)G_71013CE3C0;
            goto tail1;
        }
        tail0:;
        {
            u64 t2 = (u64)&((f32*)(v2))[v3];
            u64 m3;
            if (m2 == t2) {
                m3 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v5 = At<u64>((void*)v1, 0xB0);
                u64 t3 = (u64)(m2 - v2);
                u64 t4 = (u64)(v5 + t3);
                m3 = t4;
            }
            m7 = m3;
        }
        tail1:;
        u32 v6 = At<u32>((void*)m7, 0x0);
        u32 m23;
        u64 m15;
        u64 m21;
        if ((u32)(v6 + 0x1u) == 0) {
            m15 = (u64)(u64)self;
            goto tail2;
        }
        {
            u64 t5 = (u64)((u64)v6 & 0x1FFFFull);
            u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
            u64 t7 = (u64)((u8*)t6) + 0x570160ull;
            u64 v7 = At<u64>((void*)t7, 0x0);
            if (v7 == 0) {
                m15 = (u64)(u64)self;
                goto tail2;
            }
            u32 v8 = At<u32>((void*)v7, 0x18);
            if (v8 != v6) {
                m15 = (u64)(u64)self;
                goto tail2;
            }
            u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
            u32 t8 = (u32)(v9 & 0x6u);
            if (t8 != 0x2u) {
                m15 = (u64)(u64)self;
                goto tail2;
            }
            u64 v10 = At<u64>((void*)v7, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x10);
            u64 r0 = ((u64 (*)(u64))v11)(v7);
            if ((u32)r0 != 0xA5194D9Eu) {
                m15 = r0;
                goto tail2;
            }
            u64 v12 = At<u64>((void*)v7, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x10);
            u64 r1 = ((u64 (*)(u64))v13)(v7);
            if ((u32)r1 != 0xA5194D9Eu) {
                m15 = r1;
                goto tail2;
            }
            u32 v14 = At<u32>((void*)v7, 0x5C);
            u32 t9 = (u32)(((u32)(v14 + 0x1u) != 0) ? 1 : 0);
            m23 = t9;
            m21 = r1;
            goto tail4;
        }
        tail2:;
        {
            m23 = 0x0;
            m21 = m15;
        }
        tail4:;
        u64 t10 = (u64)((u8*)v0) + 0x2141ull;
        At<u8>((void*)t10, 0x0) = (u8)m23;
        u64 v15 = At<u64>(a1, 0x10);
        u64 v16 = At<u64>((void*)v15, 0x8);
        u64 t11 = (u64)((u8*)v16) + 0x7F5D0ull;
        u64 v17 = At<u64>((void*)t11, 0x0);
        u64 v18 = At<u64>((void*)v17, 0x1A0);
        u64 m178;
        if (v18 == 0) {
            goto tail5;
        }
        {
            u32 v19 = (u32)At<u8>((void*)v18, 0x98);
            if (!((u32)(v19 & 0x60u) != 0)) {
                goto tail5;
            }
            m178 = m21;
            goto tail6;
        }
        tail5:;
        {
            u64 t12 = (u64)(a1) + 0x6F0268ull;
            u64 v20 = At<u64>((void*)t12, 0x0);
            u64 v21 = At<u64>((void*)v20, 0x20);
            u64 m169;
            if (v21 == 0) {
                goto tail7;
            }
            {
                u64 v22 = At<u64>((void*)v21, 0xF0);
                u64 v23 = (u64)(s32)At<u32>((void*)v21, 0xE8);
                u64 m27;
                u64 m32;
                if ((u32)v23 == 0) {
                    m27 = v22;
                    goto tail8;
                }
                {
                    u64 t13 = (u64)(v23 << 2);
                    u64 l2 = v22;
                    u64 l3 = t13;
                    for (;;) {
                        u32 v24 = At<u32>((void*)l2, 0x0);
                        if (v24 == 0x11BFAF34u) {
                            m27 = l2;
                            goto tail8;
                        } else {
                            u64 t14 = (u64)(l3 - 0x4ull);
                            if (l3 != 0x4ull) {
                                u64 nl2 = (u64)((u64)l2 + 0x4);
                                u64 nl3 = t14;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m32 = (u64)(u64)G_71013CE3C0;
                    goto tail9;
                }
                tail8:;
                {
                    u64 t15 = (u64)&((f32*)(v22))[v23];
                    u64 m28;
                    if (m27 == t15) {
                        m28 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v25 = At<u64>((void*)v21, 0xB0);
                        u64 t16 = (u64)(m27 - v22);
                        u64 t17 = (u64)(v25 + t16);
                        m28 = t17;
                    }
                    m32 = m28;
                }
                tail9:;
                u32 v26 = At<u32>((void*)m32, 0x0);
                if ((u32)(v26 + 0x1u) == 0) {
                    goto tail7;
                }
                u64 t18 = (u64)((u64)v26 & 0x1FFFFull);
                u64 t19 = (u64)((u64)(u64)a1 + (t18 << 4));
                u64 t20 = (u64)((u8*)t19) + 0x570160ull;
                u64 v27 = At<u64>((void*)t20, 0x0);
                if (v27 == 0) {
                    goto tail7;
                }
                u32 v28 = At<u32>((void*)v27, 0x18);
                if (v28 != v26) {
                    goto tail7;
                }
                u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
                u32 t21 = (u32)(v29 & 0x6u);
                if (t21 != 0x2u) {
                    goto tail7;
                }
                u64 v30 = At<u64>((void*)v27, 0x0);
                u64 v31 = At<u64>((void*)v30, 0x10);
                u64 r2 = ((u64 (*)(u64))v31)(v27);
                if ((u32)r2 != 0x11BFAF34u) {
                    goto tail7;
                }
                u64 v32 = At<u64>((void*)v27, 0x0);
                u64 v33 = At<u64>((void*)v32, 0x10);
                u64 r3 = ((u64 (*)(u64))v33)(v27);
                if ((u32)r3 != 0x11BFAF34u) {
                    goto tail7;
                }
                u32 v34 = (u32)At<u8>((void*)v27, 0x230);
                if (!(v34 != 0)) {
                    goto tail7;
                }
                u64 v35 = At<u64>(a1, 0x10);
                u64 v36 = At<u64>((void*)v35, 0x8);
                u64 t22 = (u64)((u8*)v36) + 0x7F5D0ull;
                u64 v37 = At<u64>((void*)t22, 0x0);
                u64 v38 = At<u64>((void*)v37, 0x1A0);
                if (!(v38 == 0)) {
                    At<u32>((void*)v38, 0x2138) = 0x0;
                    At<u8>((void*)v38, 0xBC) = 0x0;
                    At<u64>((void*)v38, 0xA8) = 0xFFFFFFFFFFFFFFFF;
                    At<u8>((void*)v38, 0xFC) = 0x0;
                }
                m169 = r3;
                goto tail16;
            }
            tail7:;
            {
                u64 t23 = (u64)((u64)(u64)self + 0x1EACull);
                u32 v39 = (u32)At<u8>((void*)t23, 0x0);
                if (v39 != 0) {
                    Fn_710011C770((frame + 0x5A8), (u8*)self + 0x218);
                } else {
                    At<u32>(frame, 0x5A8) = 0x0;
                    At<u8>(frame, 0x5AC) = 0x0;
                    At<u32>(frame, 0x5B0) = 0x0;
                    At<u64>(frame, 0xB38) = 0x0;
                    At<u64>(frame, 0xB40) = 0x0;
                    At<void*>(frame, 0xB48) = (frame + 0x5B4);
                }
                if (!((u64)((u64)v0 + 0x158) == (u64)(u64)((frame + 0x5A8)))) {
                    At<u32>((void*)v0, 0x158) = 0x0;
                    u64 v40 = (u64)(s32)At<u32>(frame, 0x5A8);
                    u64 v41 = At<u64>((void*)v0, 0x6F8);
                    At<u32>((void*)v0, 0x160) = 0x0;
                    At<u32>((void*)v0, 0x6E8) = 0x0;
                    u64 v42 = At<u64>(frame, 0xB48);
                    u64 t24 = (u64)(v42 + (u64)(s64)(s32)(u32)v40 * (u64)(s64)(s32)0x2Cu);
                    Fn_710011C2FC((u64)((u64)v0 + 0x158), v41, v42, t24);
                }
                u32 v43 = (u32)At<u8>((void*)t23, 0x0);
                if (v43 != 0) {
                    Fn_710011C770((frame + 0x0), (u8*)self + 0x7C0);
                } else {
                    At<u32>(frame, 0x0) = 0x0;
                    At<u8>(frame, 0x4) = 0x0;
                    At<u32>(frame, 0x8) = 0x0;
                    At<u64>(frame, 0x590) = 0x0;
                    At<u64>(frame, 0x598) = 0x0;
                    At<void*>(frame, 0x5A0) = (frame + 0xC);
                }
                if (!((u64)((u64)v0 + 0x700) == (u64)(u64)((frame + 0x0)))) {
                    u64 v44 = At<u64>(frame, 0x5A0);
                    At<u32>((void*)v0, 0x700) = 0x0;
                    u64 v45 = (u64)(s32)At<u32>(frame, 0x0);
                    At<u32>((void*)v0, 0x708) = 0x0;
                    At<u32>((void*)v0, 0xC90) = 0x0;
                    u64 v46 = At<u64>((void*)v0, 0xCA0);
                    u64 t25 = (u64)(v44 + (u64)(s64)(s32)(u32)v45 * (u64)(s64)(s32)0x2Cu);
                    Fn_710011C2FC((u64)((u64)v0 + 0x700), v46, v44, t25);
                }
                u64 t26 = (u64)(v0 + 0x17F8ull);
                if (!(t26 == (u64)((u64)self + 0xD68))) {
                    At<u32>((void*)v0, 0x17F8) = 0x0;
                    u64 v47 = At<u64>((void*)v0, 0x1D98);
                    At<u32>((void*)v0, 0x1800) = 0x0;
                    At<u32>((void*)v0, 0x1D88) = 0x0;
                    u64 v48 = self->mUnk1308;
                    u64 v49 = (u64)(s32)self->mUnkD68;
                    u64 t27 = (u64)(v48 + (u64)(s64)(s32)(u32)v49 * (u64)(s64)(s32)0x2Cu);
                    Fn_710011C2FC(t26, v47, v48, t27);
                }
                u64 t28 = (u64)((u64)(u64)self + 0x1310ull);
                u64 m78;
                if ((u8*)((u64)v0 + 0xCA8) == (u8*)t28) {
                    m78 = (u64)((u64)v0 + 0xCA8);
                } else {
                    At<u32>((void*)v0, 0xCA8) = 0x0;
                    u64 v50 = At<u64>((void*)v0, 0x1248);
                    At<u32>((void*)v0, 0xCB0) = 0x0;
                    At<u32>((void*)v0, 0x1238) = 0x0;
                    u64 v51 = self->mUnk18B0;
                    u64 v52 = (u64)(s32)self->mUnk1310;
                    u64 t29 = (u64)(v51 + (u64)(s64)(s32)(u32)v52 * (u64)(s64)(s32)0x2Cu);
                    u64 r9 = Fn_710011C2FC((u64)((u64)v0 + 0xCA8), v50, v51, t29);
                    m78 = r9;
                }
                u32 v53 = (u32)At<u8>((void*)t23, 0x2C0);
                u32 v54 = (u32)At<u8>((void*)t23, 0x2C2);
                u32 t30 = (u32)(v53 | (v54 << 1));
                u64 v55 = At<u64>(a1, 0x10);
                u64 v56 = At<u64>((void*)v55, 0x8);
                u64 t31 = (u64)((u8*)v56) + 0x81C20ull;
                u64 v57 = At<u64>((void*)t31, 0x0);
                u32 m127;
                u64 m117;
                u64 m124;
                if (v57 == 0) {
                    m117 = m78;
                    goto tail17;
                }
                {
                    u32 v58 = self->mUnk124;
                    if ((u32)(v58 + 0x1u) == 0) {
                        m117 = m78;
                        goto tail17;
                    }
                    u64 t32 = (u64)((u64)v58 & 0x1FFFFull);
                    u64 t34 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t32];
                    u64 v59 = At<u64>((void*)t34, 0x0);
                    if (v59 == 0) {
                        m117 = m78;
                        goto tail17;
                    }
                    u32 v60 = At<u32>((void*)v59, 0x18);
                    if (v60 != v58) {
                        m117 = m78;
                        goto tail17;
                    }
                    u32 v61 = (u32)At<u8>((void*)v59, 0x1C);
                    u32 t35 = (u32)(v61 & 0x6u);
                    if (t35 != 0x2u) {
                        m117 = m78;
                        goto tail17;
                    }
                    u64 v62 = At<u64>((void*)v59, 0x20);
                    if (!(v62 != 0)) {
                        m117 = m78;
                        goto tail17;
                    }
                    u64 v63 = At<u64>((void*)v62, 0xF0);
                    u64 v64 = (u64)(s32)At<u32>((void*)v62, 0xE8);
                    u64 m82;
                    u64 m88;
                    if ((u32)v64 == 0) {
                        m82 = v63;
                        goto tail18;
                    }
                    {
                        u64 t36 = (u64)(v64 << 2);
                        u64 l4 = v63;
                        u64 l5 = t36;
                        for (;;) {
                            u32 v65 = At<u32>((void*)l4, 0x0);
                            if (v65 == 0x157533DDu) {
                                m82 = l4;
                                goto tail18;
                            } else {
                                u64 t37 = (u64)(l5 - 0x4ull);
                                if (l5 != 0x4ull) {
                                    u64 nl4 = (u64)((u64)l4 + 0x4);
                                    u64 nl5 = t37;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m88 = (u64)(u64)G_71013CE3C0;
                        goto tail19;
                    }
                    tail18:;
                    {
                        u64 t38 = (u64)&((f32*)(v63))[v64];
                        u64 m84;
                        if (m82 == t38) {
                            m84 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v66 = At<u64>((void*)v62, 0xB0);
                            u64 t39 = (u64)(m82 - v63);
                            u64 t40 = (u64)(v66 + t39);
                            m84 = t40;
                        }
                        m88 = m84;
                    }
                    tail19:;
                    u32 v67 = At<u32>((void*)m88, 0x0);
                    if ((u32)(v67 + 0x1u) == 0) {
                        m117 = m78;
                        goto tail17;
                    }
                    u64 t41 = (u64)((u64)v67 & 0x1FFFFull);
                    u64 t43 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t41];
                    u64 v68 = At<u64>((void*)t43, 0x0);
                    if (v68 == 0) {
                        m117 = m78;
                        goto tail17;
                    }
                    u32 v69 = At<u32>((void*)v68, 0x18);
                    if (v69 != v67) {
                        m117 = m78;
                        goto tail17;
                    }
                    u32 v70 = (u32)At<u8>((void*)v68, 0x1C);
                    u32 t44 = (u32)(v70 & 0x6u);
                    if (t44 != 0x2u) {
                        m117 = m78;
                        goto tail17;
                    }
                    u64 v71 = At<u64>((void*)v68, 0x0);
                    u64 v72 = At<u64>((void*)v71, 0x10);
                    u64 r10 = ((u64 (*)(u64))v72)(v68);
                    if ((u32)r10 != 0x157533DDu) {
                        m117 = r10;
                        goto tail17;
                    }
                    u64 v73 = At<u64>((void*)v68, 0x0);
                    u64 v74 = At<u64>((void*)v73, 0x10);
                    u64 r11 = ((u64 (*)(u64))v74)(v68);
                    if ((u32)r11 != 0x157533DDu) {
                        m117 = r11;
                        goto tail17;
                    }
                    u64 v75 = At<u64>((void*)v57, 0x78);
                    u64 v76 = (u64)(s32)At<u32>((void*)v57, 0x70);
                    u64 t45 = (u64)(v75 + (u64)(s64)(s32)(u32)v76 * (u64)(s64)(s32)0x14u);
                    u64 m97;
                    if ((s32)(u32)v76 < (s32)0x1u) {
                        m97 = v75;
                    } else {
                        u64 t46 = (u64)&((f32*)(v76))[v76];
                        u32 v77 = At<u32>((void*)v68, 0x2C4);
                        u64 t47 = (u64)(t46 << 2);
                        u64 t48 = (u64)(((unsigned __int128)(u64)t47 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 t49 = (u64)(t48 >> 4);
                        u64 m91;
                        u64 l6 = v75;
                        u64 l7 = t49;
                        for (;;) {
                            u64 t50 = (u64)(l7 >> 1);
                            u64 t51 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l7 >> 1));
                            u64 t52 = (u64)(l7 + t51);
                            u64 t53 = (u64)(l6 + t50 * 0x14ull);
                            u32 v78 = At<u32>((void*)t53, 0x0);
                            u64 t54 = (u64)((v78 < v77) ? t52 : t50);
                            u64 t55 = (u64)((v78 < v77) ? (u64)((u64)t53 + 0x14) : l6);
                            if ((s64)t54 > (s64)0x0ull) {
                                u64 nl6 = t55;
                                u64 nl7 = t54;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                m91 = t55;
                                break;
                            }
                        }
                        m97 = m91;
                    }
                    if (t45 == m97) {
                        m117 = r11;
                        goto tail17;
                    }
                    u32 v79 = At<u32>((void*)v68, 0x2C4);
                    u32 v80 = At<u32>((void*)m97, 0x0);
                    if (v79 < v80) {
                        m117 = r11;
                        goto tail17;
                    }
                    u64 v81 = At<u64>((void*)v57, 0x88);
                    if (v81 == 0) {
                        m117 = r11;
                        goto tail17;
                    }
                    u64 t56 = (u64)(m97 - v75);
                    u64 t57 = (u64)((s64)t56 >> 2);
                    u64 t58 = (u64)(t57 * 0xCCCCCCCCCCCCCCCDull);
                    u64 t60 = (u64)&((Elem8*)((u8*)v81))[t58];
                    u64 v82 = (u64)(s32)At<u32>((void*)t60, 0x0);
                    u64 t61 = (u64)&((Stride<16>*)(v57))[v82];
                    u64 v83 = At<u64>((void*)t61, 0xA0);
                    if (v83 == 0) {
                        m117 = r11;
                        goto tail17;
                    }
                    u64 t62 = (u64)&((u64*)(v81))[t58];
                    u64 v84 = (u64)(s32)At<u32>((void*)t62, 0x4);
                    u64 t63 = (u64)(v83 + (u64)(s64)(s32)(u32)v84 * (u64)(s64)(s32)0xD0u);
                    u32 v85 = (u32)At<u8>((void*)t63, 0xC8);
                    if (v85 == 0) {
                        m117 = r11;
                        goto tail17;
                    }
                    u64 v86 = At<u64>((void*)v57, 0x150);
                    u64 v87 = (u64)(s32)At<u32>((void*)v57, 0x148);
                    u64 t64 = (u64)(v86 + (u64)(s64)(s32)(u32)v87 * (u64)(s64)(s32)0x14u);
                    u64 m104;
                    if ((s32)(u32)v87 < (s32)0x1u) {
                        m104 = v86;
                    } else {
                        u64 t65 = (u64)&((f32*)(v87))[v87];
                        u64 t66 = (u64)(t65 << 2);
                        u64 t67 = (u64)(((unsigned __int128)(u64)t66 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                        u64 t68 = (u64)(t67 >> 4);
                        u64 m98;
                        u64 l8 = v86;
                        u64 l9 = t68;
                        for (;;) {
                            u64 t69 = (u64)(l9 >> 1);
                            u64 t70 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l9 >> 1));
                            u64 t71 = (u64)(l9 + t70);
                            u64 t72 = (u64)(l8 + t69 * 0x14ull);
                            u32 v88 = At<u32>((void*)t72, 0x0);
                            u64 t73 = (u64)((v88 < v79) ? t71 : t69);
                            u64 t74 = (u64)((v88 < v79) ? (u64)((u64)t72 + 0x14) : l8);
                            if ((s64)t73 > (s64)0x0ull) {
                                u64 nl8 = t74;
                                u64 nl9 = t73;
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            } else {
                                m98 = t74;
                                break;
                            }
                        }
                        m104 = m98;
                    }
                    u32 m111;
                    if (t64 == m104) {
                        goto tail20;
                    }
                    {
                        u32 v89 = At<u32>((void*)m104, 0x0);
                        if (!(v79 >= v89)) {
                            goto tail20;
                        }
                        u64 v90 = At<u64>((void*)v57, 0x160);
                        if (v90 == 0) {
                            goto tail20;
                        }
                        u64 t75 = (u64)(m104 - v86);
                        u64 t76 = (u64)(t75 >> 2);
                        u64 t77 = (u64)(t76 * 0x6666666666666668ull);
                        u64 t78 = (u64)((u8*)v90) + t77;
                        f32 v91 = At<f32>((void*)t78, 0x0);
                        u32 t79 = (u32)((!(v91 == 1.0f)) ? 1 : 0);
                        u32 t80 = (u32)(t79 << 3);
                        m111 = t80;
                        goto tail22;
                    }
                    tail20:;
                    {
                        m111 = 0x8;
                    }
                    tail22:;
                    m127 = m111;
                    m124 = r11;
                    goto tail23;
                }
                tail17:;
                {
                    m127 = 0x0;
                    m124 = m117;
                }
                tail23:;
                u32 v92 = (u32)self->mUnk1DC;
                u32 t81 = (u32)(m127 | t30);
                u32 t82 = (u32)(t81 | (v92 << 4));
                u32 v93 = self->mUnk124;
                At<u32>((void*)v0, 0x2138) = t82;
                At<u32>((void*)v0, 0xA8) = v93;
                u32 v94 = self->mUnk15C;
                At<u32>((void*)v0, 0xAC) = v94;
                u32 v95 = (u32)self->mUnkCC;
                u32 m128;
                if (v95 == 0) {
                    m128 = 0x0;
                    goto tail24;
                }
                {
                    u32 v96 = self->mUnkC8;
                    u64 v97 = self->mUnkC0;
                    u32 v98 = (u32)At<u8>((void*)v0, 0xBC);
                    At<u64>((void*)v0, 0xB0) = v97;
                    At<u32>((void*)v0, 0xB8) = v96;
                    if (!(v98 != 0)) {
                        m128 = 0x1;
                        goto tail24;
                    }
                    goto tail25;
                }
                tail24:;
                {
                    At<u8>((void*)v0, 0xBC) = (u8)m128;
                }
                tail25:;
                u32 v99 = (u32)self->mUnk10C;
                u64 m134;
                if (v99 != 0) {
                    u32 v100 = self->mUnk108;
                    u32 v101 = (u32)At<u8>((void*)v0, 0xFC);
                    u64 r12 = Fn_memmove((u8*)v0 + 0xC0, (u8*)self + 0xD0, 0x38);
                    At<u32>((void*)v0, 0xF8) = v100;
                    if (!(v101 != 0)) {
                        At<u8>((void*)v0, 0xFC) = 0x1;
                    }
                    m134 = r12;
                } else {
                    At<u8>((void*)v0, 0xFC) = 0x0;
                    m134 = m124;
                }
                u32 v102 = (u32)At<u8>((void*)t23, 0x2C1);
                u32 v103 = (u32)At<u8>((void*)t23, 0x2C3);
                u32 t83 = (u32)(v102 | (v103 << 1));
                u32 v104 = (u32)At<u8>((void*)t23, 0x2C5);
                u32 t84 = (u32)(t83 | (v104 << 2));
                u32 v105 = (u32)self->mUnk1DD;
                u32 t85 = (u32)(t84 | (v105 << 4));
                u32 v106 = self->mUnk164;
                At<u32>((void*)v0, 0x213C) = t85;
                At<u32>((void*)v0, 0x100) = v106;
                u32 v107 = self->mUnk180;
                At<u32>((void*)v0, 0x104) = v107;
                u32 v108 = (u32)self->mUnk11C;
                u32 m138;
                if (v108 == 0) {
                    m138 = 0x0;
                    goto tail26;
                }
                {
                    u64 v109 = self->mUnk110;
                    u32 v110 = self->mUnk118;
                    At<u64>((void*)v0, 0x108) = v109;
                    u32 v111 = (u32)At<u8>((void*)v0, 0x114);
                    At<u32>((void*)v0, 0x110) = v110;
                    if (!(v111 != 0)) {
                        m138 = 0x1;
                        goto tail26;
                    }
                    goto tail27;
                }
                tail26:;
                {
                    At<u8>((void*)v0, 0x114) = (u8)m138;
                }
                tail27:;
                u32 v112 = self->mUnk1EA4;
                At<u32>((void*)v0, 0x128) = v112;
                u32 v113 = self->mUnk1EA8;
                At<u32>((void*)v0, 0x12C) = v113;
                u64 v114 = At<u64>(frame, 0x598);
                u64 m151;
                if (v114 != 0) {
                    u64 v115 = At<u64>(G_710182C348, 0x10);
                    u64 v116 = At<u64>(G_710182C348, 0);
                    u64 t86 = (u64)(v114 - v116);
                    u64 t87 = (u64)(t86 >> 17);
                    u64 t88 = (u64)(t87 & 0x7FFFFFFFFFF8ull);
                    u64 t89 = (u64)((u8*)v115) + t88;
                    u64 v117 = At<u64>((void*)t89, 0x0);
                    u64 v118 = At<u64>(G_710182C348, 0x20);
                    u64 t90 = (u64)((v117 == 0x0ull) ? v118 : v117);
                    u64 m145;
                    if (t90 == 0) {
                        m145 = t90;
                    } else {
                        u64 v119 = At<u64>((void*)t90, 0x0);
                        u64 v120 = At<u64>((void*)v119, 0x30);
                        u64 r13 = ((u64 (*)(u64, u64, f32, f32))v120)(t90, v114, JUNK_S(0), JUNK_S(1));
                        m145 = r13;
                    }
                    m151 = m145;
                } else {
                    m151 = m134;
                }
                u64 v121 = At<u64>(frame, 0xB40);
                u64 m163;
                if (v121 != 0) {
                    u64 v122 = At<u64>(G_710182C348, 0x10);
                    u64 v123 = At<u64>(G_710182C348, 0);
                    u64 t91 = (u64)(v121 - v123);
                    u64 t92 = (u64)(t91 >> 17);
                    u64 t93 = (u64)(t92 & 0x7FFFFFFFFFF8ull);
                    u64 t94 = (u64)((u8*)v122) + t93;
                    u64 v124 = At<u64>((void*)t94, 0x0);
                    u64 v125 = At<u64>(G_710182C348, 0x20);
                    u64 t95 = (u64)((v124 == 0x0ull) ? v125 : v124);
                    u64 m157;
                    if (t95 == 0) {
                        m157 = t95;
                    } else {
                        u64 v126 = At<u64>((void*)t95, 0x0);
                        u64 v127 = At<u64>((void*)v126, 0x30);
                        u64 r14 = ((u64 (*)(u64, u64, f32, f32))v127)(t95, v121, JUNK_S(0), JUNK_S(1));
                        m157 = r14;
                    }
                    m163 = m157;
                } else {
                    m163 = m151;
                }
                m169 = m163;
            }
            tail16:;
            m178 = m169;
        }
        tail6:;
        m186 = m178;
    }
    return m186;
}

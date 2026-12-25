// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_LargeChannelUser_FindLinkedChannel(u64, void*) __asm__("_ZN16LargeChannelUser17FindLinkedChannelEP11ObjectTable");

struct Obj2546EC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x38];
    u32 mUnk70;  // 0x70
    u8 mPad74[0x4];
    u64 mUnk78;  // 0x78
    u8 mPad80[0x8];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x250];
    u8 mUnk2E0;  // 0x2E0
    u8 mPad2E1[0x49F];
    u8 mUnk780;  // 0x780
};

u64 Fn_71002546EC(Obj2546EC* self, u8* a1) __asm__("Fn_71002546EC");

// 0x71002546EC
u64 Fn_71002546EC(Obj2546EC* self, u8* a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m2;
    u64 m7;
    if ((u32)v2 == 0) {
        m2 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0xAC126D56u) {
                m2 = l0;
                goto tail0;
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
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m3;
        if ((u8*)m2 == (u8*)t2) {
            m3 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m2 - v1);
            u64 t4 = (u64)(v4 + t3);
            m3 = t4;
        }
        m7 = m3;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m7, 0x0);
    u64 v6 = self->mUnk30;
    void* m29;
    u64 m109;
    if ((u32)(v5 + 0x1u) == 0) {
        m29 = a1;
        goto tail2;
    }
    {
        u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
        u64 v7 = At<u64>((void*)t7, 0x0);
        if (v7 == 0) {
            m29 = a1;
            goto tail2;
        }
        u32 v8 = At<u32>((void*)v7, 0x18);
        if (v8 != v5) {
            m29 = a1;
            goto tail2;
        }
        u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
        u32 t8 = (u32)(v9 & 0x6u);
        if (t8 != 0x2u) {
            m29 = a1;
            goto tail2;
        }
        u64 v10 = At<u64>((void*)v7, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x10);
        u32 r0 = ((u32 (*)(u64))v11)(v7);
        if (r0 != 0xAC126D56u) {
            m29 = a1;
            goto tail2;
        }
        u64 v12 = At<u64>((void*)v7, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x10);
        u32 r1 = ((u32 (*)(u64))v13)(v7);
        if (r1 != 0xAC126D56u) {
            m29 = a1;
            goto tail2;
        }
        u32 v14 = At<u32>((void*)v7, 0x138);
        if ((s32)v14 < (s32)0x1u) {
            m29 = a1;
            goto tail2;
        }
        u64 v15 = self->mUnk20;
        u64 v16 = At<u64>((void*)v15, 0xF0);
        u64 v17 = (u64)(s32)At<u32>((void*)v15, 0xE8);
        u64 m13;
        u64 m18;
        if ((u32)v17 == 0) {
            m13 = v16;
            goto tail9;
        }
        {
            u64 t9 = (u64)(v17 << 2);
            u64 l2 = v16;
            u64 l3 = t9;
            for (;;) {
                u32 v18 = At<u32>((void*)l2, 0x0);
                if (v18 == 0x6501CF1Du) {
                    m13 = l2;
                    goto tail9;
                } else {
                    u64 t10 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                        u64 nl3 = t10;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m18 = (u64)(u64)G_71013CE3C0;
            goto tail10;
        }
        tail9:;
        {
            u64 t11 = (u64)&((f32*)(v16))[v17];
            u64 m14;
            if ((u8*)m13 == (u8*)t11) {
                m14 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v19 = At<u64>((void*)v15, 0xB0);
                u64 t12 = (u64)(m13 - v16);
                u64 t13 = (u64)(v19 + t12);
                m14 = t13;
            }
            m18 = m14;
        }
        tail10:;
        u32 v20 = At<u32>((void*)m18, 0x0);
        if ((u32)(v20 + 0x1u) == 0) {
            m29 = a1;
            goto tail2;
        }
        u64 t14 = (u64)((u64)v20 & 0x1FFFFull);
        u64 t16 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t14];
        u64 v21 = At<u64>((void*)t16, 0x0);
        if (v21 == 0) {
            m29 = a1;
            goto tail2;
        }
        u32 v22 = At<u32>((void*)v21, 0x18);
        if (v22 != v20) {
            m29 = a1;
            goto tail2;
        }
        u32 v23 = (u32)At<u8>((void*)v21, 0x1C);
        u32 t17 = (u32)(v23 & 0x6u);
        if (t17 != 0x2u) {
            m29 = a1;
            goto tail2;
        }
        u64 v24 = At<u64>((void*)v21, 0x0);
        u64 v25 = At<u64>((void*)v24, 0x10);
        u32 r2 = ((u32 (*)(u64))v25)(v21);
        if (r2 != 0x6501CF1Du) {
            m29 = a1;
            goto tail2;
        }
        u64 v26 = At<u64>((void*)v21, 0x0);
        u64 v27 = At<u64>((void*)v26, 0x10);
        u32 r3 = ((u32 (*)(u64))v27)(v21);
        if (r3 != 0x6501CF1Du) {
            m29 = a1;
            goto tail2;
        }
        u32 v28 = (u32)self->mUnk780;
        u32 v29 = (u32)At<u8>((void*)v21, 0x278);
        u64 v30 = At<u64>((void*)v21, 0x30);
        void* m22;
        if (v28 == 0) {
            m22 = (u8*)v30 + 0x8;
        } else {
            m22 = (u8*)v30 + 0x270;
        }
        u64 t18 = (u64)((v29 == 0x0u) ? (u64)(u64)m22 : (u64)(u64)((u8*)v21 + 0x40));
        m109 = t18;
        goto tail16;
    }
    tail2:;
    {
        u64 v31 = self->mUnk20;
        u64 v32 = At<u64>((void*)v31, 0xF0);
        u64 v33 = (u64)(s32)At<u32>((void*)v31, 0xE8);
        u64 m32;
        u64 m37;
        if ((u32)v33 == 0) {
            m32 = v32;
            goto tail17;
        }
        {
            u64 t19 = (u64)(v33 << 2);
            u64 l4 = v32;
            u64 l5 = t19;
            for (;;) {
                u32 v34 = At<u32>((void*)l4, 0x0);
                if (v34 == 0xAC126D56u) {
                    m32 = l4;
                    goto tail17;
                } else {
                    u64 t20 = (u64)(l5 - 0x4ull);
                    if (l5 != 0x4ull) {
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                        u64 nl5 = t20;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m37 = (u64)(u64)G_71013CE3C0;
            goto tail18;
        }
        tail17:;
        {
            u64 t21 = (u64)&((f32*)(v32))[v33];
            u64 m33;
            if ((u8*)m32 == (u8*)t21) {
                m33 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v35 = At<u64>((void*)v31, 0xB0);
                u64 t22 = (u64)(m32 - v32);
                u64 t23 = (u64)(v35 + t22);
                m33 = t23;
            }
            m37 = m33;
        }
        tail18:;
        u32 v36 = At<u32>((void*)m37, 0x0);
        u64 m102;
        if ((u32)(v36 + 0x1u) == 0) {
            goto tail19;
        }
        {
            u64 t24 = (u64)((u64)v36 & 0x1FFFFull);
            u64 t25 = (u64)((u64)(u64)m29 + (t24 << 4));
            u64 t26 = (u64)((u8*)t25) + 0x570160ull;
            u64 v37 = At<u64>((void*)t26, 0x0);
            if (v37 == 0) {
                goto tail19;
            }
            u32 v38 = At<u32>((void*)v37, 0x18);
            if (v38 != v36) {
                goto tail19;
            }
            u32 v39 = (u32)At<u8>((void*)v37, 0x1C);
            u32 t27 = (u32)(v39 & 0x6u);
            if (t27 != 0x2u) {
                goto tail19;
            }
            u64 v40 = At<u64>((void*)v37, 0x0);
            u64 v41 = At<u64>((void*)v40, 0x10);
            u32 r4 = ((u32 (*)(u64))v41)(v37);
            if (r4 != 0xAC126D56u) {
                goto tail19;
            }
            u64 v42 = At<u64>((void*)v37, 0x0);
            u64 v43 = At<u64>((void*)v42, 0x10);
            u32 r5 = ((u32 (*)(u64))v43)(v37);
            if (r5 != 0xAC126D56u) {
                goto tail19;
            }
            u64 r6 = Fn_LargeChannelUser_FindLinkedChannel(v37, m29);
            if (!(r6 != 0)) {
                goto tail19;
            }
            m102 = (u64)(u64)(u8*)r6 + 0x18;
            goto tail25;
        }
        tail19:;
        {
            u32 v44 = (u32)self->mUnk780;
            u64 m95;
            if (v44 == 0) {
                u32 v45 = (u32)self->mUnk2E0;
                u64 m88;
                if (v45 == 0) {
                    u64 v46 = self->mUnk20;
                    u64 v47 = At<u64>((void*)v46, 0xF0);
                    u64 v48 = (u64)(s32)At<u32>((void*)v46, 0xE8);
                    u64 m49;
                    u64 m54;
                    if ((u32)v48 == 0) {
                        m49 = v47;
                        goto tail26;
                    }
                    {
                        u64 t28 = (u64)(v48 << 2);
                        u64 l6 = v47;
                        u64 l7 = t28;
                        for (;;) {
                            u32 v49 = At<u32>((void*)l6, 0x0);
                            if (v49 == 0x97EE0FEAu) {
                                m49 = l6;
                                goto tail26;
                            } else {
                                u64 t29 = (u64)(l7 - 0x4ull);
                                if (l7 != 0x4ull) {
                                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                                    u64 nl7 = t29;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m54 = (u64)(u64)G_71013CE3C0;
                        goto tail27;
                    }
                    tail26:;
                    {
                        u64 t30 = (u64)&((f32*)(v47))[v48];
                        u64 m50;
                        if ((u8*)m49 == (u8*)t30) {
                            m50 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v50 = At<u64>((void*)v46, 0xB0);
                            u64 t31 = (u64)(m49 - v47);
                            u64 t32 = (u64)(v50 + t31);
                            m50 = t32;
                        }
                        m54 = m50;
                    }
                    tail27:;
                    u32 v51 = At<u32>((void*)m54, 0x0);
                    u64 m81;
                    if ((u32)(v51 + 0x1u) == 0) {
                        goto tail28;
                    }
                    {
                        u64 t33 = (u64)((u64)v51 & 0x1FFFFull);
                        u64 t34 = (u64)((u64)(u64)m29 + (t33 << 4));
                        u64 t35 = (u64)((u8*)t34) + 0x570160ull;
                        u64 v52 = At<u64>((void*)t35, 0x0);
                        if (v52 == 0) {
                            goto tail28;
                        }
                        u32 v53 = At<u32>((void*)v52, 0x18);
                        if (v53 != v51) {
                            goto tail28;
                        }
                        u32 v54 = (u32)At<u8>((void*)v52, 0x1C);
                        u32 t36 = (u32)(v54 & 0x6u);
                        if (t36 != 0x2u) {
                            goto tail28;
                        }
                        u64 v55 = At<u64>((void*)v52, 0x0);
                        u64 v56 = At<u64>((void*)v55, 0x10);
                        u32 r7 = ((u32 (*)(u64))v56)(v52);
                        if (r7 != 0x97EE0FEAu) {
                            goto tail28;
                        }
                        u64 v57 = At<u64>((void*)v52, 0x0);
                        u64 v58 = At<u64>((void*)v57, 0x10);
                        u32 r8 = ((u32 (*)(u64))v58)(v52);
                        if (r8 != 0x97EE0FEAu) {
                            goto tail28;
                        }
                        u64 v59 = self->mUnk78;
                        u64 v60 = (u64)(s32)self->mUnk70;
                        u64 t37 = (u64)(v59 + (u64)(s64)(s32)(u32)v60 * (u64)(s64)(s32)0x14u);
                        u64 m64;
                        if ((s32)(u32)v60 < (s32)0x1u) {
                            m64 = v59;
                        } else {
                            u64 t38 = (u64)&((f32*)(v60))[v60];
                            u32 v61 = At<u32>((void*)v52, 0x658);
                            u64 t39 = (u64)(t38 << 2);
                            u64 t40 = (u64)(((unsigned __int128)(u64)t39 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                            u64 t41 = (u64)(t40 >> 4);
                            u64 m58;
                            u64 l8 = v59;
                            u64 l9 = t41;
                            for (;;) {
                                u64 t42 = (u64)(l9 >> 1);
                                u64 t43 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l9 >> 1));
                                u64 t45 = (u64)(l8 + t42 * 0x14ull);
                                u32 v62 = At<u32>((void*)t45, 0x0);
                                u64 t46 = (u64)(t42);
                                if ((v62 < v61))  // cold
                                    t46 = (u64)((u64)((u64)(l9 + t43)));  // cold
                                u64 t47 = (u64)((v62 < v61) ? (u64)(u64)((u8*)t45 + 0x14) : l8);
                                if ((s64)t46 > (s64)0x0ull) {
                                    u64 nl8 = t47;
                                    u64 nl9 = t46;
                                    l8 = nl8;
                                    l9 = nl9;
                                    continue;
                                } else {
                                    m58 = t47;
                                    break;
                                }
                            }
                            m64 = m58;
                        }
                        u64 m66;
                        if ((u8*)t37 == (u8*)m64) {
                            goto tail30;
                        }
                        {
                            u32 v63 = At<u32>((void*)v52, 0x658);
                            u32 v64 = At<u32>((void*)m64, 0x0);
                            if (!(v63 >= v64)) {
                                goto tail30;
                            }
                            u64 v65 = self->mUnk88;
                            if (v65 == 0) {
                                goto tail30;
                            }
                            u64 t48 = (u64)(m64 - v59);
                            u64 t49 = (u64)((s64)t48 >> 2);
                            u64 t50 = (u64)(v65 + t49 * 0x66666666666666D8ull);
                            m66 = t50;
                            goto tail32;
                        }
                        tail30:;
                        {
                            u64 v66 = self->mUnk30;
                            m66 = (u64)(u64)(u8*)v66 + 0x48;
                        }
                        tail32:;
                        m81 = m66;
                        goto tail33;
                    }
                    tail28:;
                    {
                        m81 = (u64)(u64)(u8*)v6 + 0x48;
                    }
                    tail33:;
                    m88 = m81;
                } else {
                    m88 = (u64)(u64)(u8*)self + 0xA8;
                }
                m95 = m88;
            } else {
                m95 = (u64)(u64)(u8*)v6 + 0x280;
            }
            m102 = m95;
        }
        tail25:;
        m109 = m102;
    }
    tail16:;
    return m109;
}

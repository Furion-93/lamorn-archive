// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D67AA[] __asm__("g_71013D67AA");
extern u8 G_7101809EB8[] __asm__("g_7101809EB8");
void Fn_71001E4C1C(void*, u32) __asm__("Fn_71001E4C1C");
u64 Fn_71001FB630(void*, void*, u32, void*) __asm__("Fn_71001FB630");
u32 Fn_7100270460(void*, void*) __asm__("Fn_7100270460");
void Fn_71004028C0(u64, void*, void*, u32, void*, void*, void*) __asm__("Fn_71004028C0");
u64 Fn_710060070C(void*, void*, void*, void*) __asm__("Fn_710060070C");
u32 Fn_7100600A2C(u64, void*, u32, void*) __asm__("Fn_7100600A2C");
u64 Fn_7100605000(void*, void*, u32, void*, void*) __asm__("Fn_7100605000");
u64 Fn_CastEntity404288(u64) __asm__("_Z16CastEntity404288P10EntityBase");
u64 Fn_FindCastEntity4042D0(u64, void*) __asm__("_Z20FindCastEntity4042D0RK8ParamSetP11EntityWorld");
u64 Fn_FindCastEntity7000BC(u64, void*) __asm__("_Z20FindCastEntity7000BCRK8ParamSetP11EntityWorld");
u32 Fn_FindKeyIndex(void*, u64, f32) __asm__("_Z12FindKeyIndexfP11EntityWorldRK8ParamSet");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_ParamUserUnk18(void*) __asm__("_Z14ParamUserUnk18PK9ParamUser");

struct Obj6000F0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0xC];
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
};

void Init6000F0(Obj6000F0* self, u8* a1, u8* a2);

// 0x71006000F0
void Init6000F0(Obj6000F0* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x1100];
    u64 v0 = self->mUnk08;
    At<u32>(frame, 0x10F8) = 0xFFFFFFFF;
    At<u32>(frame, 0x10FC) = 0xFFFFFFFF;
    u32 v1 = At<u32>((void*)v0, 0x174);
    void* m538;
    u64 m529;
    void* m526;
    if (v1 != 0xAu) {
        if (!(v1 > 0xCu)) {
            switch (v1) {
                case 1:
                {
                    u64 t0 = (u64)(a2) + 0x6F0268ull;
                    u64 v2 = At<u64>((void*)t0, 0x0);
                    u64 v3 = At<u64>((void*)v2, 0x20);
                    if (!(v3 == 0)) {
                        u32 v4 = At<u32>((void*)v3, 0x18);
                        if (!((u32)(v4 + 0x1u) == 0)) {
                            m538 = (frame + 0x10F8);
                            m529 = (u64)v4;
                            m526 = a1;
                            goto tail0;
                        }
                    }
                }
                break;
                case 0:
                {
                    u32 v5 = (u32)At<u8>((void*)v0, 0x1CA);
                    u64 v6 = At<u64>(a1, 0x0);
                    At<u32>(frame, 0xB50) = 0x0;
                    At<u8>(frame, 0xB54) = 0x0;
                    At<u32>(frame, 0xB58) = 0x0;
                    At<u64>(frame, 0xBE0) = 0x0;
                    u64 v7 = At<u64>((void*)v6, 0x100);
                    At<u64>(frame, 0xBE8) = 0x0;
                    At<void*>(frame, 0xBF0) = (frame + 0xB5C);
                    u32 r0 = ((u32 (*)(void*))v7)(a1);
                    if (v5 == 0) {
                        Fn_71001FB630(a1, (u8*)a2 + 0x38, (u64)(u32)r0, (frame + 0xB50));  // warm 10
                    } else {
                        At<void*>(frame, 0x5A8) = G_7101809EB8;
                        Fn_7100605000(a1, (u8*)a2 + 0x38, (u64)(u32)r0, (frame + 0x5A8), (frame + 0xB50));
                    }
                    u32 v8 = At<u32>(frame, 0xB50);
                    u32 m10;
                    if (v8 == 0) {
                        m10 = 0xFFFFFFFF;
                    } else {
                        u64 v9 = At<u64>(a1, 0x20);
                        u64 v10 = At<u64>((void*)v9, 0x90);
                        u32 v11 = At<u32>((void*)v10, 0x0);
                        u32 t1 = (u32)(0x3039u + v11 * 0x41C64E6Du);
                        At<u32>((void*)v10, 0x0) = t1;
                        u32 t2 = (u32)(t1 >> 16);
                        u32 t3 = (u32)(v8 == 0 ? 0 : ((s32)t2 == (u32)1 << 31 && (s32)v8 == -1) ? (s32)t2 : (s32)t2 / (s32)v8);
                        u32 t4 = (u32)(t2 - t3 * v8);
                        u64 v12 = At<u64>(frame, 0xBF0);
                        u64 t5 = (u64)&((f32*)((u8*)v12))[(u64)(u32)t4];
                        u32 v13 = At<u32>((void*)t5, 0x0);
                        m10 = v13;
                    }
                    u64 v14 = At<u64>(frame, 0xBE8);
                    if (!(v14 == 0)) {
                        HeapFreeSel((void*)v14);  // inline HeapFreeSel
                    }
                    if (!((u32)(m10 + 0x1u) == 0)) {
                        m538 = (frame + 0x10F8);
                        m529 = (u64)m10;
                        m526 = a1;
                        goto tail0;
                    }
                }
                break;
                case 5:
                {
                    Fn_710060070C(self, a2, (frame + 0x10FC), (frame + 0x10F8));
                    u32 v21 = At<u32>(frame, 0x10FC);
                    if (!((u32)(v21 + 0x1u) == 0)) {
                        m538 = (frame + 0x10F8);
                        m529 = (u64)v21;
                        m526 = a1;
                        goto tail0;
                    }
                }
                break;
                case 6:
                {
                    u64 v22 = At<u64>(a1, 0x0);
                    u64 v23 = At<u64>((void*)v22, 0xB8);
                    u32 r5 = ((u32 (*)(void*))v23)(a1);
                    if (!((u32)((u32)r5 + 0x1u) == 0)) {
                        u32 t11 = (u32)((u32)r5 & 0x1FFFFu);
                        u64 t12 = (u64)((u64)(u64)a2 + ((u64)(u32)t11 << 4));
                        u64 t13 = (u64)((u8*)t12) + 0x570160ull;
                        u64 v24 = At<u64>((void*)t13, 0x0);
                        if (!(v24 == 0)) {
                            u32 v25 = At<u32>((void*)v24, 0x18);
                            if (!(v25 != (u32)r5)) {
                                u32 v26 = (u32)At<u8>((void*)v24, 0x1C);
                                u32 t14 = (u32)(v26 & 0x6u);
                                if (!(t14 != 0x2u)) {
                                    u64 v27 = At<u64>((void*)v24, 0x20);
                                    if (!(v27 == 0)) {
                                        u32 r6 = Fn_FindKeyIndex(a2, v27, 2.0f);
                                        if (!((u32)((u32)r6 + 0x1u) == 0)) {
                                            m538 = (frame + 0x10F8);
                                            m529 = (u64)(u32)r6;
                                            m526 = a1;
                                            goto tail0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                break;
                case 7:
                case 10:
                {
                }
                break;
                case 8:
                {
                    u64 v28 = At<u64>(a1, 0x0);
                    u64 v29 = At<u64>((void*)v28, 0xB8);
                    u32 r7 = ((u32 (*)(void*))v29)(a1);
                    if (!((u32)((u32)r7 + 0x1u) == 0)) {
                        u32 t15 = (u32)((u32)r7 & 0x1FFFFu);
                        u64 t16 = (u64)((u64)(u64)a2 + ((u64)(u32)t15 << 4));
                        u64 t17 = (u64)((u8*)t16) + 0x570160ull;
                        u64 v30 = At<u64>((void*)t17, 0x0);
                        if (!(v30 == 0)) {
                            u32 v31 = At<u32>((void*)v30, 0x18);
                            if (!(v31 != (u32)r7)) {
                                u32 v32 = (u32)At<u8>((void*)v30, 0x1C);
                                u32 t18 = (u32)(v32 & 0x6u);
                                if (!(t18 != 0x2u)) {
                                    u64 v33 = At<u64>((void*)v30, 0x20);
                                    if (!(v33 == 0)) {
                                        u64 v34 = At<u64>((void*)v33, 0x20);
                                        u64 r8 = Fn_FindCastEntity7000BC(v34, a2);
                                        if (!(r8 == 0)) {
                                            u64 r9 = Fn_ParamUserUnk18(a1);
                                            u32 v35 = At<u32>((void*)r9, 0x0);
                                            u32 r10 = Fn_7100600A2C(r8, a2, (u64)v35, (u8*)self + 0x28);
                                            if (!((u32)((u32)r10 + 0x1u) == 0)) {
                                                m538 = (frame + 0x10F8);
                                                m529 = (u64)(u32)r10;
                                                m526 = a1;
                                                goto tail0;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                break;
                case 11:
                {
                    u64 v36 = At<u64>(a1, 0x0);
                    u64 v37 = At<u64>((void*)v36, 0xD0);
                    u32 r11 = ((u32 (*)(void*))v37)(a1);
                    if (!((u32)((u32)r11 + 0x1u) == 0)) {
                        m538 = (frame + 0x10F8);
                        m529 = (u64)(u32)r11;
                        m526 = a1;
                        goto tail0;
                    }
                }
                break;
                case 4:
                {
                    u64 v38 = At<u64>(a1, 0x0);
                    u64 v39 = At<u64>((void*)v38, 0xB8);
                    u32 r12 = ((u32 (*)(void*))v39)(a1);
                    if (!((u32)((u32)r12 + 0x1u) == 0)) {
                        m538 = (frame + 0x10F8);
                        m529 = (u64)(u32)r12;
                        m526 = a1;
                        goto tail0;
                    }
                }
                break;
                case 2:
                case 3:
                {
                    u64 v40 = At<u64>(a1, 0x20);
                    u64 v41 = At<u64>((void*)v40, 0x38);
                    u32 r13 = Fn_7100270460(a2, (u8*)v41 + 0x3C);
                    if (!((u32)((u32)r13 + 0x1u) == 0)) {
                        m538 = (frame + 0x10F8);
                        m529 = (u64)(u32)r13;
                        m526 = a1;
                        goto tail0;
                    }
                }
                break;
                case 12:
                {
                    u64 v42 = At<u64>(a1, 0x0);
                    u64 v43 = At<u64>((void*)v42, 0x110);
                    u32 r14 = ((u32 (*)(void*))v43)(a1);
                    if (!((u32)((u32)r14 + 0x1u) == 0)) {
                        m538 = (frame + 0x10F8);
                        m529 = (u64)(u32)r14;
                        m526 = a1;
                        goto tail0;
                    }
                }
                break;
                case 9:
                {
                    u64 v44 = At<u64>(a1, 0x20);
                    u64 r15 = Fn_FindCastEntity4042D0(v44, a2);
                    u64 r16 = Fn_CastEntity404288(r15);
                    if (!(r16 == 0)) {
                        At<u32>(frame, 0xB50) = 0x0;
                        At<u8>(frame, 0xB54) = 0x0;
                        At<void*>(frame, 0x10F0) = (frame + 0xB5C);
                        At<u32>(frame, 0xB58) = 0x0;
                        At<u64>(frame, 0x10E0) = 0x0;
                        At<void*>(frame, 0xB48) = (frame + 0x5B4);
                        At<u64>(frame, 0x10E8) = 0x0;
                        At<u32>(frame, 0x5A8) = 0x0;
                        At<u8>(frame, 0x5AC) = 0x0;
                        At<u32>(frame, 0x5B0) = 0x0;
                        At<u64>(frame, 0xB38) = 0x0;
                        At<u64>(frame, 0xB40) = 0x0;
                        At<u32>(frame, 0x0) = 0x0;
                        At<u8>(frame, 0x4) = 0x0;
                        At<u32>(frame, 0x8) = 0x0;
                        At<u64>(frame, 0x590) = 0x0;
                        At<u64>(frame, 0x598) = 0x0;
                        At<void*>(frame, 0x5A0) = (frame + 0xC);
                        Fn_71001E4C1C((frame + 0xB50), 0x40);
                        Fn_71001E4C1C((frame + 0x5A8), 0x40);
                        Fn_71001E4C1C((frame + 0x0), 0x40);
                        u64 v45 = self->mUnk08;
                        Fn_71004028C0(r16, a2, (u8*)v45 + 0x20, 0x0, (frame + 0xB50), (frame + 0x5A8), (frame + 0x0));
                        u32 v46 = (u64)(s32)At<u32>(frame, 0xB50);
                        u64 m137;
                        if ((u32)v46 == 0) {
                            m137 = 0xFFFFFFFF;
                        } else {
                            u64 v47 = At<u64>(frame, 0x10F0);
                            u64 t19 = (u64)((u64)(s64)(s32)(u32)v46 * (u64)(s64)(s32)0x2Cu);
                            u64 m132;
                            f32 l0 = 3.4028234663852886e+38f;
                            u64 l1 = 0xFFFFFFFF;
                            u64 l2 = t19;
                            u64 l3 = (u64)((u64)v47 + 0x1C);
                            for (;;) {
                                f32 v48 = At<f32>((void*)l3, 0x0);
                                f32 m128;
                                u64 m129;
                                if (!(l0 > v48)) {
                                    m128 = l0;
                                    m129 = l1;
                                } else {
                                    u32 v49 = At<u32>((void*)l3, -0x10);
                                    m128 = v48;
                                    m129 = (u64)v49;
                                }
                                u64 t20 = (u64)(l2 - 0x2Cull);
                                if (l2 != 0x2Cull) {
                                    f32 nl0 = m128;
                                    u64 nl1 = m129;
                                    u64 nl2 = t20;
                                    u64 nl3 = (u64)((u64)l3 + 0x2C);
                                    l0 = nl0;
                                    l1 = nl1;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    m132 = m129;
                                    break;
                                }
                            }
                            m137 = m132;
                        }
                        u64 v50 = At<u64>(frame, 0x598);
                        Fn_Free(v50);
                        u64 v51 = At<u64>(frame, 0xB40);
                        Fn_Free(v51);
                        u64 v52 = At<u64>(frame, 0x10E8);
                        Fn_Free(v52);
                        if (!((u32)((u32)m137 + 0x1u) == 0)) {
                            m538 = (frame + 0x10F8);
                            m529 = m137;
                            m526 = a1;
                            goto tail0;
                        }
                    }
                }
                break;
            }
        }
    } else {
        u64 t21 = (u64)(a2) + 0x6F0268ull;
        u64 v53 = At<u64>((void*)t21, 0x0);
        u64 v54 = At<u64>((void*)v53, 0x20);
        if (!(v54 == 0)) {
            self->mUnk1C = 0xFFFFFFFF;
            u64 v55 = At<u64>((void*)v54, 0xF0);
            u64 v56 = (u64)(s32)At<u32>((void*)v54, 0xE8);
            u64 m198;
            u64 m205;
            if ((u32)v56 == 0) {
                m198 = v55;
                goto tail1;
            }
            {
                u64 t22 = (u64)(v56 << 2);
                u64 l4 = v55;
                u64 l5 = t22;
                for (;;) {
                    u32 v57 = At<u32>((void*)l4, 0x0);
                    if (v57 == 0x23766EB1u) {
                        m198 = l4;
                        goto tail1;
                    } else {
                        u64 t23 = (u64)(l5 - 0x4ull);
                        if (l5 != 0x4ull) {
                            u64 nl4 = (u64)((u64)l4 + 0x4);
                            u64 nl5 = t23;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m205 = (u64)(u64)G_71013CE3C0;
                goto tail2;
            }
            tail1:;
            {
                u64 t24 = (u64)&((f32*)(v55))[v56];
                u64 m201;
                if (m198 == t24) {
                    m201 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v58 = At<u64>((void*)v54, 0xB0);
                    u64 t25 = (u64)(m198 - v55);
                    u64 t26 = (u64)(v58 + t25);
                    m201 = t26;
                }
                m205 = m201;
            }
            tail2:;
            u32 v59 = At<u32>((void*)m205, 0x0);
            EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a2, v59, 0x23766EB1u);
            if (ent0) {
                u64 v60 = (u64)ent0;
                u32 v67 = At<u32>((void*)v60, 0x3E8);
                EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a2, v67, 0x3254E042u);
                if (ent1) {
                    u64 v68 = (u64)ent1;
                    u64 v73 = At<u64>((void*)v68, 0x30);
                    u32 v74 = (u32)At<u8>((void*)v73, 0x80);
                    if (!(v74 == 0)) {
                        u32 v75 = (u32)At<u8>((void*)v73, 0x81);
                        if (v75 == 0) {
                            goto tail3;
                        }
                        {
                            u64 v76 = At<u64>((void*)v68, 0x148);
                            u64 v77 = At<u64>((void*)v68, 0x150);
                            u64 v78 = At<u64>((void*)v68, 0x158);
                            u64 m213;
                            u32 m228;
                            if (v76 != 0) {
                                u64 t35 = (u64)(v78 & 0x1ull);
                                m213 = t35;
                                goto tail4;
                            }
                            {
                                u64 t36 = (u64)(v78 & 0x1ull);
                                u64 t37 = (u64)(t36 | v77);
                                u32 t38 = (u32)(((v78 != 0x0ull) ? t37 == 0x0ull : 1) ? 1 : 0);
                                if (v77 != 0) {
                                    m213 = t36;
                                    goto tail4;
                                }
                                if (t38 == 0) {
                                    m213 = t36;
                                    goto tail4;
                                }
                                u64 v79 = At<u64>((void*)v68, 0x160);
                                u32 m212;
                                if (v79 != 0) {
                                    m213 = t36;
                                    goto tail4;
                                } else {
                                    goto tail7;
                                }
                                tail7:;
                                {
                                    u32 v80 = At<u32>((void*)v68, 0x124);
                                    u32 m211;
                                    if (v80 != 0) {
                                        m211 = v80;
                                    } else {
                                        u64 v81 = At<u64>((void*)v68, 0x30);
                                        u32 v82 = At<u32>((void*)v81, 0x8);
                                        m211 = v82;
                                    }
                                    m212 = m211;
                                }
                                m228 = m212;
                                goto tail9;
                            }
                            tail4:;
                            {
                                u64 t39 = (u64)(v76 + (u64)((s64)v78 >> 1));
                                u64 m215;
                                if (m213 == 0) {
                                    m215 = v77;
                                } else {
                                    u64 v83 = At<u64>((void*)t39, 0x0);
                                    u64 t40 = (u64)((u8*)v83) + v77;
                                    u64 v84 = At<u64>((void*)t40, 0x0);
                                    m215 = v84;
                                }
                                u64 r27 = ((u64 (*)(u64, void*))m215)(t39, a2);
                                u32 v85 = At<u32>((void*)r27, 0x0);
                                u32 m218;
                                if (v85 != 0) {
                                    m218 = v85;
                                } else {
                                    u32 v86 = At<u32>((void*)v68, 0x124);
                                    u32 m217;
                                    if (v86 != 0) {
                                        m217 = v86;
                                    } else {
                                        u64 v87 = At<u64>((void*)v68, 0x30);
                                        u32 v88 = At<u32>((void*)v87, 0x8);
                                        m217 = v88;
                                    }
                                    m218 = m217;
                                }
                                m228 = m218;
                            }
                            tail9:;
                            u32 v89 = At<u32>((void*)v73, 0x40);
                            if (!((u32)(v89 & m228) == 0)) {
                                goto tail3;
                            }
                            goto tail10;
                        }
                        tail3:;
                        {
                            m538 = (u8*)v60 + 0x3EC;
                            m529 = (u64)v67;
                            m526 = a1;
                            goto tail0;
                        }
                        tail10:;
                    }
                }
            }
        }
    }
    goto tail11;
    tail0:;
    {
        u32 v90 = At<u32>((void*)m538, 0x0);
        self->mUnk1C = (u32)m529;
        self->mUnk20 = v90;
        u64 v91 = At<u64>((void*)m526, 0x0);
        u64 v92 = At<u64>((void*)v91, 0x108);
        ((u64 (*)(void*, u64))v92)(m526, (u64)(u32)m529);
    }
    tail11:;
}

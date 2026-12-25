// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100BFDBC4[] __asm__("g_7100BFDBC4");
extern ENGINE_API u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CB29C[] __asm__("g_71013CB29C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71002BF074(u64, void*) __asm__("Fn_71002BF074");
u64 Fn_710058336C(u64, void*) __asm__("Fn_710058336C");
u64 Fn_710058350C(void*, u64, u64) __asm__("Fn_710058350C");
u64 Fn_7100583564(u64) __asm__("Fn_7100583564");
void Fn_71005FB89C(u64, u64, u32) __asm__("Fn_71005FB89C");
u64 Fn_71006BE930(u64, void*) __asm__("Fn_71006BE930");
u64 Fn_710073F1C4(u64, u64) __asm__("Fn_710073F1C4");
u64 Fn_7100F887A4(u64, u64) __asm__("Fn_7100F887A4");
void Fn_CEntityComponent_SendState(void*, u32, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_CastEntity583324(u64) __asm__("_Z16CastEntity583324P10EntityBase");
u64 Fn_FindEntity678EBC(u64, u64) __asm__("_Z16FindEntity678EBCRK8ParamSetP11EntityWorld");
u64 Fn_FlaggedKeyTable_AnyKeyFlagged(u64) __asm__("_ZNK15FlaggedKeyTable13AnyKeyFlaggedEv");
void Fn_Init583698(u64, u64) __asm__("_Z10Init583698P9Obj583698Ph");

struct Obj582ED8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB8];
    u32 mUnkE0;  // 0xE0
    u32 mUnkE4;  // 0xE4
    u8 mPadE8[0x38];
    u32 mUnk120;  // 0x120
    u8 mPad124[0x4];
    u64 mUnk128;  // 0x128
    u8 mPad130[0x4];
    u32 mUnk134;  // 0x134
    u8 mPad138[0x4];
    u32 mUnk13C;  // 0x13C
    u8 mPad140[0x38];
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u32 mUnk188;  // 0x188
    u8 mPad18C[0x159];
    u8 mUnk2E5;  // 0x2E5
    u8 mPad2E6[0x3];
    u8 mUnk2E9;  // 0x2E9
    u8 mUnk2EA;  // 0x2EA
    u8 mUnk2EB;  // 0x2EB
    u8 mPad2EC[0x1];
    u8 mUnk2ED;  // 0x2ED
};

u64 Fn_7100582ED8(Obj582ED8* self, u64 a1, u64 a2) __asm__("Fn_7100582ED8");

// 0x7100582ED8
u64 Fn_7100582ED8(Obj582ED8* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x60];
    u64 m416;
    if ((u32)a2 == 0) {
        self->mUnk2E5 = 0x1;
        u32 v0 = (u32)self->mUnk2ED;
        self->mUnk2E9 = (u8)v0;
        Fn_CEntityComponent_SendState(self, 0x6CAD6F81, a1);
        u32 v1 = self->mUnkE4;
        u64 m4;
        if ((u32)(v1 + 0x1u) == 0) {
            goto tail0;
        }
        {
            u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
            u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;
            u64 v2 = At<u64>((void*)t2, 0x0);
            if (v2 == 0) {
                goto tail0;
            }
            u32 v3 = At<u32>((void*)v2, 0x18);
            if (v3 != v1) {
                goto tail0;
            }
            u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
            u32 t3 = (u32)(v4 & 0x6u);
            if (t3 != 0x2u) {
                goto tail0;
            }
            m4 = v2;
            goto tail2;
        }
        tail0:;
        {
            m4 = 0x0;
        }
        tail2:;
        u64 r1 = Fn_CastEntity583324(m4);
        u64 m12;
        if (r1 == 0) {
            m12 = r1;
        } else {
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_7100BFDBC4;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            u64 r2 = Fn_710058336C(r1, (frame + 0x0));
            m12 = r2;
        }
        u32 v5 = self->mUnkE0;
        u64 m52;
        if ((u32)(v5 + 0x1u) == 0) {
            m52 = m12;
        } else {
            u64 t4 = (u64)((u64)v5 & 0x1FFFFull);
            u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
            u64 t6 = (u64)((u8*)t5) + 0x570160ull;
            u64 v6 = At<u64>((void*)t6, 0x0);
            u64 m43;
            if (v6 == 0) {
                m43 = m12;
            } else {
                u32 v7 = At<u32>((void*)v6, 0x18);
                u64 m34;
                if (v7 != v5) {
                    m34 = m12;
                } else {
                    u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                    u32 t7 = (u32)(v8 & 0x6u);
                    u64 m25;
                    if (t7 != 0x2u) {
                        m25 = m12;
                    } else {
                        u64 v9 = At<u64>((void*)v6, 0x0);
                        u64 v10 = At<u64>((void*)v9, 0x10);
                        u64 r3 = ((u64 (*)(u64))v10)(v6);
                        u64 m18;
                        if ((u32)r3 != 0x228A335Du) {
                            m18 = r3;
                        } else {
                            u64 r4 = Fn_71006BE930(v6, G_71013CE3C0);
                            m18 = r4;
                        }
                        m25 = m18;
                    }
                    m34 = m25;
                }
                m43 = m34;
            }
            m52 = m43;
        }
        m416 = m52;
    } else {
        u64 m396;
        if ((u32)a2 == 0x2u) {
            u32 v11 = self->mUnk134;
            self->mUnk2E5 = 0x0;
            self->mUnk2ED = 0x0;
            if ((u32)(v11 + 0x1u) == 0) {
                goto tail3;
            }
            {
                u64 t8 = (u64)((u64)v11 & 0x1FFFFull);
                u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
                u64 t10 = (u64)((u8*)t9) + 0x570160ull;
                u64 v12 = At<u64>((void*)t10, 0x0);
                if (v12 == 0) {
                    goto tail3;
                }
                u32 v13 = At<u32>((void*)v12, 0x18);
                if (v13 != v11) {
                    goto tail3;
                }
                u32 v14 = (u32)At<u8>((void*)v12, 0x1C);
                u32 t11 = (u32)(v14 & 0x6u);
                if (t11 != 0x2u) {
                    goto tail3;
                }
                u64 v15 = At<u64>((void*)v12, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x10);
                u64 r5 = ((u64 (*)(u64))v16)(v12);
                if ((u32)r5 != 0x931B692Fu) {
                    goto tail3;
                }
                {
                    u32 v17 = At<u32>((void*)v12, 0x258);
                    At<u64>(frame, 0x38) = v12;
                    if (((v17 >> 31) & 1) != 0) {
                        goto tail8;
                    }
                    {
                        u64 v18 = At<u64>((void*)v12, 0x30);
                        u32 v19 = At<u32>((void*)v18, 0x18);
                        if ((s32)v17 >= (s32)v19) {
                            goto tail8;
                        }
                        {
                            u64 v20 = At<u64>((void*)v18, 0x20);
                            u64 t12 = (u64)(v20 + (u64)(u64)(u32)v17 * (u64)(u64)(u32)0x1D8u);
                            u32 v21 = (u32)self->mUnk2EA;
                            u32 v22 = At<u32>((void*)t12, 0x1AC);
                            u32 m93;
                            if (!(v22 == 0x1u)) {
                                if (!(v21 == 0)) {
                                    goto tail9;
                                }
                                m93 = 0x0;
                                goto tail10;
                            }
                            {
                                if (v21 != 0) {
                                    goto tail11;
                                } else {
                                    u64 r6 = Fn_7100583564(v12);
                                    if ((((u32)r6 >> 0) & 1) != 0) {
                                        u64 v23 = self->mUnk20;
                                        u64 r7 = Fn_FindEntity678EBC(v23, a1);
                                        if (r7 == 0) {
                                            goto tail12;
                                        } else {
                                            u64 r8 = Fn_FlaggedKeyTable_AnyKeyFlagged(r7);
                                            if ((((u32)r8 >> 0) & 1) != 0) {
                                                goto tail12;
                                            } else {
                                                u64 r9 = Fn_710073F1C4(v23, a1);
                                                if (r9 == 0) {
                                                    goto tail12;
                                                } else {
                                                    u64 r10 = Fn_7100F887A4(r9, a1);
                                                    if ((((u32)r10 >> 0) & 1) == 0) {
                                                        goto tail12;
                                                    } else {
                                                        goto tail11;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        goto tail12;
                                    }
                                    tail12:;
                                    {
                                        u32 v24 = (u32)self->mUnk2EA;
                                        if (v24 != 0) {
                                            goto tail11;
                                        } else {
                                            m93 = v24;
                                            goto tail10;
                                        }
                                    }
                                }
                                tail11:;
                                {
                                    u32 v25 = self->mUnk120;
                                    self->mUnk2EA = 0x0;
                                    At<u32>(self, 0x140) = 0xFFFFFFFF;
                                    if (!((s32)v25 <= (s32)0x0u)) {
                                        u64 v26 = self->mUnk128;
                                        u32 v27 = self->mUnk134;
                                        u64 l0 = 0x0;
                                        u64 l1 = v26;
                                        for (;;) {
                                            u32 v28 = At<u32>((void*)l1, 0x0);
                                            if (v28 != v27) {
                                                if ((u64)v25 != (u64)((u64)l0 + 0x1)) {
                                                    u64 nl0 = (u64)((u64)l0 + 0x1);
                                                    u64 nl1 = (u64)((u64)l1 + 0x8);
                                                    l0 = nl0;
                                                    l1 = nl1;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                At<u32>(self, 0x140) = (u32)l0;
                                                break;
                                            }
                                        }
                                    }
                                    self->mUnk13C = 0xFFFFFFFF;
                                    Fn_71005FB89C(v12, a1, 0x0);
                                    u32 v29 = (u32)self->mUnk2E9;
                                    self->mUnk2ED = (u8)v29;
                                }
                                goto tail19;
                            }
                            tail10:;
                            {
                                u64 v30 = At<u64>(G_71013CB294, 0);
                                u64 v31 = At<u64>(G_71013CB29C, 0);
                                u32 v32 = At<u32>(G_71013CB29C, 0x8);
                                self->mUnk134 = 0xFFFFFFFF;
                                At<u64>(self, 0x140) = 0xFFFFFFFF;
                                self->mUnk188 = v32;
                                u32 v33 = (u32)self->mUnk2EB;
                                self->mUnk178 = v30;
                                self->mUnk180 = v31;
                                if (!(v33 != 0)) {
                                    self->mUnk13C = 0xFFFFFFFF;
                                }
                                if (!(((m93 >> 0) & 1) != 0)) {
                                    u64 v34 = self->mUnk20;
                                    At<u64>(frame, 0x0) = a1;
                                    At<void*>(frame, 0x8) = (frame + 0x38);
                                    u32 v35 = At<u32>((void*)v12, 0x278);
                                    u64 m99;
                                    if ((u32)(v35 + 0x1u) == 0) {
                                        goto tail20;
                                    }
                                    {
                                        u64 t13 = (u64)((u64)v35 & 0x1FFFFull);
                                        u64 t14 = (u64)((Stride<16>*)(u64)a1 + t13);
                                        u64 t15 = (u64)((u8*)t14) + 0x570160ull;
                                        u64 v36 = At<u64>((void*)t15, 0x0);
                                        if (v36 == 0) {
                                            goto tail20;
                                        }
                                        u32 v37 = At<u32>((void*)v36, 0x18);
                                        if (v37 != v35) {
                                            goto tail20;
                                        }
                                        u32 v38 = (u32)At<u8>((void*)v36, 0x1C);
                                        u32 t16 = (u32)(v38 & 0x6u);
                                        if (t16 != 0x2u) {
                                            goto tail20;
                                        }
                                        u64 v39 = At<u64>((void*)v36, 0x20);
                                        m99 = v39;
                                        goto tail22;
                                    }
                                    tail20:;
                                    {
                                        m99 = 0x0;
                                    }
                                    tail22:;
                                    u64 r12 = Fn_710058350C((frame + 0x0), v34, m99);
                                    u64 v40 = At<u64>(frame, 0x38);
                                    u64 v41 = self->mUnk20;
                                    u32 v42 = At<u32>((void*)v40, 0x27C);
                                    u64 m106;
                                    if ((u32)(v42 + 0x1u) == 0) {
                                        goto tail23;
                                    }
                                    {
                                        u64 t17 = (u64)((u64)v42 & 0x1FFFFull);
                                        u64 t18 = (u64)((Stride<16>*)(u64)a1 + t17);
                                        u64 t19 = (u64)((u8*)t18) + 0x570160ull;
                                        u64 v43 = At<u64>((void*)t19, 0x0);
                                        if (v43 == 0) {
                                            goto tail23;
                                        }
                                        u32 v44 = At<u32>((void*)v43, 0x18);
                                        if (v44 != v42) {
                                            goto tail23;
                                        }
                                        u32 v45 = (u32)At<u8>((void*)v43, 0x1C);
                                        u32 t20 = (u32)(v45 & 0x6u);
                                        if (t20 != 0x2u) {
                                            goto tail23;
                                        }
                                        u64 v46 = At<u64>((void*)v43, 0x20);
                                        m106 = v46;
                                        goto tail25;
                                    }
                                    tail23:;
                                    {
                                        m106 = 0x0;
                                    }
                                    tail25:;
                                    u64 r13 = Fn_710058350C((frame + 0x0), v41, m106);
                                    u32 t21 = (u32)((u32)r12 | (u32)r13);
                                    if (!(((t21 >> 0) & 1) != 0)) {
                                        u64 v47 = At<u64>(frame, 0x38);
                                        Fn_Init583698(v47, a1);
                                    }
                                }
                            }
                            tail19:;
                            goto tail26;
                        }
                        tail9:;
                        {
                            self->mUnk2EA = 0x0;
                            u64 v48 = At<u64>(G_71013CB294, 0);
                            u64 v49 = At<u64>(G_71013CB29C, 0);
                            u32 v50 = At<u32>(G_71013CB29C, 0x8);
                            self->mUnk134 = 0xFFFFFFFF;
                            At<u64>(self, 0x140) = 0xFFFFFFFF;
                            self->mUnk188 = v50;
                            u32 v51 = (u32)self->mUnk2EB;
                            self->mUnk178 = v48;
                            self->mUnk180 = v49;
                            if (!(v51 != 0)) {
                                self->mUnk13C = 0xFFFFFFFF;
                            }
                            if (!(((0x0u >> 0) & 1) != 0)) {
                                u64 v52 = self->mUnk20;
                                At<u64>(frame, 0x0) = a1;
                                At<void*>(frame, 0x8) = (frame + 0x38);
                                u32 v53 = At<u32>((void*)v12, 0x278);
                                u64 m146;
                                if ((u32)(v53 + 0x1u) == 0) {
                                    goto tail27;
                                }
                                {
                                    u64 t22 = (u64)((u64)v53 & 0x1FFFFull);
                                    u64 t23 = (u64)((Stride<16>*)(u64)a1 + t22);
                                    u64 t24 = (u64)((u8*)t23) + 0x570160ull;
                                    u64 v54 = At<u64>((void*)t24, 0x0);
                                    if (v54 == 0) {
                                        goto tail27;
                                    }
                                    u32 v55 = At<u32>((void*)v54, 0x18);
                                    if (v55 != v53) {
                                        goto tail27;
                                    }
                                    u32 v56 = (u32)At<u8>((void*)v54, 0x1C);
                                    u32 t25 = (u32)(v56 & 0x6u);
                                    if (t25 != 0x2u) {
                                        goto tail27;
                                    }
                                    u64 v57 = At<u64>((void*)v54, 0x20);
                                    m146 = v57;
                                    goto tail29;
                                }
                                tail27:;
                                {
                                    m146 = 0x0;
                                }
                                tail29:;
                                u64 r15 = Fn_710058350C((frame + 0x0), v52, m146);
                                u64 v58 = At<u64>(frame, 0x38);
                                u64 v59 = self->mUnk20;
                                u32 v60 = At<u32>((void*)v58, 0x27C);
                                u64 m153;
                                if ((u32)(v60 + 0x1u) == 0) {
                                    goto tail30;
                                }
                                {
                                    u64 t26 = (u64)((u64)v60 & 0x1FFFFull);
                                    u64 t27 = (u64)((Stride<16>*)(u64)a1 + t26);
                                    u64 t28 = (u64)((u8*)t27) + 0x570160ull;
                                    u64 v61 = At<u64>((void*)t28, 0x0);
                                    if (v61 == 0) {
                                        goto tail30;
                                    }
                                    u32 v62 = At<u32>((void*)v61, 0x18);
                                    if (v62 != v60) {
                                        goto tail30;
                                    }
                                    u32 v63 = (u32)At<u8>((void*)v61, 0x1C);
                                    u32 t29 = (u32)(v63 & 0x6u);
                                    if (t29 != 0x2u) {
                                        goto tail30;
                                    }
                                    u64 v64 = At<u64>((void*)v61, 0x20);
                                    m153 = v64;
                                    goto tail32;
                                }
                                tail30:;
                                {
                                    m153 = 0x0;
                                }
                                tail32:;
                                u64 r16 = Fn_710058350C((frame + 0x0), v59, m153);
                                u32 t30 = (u32)((u32)r15 | (u32)r16);
                                if (!(((t30 >> 0) & 1) != 0)) {
                                    u64 v65 = At<u64>(frame, 0x38);
                                    Fn_Init583698(v65, a1);
                                }
                            }
                        }
                        tail26:;
                        goto tail33;
                    }
                    tail8:;
                    {
                        u32 v66 = (u32)self->mUnk2EA;
                        if (!(v66 == 0)) {
                            goto tail7;
                        }
                        u64 v67 = At<u64>(G_71013CB294, 0);
                        u64 v68 = At<u64>(G_71013CB29C, 0);
                        u32 v69 = At<u32>(G_71013CB29C, 0x8);
                        self->mUnk134 = 0xFFFFFFFF;
                        At<u64>(self, 0x140) = 0xFFFFFFFF;
                        self->mUnk188 = v69;
                        u32 v70 = (u32)self->mUnk2EB;
                        self->mUnk178 = v67;
                        self->mUnk180 = v68;
                        if (!(v70 != 0)) {
                            self->mUnk13C = 0xFFFFFFFF;
                        }
                        if (!(((0x0u >> 0) & 1) != 0)) {
                            u64 v71 = self->mUnk20;
                            At<u64>(frame, 0x0) = a1;
                            At<void*>(frame, 0x8) = (frame + 0x38);
                            u32 v72 = At<u32>((void*)v12, 0x278);
                            u64 m194;
                            if ((u32)(v72 + 0x1u) == 0) {
                                goto tail34;
                            }
                            {
                                u64 t31 = (u64)((u64)v72 & 0x1FFFFull);
                                u64 t32 = (u64)((Stride<16>*)(u64)a1 + t31);
                                u64 t33 = (u64)((u8*)t32) + 0x570160ull;
                                u64 v73 = At<u64>((void*)t33, 0x0);
                                if (v73 == 0) {
                                    goto tail34;
                                }
                                u32 v74 = At<u32>((void*)v73, 0x18);
                                if (v74 != v72) {
                                    goto tail34;
                                }
                                u32 v75 = (u32)At<u8>((void*)v73, 0x1C);
                                u32 t34 = (u32)(v75 & 0x6u);
                                if (t34 != 0x2u) {
                                    goto tail34;
                                }
                                u64 v76 = At<u64>((void*)v73, 0x20);
                                m194 = v76;
                                goto tail36;
                            }
                            tail34:;
                            {
                                m194 = 0x0;
                            }
                            tail36:;
                            u64 r18 = Fn_710058350C((frame + 0x0), v71, m194);
                            u64 v77 = At<u64>(frame, 0x38);
                            u64 v78 = self->mUnk20;
                            u32 v79 = At<u32>((void*)v77, 0x27C);
                            u64 m201;
                            if ((u32)(v79 + 0x1u) == 0) {
                                goto tail37;
                            }
                            {
                                u64 t35 = (u64)((u64)v79 & 0x1FFFFull);
                                u64 t36 = (u64)((Stride<16>*)(u64)a1 + t35);
                                u64 t37 = (u64)((u8*)t36) + 0x570160ull;
                                u64 v80 = At<u64>((void*)t37, 0x0);
                                if (v80 == 0) {
                                    goto tail37;
                                }
                                u32 v81 = At<u32>((void*)v80, 0x18);
                                if (v81 != v79) {
                                    goto tail37;
                                }
                                u32 v82 = (u32)At<u8>((void*)v80, 0x1C);
                                u32 t38 = (u32)(v82 & 0x6u);
                                if (t38 != 0x2u) {
                                    goto tail37;
                                }
                                u64 v83 = At<u64>((void*)v80, 0x20);
                                m201 = v83;
                                goto tail39;
                            }
                            tail37:;
                            {
                                m201 = 0x0;
                            }
                            tail39:;
                            u64 r19 = Fn_710058350C((frame + 0x0), v78, m201);
                            u32 t39 = (u32)((u32)r18 | (u32)r19);
                            if (!(((t39 >> 0) & 1) != 0)) {
                                u64 v84 = At<u64>(frame, 0x38);
                                Fn_Init583698(v84, a1);
                            }
                        }
                    }
                    tail33:;
                    goto tail40;
                }
                tail7:;
                {
                    self->mUnk2EA = 0x0;
                    u64 v85 = At<u64>(G_71013CB294, 0);
                    u64 v86 = At<u64>(G_71013CB29C, 0);
                    u32 v87 = At<u32>(G_71013CB29C, 0x8);
                    self->mUnk134 = 0xFFFFFFFF;
                    At<u64>(self, 0x140) = 0xFFFFFFFF;
                    self->mUnk188 = v87;
                    u32 v88 = (u32)self->mUnk2EB;
                    self->mUnk178 = v85;
                    self->mUnk180 = v86;
                    if (!(v88 != 0)) {
                        self->mUnk13C = 0xFFFFFFFF;
                    }
                    if (!(((0x0u >> 0) & 1) != 0)) {
                        u64 v89 = self->mUnk20;
                        At<u64>(frame, 0x0) = a1;
                        At<void*>(frame, 0x8) = (frame + 0x38);
                        u32 v90 = At<u32>((void*)v12, 0x278);
                        u64 m243;
                        if ((u32)(v90 + 0x1u) == 0) {
                            goto tail41;
                        }
                        {
                            u64 t40 = (u64)((u64)v90 & 0x1FFFFull);
                            u64 t41 = (u64)((Stride<16>*)(u64)a1 + t40);
                            u64 t42 = (u64)((u8*)t41) + 0x570160ull;
                            u64 v91 = At<u64>((void*)t42, 0x0);
                            if (v91 == 0) {
                                goto tail41;
                            }
                            u32 v92 = At<u32>((void*)v91, 0x18);
                            if (v92 != v90) {
                                goto tail41;
                            }
                            u32 v93 = (u32)At<u8>((void*)v91, 0x1C);
                            u32 t43 = (u32)(v93 & 0x6u);
                            if (t43 != 0x2u) {
                                goto tail41;
                            }
                            u64 v94 = At<u64>((void*)v91, 0x20);
                            m243 = v94;
                            goto tail43;
                        }
                        tail41:;
                        {
                            m243 = 0x0;
                        }
                        tail43:;
                        u64 r21 = Fn_710058350C((frame + 0x0), v89, m243);
                        u64 v95 = At<u64>(frame, 0x38);
                        u64 v96 = self->mUnk20;
                        u32 v97 = At<u32>((void*)v95, 0x27C);
                        u64 m250;
                        if ((u32)(v97 + 0x1u) == 0) {
                            goto tail44;
                        }
                        {
                            u64 t44 = (u64)((u64)v97 & 0x1FFFFull);
                            u64 t45 = (u64)((Stride<16>*)(u64)a1 + t44);
                            u64 t46 = (u64)((u8*)t45) + 0x570160ull;
                            u64 v98 = At<u64>((void*)t46, 0x0);
                            if (v98 == 0) {
                                goto tail44;
                            }
                            u32 v99 = At<u32>((void*)v98, 0x18);
                            if (v99 != v97) {
                                goto tail44;
                            }
                            u32 v100 = (u32)At<u8>((void*)v98, 0x1C);
                            u32 t47 = (u32)(v100 & 0x6u);
                            if (t47 != 0x2u) {
                                goto tail44;
                            }
                            u64 v101 = At<u64>((void*)v98, 0x20);
                            m250 = v101;
                            goto tail46;
                        }
                        tail44:;
                        {
                            m250 = 0x0;
                        }
                        tail46:;
                        u64 r22 = Fn_710058350C((frame + 0x0), v96, m250);
                        u32 t48 = (u32)((u32)r21 | (u32)r22);
                        if (!(((t48 >> 0) & 1) != 0)) {
                            u64 v102 = At<u64>(frame, 0x38);
                            Fn_Init583698(v102, a1);
                        }
                    }
                }
                tail40:;
                goto tail47;
            }
            tail3:;
            {
                u32 v103 = (u32)self->mUnk2EA;
                At<u64>(frame, 0x38) = 0x0;
                if (!(v103 == 0)) {
                    self->mUnk2EA = 0x0;
                }
                u64 v104 = At<u64>(G_71013CB294, 0);
                u64 v105 = At<u64>(G_71013CB29C, 0);
                u32 v106 = At<u32>(G_71013CB29C, 0x8);
                self->mUnk134 = 0xFFFFFFFF;
                At<u64>(self, 0x140) = 0xFFFFFFFF;
                self->mUnk188 = v106;
                u32 v107 = (u32)self->mUnk2EB;
                self->mUnk178 = v104;
                self->mUnk180 = v105;
                if (!(v107 != 0)) {
                    self->mUnk13C = 0xFFFFFFFF;
                }
                if (!(((0x1u >> 0) & 1) != 0)) {
                    u64 v108 = self->mUnk20;
                    At<u64>(frame, 0x0) = a1;
                    At<void*>(frame, 0x8) = (frame + 0x38);
                    u64 t49 = ({ u64 z_ = 0x0; __asm__("" : "+r"(z_)); z_; });
                    u32 v109 = At<u32>((void*)t49, 0x278);
                    u64 m311;
                    if ((u32)(v109 + 0x1u) == 0) {
                        goto tail48;
                    }
                    {
                        u64 t50 = (u64)((u64)v109 & 0x1FFFFull);
                        u64 t51 = (u64)((Stride<16>*)(u64)a1 + t50);
                        u64 t52 = (u64)((u8*)t51) + 0x570160ull;
                        u64 v110 = At<u64>((void*)t52, 0x0);
                        if (v110 == 0) {
                            goto tail48;
                        }
                        u32 v111 = At<u32>((void*)v110, 0x18);
                        if (v111 != v109) {
                            goto tail48;
                        }
                        u32 v112 = (u32)At<u8>((void*)v110, 0x1C);
                        u32 t53 = (u32)(v112 & 0x6u);
                        if (t53 != 0x2u) {
                            goto tail48;
                        }
                        u64 v113 = At<u64>((void*)v110, 0x20);
                        m311 = v113;
                        goto tail50;
                    }
                    tail48:;
                    {
                        m311 = 0x0;
                    }
                    tail50:;
                    u64 r24 = Fn_710058350C((frame + 0x0), v108, m311);
                    u64 v114 = At<u64>(frame, 0x38);
                    u64 v115 = self->mUnk20;
                    u32 v116 = At<u32>((void*)v114, 0x27C);
                    u64 m318;
                    if ((u32)(v116 + 0x1u) == 0) {
                        goto tail51;
                    }
                    {
                        u64 t54 = (u64)((u64)v116 & 0x1FFFFull);
                        u64 t55 = (u64)((Stride<16>*)(u64)a1 + t54);
                        u64 t56 = (u64)((u8*)t55) + 0x570160ull;
                        u64 v117 = At<u64>((void*)t56, 0x0);
                        if (v117 == 0) {
                            goto tail51;
                        }
                        u32 v118 = At<u32>((void*)v117, 0x18);
                        if (v118 != v116) {
                            goto tail51;
                        }
                        u32 v119 = (u32)At<u8>((void*)v117, 0x1C);
                        u32 t57 = (u32)(v119 & 0x6u);
                        if (t57 != 0x2u) {
                            goto tail51;
                        }
                        u64 v120 = At<u64>((void*)v117, 0x20);
                        m318 = v120;
                        goto tail53;
                    }
                    tail51:;
                    {
                        m318 = 0x0;
                    }
                    tail53:;
                    u64 r25 = Fn_710058350C((frame + 0x0), v115, m318);
                    u32 t58 = (u32)((u32)r24 | (u32)r25);
                    if (!(((t58 >> 0) & 1) != 0)) {
                        u64 v121 = At<u64>(frame, 0x38);
                        Fn_Init583698(v121, a1);
                    }
                }
            }
            tail47:;
            u32 v122 = self->mUnkE4;
            u64 m378;
            if ((u32)(v122 + 0x1u) == 0) {
                goto tail54;
            }
            {
                u64 t59 = (u64)((u64)v122 & 0x1FFFFull);
                u64 t60 = (u64)((Stride<16>*)(u64)a1 + t59);
                u64 t61 = (u64)((u8*)t60) + 0x570160ull;
                u64 v123 = At<u64>((void*)t61, 0x0);
                if (v123 == 0) {
                    goto tail54;
                }
                u32 v124 = At<u32>((void*)v123, 0x18);
                if (v124 != v122) {
                    goto tail54;
                }
                u32 v125 = (u32)At<u8>((void*)v123, 0x1C);
                u32 t62 = (u32)(v125 & 0x6u);
                if (t62 != 0x2u) {
                    goto tail54;
                }
                m378 = v123;
                goto tail56;
            }
            tail54:;
            {
                m378 = 0x0;
            }
            tail56:;
            u64 r27 = Fn_CastEntity583324(m378);
            u64 m386;
            if (r27 == 0) {
                m386 = r27;
            } else {
                At<void*>(frame, 0x0) = self;
                At<void*>(frame, 0x8) = G_7100BFDBC4;
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                u64 r28 = Fn_71002BF074(r27, (frame + 0x0));
                m386 = r28;
            }
            m396 = m386;
        } else {
            m396 = (u64)(u64)self;
        }
        m416 = m396;
    }
    return m416;
}

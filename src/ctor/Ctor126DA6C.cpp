// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u32 G_7101A37B4C __asm__("g_7101A37B4C");
extern u32 G_7101A37B50 __asm__("g_7101A37B50");
extern u8 G_7101A37B8C[] __asm__("g_7101A37B8C");
u64 Fn_710061A31C(void*, u64) __asm__("Fn_710061A31C");
u64 Fn_7100757C38(void*, u64, u64) __asm__("Fn_7100757C38");
u64 Fn_71007AF3EC(void*, u64, u64) __asm__("Fn_71007AF3EC");
u64 Fn_71008AE51C(void*, u64, u64) __asm__("Fn_71008AE51C");
u64 Fn_71008AE56C(void*, u64, u64) __asm__("Fn_71008AE56C");
u64 Fn_7100932D24(void*, u64, u64) __asm__("Fn_7100932D24");
u64 Fn_710093DA70(void*, u64, u64) __asm__("Fn_710093DA70");
u64 Fn_71009EB428(void*, u64) __asm__("Fn_71009EB428");
u64 Fn_7100A0E3D0(void*, u64) __asm__("Fn_7100A0E3D0");
u64 Fn_7100A0E414(void*, u64, u64) __asm__("Fn_7100A0E414");
u64 Fn_7100CDE418(void*, u64) __asm__("Fn_7100CDE418");
u64 Fn_7100CDE4B8(void*, u64, u64) __asm__("Fn_7100CDE4B8");
u64 Fn_7100CDE51C(void*, u64, void*, u64) __asm__("Fn_7100CDE51C");
u64 Fn_7100CDE6BC(void*, u64) __asm__("Fn_7100CDE6BC");
u64 Fn_7100CDE770(void*, u64) __asm__("Fn_7100CDE770");
u64 Fn_7100CDE810(void*, u64) __asm__("Fn_7100CDE810");
u64 Fn_7100CDEB58(void*, u64, u64, void*) __asm__("Fn_7100CDEB58");
u64 Fn_7100CDEB7C(void*, u64, u64) __asm__("Fn_7100CDEB7C");
u64 Fn_710126E57C(void*, u64, u64) __asm__("Fn_710126E57C");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_InitCDE2EC(void*, u64) __asm__("_Z10InitCDE2ECP9ObjCDE2ECm");
u64 Fn_InitCDE8E0(void*, u64, u64) __asm__("_Z10InitCDE8E0P9ObjCDE8E0mPh");
u64 Fn_InitCDE994(void*, u64, u64) __asm__("_Z10InitCDE994P9ObjCDE994mPh");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj126DA6C {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xD18];
    u64 mUnkD40;  // 0xD40
    u8 mPadD48[0x18];
    u32 mUnkD60;  // 0xD60
    u32 mUnkD64;  // 0xD64
    u8 mPadD68[0x4C];
    u32 mUnkDB4;  // 0xDB4
};

void Init126DA6C(Obj126DA6C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x710126DA6C
void Init126DA6C(Obj126DA6C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(8) u8 loc8[0x48];
    u32 v0 = At<u32>(a2, 0x40);
    u64 m364;
    if ((s32)v0 <= (s32)0x18E15C83u) {
        u32 m213;
        if ((s32)v0 > (s32)0xD9D002FBu) {
            void* m8;
            if ((s32)v0 > (s32)0xFE67DE1Fu) {
                if ((s32)v0 <= (s32)0x5D5FC1u) {
                    if (v0 == 0xFE67DE20u) {
                        u32 v1 = (u32)self->mUnk1C;
                        u32 t0 = (u32)(v1 & 0xF8u);
                        if (t0 != 0xD8u) {
                            m8 = self;
                            goto tail2;
                        } else {
                            return (void)Fn_710061A31C(self, a1);
                            return;
                        }
                    } else {
                        if (v0 != 0x4EBDBBu) {
                            m8 = self;
                            goto tail2;
                        } else {
                            u64 v2 = At<u64>(a2, 0x48);
                            return (void)Fn_710126E57C(self, a1, v2);
                            return;
                        }
                    }
                } else {
                    if (v0 == 0x5D5FC2u) {
                        u32 v3 = (u32)self->mUnk1C;
                        u32 t1 = (u32)(v3 & 0xF8u);
                        if (t1 != 0xD8u) {
                            m8 = self;
                            goto tail2;
                        } else {
                            return (void)Fn_7100CDEB7C(self, a1, 0x0);
                            return;
                        }
                    } else {
                        if (v0 == 0x97EB20Du) {
                            u64 v4 = At<u64>(a2, 0x48);
                            return (void)Fn_InitCDE994(self, a1, v4);
                            return;
                        } else {
                            void* m0;
                            if (v0 != 0x11394D8Bu) {
                                m0 = self;
                            } else {
                                u64 v5 = At<u64>(a2, 0x48);
                                u32 v6 = At<u32>(self, 0xDBC);
                                u32 t2 = (u32)(v6 & 0xFFEFFFFFu);
                                u32 v7 = (u32)At<u8>((void*)v5, 0x8);
                                u32 t3 = (u32)(t2 | (v7 << 20));
                                At<u32>(self, 0xDBC) = t3;
                                m0 = self;
                            }
                            m8 = m0;
                            goto tail2;
                        }
                    }
                }
            } else {
                if ((s32)v0 <= (s32)0xF4673703u) {
                    if (v0 == 0xD9D002FCu) {
                        return (void)Fn_7100A0E3D0(self, a1);
                        return;
                    } else {
                        if (v0 != 0xECE20BE0u) {
                            m8 = self;
                            goto tail2;
                        } else {
                            u32 v8 = (u32)self->mUnk1C;
                            u32 t4 = (u32)(v8 & 0xF8u);
                            if (t4 != 0xD8u) {
                                m8 = self;
                                goto tail2;
                            } else {
                                u32 v9 = self->mUnkD60;
                                if (v9 == 0) {
                                    m8 = self;
                                    goto tail2;
                                } else {
                                    m213 = 0x1;
                                    goto tail1;
                                }
                            }
                        }
                    }
                } else {
                    if (v0 == 0xF4673704u) {
                        u64 v10 = At<u64>(a2, 0x48);
                        return (void)Fn_7100932D24(self, a1, v10);
                        return;
                    } else {
                        if (v0 == 0xF9123D5Cu) {
                            return (void)Fn_7100CDE770(self, a1);
                            return;
                        } else {
                            void* m5;
                            if (v0 != 0xFDF64661u) {
                                m5 = self;
                            } else {
                                u32 v11 = At<u32>(self, 0x948);
                                if (!(v11 == 0x2u)) {
                                    u32 v12 = At<u32>(self, 0x944);
                                    At<u32>(self, 0x948) = v12;
                                    At<u32>(self, 0x944) = 0x2;
                                }
                                m5 = self;
                            }
                            m8 = m5;
                            goto tail2;
                        }
                    }
                }
            }
            tail2:;
            {
                return;
            }
        } else {
            if ((s32)v0 > (s32)0xB260996Eu) {
                if ((s32)v0 <= (s32)0xB4875B00u) {
                    if (v0 == 0xB260996Fu) {
                        u64 v13 = At<u64>(a2, 0x48);
                        return (void)Fn_InitCDE8E0(self, a1, v13);
                        return;
                    } else {
                        if (!(v0 != 0xB4872681u)) {
                            u32 v14 = (u32)self->mUnk1C;
                            u32 t5 = (u32)(v14 & 0xF8u);
                            if (!(t5 != 0xD8u)) {
                                u64 v15 = At<u64>(a2, 0x48);
                                u32 v16 = (u32)At<u8>((void*)v15, 0x8);
                                u64 v17 = self->mUnkD40;
                                At<u32>(loc8, 0x0) = 0x7;
                                At<u8>(loc8, 0x4) = (u8)v16;
                                if (!(v17 == 0)) {
                                    u64 v18 = self->mUnk20;
                                    u64 v19 = At<u64>((void*)v17, 0x18);
                                    u32 v20 = At<u32>((void*)v18, 0x18);
                                    u64 v21 = At<u64>((void*)v17, 0x8);
                                    u64 v22 = At<u64>((void*)v17, 0x10);
                                    u64 m12;
                                    if (v21 != 0) {
                                        u64 t6 = (u64)(v19 & 0x1ull);
                                        m12 = t6;
                                        goto tail12;
                                    }
                                    {
                                        u64 t7 = (u64)(v19 & 0x1ull);
                                        u64 t8 = (u64)(t7 | v22);
                                        u32 t9 = (u32)(((v19 != 0x0ull) ? t8 == 0x0ull : 1) ? 1 : 0);
                                        if (v22 != 0) {
                                            m12 = t7;
                                            goto tail12;
                                        }
                                        if (t9 == 0) {
                                            m12 = t7;
                                            goto tail12;
                                        }
                                        u64 v23 = At<u64>((void*)v17, 0x20);
                                        if (v23 != 0) {
                                            m12 = t7;
                                            goto tail12;
                                        }
                                        goto tail15;
                                    }
                                    tail12:;
                                    {
                                        u64 t10 = (u64)(v21 + (u64)((s64)v19 >> 1));
                                        u64 m15;
                                        if (m12 == 0) {
                                            m15 = v22;
                                        } else {
                                            u64 v24 = At<u64>((void*)t10, 0x0);
                                            u64 t11 = (u64)((u8*)v24) + v22;
                                            u64 v25 = At<u64>((void*)t11, 0x0);
                                            m15 = v25;
                                        }
                                        ((void (*)(u64, u64, u64, void*))m15)(t10, a1, (u64)v20, (loc8 + 0x0));
                                    }
                                    tail15:;
                                }
                            }
                        }
                        goto tail10;
                    }
                } else {
                    switch (v0) {
                        case 0xC0F48324:  // cold
                            return (void)Fn_7100CDE418(self, a1);  // cold
                            return;  // cold
                        case 0xB4875B01: {
                            u32 v26 = (u32)self->mUnk1C;
                            u32 t12 = (u32)(v26 & 0xF8u);
                            if (t12 != 0xD8u) {
                                goto tail10;
                            } else {
                                u32 v27 = self->mUnkD60;
                                if (v27 == 0) {
                                    goto tail10;
                                } else {
                                    m213 = 0x0;
                                    goto tail1;
                                }
                            }
                        }
                        case 0xBAE8E27D: {  // cold
                            u64 v28 = At<u64>(a2, 0x48);  // cold
                            return (void)Fn_7100CDE4B8(self, a1, v28);  // cold
                            return;  // cold
                        }  // cold
                        default: {  // cold
                            goto tail10;  // cold
                        }  // cold
                    }
                }
            } else {
                if ((s32)v0 <= (s32)0x94CEF813u) {
                    if (v0 == 0x83FCD273u) {
                        u64 v29 = At<u64>(a2, 0x48);
                        return (void)Fn_7100CDE51C(self, a1, a2, v29);
                        return;
                    } else {
                        if (!(v0 != 0x85288E21u)) {
                            u32 v30 = (u32)self->mUnk1C;
                            u32 t13 = (u32)(v30 & 0xF8u);
                            if (!(t13 != 0xD8u)) {
                                u64 v31 = At<u64>(a2, 0x48);
                                u32 v32 = self->mUnkD64;
                                u32 v33 = At<u32>((void*)v31, 0x8);
                                u64 t14 = (u64)((v33 == v32) ? (u64)(u64)G_7101A37B8C : (u64)(u64)(G_7101A37B8C + 0x4));
                                u64 v34 = self->mUnk20;
                                u32 v35 = At<u32>((void*)t14, 0x0);
                                u32 v36 = self->mUnk18;
                                u64 v37 = At<u64>((void*)v34, 0x38);
                                At<u32>(loc8, 0x0) = v36;
                                At<u8>(loc8, 0x34) = 0x1;
                                Fn_memcpy((loc8 + 0x4), v37, 0x30);
                                At<u64>(loc8, 0x38) = 0x0;
                                At<void*>(loc8, 0x40) = G_7101825338;
                                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v38 = self->mUnk10;
                                u64 v39 = (u64)(s32)At<u32>((void*)v38, 0x30);
                                if (!((u32)v39 == 0)) {
                                    u64 v40 = At<u64>((void*)v38, 0x38);
                                    u64 t19 = (u64)(v39 << 6);
                                    u64 l0 = v40;
                                    u64 l1 = t19;
                                    for (;;) {
                                        u32 v41 = At<u32>((void*)l0, 0x0);
                                        if (!(v41 != v35)) {
                                            Fn_FireConnection(self, a1, l0, (loc8 + 0x38), (loc8 + 0x0));
                                        }
                                        u64 t20 = (u64)(l1 - 0x40ull);
                                        if (l1 != 0x40ull) {
                                            u64 nl0 = (u64)((u64)l0 + 0x40);
                                            u64 nl1 = t20;
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                u64 v42 = At<u64>(loc8, 0x40);
                                u32 m133;
                                u32 t22 = __atomic_sub_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m133 = t22;
                                if (!((s32)m133 > (s32)0x0u)) {
                                    u64 v43 = At<u64>(loc8, 0x40);
                                    u64 v44 = At<u64>((void*)v43, 0x0);
                                    u64 v45 = At<u64>((void*)v44, 0x8);
                                    ((void (*)(u64))v45)(v43);
                                }
                            }
                        }
                        goto tail10;
                    }
                } else {
                    if (v0 == 0x94CEF814u) {
                        u64 v46 = At<u64>(a2, 0x48);
                        return (void)Fn_710093DA70(self, a1, v46);
                        return;
                    } else {
                        if (v0 == 0x9DAB359Eu) {
                            m364 = 0xFFFFFFFF00000007;
                            goto tail0;
                        } else {
                            if (v0 != 0xAA31DBE1u) {
                                goto tail10;
                            } else {
                                return (void)Fn_7100CDE6BC(self, a1);
                                return;
                            }
                        }
                    }
                }
            }
            tail10:;
            {
                return;
            }
        }
        tail1:;
        {
            return (void)Fn_7100A0E414(self, a1, (u64)m213);
            return;
        }
    } else {
        if ((s32)v0 <= (s32)0x49435455u) {
            u64 m327;
            if ((s32)v0 > (s32)0x336FC724u) {
                if ((s32)v0 <= (s32)0x41434D4Fu) {
                    if (v0 == 0x336FC725u) {
                        u32 v47 = (u32)self->mUnk1C;
                        u32 t25 = (u32)(v47 & 0xF8u);
                        if (t25 != 0xD8u) {
                            m327 = (u64)(u64)self;
                            goto tail23;
                        } else {
                            u64 v48 = At<u64>(a2, 0x48);
                            u32 v49 = (u32)At<u8>((void*)v48, 0x8);
                            return (void)Fn_71008AE51C(self, a1, (u64)v49);
                            return;
                        }
                    } else {
                        u64 m295;
                        if (v0 != 0x396F302Du) {
                            m295 = (u64)(u64)self;
                        } else {
                            u32 v50 = (u32)self->mUnk1C;
                            u32 t26 = (u32)(v50 & 0xF8u);
                            u64 m273;
                            if (t26 != 0xD8u) {
                                m273 = (u64)(u64)self;
                            } else {
                                u64 v51 = At<u64>(a2, 0x48);
                                u32 v52 = (u32)At<u8>((void*)v51, 0x8);
                                u64 v53 = self->mUnkD40;
                                At<u32>(loc8, 0x0) = 0x3;
                                At<u8>(loc8, 0x4) = (u8)v52;
                                u64 m251;
                                if (v53 == 0) {
                                    m251 = (u64)(u64)self;
                                } else {
                                    u64 v54 = self->mUnk20;
                                    u64 v55 = At<u64>((void*)v53, 0x18);
                                    u32 v56 = At<u32>((void*)v54, 0x18);
                                    u64 v57 = At<u64>((void*)v53, 0x8);
                                    u64 v58 = At<u64>((void*)v53, 0x10);
                                    u64 m216;
                                    u64 m229;
                                    if (v57 != 0) {
                                        u64 t27 = (u64)(v55 & 0x1ull);
                                        m216 = t27;
                                        goto tail26;
                                    }
                                    {
                                        u64 t28 = (u64)(v55 & 0x1ull);
                                        u64 t29 = (u64)(t28 | v58);
                                        u32 t30 = (u32)(((v55 != 0x0ull) ? t29 == 0x0ull : 1) ? 1 : 0);
                                        if (v58 != 0) {
                                            m216 = t28;
                                            goto tail26;
                                        }
                                        if (t30 == 0) {
                                            m216 = t28;
                                            goto tail26;
                                        }
                                        u64 v59 = At<u64>((void*)v53, 0x20);
                                        if (v59 != 0) {
                                            m216 = t28;
                                            goto tail26;
                                        }
                                        m229 = (u64)(u64)self;
                                        goto tail29;
                                    }
                                    tail26:;
                                    {
                                        u64 t31 = (u64)(v57 + (u64)((s64)v55 >> 1));
                                        u64 m219;
                                        if (m216 == 0) {
                                            m219 = v58;
                                        } else {
                                            u64 v60 = At<u64>((void*)t31, 0x0);
                                            u64 t32 = (u64)((u8*)v60) + v58;
                                            u64 v61 = At<u64>((void*)t32, 0x0);
                                            m219 = v61;
                                        }
                                        u64 r19 = ((u64 (*)(u64, u64, u64, void*))m219)(t31, a1, (u64)v56, (loc8 + 0x0));
                                        m229 = r19;
                                    }
                                    tail29:;
                                    m251 = m229;
                                }
                                m273 = m251;
                            }
                            m295 = m273;
                        }
                        m327 = m295;
                        goto tail23;
                    }
                } else {
                    void* m315;
                    if (v0 == 0x41434D50u) {
                        u32 v62 = (u32)self->mUnk1C;
                        u32 t33 = (u32)(v62 & 0xF8u);
                        u64 v63 = self->mUnk20;
                        u32 t34 = (u32)(v62 | 0x8u);
                        self->mUnk1C = (u8)t34;
                        u32 m310;
                        if (v63 != (u64)(u64)self) {
                            m310 = t34;
                        } else {
                            u32 t35 = (u32)(v62 | 0x18u);
                            self->mUnk1C = (u8)t35;
                            m310 = t35;
                        }
                        u32 t36 = (u32)(m310 & 0xF8u);
                        u32 t37 = (u32)((t33 == 0xD8u) ? 1 : 0);
                        u32 t38 = (u32)((t36 == 0xD8u) ? 1 : 0);
                        if (t37 == t38) {
                            m327 = (u64)(u64)self;
                            goto tail23;
                        } else {
                            m315 = self;
                            goto tail30;
                        }
                    } else {
                        if (v0 == 0x41435456u) {
                            m315 = self;
                            goto tail30;
                        } else {
                            if (v0 != 0x49434D50u) {
                                m327 = (u64)(u64)self;
                                goto tail23;
                            } else {
                                u32 v64 = (u32)self->mUnk1C;
                                u32 t39 = (u32)(v64 & 0xFFFFFFF7u);
                                u32 t40 = (u32)(v64 & 0xF8u);
                                self->mUnk1C = (u8)t39;
                                u64 v65 = self->mUnk20;
                                if (!(v65 != (u64)(u64)self)) {
                                    u32 t41 = (u32)(v64 & 0xFFFFFFE7u);
                                    self->mUnk1C = (u8)t41;
                                }
                                if (t40 != 0xD8u) {
                                    m327 = (u64)(u64)self;
                                    goto tail23;
                                } else {
                                    m315 = self;
                                    goto tail30;
                                }
                            }
                        }
                    }
                    tail30:;
                    {
                        u64 v66 = At<u64>((void*)m315, 0x0);
                        u64 v67 = At<u64>((void*)v66, 0x38);
                        return (void)((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v67)(m315, a1, a2, v67, a4, a5, a6, a7);
                        return;
                    }
                }
            } else {
                if ((s32)v0 <= (s32)0x23E2D058u) {
                    if (v0 == 0x18E15C84u) {
                        u32 v68 = (u32)self->mUnk1C;
                        u32 t42 = (u32)(v68 & 0xF8u);
                        if (t42 != 0xD8u) {
                            m327 = (u64)(u64)self;
                            goto tail23;
                        } else {
                            u64 v69 = At<u64>(a2, 0x48);
                            u32 v70 = At<u32>((void*)v69, 0x8);
                            if (v70 == 0x1344B4AAu) {
                                m327 = (u64)(u64)self;
                                goto tail23;
                            } else {
                                u32 v71 = G_7101A37B50;
                                return (void)Fn_7100CDEB58(self, a1, (u64)v71, (u8*)v69 + 0x8);
                                return;
                            }
                        }
                    } else {
                        if (v0 != 0x1D8530AFu) {
                            m327 = (u64)(u64)self;
                            goto tail23;
                        } else {
                            u32 v72 = (u32)self->mUnk1C;
                            u32 t43 = (u32)(v72 & 0xF8u);
                            if (t43 != 0xD8u) {
                                m327 = (u64)(u64)self;
                                goto tail23;
                            } else {
                                u32 v73 = (u32)At<u8>(self, 0xDBC);
                                if (((v73 >> 6) & 1) == 0) {
                                    m327 = (u64)(u64)self;
                                    goto tail23;
                                } else {
                                    return (void)Fn_71008AE56C(self, a1, 0x1);
                                    return;
                                }
                            }
                        }
                    }
                } else {
                    if (v0 == 0x23E2D059u) {
                        goto tail22;
                    } else {
                        if (v0 == 0x2F4C27CFu) {
                            u32 v74 = (u32)self->mUnk1C;
                            u32 t44 = (u32)(v74 & 0xF8u);
                            if (t44 != 0xD8u) {
                                m327 = (u64)(u64)self;
                                goto tail23;
                            } else {
                                goto tail39;
                            }
                        } else {
                            if (!(v0 != 0x32EE61E0u)) {
                                m364 = 0xFFFFFFFF00000005;
                                goto tail0;
                            }
                            m327 = (u64)(u64)self;
                            goto tail23;
                        }
                    }
                    tail39:;
                    {
                        return (void)Fn_7100757C38(self, a1, 0x0);
                        return;
                    }
                }
            }
            tail23:;
            {
                return;
            }
        } else {
            u32 m360;
            if ((s32)v0 <= (s32)0x6B0ADE2Eu) {
                void* m344;
                if ((s32)v0 <= (s32)0x5844454Bu) {
                    if (v0 == 0x49435456u) {
                        u64 v75 = self->mUnk00;
                        u64 v76 = At<u64>((void*)v75, 0x38);
                        return (void)((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v76)(self, a1, a2, v76, a4, a5, a6, a7);
                        return;
                    } else {
                        if (v0 != 0x4E475318u) {
                            m344 = self;
                            goto tail44;
                        } else {
                            u32 v77 = (u32)self->mUnk1C;
                            u32 t45 = (u32)(v77 & 0xF8u);
                            if (t45 != 0xD8u) {
                                m344 = self;
                                goto tail44;
                            } else {
                                m360 = 0x0;
                                goto tail43;
                            }
                        }
                    }
                } else {
                    if (v0 == 0x5844454Cu) {
                        return (void)Fn_InitCDE2EC(self, a1);
                        return;
                    } else {
                        if (v0 == 0x5B3529FFu) {
                            u32 v78 = (u32)self->mUnk1C;
                            u32 t46 = (u32)(v78 & 0xF8u);
                            if (!(t46 != 0xD8u)) {
                                u64 v79 = At<u64>(a2, 0x48);
                                u32 v80 = At<u32>(self, 0xDBC);
                                u32 t47 = (u32)(v80 & 0xFFFFBFFFu);
                                u32 v81 = (u32)At<u8>((void*)v79, 0x8);
                                u32 t48 = (u32)(t47 | (v81 << 14));
                                At<u32>(self, 0xDBC) = t48;
                            }
                            m344 = self;
                            goto tail44;
                        } else {
                            if (v0 != 0x5C2BD616u) {
                                m344 = self;
                                goto tail44;
                            } else {
                                return (void)Fn_7100CDE810(self, a1);
                                return;
                            }
                        }
                    }
                }
                tail44:;
                {
                    return;
                }
            } else {
                void* m355;
                if ((s32)v0 > (s32)0x6D80678Bu) {
                    if (v0 == 0x6D80678Cu) {
                        u32 v82 = (u32)self->mUnk1C;
                        u32 t49 = (u32)(v82 & 0xF8u);
                        if (t49 != 0xD8u) {
                            m355 = self;
                            goto tail48;
                        } else {
                            m360 = 0x1;
                            goto tail43;
                        }
                    } else {
                        if (v0 == 0x7B25213Cu) {
                            u32 v83 = (u32)self->mUnk1C;
                            u32 t50 = (u32)(v83 & 0xF8u);
                            if (t50 != 0xD8u) {
                                m355 = self;
                                goto tail48;
                            } else {
                                u64 v84 = At<u64>(a2, 0x48);
                                u32 v85 = At<u32>((void*)v84, 0x8);
                                if (v85 == 0x1344B4AAu) {
                                    m355 = self;
                                    goto tail48;
                                } else {
                                    u32 v86 = G_7101A37B4C;
                                    return (void)Fn_7100CDEB58(self, a1, (u64)v86, (u8*)v84 + 0x8);
                                    return;
                                }
                            }
                        } else {
                            void* m350;
                            if (v0 != 0x7D698734u) {
                                m350 = self;
                            } else {
                                u32 v87 = At<u32>(self, 0x948);
                                if (!((u32)(v87 + 0x1u) == 0)) {
                                    if (!(v87 == 0x2u)) {
                                        At<u32>(self, 0x944) = v87;
                                        At<u32>(self, 0x948) = 0xFFFFFFFF;
                                    }
                                }
                                m350 = self;
                            }
                            m355 = m350;
                            goto tail48;
                        }
                    }
                } else {
                    if (v0 == 0x6B0ADE2Fu) {
                        u32 v88 = (u32)self->mUnk1C;
                        u32 t51 = (u32)(v88 & 0xF8u);
                        if (!(t51 != 0xD8u)) {
                            u64 v89 = At<u64>(a2, 0x48);
                            self->mUnkDB4 = 0x0;
                            u32 v90 = (u32)At<u8>((void*)v89, 0x8);
                            self->mUnkDB4 = v90;
                        }
                        m355 = self;
                        goto tail48;
                    } else {
                        if (v0 == 0x6C0F81FEu) {
                            goto tail22;
                        } else {
                            if (v0 != 0x6C76C02Du) {
                                m355 = self;
                                goto tail48;
                            } else {
                                u32 v91 = (u32)self->mUnk1C;
                                u32 t52 = (u32)(v91 & 0xF8u);
                                if (t52 != 0xD8u) {
                                    m355 = self;
                                    goto tail48;
                                } else {
                                    return (void)Fn_71009EB428(self, a1);
                                    return;
                                }
                            }
                        }
                    }
                }
                tail48:;
                {
                    return;
                }
            }
            tail43:;
            {
                return (void)Fn_71007AF3EC(self, a1, (u64)m360);
                return;
            }
        }
        tail22:;
        {
            u32 v92 = (u32)self->mUnk1C;
            u32 t53 = (u32)(v92 & 0xF8u);
            if (t53 != 0xD8u) {
                return;
            } else {
                return (void)Fn_7100757C38(self, a1, 0x2);
                return;
            }
        }
    }
    tail0:;
    {
        At<u64>(self, 0x944) = m364;
        return;
    }
}

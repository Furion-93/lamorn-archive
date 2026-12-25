// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100D2DC38[] __asm__("g_7100D2DC38");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3B0[] __asm__("g_71013CE3B0");
extern const u32 G_71013D0890 __asm__("g_71013D0890");
extern const u32 G_71013D0990 __asm__("g_71013D0990");
extern u8 G_71017DEDA8[] __asm__("g_71017DEDA8");
extern u8 G_71017DEE10[] __asm__("g_71017DEE10");
extern u8 G_71017E2198[] __asm__("g_71017E2198");
extern u8 G_71017E2200[] __asm__("g_71017E2200");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u32 G_71019C7168 __asm__("g_71019C7168");
extern u32 G_71019C7180 __asm__("g_71019C7180");
u64 Fn_71000C4740(void*, void*) __asm__("Fn_71000C4740");
void Fn_71001453D0(u64, u64) __asm__("Fn_71001453D0");
u64 Fn_710014D92C(void*) __asm__("Fn_710014D92C");
void Fn_71001CFE90() __asm__("Fn_71001CFE90");
u64 Fn_710038927C(u64) __asm__("Fn_710038927C");
void Fn_710053CAB0(void*, void*) __asm__("Fn_710053CAB0");
void Fn_7100655858(void*) __asm__("Fn_7100655858");
bool Fn_7100D2D98C(void*, void*) __asm__("Fn_7100D2D98C");
void Fn_71011CFCBC(void*, void*) __asm__("Fn_71011CFCBC");
u64 Fn_FindCastEntity3EC77C(u64, void*) __asm__("_Z20FindCastEntity3EC77CRK8ParamSetP11EntityWorld");
void Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_b5_Dtor3E673C(u64) __asm__("_ZN2b510Dtor3E673CD1Ev");

struct Obj1367E50 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

void Init1367E50(Obj1367E50* self, u8* a1, f32 f0);

// 0x7101367E50
void Init1367E50(Obj1367E50* self, u8* a1, f32 f0) {
    alignas(4) u8 loc4[0x14];
    alignas(8) u8 loc18[0x8];
    alignas(16) u8 loc20[0x780];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 l2 = v2;
        u64 l3 = (u64)v1;
        u64 l4 = v2;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);
            u64 m2;
            u64 m3;
            u64 m1;
            if (((v3 >> 1) & 1) == 0) {
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);
                u64 v4 = At<u64>((void*)v0, 0x58);
                u32 v5 = At<u32>((void*)v0, 0x50);
                m2 = (u64)v5;
                m3 = v4;
                m1 = r0;
            } else {
                m2 = l3;
                m3 = l4;
                m1 = (u64)((u64)l2 + 0x30);
            }
            u64 t0 = (u64)(m3 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)0x30u);
            if (m1 == t0) {
                break;
            } else {
                u64 nl2 = m1;
                u64 nl3 = m2;
                u64 nl4 = m3;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            }
        }
    }
    bool r1 = Fn_7100D2D98C(self, a1);
    if (!r1) {
        u64 v6 = self->mUnk00;
        u64 v7 = At<u64>((void*)v6, 0x10);
        u64 r2 = ((u64 (*)(void*))v7)(self);
        u64 m12;
        if ((u32)r2 == 0x749749F1u) {
            m12 = (u64)((u64)self + 0x18);
        } else {
            u64 v8 = self->mUnk20;
            u64 t1 = (u64)((v8 == 0x0ull) ? (u64)(u64)(G_71013CE3B0 + 0x10) : (u64)((u64)v8 + 0x18));
            m12 = t1;
        }
        u32 v9 = At<u32>((void*)m12, 0x0);
        u32 v10 = G_71019C7180;
        u64 v11 = (u64)Got_7101822E08;
        for (;;) {
            u32 t2 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
            u32 t3 = (u32)(t2 + 0x1u);
            u32 t4 = t2;
            u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t5 != 0) {
                continue;
            } else {
                break;
            }
        }
        At<u32>(loc20, 0x384) = v9;
        u32 v12 = G_71019C7168;
        At<u32>(loc20, 0x380) = 0xFFFFFFFF;
        At<u32>(loc20, 0x388) = 0xFFFFFFFF;
        At<u8>(loc20, 0x3BC) = 0x0;
        At<u32>(loc20, 0x3C0) = v10;
        At<u64>(loc20, 0x3C8) = 0x0;
        At<u64>(loc20, 0x3D0) = v11;
        At<u32>(loc20, 0x3C4) = v12;
        for (;;) {
            u32 t6 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
            u32 t7 = (u32)(t6 + 0x1u);
            u32 t8 = t6;
            u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t9 != 0) {
                continue;
            } else {
                break;
            }
        }
        u32 m18;
        for (;;) {
            u32 t10 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
            u32 t11 = (u32)(t10 - 0x1u);
            u32 t12 = t10;
            u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t13 != 0) {
                continue;
            } else {
                m18 = t11;
                break;
            }
        }
        if ((s32)m18 <= (s32)0x0u) {
            u64 v13 = At<u64>((void*)v11, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x8);
            ((void (*)(u64))v14)(v11);
        }
        Fn_71000C4740((u8*)a1 + 0x6F0180, (loc20 + 0x380));
        u64 v15 = At<u64>(loc20, 0x3D0);
        u32 m26;
        for (;;) {
            u32 t14 = __atomic_load_n((u32*)((u8*)v15 + 0x8), __ATOMIC_ACQUIRE);
            u32 t15 = (u32)(t14 - 0x1u);
            u32 t16 = t14;
            u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v15 + 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t17 != 0) {
                continue;
            } else {
                m26 = t15;
                break;
            }
        }
        if (!((s32)m26 > (s32)0x0u)) {
            u64 v16 = At<u64>(loc20, 0x3D0);
            u64 v17 = At<u64>((void*)v16, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x8);
            ((u64 (*)(u64))v18)(v16);
        }
    } else {
        u64 v19 = self->mUnk20;
        u64 v20 = At<u64>((void*)v19, 0xF0);
        u64 v21 = (u64)(s32)At<u32>((void*)v19, 0xE8);
        u64 m44;
        if ((u32)v21 == 0) {
            u64 t18 = (u64)(v20 + (v21 << 2));
            u64 m33;
            if (v20 == t18) {
                m33 = (u64)(u64)(G_71013CE3B0 + 0x10);
            } else {
                u64 v22 = At<u64>((void*)v19, 0xB0);
                u64 t19 = (u64)(v20 - v20);
                u64 t20 = (u64)(v22 + t19);
                m33 = t20;
            }
            m44 = m33;
        } else {
            u64 t21 = (u64)(v21 << 2);
            u64 m37;
            u64 l5 = v20;
            u64 l6 = t21;
            for (;;) {
                u32 v23 = At<u32>((void*)l5, 0x0);
                if (v23 == 0x8F6C4769u) {
                    u64 t22 = (u64)&((f32*)(v20))[v21];
                    if (l5 == t22) {
                        m37 = (u64)(u64)(G_71013CE3B0 + 0x10);
                        break;
                    } else {
                        u64 v24 = At<u64>((void*)v19, 0xB0);
                        u64 t23 = (u64)(l5 - v20);
                        u64 t24 = (u64)(v24 + t23);
                        m37 = t24;
                        break;
                    }
                } else {
                    u64 t25 = (u64)(l6 - 0x4ull);
                    if (l6 != 0x4ull) {
                        u64 nl5 = (u64)((u64)l5 + 0x4);
                        u64 nl6 = t25;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        m37 = (u64)(u64)(G_71013CE3B0 + 0x10);
                        break;
                    }
                }
            }
            m44 = m37;
        }
        u32 v25 = At<u32>((void*)m44, 0x0);
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v25, 0x8F6C4769u);
        if (ent0) {
            u64 v26 = (u64)ent0;
            At<void*>(loc20, 0x380) = self;
            At<void*>(loc20, 0x388) = G_7100D2DC38;
            At<u64>(loc20, 0x390) = 0x0;
            At<u64>(loc20, 0x398) = 0x0;
            Fn_IdCallbackOwner40DB38_Add(v26, (loc20 + 0x380), 0x1);
        }
        u64 v31 = self->mUnk20;
        u64 r8 = Fn_FindCastEntity3EC77C(v31, a1);
        if (!(r8 == 0)) {
            u64 v32 = self->mUnk20;
            u64 v33 = At<u64>((void*)v32, 0xF0);
            u64 v34 = (u64)(s32)At<u32>((void*)v32, 0xE8);
            u64 m73;
            u64 t33 = (u64)(v34 << 2);
            u8* e8 = (u8*)((u64)((u8*)v33 + (t33)));
            if ((u8*)v33 == e8) {
                u64 t30 = (u64)(v33 + (v34 << 2));
                u64 m62;
                if (v33 == t30) {
                    m62 = (u64)(u64)(G_71013CE3B0 + 0x10);
                } else {
                    u64 v35 = At<u64>((void*)v32, 0xB0);
                    u64 t31 = (u64)(v33 - v33);
                    u64 t32 = (u64)(v35 + t31);
                    m62 = t32;
                }
                m73 = m62;
            } else {
                u64 m66;
                u8* l7 = (u8*)(v33);
                for (;;) {
                    u32 v36 = At<u32>(l7, 0x0);
                    if (v36 == 0xE860F513u) {
                        u64 t34 = (u64)(v33 + (v34 << 2));
                        if ((u64)l7 == t34) {
                            m66 = (u64)(u64)(G_71013CE3B0 + 0x10);
                            break;
                        } else {
                            u64 v37 = At<u64>((void*)v32, 0xB0);
                            u64 t35 = (u64)((u64)l7 - v33);
                            u64 t36 = (u64)(v37 + t35);
                            m66 = t36;
                            break;
                        }
                    } else {
                        u8* nl7 = l7 + 0x4;
                        if (nl7 != e8) {
                            l7 = nl7;
                            continue;
                        } else {
                            m66 = (u64)(u64)(G_71013CE3B0 + 0x10);
                            break;
                        }
                    }
                }
                m73 = m66;
            }
            u32 v38 = At<u32>((void*)m73, 0x0);
            EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v38, 0xE860F513u);
            if (ent1) {
                u64 v39 = (u64)ent1;
                At<void*>(loc20, 0x6F8) = G_71017E2198;
                Fn_71001CFE90();
                At<u32>(loc20, 0x710) = 0x0;
                At<u64>(loc20, 0x700) = 0x8043A8B4;
                At<u64>(loc20, 0x708) = 0x0;
                At<void*>(loc20, 0x380) = G_71017DEDA8;
                Fn_7100655858((loc20 + 0x388));
                At<u8>(loc20, 0x6EC) = 0x1;
                u32 v44 = G_71013D0890;
                u32 v45 = G_71013D0990;
                At<u32>(loc4, 0x0) = v44;
                u32 v46 = At<u32>((void*)v39, 0x18);
                At<u32>(loc4, 0x4) = v45;
                At<u32>(loc4, 0x8) = v46;
                u64 v47 = At<u64>(G_71013CE3B0, 0);
                u64 v48 = At<u64>(G_71013CE3B0, 0x8);
                At<u64>(loc20, 0x370) = v47;
                At<u64>(loc20, 0x378) = v48;
                u64 v49 = (u64)Got_7101822E08;
                for (;;) {
                    u32 t42 = __atomic_load_n((u32*)((u8*)v49 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t43 = (u32)(t42 + 0x1u);
                    u32 t44 = t42;
                    u32 t45 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v49 + 0x8), &t44, t43, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t45 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                for (;;) {
                    u32 t46 = __atomic_load_n((u32*)((u8*)v49 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t47 = (u32)(t46 + 0x1u);
                    u32 t48 = t46;
                    u32 t49 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v49 + 0x8), &t48, t47, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t49 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                At<void*>(loc18, 0x0) = G_71017E2198;
                Fn_71001CFE90();
                u64 v50 = At<u64>(loc20, 0x700);
                u64 v51 = At<u64>(loc20, 0x708);
                At<u64>(loc20, 0x0) = v50;
                At<u64>(loc20, 0x8) = v51;
                u32 v52 = At<u32>(loc20, 0x710);
                At<u32>(loc20, 0x10) = v52;
                u64 r13 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
                At<void*>((void*)r13, 0x0) = G_71017E2200;
                At<u32>((void*)r13, 0x8) = 0x1;
                At<void*>((void*)r13, 0x10) = G_71017E2198;
                u32 v53 = At<u32>(loc20, 0x10);
                u64 v54 = At<u64>(loc20, 0x0);
                u64 v55 = At<u64>(loc20, 0x8);
                At<u32>((void*)r13, 0x28) = v53;
                At<u64>((void*)r13, 0x18) = v54;
                At<u64>((void*)r13, 0x20) = v55;
                u32 m82;
                for (;;) {
                    u32 t50 = __atomic_load_n((u32*)((u8*)v49 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t51 = (u32)(t50 - 0x1u);
                    u32 t52 = t50;
                    u32 t53 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v49 + 0x8), &t52, t51, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t53 != 0) {
                        continue;
                    } else {
                        m82 = t51;
                        break;
                    }
                }
                if ((s32)m82 <= (s32)0x0u) {
                    u64 v56 = At<u64>((void*)v49, 0x0);
                    u64 v57 = At<u64>((void*)v56, 0x8);
                    ((void (*)(u64))v57)(v49);
                }
                for (;;) {
                    u32 t54 = __atomic_load_n((u32*)((u8*)v49 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t55 = (u32)(t54 + 0x1u);
                    u32 t56 = t54;
                    u32 t57 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v49 + 0x8), &t56, t55, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t57 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u32 m88;
                for (;;) {
                    u32 t58 = __atomic_load_n((u32*)((u8*)v49 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t59 = (u32)(t58 - 0x1u);
                    u32 t60 = t58;
                    u32 t61 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v49 + 0x8), &t60, t59, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t61 != 0) {
                        continue;
                    } else {
                        m88 = t59;
                        break;
                    }
                }
                if ((s32)m88 <= (s32)0x0u) {
                    u64 v58 = At<u64>((void*)v49, 0x0);
                    u64 v59 = At<u64>((void*)v58, 0x8);
                    ((void (*)(u64))v59)(v49);
                }
                Fn_710014D92C((loc18 + 0x0));
                At<void*>(loc18, 0x0) = G_71017DEDA8;
                Fn_7100655858((loc20 + 0x0));
                At<void*>(loc4, 0xC) = (loc20 + 0x388);
                Fn_71011CFCBC((loc20 + 0x388), (loc20 + 0x0));
                u64 r19 = Fn__ZnwmPKcPv(0x388, G_71013B3A56, 0x0);
                At<u32>((void*)r19, 0x8) = 0x1;
                At<void*>((void*)r19, 0x0) = G_71017DEE10;
                At<void*>((void*)r19, 0x10) = G_71017DEDA8;
                Fn_710053CAB0((u8*)r19 + 0x18, (loc20 + 0x0));
                u32 m92;
                for (;;) {
                    u32 t62 = __atomic_load_n((u32*)((u8*)v49 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t63 = (u32)(t62 - 0x1u);
                    u32 t64 = t62;
                    u32 t65 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v49 + 0x8), &t64, t63, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t65 != 0) {
                        continue;
                    } else {
                        m92 = t63;
                        break;
                    }
                }
                if ((s32)m92 <= (s32)0x0u) {
                    u64 v60 = At<u64>((void*)v49, 0x0);
                    u64 v61 = At<u64>((void*)v60, 0x8);
                    ((void (*)(u64))v61)(v49);
                }
                for (;;) {
                    u32 t66 = __atomic_load_n((u32*)((u8*)v49 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t67 = (u32)(t66 + 0x1u);
                    u32 t68 = t66;
                    u32 t69 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v49 + 0x8), &t68, t67, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t69 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u32 m102;
                for (;;) {
                    u32 t70 = __atomic_load_n((u32*)((u8*)v49 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t71 = (u32)(t70 - 0x1u);
                    u32 t72 = t70;
                    u32 t73 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v49 + 0x8), &t72, t71, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t73 != 0) {
                        continue;
                    } else {
                        m102 = t71;
                        break;
                    }
                }
                if ((s32)m102 <= (s32)0x0u) {
                    u64 v62 = At<u64>((void*)v49, 0x0);
                    u64 v63 = At<u64>((void*)v62, 0x8);
                    ((void (*)(u64))v63)(v49);
                }
                Fn_b5_Dtor3E673C((u64)(u64)(loc20 + 0x0));
                Fn_710014D92C((loc18 + 0x0));
                u64 r25 = Fn_710038927C(r8);
                u64 v64 = (u64)(s32)At<u32>((void*)r25, 0x10);
                u64 v65 = (u64)(s32)At<u32>((void*)r25, 0x14);
                u32 m112;
                u64 m113;
                if ((u64)((u64)v64 + 0x1) <= v65) {
                    m112 = (u32)v64;
                    m113 = v65;
                } else {
                    u32 t74 = (u32)((u32)v65 << 1);
                    u32 t75 = (u32)((t74 > 0x1u) ? t74 : 0x0u + 1);
                    u64 t76 = (u64)(s32)t75;
                    u64 l9 = t76;
                    for (;;) {
                        u64 t77 = (u64)(l9 << 1);
                        if (l9 < (u64)((u64)v64 + 0x1)) {
                            l9 = t77;
                            continue;
                        } else {
                            break;
                        }
                    }
                    Fn_71001453D0(r25, l9);
                    u32 v66 = At<u32>((void*)r25, 0x10);
                    u32 v67 = At<u32>((void*)r25, 0x14);
                    m112 = v66;
                    m113 = (u64)v67;
                }
                u32 m116;
                if ((s32)m112 >= (s32)(u32)m113) {
                    u32 t78 = (u32)((u32)m113 << 1);
                    u32 t79 = (u32)(((u32)m113 == 0x0u) ? 0x4u : t78);
                    u64 t80 = (u64)(s32)t79;
                    Fn_71001453D0(r25, t80);
                    u32 v68 = At<u32>((void*)r25, 0x10);
                    m116 = v68;
                } else {
                    m116 = m112;
                }
                u32 t81 = (u32)(m116 + 0x1u);
                u64 t82 = (u64)(s32)m116;
                u32 v69 = At<u32>(loc4, 0x0);
                At<u32>((void*)r25, 0x10) = t81;
                u64 v70 = At<u64>((void*)r25, 0x18);
                u64 t83 = (u64)(v70 + (t82 << 6));
                u32 v71 = At<u32>(loc4, 0x4);
                At<u16>((void*)t83, 0x1C) = 0x0;
                At<u8>((void*)t83, 0x1E) = 0x2;
                At<void*>((void*)t83, 0x20) = (u8*)r13 + 0x10;
                At<u64>((void*)t83, 0x28) = r13;
                At<u32>((void*)t83, 0x0) = v69;
                At<u32>((void*)t83, 0x4) = v71;
                u64 v72 = At<u64>(loc20, 0x370);
                u64 v73 = At<u64>(loc20, 0x378);
                At<u64>((void*)t83, 0x8) = v72;
                At<u64>((void*)t83, 0x10) = v73;
                u32 v74 = At<u32>(loc4, 0x8);
                At<u32>((void*)t83, 0x18) = v74;
                for (;;) {
                    u32 t84 = __atomic_load_n((u32*)((u8*)r13 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t85 = (u32)(t84 + 0x1u);
                    u32 t86 = t84;
                    u32 t87 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r13 + 0x8), &t86, t85, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t87 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                At<void*>((void*)t83, 0x30) = (u8*)r19 + 0x10;
                At<u64>((void*)t83, 0x38) = r19;
                for (;;) {
                    u32 t88 = __atomic_load_n((u32*)((u8*)r19 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t89 = (u32)(t88 + 0x1u);
                    u32 t90 = t88;
                    u32 t91 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r19 + 0x8), &t90, t89, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t91 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u32 m121;
                for (;;) {
                    u32 t92 = __atomic_load_n((u32*)((u8*)r19 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t93 = (u32)(t92 - 0x1u);
                    u32 t94 = t92;
                    u32 t95 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r19 + 0x8), &t94, t93, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t95 != 0) {
                        continue;
                    } else {
                        m121 = t93;
                        break;
                    }
                }
                if ((s32)m121 <= (s32)0x0u) {
                    u64 v75 = At<u64>((void*)r19, 0x0);
                    u64 v76 = At<u64>((void*)v75, 0x8);
                    ((void (*)(u64))v76)(r19);
                }
                u32 m125;
                for (;;) {
                    u32 t96 = __atomic_load_n((u32*)((u8*)r13 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t97 = (u32)(t96 - 0x1u);
                    u32 t98 = t96;
                    u32 t99 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r13 + 0x8), &t98, t97, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t99 != 0) {
                        continue;
                    } else {
                        m125 = t97;
                        break;
                    }
                }
                u64 v77 = At<u64>(loc4, 0xC);
                if ((s32)m125 <= (s32)0x0u) {
                    u64 v78 = At<u64>((void*)r13, 0x0);
                    u64 v79 = At<u64>((void*)v78, 0x8);
                    ((void (*)(u64))v79)(r13);
                }
                Fn_b5_Dtor3E673C(v77);
                Fn_710014D92C((loc20 + 0x380));
                Fn_710014D92C((loc20 + 0x6F8));
            }
        }
    }
}

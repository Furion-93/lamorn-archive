// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
void Fn_7100293274(u64, void*) __asm__("Fn_7100293274");
u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*, u64) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, u64) __asm__("Fn_7100507A34");
u64 Fn_71006ED9FC(u64, void*, void*) __asm__("Fn_71006ED9FC");
void Fn_71006EDB94(u64, u64, f32) __asm__("Fn_71006EDB94");
u64 Fn_71006EDDAC(void*, u64) __asm__("Fn_71006EDDAC");
u64 Fn_71006EE0F8(void*) __asm__("Fn_71006EE0F8");
u64 Fn_ActivateObject3C29A0(void*, u64) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_ClearSlots6ED910(u64) __asm__("_Z16ClearSlots6ED910P15SlotBlock6ED910");
u64 Fn_FindIdInSlot(u64, u32) __asm__("_Z12FindIdInSlotPK12IdListCursorj");
u64 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_Node55868C_ClearPending(void*, u64) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj6ED014 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u8 mUnk1C;  // 0x1C
 u8 mPad1D[0x3];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x10];
 u64 mUnk48;  // 0x48
 u8 mPad50[0x30];
 u8 mUnk80;  // 0x80
 u8 mPad81[0x3];
 u32 mUnk84;  // 0x84
 u32 mUnk88;  // 0x88
};

u64 Init6ED014(Obj6ED014* self, u64 a1, u8* a2);

// 0x71006ED014
u64 Init6ED014(Obj6ED014* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x98];
    u32 v0 = At<u32>(a2, 0x40);
    u64 m158;
    if ((s32)v0 > (s32)0x41435455u) {
        switch (v0) {
            case 0x5844454C: {  // 'XDEL'
                u64 v13 = self->mUnk48;
                u64 m5;
                if (v13 == 0) {
                    m5 = v13;
                } else {
                    u64 v14 = At<u64>((void*)v13, 0x0);
                    u64 v15 = At<u64>((void*)v14, 0x8);
                    u64 r10 = ((u64 (*)(u64, void*))v15)(v13, (u8*)self + 0x40);
                    m5 = r10;
                }
                self->mUnk48 = 0x0;
                m158 = m5;
                goto tail0;
            }
            case 0x7DB991C4: {
                u32 v2 = (u32)self->mUnk1C;
                u32 t1 = (u32)(v2 & 0xF8u);
                if (t1 != 0xD8u) {
                    m158 = (u64)(u64)self;
                    goto tail0;
                } else {
                    u32 v3 = self->mUnk84;
                    if ((u32)(v3 + 0x1u) == 0) {
                        m158 = (u64)(u64)self;
                        goto tail0;
                    } else {
                        u64 t2 = (u32)v3 & 0x1FFFFu;
                        u64 t3 = (u64)((Stride<16>*)(u64)a1 + t2);
                        u64 t4 = (u64)((u8*)t3) + 0x570160ull;
                        u64 v4 = At<u64>((void*)t4, 0x0);
                        if (v4 == 0) {
                            m158 = (u64)(u64)self;
                            goto tail0;
                        } else {
                            u32 v5 = At<u32>((void*)v4, 0x18);
                            if (v5 != v3) {
                                m158 = (u64)(u64)self;
                                goto tail0;
                            } else {
                                u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
                                u32 t5 = (u32)(v6 & 0x6u);
                                if (t5 != 0x2u) {
                                    m158 = (u64)(u64)self;
                                    goto tail0;
                                } else {
                                    u64 v7 = At<u64>((void*)v4, 0x0);
                                    u64 v8 = At<u64>((void*)v7, 0x10);
                                    u64 r2 = ((u64 (*)(u64))v8)(v4);
                                    if ((u32)r2 != 0xDF31EC16u) {
                                        m158 = r2;
                                        goto tail0;
                                    } else {
                                        u64 v9 = At<u64>((void*)v4, 0x148);
                                        if (v9 == 0) {
                                            m158 = v9;
                                            goto tail0;
                                        } else {
                                            u64 v10 = At<u64>((void*)v9, 0x0);
                                            u64 v11 = At<u64>((void*)v10, 0x88);
                                            u64 r3 = ((u64 (*)(u64))v11)(v9);
                                            if (r3 == 0) {
                                                m158 = r3;
                                                goto tail0;
                                            } else {
                                                return Fn_ClearSlots6ED910(r3);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            case 0x6FEFA53E:
                return Fn_71006EDDAC(self, a1);
            case 0x49434D50:  // 'ICMP'
                return Fn_Node55868C_ClearPending(self, a1);
            case 0x41435456:  // 'ACTV'
                return Fn_7100507A34(self, a1);
            case 0x457BA97F: {
                u32 v12 = (u32)self->mUnk1C;
                u32 t6 = (u32)(v12 & 0xF8u);
                if (!(t6 != 0xD8u)) {
                    self->mUnk80 = 0x1;
                }
                m158 = (u64)(u64)self;
                goto tail0;
            }
            case 0x76B22B4D: {
                u32 v1 = (u32)self->mUnk1C;
                u32 t0 = (u32)(v1 & 0xF8u);
                if (!(t0 != 0xD8u)) {
                    self->mUnk80 = 0x0;
                }
                m158 = (u64)(u64)self;
                goto tail0;
            }
            case 0x49435456:  // 'ICTV'
                return Fn_71005072C4(self, a1);
            default:
                return Fn_710042FD18(self);
        }
    } else {
        if (v0 != 0xE4BB2385u) {
            if (v0 != 0xE14F776Bu) {
                if (v0 != 0x41434D50u) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_ActivateObject3C29A0(self, a1);
                }
            } else {
                return Fn_71006EE0F8(self);
            }
        } else {
            u32 v16 = (u32)self->mUnk1C;
            u32 t7 = (u32)(v16 & 0xF8u);
            u64 m156;
            if (t7 != 0xD8u) {
                m156 = (u64)(u64)self;
            } else {
                u32 v17 = self->mUnk84;
                u64 m154;
                if ((u32)(v17 + 0x1u) == 0) {
                    m154 = (u64)(u64)self;
                } else {
                    u64 t8 = (u32)v17 & 0x1FFFFu;
                    u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
                    u64 t10 = (u64)((u8*)t9) + 0x570160ull;
                    u64 v18 = At<u64>((void*)t10, 0x0);
                    u64 m151;
                    if (v18 == 0) {
                        m151 = (u64)(u64)self;
                    } else {
                        u32 v19 = At<u32>((void*)v18, 0x18);
                        u64 m148;
                        if (v19 != v17) {
                            m148 = (u64)(u64)self;
                        } else {
                            u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
                            u32 t11 = (u32)(v20 & 0x6u);
                            u64 m145;
                            if (t11 != 0x2u) {
                                m145 = (u64)(u64)self;
                            } else {
                                u64 v21 = At<u64>((void*)v18, 0x0);
                                u64 v22 = At<u64>(a2, 0x48);
                                u64 v23 = At<u64>((void*)v21, 0x10);
                                u64 r14 = ((u64 (*)(u64))v23)(v18);
                                u64 m141;
                                if ((u32)r14 != 0xDF31EC16u) {
                                    m141 = r14;
                                } else {
                                    u64 v24 = At<u64>((void*)v18, 0x148);
                                    u64 m86;
                                    u64 m137;
                                    if (v24 == 0) {
                                        m86 = v24;
                                        goto tail7;
                                    }
                                    {
                                     u64 v25 = At<u64>((void*)v24, 0x0);
                                     u64 v26 = At<u64>((void*)v25, 0x88);
                                     u64 r15 = ((u64 (*)(u64))v26)(v24);
                                     if (r15 == 0) {
                                      m86 = r15;
                                      goto tail7;
                                     }
                                     u32 v27 = (u32)At<u8>((void*)v22, 0x20);
                                     u64 v28 = self->mUnk30;
                                     u64 m29;
                                     u64 m27;
                                     if (!(v27 == 0)) {
                                      goto tail9;
                                     }
                                     {
                                      u64 v29 = At<u64>((void*)v28, 0x18);
                                      if (v29 != 0) {
                                       goto tail9;
                                      }
                                      u64 v30 = At<u64>((void*)v22, 0x10);
                                      if (v30 != 0) {
                                       __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                      }
                                      u32 v31 = At<u32>((void*)v22, 0x18);
                                      u32 m14;
                                      if ((s32)v31 < (s32)0x1u) {
                                       m14 = 0x811C9DC5;
                                      } else {
                                       u64 v32 = At<u64>((void*)v22, 0x8);
                                       u32 m11;
                                       u64 l0 = 0x811C9DC5;
                                       u64 l1 = (u64)v31;
                                       u64 l2 = v32;
                                       for (;;) {
                                        u32 v33 = (u32)At<u8>((void*)l2, 0x0);
                                        u32 t16 = (u32)((u32)l1 - 0x1u);
                                        u32 t17 = (u32)((u32)l0 ^ v33);
                                        u32 t18 = (u32)(t17 * 0x1000193u);
                                        if ((u32)l1 != 0x1u) {
                                         u64 nl0 = (u64)t18;
                                         u64 nl1 = (u64)t16;
                                         u64 nl2 = (u64)((u64)l2 + 0x1);
                                         l0 = nl0;
                                         l1 = nl1;
                                         l2 = nl2;
                                         continue;
                                        } else {
                                         m11 = t18;
                                         break;
                                        }
                                       }
                                       m14 = m11;
                                      }
                                      u64 v34 = At<u64>((void*)r15, 0x8);
                                      u64 r16 = Fn_FindIdInSlot(v34, (u64)m14);
                                      u64 m24;
                                      if (v30 == 0) {
                                       m24 = r16;
                                      } else {
                                       u32 m19;
                                       for (;;) {
                                        u32 t19 = __atomic_load_n((u32*)((u8*)v30 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t20 = (u32)(t19 - 0x1u);
                                        u32 t21 = t19;
                                        u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v30 + 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t22 != 0) {
                                         continue;
                                        } else {
                                         m19 = (u32)(t19 != 0x1u);
                                         break;
                                        }
                                       }
                                       u64 m22;
                                       if (m19 != 0) {
                                        m22 = r16;
                                       } else {
                                        u64 v35 = At<u64>(G_710182C348, 0x10);
                                        u64 v36 = At<u64>(G_710182C348, 0);
                                        u64 t23 = (u64)(v30 - v36);
                                        u64 t24 = (u64)(t23 >> 17);
                                        u64 t25 = (u64)(t24 & 0x7FFFFFFFFFF8ull);
                                        u64 t26 = (u64)((u8*)v35) + t25;
                                        u64 v37 = At<u64>((void*)t26, 0x0);
                                        u64 v38 = G_710182C368;
                                        u64 t27 = (u64)((v37 == 0x0ull) ? v38 : v37);
                                        u64 m20;
                                        if (t27 == 0) {
                                         m20 = t27;
                                        } else {
                                         u64 v39 = At<u64>((void*)t27, 0x0);
                                         u64 v40 = At<u64>((void*)v39, 0x30);
                                         u64 r17 = ((u64 (*)(u64, u64))v40)(t27, v30);
                                         m20 = r17;
                                        }
                                        m22 = m20;
                                       }
                                       m24 = m22;
                                      }
                                      m29 = r16;
                                      m27 = m24;
                                      goto tail10;
                                     }
                                     tail9:;
                                     {
                                      u64 v41 = At<u64>((void*)r15, 0x8);
                                      u64 r18 = Fn_71006ED9FC(v41, (u8*)v22 + 0x8, (u8*)v28 + 0x8);
                                      m29 = r18;
                                      m27 = r18;
                                     }
                                     tail10:;
                                     if ((u64)(m29 & 0xFF00000000ull) == 0) {
                                      m86 = m27;
                                      goto tail7;
                                     }
                                     At<u64>(loc8, 0x70) = 0x0;
                                     At<u64>(loc8, 0x78) = 0x0;
                                     At<u32>(loc8, 0x5C) = (u32)m29;
                                     At<u64>(loc8, 0x60) = 0x3F8000003F800000;
                                     At<u64>(loc8, 0x68) = 0x0;
                                     At<u64>(loc8, 0x80) = 0xFFFFFFFF00000000;
                                     At<u8>(loc8, 0x70) = 0x1;
                                     u32 v42 = (u32)self->mUnk80;
                                     At<u8>(loc8, 0x74) = (u8)v42;
                                     Fn_7100293274(r15, (loc8 + 0x5C));
                                     f32 v43 = G_71013BEC88;
                                     Fn_71006EDB94(v18, a1, v43);
                                     u32 v44 = self->mUnk18;
                                     u32 v45 = self->mUnk84;
                                     u64 v46 = (u64)Got_7101822E08;
                                     __atomic_add_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                     At<u32>(loc8, 0x0) = v44;
                                     At<u32>(loc8, 0x4) = v45;
                                     At<u32>(loc8, 0x8) = v44;
                                     At<u8>(loc8, 0x3C) = 0x0;
                                     At<u64>(loc8, 0x50) = v46;
                                     At<u64>(loc8, 0x40) = 0x41434D50;
                                     At<u64>(loc8, 0x48) = 0x0;
                                     __atomic_add_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                     u64 v47 = self->mUnk20;
                                     u64 v48 = At<u64>((void*)v47, 0x90);
                                     u64 v49 = At<u64>((void*)v48, 0x3FF0);
                                     u64 v50 = At<u64>((void*)v48, 0x3FF8);
                                     u64 v51 = At<u64>((void*)v48, 0x4000);
                                     u64 t36 = (u64)(v49 + (u64)((s64)v51 >> 1));
                                     u64 m34;
                                     if ((((u32)v51 >> 0) & 1) == 0) {
                                      m34 = v50;
                                     } else {
                                      u64 v52 = At<u64>((void*)t36, 0x0);
                                      u64 t37 = (u64)((u8*)v52) + v50;
                                      u64 v53 = At<u64>((void*)t37, 0x0);
                                      m34 = v53;
                                     }
                                     ((void (*)(u64, void*))m34)(t36, (loc8 + 0x0));
                                     u64 v54 = At<u64>(loc8, 0x50);
                                     u32 m37;
                                     for (;;) {
                                      u32 t38 = __atomic_load_n((u32*)((u8*)v54 + 0x8), __ATOMIC_ACQUIRE);
                                      u32 t39 = (u32)(t38 - 0x1u);
                                      u32 t40 = t38;
                                      u32 t41 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v54 + 0x8), &t40, t39, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                      if (t41 != 0) {
                                       continue;
                                      } else {
                                       m37 = t39;
                                       break;
                                      }
                                     }
                                     if ((s32)m37 <= (s32)0x0u) {
                                      u64 v55 = At<u64>(loc8, 0x50);
                                      u64 v56 = At<u64>((void*)v55, 0x0);
                                      u64 v57 = At<u64>((void*)v56, 0x8);
                                      ((void (*)(u64))v57)(v55);
                                     }
                                     u32 m45;
                                     for (;;) {
                                      u32 t42 = __atomic_load_n((u32*)((u8*)v46 + 0x8), __ATOMIC_ACQUIRE);
                                      u32 t43 = (u32)(t42 - 0x1u);
                                      u32 t44 = t42;
                                      u32 t45 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v46 + 0x8), &t44, t43, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                      if (t45 != 0) {
                                       continue;
                                      } else {
                                       m45 = t43;
                                       break;
                                      }
                                     }
                                     if ((s32)m45 <= (s32)0x0u) {
                                      u64 v58 = At<u64>((void*)v46, 0x0);
                                      u64 v59 = At<u64>((void*)v58, 0x8);
                                      ((void (*)(u64))v59)(v46);
                                     }
                                     u32 v60 = self->mUnk18;
                                     u32 v61 = self->mUnk88;
                                     __atomic_add_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                     At<u32>(loc8, 0x0) = v60;
                                     At<u32>(loc8, 0x4) = v61;
                                     At<u32>(loc8, 0x8) = v60;
                                     At<u8>(loc8, 0x3C) = 0x0;
                                     At<u32>(loc8, 0x40) = 0x41434D50;
                                     At<u32>(loc8, 0x44) = 0x0;
                                     At<u64>(loc8, 0x48) = 0x0;
                                     At<u64>(loc8, 0x50) = v46;
                                     __atomic_add_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                     u64 v62 = self->mUnk20;
                                     u64 v63 = At<u64>((void*)v62, 0x90);
                                     u64 v64 = At<u64>((void*)v63, 0x3FF0);
                                     u64 v65 = At<u64>((void*)v63, 0x3FF8);
                                     u64 v66 = At<u64>((void*)v63, 0x4000);
                                     u64 t54 = (u64)(v64 + (u64)((s64)v66 >> 1));
                                     u64 m56;
                                     if ((((u32)v66 >> 0) & 1) == 0) {
                                      m56 = v65;
                                     } else {
                                      u64 v67 = At<u64>((void*)t54, 0x0);
                                      u64 t55 = (u64)((u8*)v67) + v65;
                                      u64 v68 = At<u64>((void*)t55, 0x0);
                                      m56 = v68;
                                     }
                                     ((u64 (*)(u64, void*))m56)(t54, (loc8 + 0x0));
                                     u64 v69 = At<u64>(loc8, 0x50);
                                     u32 m59;
                                     for (;;) {
                                      u32 t56 = __atomic_load_n((u32*)((u8*)v69 + 0x8), __ATOMIC_ACQUIRE);
                                      u32 t57 = (u32)(t56 - 0x1u);
                                      u32 t58 = t56;
                                      u32 t59 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v69 + 0x8), &t58, t57, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                      if (t59 != 0) {
                                       continue;
                                      } else {
                                       m59 = t57;
                                       break;
                                      }
                                     }
                                     if ((s32)m59 <= (s32)0x0u) {
                                      u64 v70 = At<u64>(loc8, 0x50);
                                      u64 v71 = At<u64>((void*)v70, 0x0);
                                      u64 v72 = At<u64>((void*)v71, 0x8);
                                      ((u64 (*)(u64))v72)(v70);
                                     }
                                     u32 m67;
                                     for (;;) {
                                      u32 t60 = __atomic_load_n((u32*)((u8*)v46 + 0x8), __ATOMIC_ACQUIRE);
                                      u32 t61 = (u32)(t60 - 0x1u);
                                      u32 t62 = t60;
                                      u32 t63 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v46 + 0x8), &t62, t61, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                      if (t63 != 0) {
                                       continue;
                                      } else {
                                       m67 = t61;
                                       break;
                                      }
                                     }
                                     if ((s32)m67 <= (s32)0x0u) {
                                      u64 v73 = At<u64>((void*)v46, 0x0);
                                      u64 v74 = At<u64>((void*)v73, 0x8);
                                      ((u64 (*)(u64))v74)(v46);
                                     }
                                     u32 v75 = self->mUnk18;
                                     At<u8>(loc8, 0x34) = 0x0;
                                     At<u32>(loc8, 0x0) = v75;
                                     At<u64>(loc8, 0x88) = 0x0;
                                     At<u64>(loc8, 0x90) = v46;
                                     __atomic_add_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                     u64 v76 = self->mUnk10;
                                     u64 v77 = (u64)(s32)At<u32>((void*)v76, 0x30);
                                     if (!((u32)v77 == 0)) {
                                      u64 v78 = At<u64>((void*)v76, 0x38);
                                      u64 t68 = (u64)(v77 << 6);
                                      u64 l4 = v78;
                                      u64 l5 = t68;
                                      for (;;) {
                                       u32 v79 = At<u32>((void*)l4, 0x0);
                                       if (v79 == 0x51B6CCB3u) {
                                        Fn_FireConnection(self, a1, l4, (loc8 + 0x88), (loc8 + 0x0));
                                       }
                                       u64 t69 = (u64)(l5 - 0x40ull);
                                       if (l5 != 0x40ull) {
                                        u64 nl4 = (u64)((u64)l4 + 0x40);
                                        u64 nl5 = t69;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                       } else {
                                        break;
                                       }
                                      }
                                     }
                                     u64 v80 = At<u64>(loc8, 0x90);
                                     u32 m83;
                                     for (;;) {
                                      u32 t70 = __atomic_load_n((u32*)((u8*)v80 + 0x8), __ATOMIC_ACQUIRE);
                                      u32 t71 = (u32)(t70 - 0x1u);
                                      u32 t72 = t70;
                                      u32 t73 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v80 + 0x8), &t72, t71, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                      if (t73 != 0) {
                                       continue;
                                      } else {
                                       m83 = t71;
                                       break;
                                      }
                                     }
                                     if ((s32)m83 <= (s32)0x0u) {
                                      u64 v81 = At<u64>(loc8, 0x90);
                                      u64 v82 = At<u64>((void*)v81, 0x0);
                                      u64 v83 = At<u64>((void*)v82, 0x8);
                                      ((void (*)(u64))v83)(v81);
                                     }
                                     u64 v84 = self->mUnk48;
                                     u64 m85;
                                     if (v84 == 0) {
                                      m85 = v84;
                                     } else {
                                      u64 v85 = At<u64>((void*)v84, 0x0);
                                      u64 v86 = At<u64>((void*)v85, 0x10);
                                      u64 r29 = ((u64 (*)(u64, void*, u64))v86)(v84, (u8*)self + 0x40, 0x1);
                                      m85 = r29;
                                     }
                                     m137 = m85;
                                     goto tail11;
                                    }
                                    tail7:;
                                    {
                                     u64 v87 = self->mUnk30;
                                     u32 v88 = (u32)At<u8>((void*)v87, 0x20);
                                     u64 m133;
                                     if (v88 == 0) {
                                      m133 = m86;
                                     } else {
                                      u32 v89 = self->mUnk18;
                                      u32 v90 = self->mUnk84;
                                      u64 v91 = (u64)Got_7101822E08;
                                      __atomic_add_fetch((u32*)((u8*)v91 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                      At<u32>(loc8, 0x0) = v89;
                                      At<u32>(loc8, 0x4) = v90;
                                      At<u32>(loc8, 0x8) = v89;
                                      At<u8>(loc8, 0x3C) = 0x0;
                                      At<u64>(loc8, 0x50) = v91;
                                      At<u64>(loc8, 0x40) = 0x49434D50;
                                      At<u64>(loc8, 0x48) = 0x0;
                                      __atomic_add_fetch((u32*)((u8*)v91 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                      u64 v92 = self->mUnk20;
                                      u64 v93 = At<u64>((void*)v92, 0x90);
                                      u64 v94 = At<u64>((void*)v93, 0x3FF0);
                                      u64 v95 = At<u64>((void*)v93, 0x3FF8);
                                      u64 v96 = At<u64>((void*)v93, 0x4000);
                                      u64 t82 = (u64)(v94 + (u64)((s64)v96 >> 1));
                                      u64 m93;
                                      if ((((u32)v96 >> 0) & 1) == 0) {
                                       m93 = v95;
                                      } else {
                                       u64 v97 = At<u64>((void*)t82, 0x0);
                                       u64 t83 = (u64)((u8*)v97) + v95;
                                       u64 v98 = At<u64>((void*)t83, 0x0);
                                       m93 = v98;
                                      }
                                      ((void (*)(u64, void*))m93)(t82, (loc8 + 0x0));
                                      u64 v99 = At<u64>(loc8, 0x50);
                                      u32 m96;
                                      for (;;) {
                                       u32 t84 = __atomic_load_n((u32*)((u8*)v99 + 0x8), __ATOMIC_ACQUIRE);
                                       u32 t85 = (u32)(t84 - 0x1u);
                                       u32 t86 = t84;
                                       u32 t87 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v99 + 0x8), &t86, t85, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                       if (t87 != 0) {
                                        continue;
                                       } else {
                                        m96 = t85;
                                        break;
                                       }
                                      }
                                      if ((s32)m96 <= (s32)0x0u) {
                                       u64 v100 = At<u64>(loc8, 0x50);
                                       u64 v101 = At<u64>((void*)v100, 0x0);
                                       u64 v102 = At<u64>((void*)v101, 0x8);
                                       ((void (*)(u64))v102)(v100);
                                      }
                                      u32 m104;
                                      for (;;) {
                                       u32 t88 = __atomic_load_n((u32*)((u8*)v91 + 0x8), __ATOMIC_ACQUIRE);
                                       u32 t89 = (u32)(t88 - 0x1u);
                                       u32 t90 = t88;
                                       u32 t91 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v91 + 0x8), &t90, t89, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                       if (t91 != 0) {
                                        continue;
                                       } else {
                                        m104 = t89;
                                        break;
                                       }
                                      }
                                      if ((s32)m104 <= (s32)0x0u) {
                                       u64 v103 = At<u64>((void*)v91, 0x0);
                                       u64 v104 = At<u64>((void*)v103, 0x8);
                                       ((void (*)(u64))v104)(v91);
                                      }
                                      u32 v105 = self->mUnk18;
                                      u32 v106 = self->mUnk88;
                                      __atomic_add_fetch((u32*)((u8*)v91 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                      At<u32>(loc8, 0x0) = v105;
                                      At<u32>(loc8, 0x4) = v106;
                                      At<u32>(loc8, 0x8) = v105;
                                      At<u8>(loc8, 0x3C) = 0x0;
                                      At<u32>(loc8, 0x40) = 0x49434D50;
                                      At<u32>(loc8, 0x44) = 0x0;
                                      At<u64>(loc8, 0x48) = 0x0;
                                      At<u64>(loc8, 0x50) = v91;
                                      __atomic_add_fetch((u32*)((u8*)v91 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                      u64 v107 = self->mUnk20;
                                      u64 v108 = At<u64>((void*)v107, 0x90);
                                      u64 v109 = At<u64>((void*)v108, 0x3FF0);
                                      u64 v110 = At<u64>((void*)v108, 0x3FF8);
                                      u64 v111 = At<u64>((void*)v108, 0x4000);
                                      u64 t100 = (u64)(v109 + (u64)((s64)v111 >> 1));
                                      u64 m115;
                                      if ((((u32)v111 >> 0) & 1) == 0) {
                                       m115 = v110;
                                      } else {
                                       u64 v112 = At<u64>((void*)t100, 0x0);
                                       u64 t101 = (u64)((u8*)v112) + v110;
                                       u64 v113 = At<u64>((void*)t101, 0x0);
                                       m115 = v113;
                                      }
                                      u64 r33 = ((u64 (*)(u64, void*))m115)(t100, (loc8 + 0x0));
                                      u64 v114 = At<u64>(loc8, 0x50);
                                      u32 m118;
                                      for (;;) {
                                       u32 t102 = __atomic_load_n((u32*)((u8*)v114 + 0x8), __ATOMIC_ACQUIRE);
                                       u32 t103 = (u32)(t102 - 0x1u);
                                       u32 t104 = t102;
                                       u32 t105 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v114 + 0x8), &t104, t103, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                       if (t105 != 0) {
                                        continue;
                                       } else {
                                        m118 = t103;
                                        break;
                                       }
                                      }
                                      u64 m123;
                                      if ((s32)m118 <= (s32)0x0u) {
                                       u64 v115 = At<u64>(loc8, 0x50);
                                       u64 v116 = At<u64>((void*)v115, 0x0);
                                       u64 v117 = At<u64>((void*)v116, 0x8);
                                       u64 r34 = ((u64 (*)(u64))v117)(v115);
                                       m123 = r34;
                                      } else {
                                       m123 = r33;
                                      }
                                      u32 m126;
                                      for (;;) {
                                       u32 t106 = __atomic_load_n((u32*)((u8*)v91 + 0x8), __ATOMIC_ACQUIRE);
                                       u32 t107 = (u32)(t106 - 0x1u);
                                       u32 t108 = t106;
                                       u32 t109 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v91 + 0x8), &t108, t107, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                       if (t109 != 0) {
                                        continue;
                                       } else {
                                        m126 = t107;
                                        break;
                                       }
                                      }
                                      u64 m131;
                                      if ((s32)m126 > (s32)0x0u) {
                                       m131 = m123;
                                      } else {
                                       u64 v118 = At<u64>((void*)v91, 0x0);
                                       u64 v119 = At<u64>((void*)v118, 0x8);
                                       u64 r35 = ((u64 (*)(u64))v119)(v91);
                                       m131 = r35;
                                      }
                                      m133 = m131;
                                     }
                                     m137 = m133;
                                    }
                                    tail11:;
                                    m141 = m137;
                                }
                                m145 = m141;
                            }
                            m148 = m145;
                        }
                        m151 = m148;
                    }
                    m154 = m151;
                }
                m156 = m154;
            }
            m158 = m156;
            goto tail0;
        }
    }
    tail0:;
    {
     return m158;
    }
}

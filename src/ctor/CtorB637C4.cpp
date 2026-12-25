// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_7100323E18(void*, u64) __asm__("Fn_7100323E18");
u64 Fn_71003D9D9C(void*, u64, void*) __asm__("Fn_71003D9D9C");
u64 Fn_710040D24C(void*, u64, u64) __asm__("Fn_710040D24C");
u64 Fn_710042FD18(void*, u64) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*, u64) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, u64) __asm__("Fn_7100507A34");
void Fn_7100614570(u64, u64) __asm__("Fn_7100614570");
u64 Fn_7100630BC4(void*, u64, u64) __asm__("Fn_7100630BC4");
u64 Fn_71006B419C(void*, u64, void*) __asm__("Fn_71006B419C");
u64 Fn_71006C7F54(void*, u64) __asm__("Fn_71006C7F54");
u64 Fn_7100B63E88(void*, u64, void*) __asm__("Fn_7100B63E88");
u64 Fn_7100B63EDC(void*, u64, void*, u64) __asm__("Fn_7100B63EDC");
u64 Fn_7100B63F40(void*, u64, void*, u64) __asm__("Fn_7100B63F40");
u64 Fn_7100B63FA4(void*, u64, void*) __asm__("Fn_7100B63FA4");
u64 Fn_ActivateObject3C29A0(void*, u64, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*, u64, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
u64 Fn_SharedHandlerList_Dispatch(void*, u64, void*) __asm__("_ZN17SharedHandlerList8DispatchEPvS0_");

struct ObjB637C4 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x18];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0xC];
    u32 mUnkBC;  // 0xBC
    u8 mPadC0[0xC];
    u32 mUnkCC;  // 0xCC
    u8 mPadD0[0x134];
    u32 mUnk204;  // 0x204
    u8 mPad208[0x28];
    f32 mUnk230;  // 0x230
    u8 mPad234[0x4];
    u8 mUnk238;  // 0x238
};

void InitB637C4(ObjB637C4* self, u64 a1, u8* a2);

// 0x7100B637C4
void InitB637C4(ObjB637C4* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x10];
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        u32 m27;
        if ((s32)v0 <= (s32)0xEE692D20u) {
            u32 m6;
            if ((s32)v0 > (s32)0xDA05FF61u) {
                if (v0 != 0xDA05FF62u) {
                    if (v0 != 0xDEC3902Bu) {
                        if (v0 != 0xE8E74E83u) {
                            Fn_710042FD18(self, a1);
                            return;
                        } else {
                            u32 v1 = (u32)self->mUnk1C;
                            u32 t0 = (u32)(v1 & 0xF8u);
                            if (!(t0 != 0xD8u)) {
                                self->mUnk238 = 0x1;
                            }
                            goto tail0;
                        }
                    } else {
                        u32 v2 = (u32)self->mUnk1C;
                        u32 t1 = (u32)(v2 & 0xF8u);
                        if (!(t1 != 0xD8u)) {
                            u32 v3 = At<u32>(a2, 0x8);
                            m27 = v3;
                            goto tail1;
                        }
                        goto tail0;
                    }
                } else {
                    u32 v4 = (u32)self->mUnk1C;  // count 400
                    u32 t2 = (u32)(v4 & 0xF8u);  // count 400
                    if (t2 != 0xD8u) {  // count 400
                        goto tail0;
                    } else {  // count 400
                        m6 = 0x1;
                        goto tail2;
                    }
                }
            } else {
                if ((s32)v0 <= (s32)0xC5E6157Fu) {
                    if ((s32)v0 > (s32)0x9FB279F6u) {
                        if (v0 == 0x9FB279F7u) {
                            Fn_7100B63E88(self, a1, a2);
                            return;
                        } else {
                            if (v0 == 0xA29A59C7u) {
                                u64 v5 = At<u64>(a2, 0x48);
                                Fn_7100B63F40(self, a1, a2, v5);
                                return;
                            } else {
                                if (v0 != 0xB092F629u) {
                                    goto tail6;
                                } else {
                                    Fn_7100B63FA4(self, a1, a2);
                                    return;
                                }
                            }
                        }
                    } else {
                        if (v0 != 0x8BC080D6u) {
                            if (v0 != 0x82145499u) {
                                goto tail6;
                            } else {
                                u64 v6 = At<u64>(a2, 0x48);
                                Fn_7100B63EDC(self, a1, a2, v6);
                                return;
                            }
                        } else {
                            u32 v7 = (u32)self->mUnk1C;
                            u32 t3 = (u32)(v7 & 0xF8u);
                            if (t3 != 0xD8u) {
                                goto tail0;
                            } else {
                                u64 v8 = At<u64>(a2, 0x48);
                                u32 v9 = At<u32>((void*)v8, 0x8);
                                Fn_710040D24C(self, a1, (u64)v9);
                                return;
                            }
                        }
                    }
                    tail6:;
                    {
                        Fn_710042FD18(self, a1);
                        return;
                    }
                } else {
                    if ((s32)v0 > (s32)0xC994C2FEu) {
                        f32 m2;
                        if (v0 == 0xC994C2FFu) {
                            u32 v10 = (u32)self->mUnk1C;
                            u32 t4 = (u32)(v10 & 0xF8u);
                            if (!(t4 != 0xD8u)) {
                                u64 v11 = At<u64>(a2, 0x48);
                                f32 v12 = At<f32>((void*)v11, 0x8);
                                m2 = v12;
                                goto tail9;
                            }
                            goto tail0;
                        } else {
                            if (v0 != 0xCBC571B7u) {
                                if (v0 != 0xD2FB1AF5u) {
                                    Fn_710042FD18(self, a1);
                                    return;
                                } else {
                                    u32 v13 = (u32)self->mUnk1C;
                                    u32 t5 = (u32)(v13 & 0xF8u);
                                    if (t5 != 0xD8u) {
                                        goto tail0;
                                    } else {
                                        Fn_71006C7F54(self, a1);
                                        return;
                                    }
                                }
                            } else {
                                u32 v14 = (u32)self->mUnk1C;
                                u32 t6 = (u32)(v14 & 0xF8u);
                                if (!(t6 != 0xD8u)) {
                                    u64 v15 = self->mUnk30;
                                    u32 v16 = (u32)At<u8>((void*)v15, 0x66);
                                    u64 t7 = (u64)((v16 == 0x0u) ? 0x54ull : 0x58ull);
                                    u64 t8 = (u64)((u8*)v15) + t7;
                                    f32 v17 = At<f32>((void*)t8, 0x0);
                                    m2 = v17;
                                    goto tail9;
                                }
                                goto tail0;
                            }
                        }
                        tail9:;
                        {
                            self->mUnk230 = m2;
                            goto tail0;
                        }
                    } else {
                        if (v0 != 0xC5E61580u) {
                            Fn_710042FD18(self, a1);
                            return;
                        } else {
                            u32 v18 = (u32)self->mUnk1C;
                            u32 t9 = (u32)(v18 & 0xF8u);
                            if (t9 != 0xD8u) {
                                goto tail0;
                            } else {
                                m6 = 0x0;
                                goto tail2;
                            }
                        }
                    }
                }
            }
            tail2:;
            {
                Fn_7100630BC4(self, a1, (u64)m6);
                return;
            }
        } else {
            if ((s32)v0 <= (s32)0xF2E13E5Bu) {
                if (v0 != 0xEE692D21u) {
                    Fn_710042FD18(self, a1);
                    return;
                } else {
                    u32 v19 = (u32)self->mUnk1C;
                    u32 t10 = (u32)(v19 & 0xF8u);
                    if (t10 != 0xD8u) {
                        goto tail0;
                    } else {
                        u64 v20 = At<u64>(a2, 0x48);
                        Fn_71003D9D9C(self, a1, (u8*)v20 + 0x8);
                        return;
                    }
                }
            } else {
                if ((s32)v0 > (s32)0x2998E3ACu) {
                    if ((s32)v0 <= (s32)0x49434D4Fu) {
                        if (v0 != 0x41434D50u) {
                            if (v0 == 0x2998E3ADu) {
                                u32 v21 = (u32)self->mUnk1C;
                                u32 t11 = (u32)(v21 & 0xF8u);
                                if (t11 != 0xD8u) {
                                    goto tail0;
                                } else {
                                    u64 v22 = self->mUnk20;
                                    u64 v23 = At<u64>((void*)v22, 0x38);
                                    Fn_SharedHandlerList_Dispatch(self, a1, (u8*)v23 + 0x3C);
                                    return;
                                }
                            } else {
                                if (v0 != 0x41435456u) {
                                    Fn_710042FD18(self, a1);
                                    return;
                                } else {
                                    Fn_7100507A34(self, a1);
                                    return;
                                }
                            }
                        } else {
                            Fn_ActivateObject3C29A0(self, a1, a2);
                            return;
                        }
                    } else {
                        if (v0 != 0x49434D50u) {
                            if (v0 == 0x49435456u) {
                                Fn_71005072C4(self, a1);
                                return;
                            } else {
                                if (v0 != 0x654AF2F3u) {
                                    Fn_710042FD18(self, a1);
                                    return;
                                } else {
                                    u32 v24 = (u32)self->mUnk1C;
                                    u32 t12 = (u32)(v24 & 0xF8u);
                                    if (!(t12 != 0xD8u)) {
                                        m27 = 0xFFFFFFFF;
                                        goto tail1;
                                    }
                                    goto tail0;
                                }
                            }
                        } else {
                            Fn_Node55868C_ClearPending(self, a1, a2);
                            return;
                        }
                    }
                } else {
                    if (v0 != 0xF2E13E5Cu) {
                        if (v0 == 0xF56BCBu) {
                            u32 v25 = (u32)self->mUnk1C;
                            u32 t13 = (u32)(v25 & 0xF8u);
                            if (!(t13 != 0xD8u)) {
                                At<u8>(frame, 0xC) = 0x0;
                                Fn_71006B419C(self, a1, (frame + 0x0));
                            }
                            goto tail0;
                        } else {
                            if (v0 != 0x16D0C1A8u) {
                                Fn_710042FD18(self, a1);
                                return;
                            } else {
                                u32 v26 = (u32)self->mUnk1C;
                                u32 t14 = (u32)(v26 & 0xF8u);
                                if (!(t14 != 0xD8u)) {
                                    self->mUnk238 = 0x0;
                                }
                                goto tail0;
                            }
                        }
                    } else {
                        u32 v27 = (u32)self->mUnk1C;
                        u32 t15 = (u32)(v27 & 0xF8u);
                        if (t15 != 0xD8u) {
                            goto tail0;
                        } else {
                            Fn_7100323E18(self, a1);
                            return;
                        }
                    }
                }
            }
        }
        tail1:;
        {
            self->mUnk204 = m27;
            goto tail0;
        }
    } else {
        u64 v28 = self->mUnk48;
        if (!(v28 == 0)) {
            u64 v29 = At<u64>((void*)v28, 0x0);
            u64 v30 = At<u64>((void*)v29, 0x8);
            ((void (*)(u64, void*))v30)(v28, (u8*)self + 0x40);
        }
        u32 v31 = self->mUnkBC;
        self->mUnk48 = 0x0;
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v31, 0x5BA03233u);
        if (ent0) {
            u64 v32 = (u64)ent0;
            u32 v37 = self->mUnk18;
            Fn_7100614570(v32, (u64)v37);
        }
        u32 v38 = self->mUnkCC;
        void* m133;
        u64 m131;
        u32 m132;
        if (((v38 >> 31) & 1) == 0) {
            u64 v39 = self->mUnkA8;
            u64 t20 = (u64)(v39 + ((u64)v38 << 4));
            u64 v40 = At<u64>((void*)t20, 0x0);
            u64 v41 = At<u64>((void*)t20, 0x8);
            u32 t21 = (u32)((v40 == 0x0ull) ? 1 : 0);
            m133 = (u8*)v41 + 0x8;
            m131 = v41;
            m132 = t21;
        } else {
            u64 v42 = (u64)Got_7101822E08;
            m133 = (u8*)v42 + 0x8;
            m131 = v42;
            m132 = 0x1;
        }
        for (;;) {
            u32 t22 = __atomic_load_n((u32*)((u8*)m133), __ATOMIC_ACQUIRE);
            u32 t23 = (u32)(t22 + 0x1u);
            u32 t24 = t22;
            u32 t25 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m133), &t24, t23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t25 != 0) {
                continue;
            } else {
                break;
            }
        }
        u32 m138;
        for (;;) {
            u32 t26 = __atomic_load_n((u32*)((u8*)m131 + 0x8), __ATOMIC_ACQUIRE);
            u32 t27 = (u32)(t26 - 0x1u);
            u32 t28 = t26;
            u32 t29 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m131 + 0x8), &t28, t27, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t29 != 0) {
                continue;
            } else {
                m138 = t27;
                break;
            }
        }
        if ((s32)m138 <= (s32)0x0u) {
            u64 v43 = At<u64>((void*)m131, 0x0);
            u64 v44 = At<u64>((void*)v43, 0x8);
            ((void (*)(u64))v44)(m131);
        }
        if (!(((m132 >> 0) & 1) != 0)) {
            u32 v45 = self->mUnkCC;
            u64 v46 = self->mUnkA8;
            u64 t30 = (u64)(v46 + ((u64)v45 << 4));
            u64 v47 = At<u64>((void*)t30, 0x0);
            u64 v48 = At<u64>((void*)t30, 0x8);
            for (;;) {
                u32 t31 = __atomic_load_n((u32*)((u8*)v48 + 0x8), __ATOMIC_ACQUIRE);
                u32 t32 = (u32)(t31 + 0x1u);
                u32 t33 = t31;
                u32 t34 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v48 + 0x8), &t33, t32, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t34 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v49 = At<u64>((void*)v47, 0x0);
            u64 v50 = At<u64>((void*)v49, 0x70);
            ((void (*)(u64, u64))v50)(v47, a1);
            u32 m160;
            for (;;) {
                u32 t35 = __atomic_load_n((u32*)((u8*)v48 + 0x8), __ATOMIC_ACQUIRE);
                u32 t36 = (u32)(t35 - 0x1u);
                u32 t37 = t35;
                u32 t38 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v48 + 0x8), &t37, t36, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t38 != 0) {
                    continue;
                } else {
                    m160 = t36;
                    break;
                }
            }
            if ((s32)m160 <= (s32)0x0u) {
                u64 v51 = At<u64>((void*)v48, 0x0);
                u64 v52 = At<u64>((void*)v51, 0x8);
                ((void (*)(u64))v52)(v48);
            }
        }
        u64 v53 = self->mUnk88;
        if (v53 == 0) {
            goto tail0;
        } else {
            u64 v54 = At<u64>((void*)v53, 0x0);
            u64 v55 = At<u64>((void*)v54, 0x20);
            ((u64 (*)(u64, u64))v55)(v53, v55);
            return;
        }
    }
    tail0:;
    {
        return;
    }
}

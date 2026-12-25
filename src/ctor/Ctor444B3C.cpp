// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u64 G_71018745E8 __asm__("g_71018745E8");
void Fn_71001558A4(u64, u64) __asm__("Fn_71001558A4");
u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_7100444F14(void*) __asm__("Fn_7100444F14");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
void Fn_DeferredReleaseList_Add(u64, u64) __asm__("_ZN19DeferredReleaseList3AddEP11IReleasable");
u64 Fn_Obj60CCA8_NotifyEngaged(void*) __asm__("_ZN9Obj60CCA813NotifyEngagedEv");

struct Obj444B3C {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x14];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x30];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x8];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x10];
    u8 mUnkE4;  // 0xE4
};

u64 Fn_7100444B3C(Obj444B3C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) __asm__("Fn_7100444B3C");

// 0x7100444B3C
u64 Fn_7100444B3C(Obj444B3C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x49435455u) {
        if ((s32)v0 <= (s32)0x360EF3EAu) {
            if ((s32)v0 <= (s32)0x1BEDEB8u) {
                if (v0 != 0xF497FA0Fu) {
                    if (v0 != 0x91651688u) {
                        return Fn_710042FD18(self);
                    } else {
                        u32 v1 = (u32)self->mUnk1C;
                        u32 t0 = (u32)(v1 & 0xF8u);
                        if (!(t0 != 0xD8u)) {
                            u32 v2 = (u32)self->mUnkE4;
                            u32 t1 = (u32)(v2 & 0x3Fu);
                            u32 t2 = (u32)(v2 & 0xC0u);
                            u32 t3 = (u32)((t1 != 0x1u) ? 1 : 0);
                            u32 t4 = (u32)(t2 | t3);
                            self->mUnkE4 = (u8)t4;
                        }
                        return (u64)(u64)self;
                    }
                } else {
                    u32 v3 = (u32)self->mUnk1C;
                    u32 t5 = (u32)(v3 & 0xF8u);
                    if (t5 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        self->mUnkD0 = 0x0;
                        return Fn_7100444F14(self);
                    }
                }
            } else {
                if (v0 != 0x1BEDEB9u) {
                    if (v0 != 0x2EBAA1AEu) {
                        if (v0 != 0x2BEBD3D6u) {
                            return Fn_710042FD18(self);
                        } else {
                            u32 v4 = (u32)self->mUnk1C;
                            u32 t6 = (u32)(v4 & 0xF8u);
                            if (!(t6 != 0xD8u)) {
                                u32 v5 = (u32)self->mUnkE4;
                                u32 t7 = (u32)(v5 & 0xC0u);
                                u32 t8 = (u32)(t7 | 0x1u);
                                self->mUnkE4 = (u8)t8;
                            }
                            return (u64)(u64)self;
                        }
                    } else {
                        u32 v6 = (u32)self->mUnk1C;
                        u32 t9 = (u32)(v6 & 0xF8u);
                        if (t9 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            u32 v7 = (u32)self->mUnkE4;
                            u32 t10 = (u32)(v7 & 0xFFFFFFBFu);
                            self->mUnkE4 = (u8)t10;
                            return Fn_Obj60CCA8_NotifyEngaged(self);
                        }
                    }
                } else {
                    u32 v8 = (u32)self->mUnk1C;
                    u32 t11 = (u32)(v8 & 0xF8u);
                    if (t11 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        u32 v9 = (u32)self->mUnkE4;
                        u32 t12 = (u32)(v9 | 0x40u);
                        u64 v10 = self->mUnk88;
                        self->mUnkE4 = (u8)t12;
                        if (v10 == 0) {
                            return v10;
                        } else {
                            u64 v11 = self->mUnk30;
                            u32 v12 = (u32)At<u8>((void*)v11, 0xC);
                            u32 v13 = At<u32>((void*)v11, 0x2D8);
                            u32 t13 = (u32)(v12 | v13);
                            u64 v14 = At<u64>((void*)v10, 0x0);
                            u32 t14 = (u32)((t13 != 0x0u) ? 1 : 0);
                            u64 v15 = At<u64>((void*)v14, 0x10);
                            return ((u64 (*)(u64, void*, u64, u64, u64, u64, u64, u64))v15)(v10, (u8*)self + 0x80, (u64)t14, v15, a4, a5, a6, a7);
                        }
                    }
                }
            }
        } else {
            if ((s32)v0 > (s32)0x41434D4Fu) {
                if (v0 != 0x41434D50u) {
                    if (v0 != 0x49434D50u) {
                        if (v0 != 0x41435456u) {
                            return Fn_710042FD18(self);
                        } else {
                            return Fn_7100507A34(self);
                        }
                    } else {
                        u32 v16 = (u32)self->mUnk1C;
                        u32 t15 = (u32)(v16 & 0xFFFFFFF7u);
                        u32 t16 = (u32)(v16 & 0xF8u);
                        self->mUnk1C = (u8)t15;
                        u64 v17 = self->mUnk20;
                        if (!(v17 != (u64)(u64)self)) {
                            u32 t17 = (u32)(v16 & 0xFFFFFFE7u);
                            self->mUnk1C = (u8)t17;
                        }
                        if (t16 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            u64 v18 = self->mUnk00;
                            u64 v19 = At<u64>((void*)v18, 0x38);
                            return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v19)(self, a1, a2, v19, a4, a5, a6, a7);
                        }
                    }
                } else {
                    u32 v20 = (u32)self->mUnk1C;
                    u32 t18 = (u32)(v20 & 0xF8u);
                    u64 v21 = self->mUnk20;
                    u32 t19 = (u32)(v20 | 0x8u);
                    self->mUnk1C = (u8)t19;
                    u32 m4;
                    if (v21 != (u64)(u64)self) {
                        m4 = t19;
                    } else {
                        u32 t20 = (u32)(v20 | 0x18u);
                        self->mUnk1C = (u8)t20;
                        m4 = t20;
                    }
                    u32 t21 = (u32)(m4 & 0xF8u);
                    u32 t22 = (u32)((t18 == 0xD8u) ? 1 : 0);
                    u32 t23 = (u32)((t21 == 0xD8u) ? 1 : 0);
                    if (t22 == t23) {
                        return (u64)(u64)self;
                    } else {
                        u64 v22 = self->mUnk00;
                        u64 v23 = At<u64>((void*)v22, 0x38);
                        return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v23)(self, a1, a2, v23, a4, a5, a6, a7);
                    }
                }
            } else {
                if (v0 != 0x360EF3EBu) {
                    return Fn_710042FD18(self);
                } else {
                    u32 v24 = (u32)self->mUnk1C;
                    u32 t24 = (u32)(v24 & 0xF8u);
                    if (!(t24 != 0xD8u)) {
                        self->mUnkD0 = 0x0;
                    }
                    return (u64)(u64)self;
                }
            }
        }
    } else {
        if (v0 != 0x5844454Cu) {
            if (v0 == 0x49435456u) {
                return Fn_71005072C4(self);
            } else {
                if (v0 != 0x65A5300Eu) {
                    return Fn_710042FD18(self);
                } else {
                    u32 v25 = (u32)self->mUnk1C;
                    u32 t25 = (u32)(v25 & 0xF8u);
                    if (!(t25 != 0xD8u)) {
                        u32 v26 = (u32)self->mUnkE4;
                        u32 t26 = (u32)(v26 & 0xC0u);
                        self->mUnkE4 = (u8)t26;
                    }
                    return (u64)(u64)self;
                }
            }
        } else {
            u64 v27 = self->mUnk48;
            if (!(v27 == 0)) {
                u64 v28 = At<u64>((void*)v27, 0x0);
                u64 v29 = At<u64>((void*)v28, 0x8);
                ((void (*)(u64, void*))v29)(v27, (u8*)self + 0x40);
            }
            u64 v30 = self->mUnkC0;
            self->mUnk48 = 0x0;
            if (v30 != 0) {
                self->mUnkC0 = 0x0;
                u64 v31 = At<u64>((void*)v30, 0x28);
                if (!(v31 == 0)) {
                    Fn_71001558A4(v31, v30);
                    u64 v32 = At<u64>((void*)v30, 0x30);
                    u32 m13;
                    for (;;) {
                        u32 t27 = __atomic_load_n((u32*)((u8*)v32 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t28 = (u32)(t27 - 0x1u);
                        u32 t29 = t27;
                        u32 t30 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v32 + 0x8), &t29, t28, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t30 != 0) {
                            continue;
                        } else {
                            m13 = t28;
                            break;
                        }
                    }
                    if ((s32)m13 <= (s32)0x0u) {
                        u64 v33 = At<u64>((void*)v30, 0x30);
                        u64 v34 = At<u64>((void*)v33, 0x0);
                        u64 v35 = At<u64>((void*)v34, 0x8);
                        ((void (*)(u64))v35)(v33);
                    }
                    At<u64>((void*)v30, 0x28) = 0x0;
                    At<void*>((void*)v30, 0x30) = G_7101825338;
                    for (;;) {
                        u32 t31 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t32 = (u32)(t31 + 0x1u);
                        u32 t33 = t31;
                        u32 t34 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t33, t32, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t34 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v36 = G_71018745E8;
                if (v36 == 0) {
                    u64 v37 = At<u64>((void*)v30, 0x0);
                    u64 v38 = At<u64>((void*)v37, 0x8);
                    ((void (*)(u64))v38)(v30);
                } else {
                    u64 v39 = At<u64>((void*)v36, 0x8);
                    Fn_DeferredReleaseList_Add(v39, v30);
                }
            }
            u64 v40 = self->mUnk88;
            u64 m44;
            if (v40 == 0) {
                m44 = v40;
            } else {
                u64 v41 = At<u64>((void*)v40, 0x0);
                u64 v42 = At<u64>((void*)v41, 0x8);
                u64 r17 = ((u64 (*)(u64, void*))v42)(v40, (u8*)self + 0x80);
                m44 = r17;
            }
            self->mUnk88 = 0x0;
            return m44;
        }
    }
}

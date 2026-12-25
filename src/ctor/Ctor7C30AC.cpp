// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_710042FD18(void*, u64) __asm__("Fn_710042FD18");
u32 Fn_71005072C4(void*, u64) __asm__("Fn_71005072C4");
u32 Fn_7100507A34(void*, u64) __asm__("Fn_7100507A34");
u32 Fn_7100791360(void*, u64) __asm__("Fn_7100791360");
u32 Fn_71007C369C(void*, u64) __asm__("Fn_71007C369C");
u32 Fn_71007C372C(void*, u64, u64) __asm__("Fn_71007C372C");
u32 Fn_71007C380C(void*, void*, u64) __asm__("Fn_71007C380C");
u32 Fn_71007C3A64(void*, u64) __asm__("Fn_71007C3A64");
u32 Fn_71007C3B50(void*, u64, u64) __asm__("Fn_71007C3B50");
u32 Fn_71007C3B88(void*, u64) __asm__("Fn_71007C3B88");
u32 Fn_71007C3BC0(void*, u64) __asm__("Fn_71007C3BC0");
u32 Fn_71008268F4(void*, u64) __asm__("Fn_71008268F4");
u32 Fn_7100826964(void*, u64, u64) __asm__("Fn_7100826964");
u32 Fn_7100956128(void*, u64) __asm__("Fn_7100956128");
u32 Fn_ActivateObject3C29A0(void*, u64, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u32 Fn_AssignKeyRef(void*, void*) __asm__("_Z12AssignKeyRefP6KeyRefPKS_");
u32 Fn_Get7C3888(void*, u64, u64) __asm__("_Z9Get7C3888P9Obj7C3888Phm");
u32 Fn_Node55868C_ClearPending(void*, u64, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
u32 Fn_Owner7C3C0C_SetFlagOf(void*, void*, u64) __asm__("_ZN11Owner7C3C0C9SetFlagOfEPKjb");
u32 Fn_Owner801600_NotifyListeners(void*, u64) __asm__("_ZN11Owner80160015NotifyListenersEPv");
u64 Fn_SortedFlagSet_SetFlag(void*, void*, u64) __asm__("_ZN13SortedFlagSet7SetFlagERKjb");

struct Obj7C30AC {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u8 mPad90[0x88];
    void* mUnk118;  // 0x118
    u32 mUnk120;  // 0x120
};

u32 Init7C30AC(Obj7C30AC* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x71007C30AC
u32 Init7C30AC(Obj7C30AC* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3) {
    u64 t0 = (u64)((u64)(u64)self + 0x4DF6ull);
    u32 v0 = At<u32>(a2, 0x40);
    u32 m111;
    if ((s32)v0 <= (s32)0x5844454Bu) {
        u64 m32;
        u32 m31;
        if ((s32)v0 > (s32)0x1EBE2DE4u) {
            u64 m24;
            u32 m23;
            if ((s32)v0 <= (s32)0x49434D4Fu) {
                u64 m10;
                f32 m2;
                f32 m3;
                f32 m4;
                f32 m5;
                if ((s32)v0 > (s32)0x2DCF47A8u) {
                    if ((s32)v0 > (s32)0x41434D4Fu) {
                        if (v0 != 0x48D8F4EBu) {
                            if (v0 != 0x41434D50u) {
                                if (v0 != 0x41435456u) {
                                    return Fn_710042FD18(self, a1);
                                } else {
                                    return Fn_7100507A34(self, a1);
                                }
                            } else {
                                return Fn_ActivateObject3C29A0(self, a1, a2);
                            }
                        } else {
                            u64 v1 = At<u64>(a2, 0x48);
                            u64 r3 = Fn_SortedFlagSet_SetFlag((u8*)self + 0x4C8, (u8*)v1 + 0x8, 0x0);
                            if ((((u32)r3 >> 0) & 1) == 0) {
                                m10 = r3;
                                m2 = 0.0f;
                                m3 = 0.0f;
                                m4 = 0.0f;
                                m5 = 0.0f;
                                goto tail3;
                            } else {
                                return Fn_71008268F4(self, a1);
                            }
                        }
                    } else {
                        if (v0 != 0x2DCF47A9u) {
                            if (v0 != 0x40FC2635u) {
                                if (v0 != 0x3803F9A5u) {
                                    return Fn_710042FD18(self, a1);
                                } else {
                                    u32 v2 = (u32)self->mUnk1C;
                                    u32 t1 = (u32)(v2 & 0xF8u);
                                    if (t1 != 0xD8u) {
                                        m10 = (u64)(u64)self;
                                        m2 = f0;
                                        m3 = f1;
                                        m4 = f2;
                                        m5 = f3;
                                        goto tail3;
                                    } else {
                                        u64 v3 = At<u64>(a2, 0x48);
                                        m24 = v3;
                                        m23 = 0x0;
                                        goto tail2;
                                    }
                                }
                            } else {
                                u32 v4 = (u32)self->mUnk1C;
                                u32 t2 = (u32)(v4 & 0xF8u);
                                if (t2 != 0xD8u) {
                                    m10 = (u64)(u64)self;
                                    m2 = f0;
                                    m3 = f1;
                                    m4 = f2;
                                    m5 = f3;
                                    goto tail3;
                                } else {
                                    u64 v5 = At<u64>(a2, 0x48);
                                    m32 = v5;
                                    m31 = 0x0;
                                    goto tail1;
                                }
                            }
                        } else {
                            u32 v6 = (u32)self->mUnk1C;
                            u32 t3 = (u32)(v6 & 0xF8u);
                            if (!(t3 != 0xD8u)) {
                                u32 v7 = (u32)At<u8>((void*)t0, 0x0);
                                if (!(v7 != 0)) {
                                    At<u8>((void*)t0, 0x0) = 0x1;
                                }
                            }
                            m10 = (u64)(u64)self;
                            m2 = f0;
                            m3 = f1;
                            m4 = f2;
                            m5 = f3;
                            goto tail3;
                        }
                    }
                } else {
                    if (v0 != 0x1EBE2DE5u) {
                        return Fn_710042FD18(self, a1);
                    } else {
                        u32 v8 = (u32)self->mUnk1C;
                        u32 t4 = (u32)(v8 & 0xF8u);
                        if (t4 != 0xD8u) {
                            m10 = (u64)(u64)self;
                            m2 = f0;
                            m3 = f1;
                            m4 = f2;
                            m5 = f3;
                            goto tail3;
                        } else {
                            m111 = 0x0;
                            goto tail0;
                        }
                    }
                }
                tail3:;
                {
                    return m10;
                }
            } else {
                if ((s32)v0 > (s32)0x49435455u) {
                    if (v0 != 0x543D3E97u) {
                        if (v0 == 0x49435456u) {
                            return Fn_71005072C4(self, a1);
                        } else {
                            if (v0 != 0x4F59718Eu) {
                                goto tail7;
                            } else {
                                u32 v9 = (u32)self->mUnk1C;
                                u32 t5 = (u32)(v9 & 0xF8u);
                                if (t5 != 0xD8u) {
                                    return (u64)(u64)self;
                                } else {
                                    u64 v10 = At<u64>(a2, 0x48);
                                    m24 = v10;
                                    m23 = 0x1;
                                    goto tail2;
                                }
                            }
                        }
                    } else {
                        u64 v11 = At<u64>(a2, 0x48);
                        return Fn_71007C3B50(self, a1, v11);
                    }
                } else {
                    if (v0 != 0x49434D50u) {
                        goto tail7;
                    } else {
                        return Fn_Node55868C_ClearPending(self, a1, a2);
                    }
                }
                tail7:;
                {
                    return Fn_710042FD18(self, a1);
                }
            }
            tail2:;
            {
                return Fn_Owner7C3C0C_SetFlagOf(self, (u8*)m24 + 0x8, (u64)m23);
            }
        } else {
            if ((s32)v0 <= (s32)0xF2133EB3u) {
                if ((s32)v0 <= (s32)0xE7A0B279u) {
                    if ((s32)v0 > (s32)0xD6B98CBFu) {
                        if (v0 != 0xD6B98CC0u) {
                            if (v0 != 0xDFF1ED7Cu) {
                                return Fn_710042FD18(self, a1);
                            } else {
                                u32 v12 = (u32)self->mUnk1C;
                                u32 t6 = (u32)(v12 & 0xF8u);
                                if (!(t6 != 0xD8u)) {
                                    At<u8>((void*)t0, 0x1) = 0x1;
                                }
                                goto tail10;
                            }
                        } else {
                            u64 v13 = At<u64>(a2, 0x48);
                            return Fn_71007C3B88(self, v13);
                        }
                    } else {
                        if (v0 != 0xCC56A60Eu) {
                            if (v0 != 0xAA708F78u) {
                                if (v0 != 0xAF90CD2Au) {
                                    return Fn_710042FD18(self, a1);
                                } else {
                                    u32 v14 = (u32)self->mUnk1C;
                                    u32 t7 = (u32)(v14 & 0xF8u);
                                    if (t7 != 0xD8u) {
                                        goto tail10;
                                    } else {
                                        return Fn_7100956128(self, a1);
                                    }
                                }
                            } else {
                                u32 v15 = (u32)self->mUnk1C;
                                u32 t8 = (u32)(v15 & 0xF8u);
                                if (t8 != 0xD8u) {
                                    goto tail10;
                                } else {
                                    return Fn_7100791360(self, a1);
                                }
                            }
                        } else {
                            u32 v16 = (u32)self->mUnk1C;
                            u32 t9 = (u32)(v16 & 0xF8u);
                            if (t9 != 0xD8u) {
                                goto tail10;
                            } else {
                                u64 v17 = At<u64>(a2, 0x48);
                                m32 = v17;
                                m31 = 0x1;
                                goto tail1;
                            }
                        }
                    }
                } else {
                    if (v0 != 0xE7A0B27Au) {
                        if (v0 != 0xE8D73C40u) {
                            if (v0 != 0xEFDAB37Bu) {
                                return Fn_710042FD18(self, a1);
                            } else {
                                return Fn_71007C3BC0(self, a1);
                            }
                        } else {
                            u32 v18 = (u32)self->mUnk1C;
                            u32 t10 = (u32)(v18 & 0xF8u);
                            if (t10 != 0xD8u) {
                                goto tail10;
                            } else {
                                return Fn_AssignKeyRef((u8*)self + 0xD8, (u8*)self + 0xB8);
                            }
                        }
                    } else {
                        return Fn_71007C3A64(self, a1);
                    }
                }
            } else {
                if (v0 != 0x1A457DE6u) {
                    if (v0 != 0x1111FBCAu) {
                        if (v0 != 0xF2133EB4u) {
                            return Fn_710042FD18(self, a1);
                        } else {
                            u32 v19 = (u32)self->mUnk1C;
                            u32 t11 = (u32)(v19 & 0xF8u);
                            if (t11 != 0xD8u) {
                                goto tail10;
                            } else {
                                return Fn_7100826964(self, a1, 0x0);
                            }
                        }
                    } else {
                        u32 v20 = (u32)self->mUnk1C;
                        u32 t12 = (u32)(v20 & 0xF8u);
                        if (t12 != 0xD8u) {
                            goto tail10;
                        } else {
                            self->mUnk118 = (u8*)self + 0xF8;
                            return Fn_Owner801600_NotifyListeners(self, a1);
                        }
                    }
                } else {
                    u32 v21 = (u32)self->mUnk1C;
                    u32 t13 = (u32)(v21 & 0xF8u);
                    if (t13 != 0xD8u) {
                        goto tail10;
                    } else {
                        return Fn_71007C369C(self, a1);
                    }
                }
            }
            tail10:;
            {
                return (u64)(u64)self;
            }
        }
        tail1:;
        {
            return Fn_71007C380C(self, (u8*)m32 + 0x8, (u64)m31);
        }
    } else {
        u64 m99;
        if ((s32)v0 > (s32)0x5DAAA120u) {
            if (v0 != 0x7153ACA9u) {
                if (v0 != 0x7A79B4B1u) {
                    if (v0 != 0x5DAAA121u) {
                        return Fn_710042FD18(self, a1);
                    } else {
                        u32 v22 = (u32)self->mUnk1C;
                        u32 t14 = (u32)(v22 & 0xF8u);
                        if (!(t14 != 0xD8u)) {
                            At<u8>((void*)t0, 0x1) = 0x0;
                        }
                        m99 = (u64)(u64)self;
                        goto tail17;
                    }
                } else {
                    u64 v23 = At<u64>(a2, 0x48);
                    u64 r27 = Fn_SortedFlagSet_SetFlag((u8*)self + 0x4C8, (u8*)v23 + 0x8, 0x1);
                    if ((((u32)r27 >> 0) & 1) == 0) {
                        m99 = r27;
                        goto tail17;
                    } else {
                        return Fn_71008268F4(self, a1);
                    }
                }
            } else {
                u32 v24 = (u32)self->mUnk1C;
                u32 t15 = (u32)(v24 & 0xF8u);
                if (t15 != 0xD8u) {
                    m99 = (u64)(u64)self;
                    goto tail17;
                } else {
                    m111 = 0x1;
                    goto tail0;
                }
            }
        } else {
            if (v0 != 0x5844454Cu) {
                return Fn_710042FD18(self, a1);
            } else {
                u64 v25 = self->mUnk48;
                if (!(v25 == 0)) {
                    u64 v26 = At<u64>((void*)v25, 0x0);
                    u64 v27 = At<u64>((void*)v26, 0x8);
                    ((void (*)(u64, void*))v27)(v25, (u8*)self + 0x40);
                }
                u64 v28 = self->mUnk80;
                self->mUnk48 = 0x0;
                if (v28 != 0) {
                    self->mUnk80 = 0x0;
                    u64 v29 = At<u64>((void*)v28, 0x0);
                    u64 v30 = At<u64>((void*)v29, 0x8);
                    ((void (*)(u64))v30)(v28);
                }
                u64 v31 = self->mUnk88;
                u64 m80;
                if (v31 != 0) {
                    self->mUnk88 = 0x0;
                    u64 v32 = At<u64>((void*)v31, 0x0);
                    u64 v33 = At<u64>((void*)v32, 0x8);
                    u64 r32 = ((u64 (*)(u64))v33)(v31);
                    m80 = r32;
                } else {
                    m80 = v31;
                }
                u32 v34 = self->mUnk120;
                if ((u32)(v34 + 0x1u) != 0) {
                    return Fn_Get7C3888(self, a1, (u64)v34);
                } else {
                    m99 = m80;
                    goto tail17;
                }
            }
        }
        tail17:;
        {
            return m99;
        }
    }
    tail0:;
    {
        return Fn_71007C372C(self, a1, (u64)m111);
    }
}

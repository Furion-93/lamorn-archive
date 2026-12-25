// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100F3CD20[] __asm__("g_7100F3CD20");
extern u8 G_7100F3CD30[] __asm__("g_7100F3CD30");
extern u8 G_7100F3CD50[] __asm__("g_7100F3CD50");
extern u8 G_7100F3CD70[] __asm__("g_7100F3CD70");
extern u8 G_7100F3CDC0[] __asm__("g_7100F3CDC0");
extern u8 G_7100F3CDD0[] __asm__("g_7100F3CDD0");
extern u8 G_7100F3CDE0[] __asm__("g_7100F3CDE0");
extern u8 G_7100F3CDF0[] __asm__("g_7100F3CDF0");
extern u8 G_7100F3CE30[] __asm__("g_7100F3CE30");
extern u8 G_7100F3CE70[] __asm__("g_7100F3CE70");
extern u8 G_7100F3CEC0[] __asm__("g_7100F3CEC0");
extern u8 G_7100F3CED0[] __asm__("g_7100F3CED0");
extern u8 G_7100F3CEE0[] __asm__("g_7100F3CEE0");
extern u8 G_7100F3CF20[] __asm__("g_7100F3CF20");
extern u8 G_7100F3CF60[] __asm__("g_7100F3CF60");
extern u8 G_7100F3CFA0[] __asm__("g_7100F3CFA0");
u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100F3C218(void*) __asm__("Fn_7100F3C218");
u64 Fn_7100F3C268(void*, u64, void*) __asm__("Fn_7100F3C268");
u64 Fn_7100F3C2B4(void*, u64, void*) __asm__("Fn_7100F3C2B4");
u64 Fn_7100F3C300(void*, u64, void*) __asm__("Fn_7100F3C300");
u64 Fn_7100F3C34C(void*, u64, void*) __asm__("Fn_7100F3C34C");
u64 Fn_7100F3C888(void*) __asm__("Fn_7100F3C888");
u64 Fn_7100F3CFE0(void*, u64, f32) __asm__("Fn_7100F3CFE0");
u64 Fn_7100F3D10C(void*, u64, void*, void*) __asm__("Fn_7100F3D10C");
u64 Fn_7100F3D1A8(void*, u64, void*) __asm__("Fn_7100F3D1A8");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjF3BCF0 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
};

u64 GetF3BCF0(ObjF3BCF0* self, u64 a1, u8* a2);

// 0x7100F3BCF0
u64 GetF3BCF0(ObjF3BCF0* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x1FF680C1u) {
        if ((s32)v0 <= (s32)0x49435455u) {
            if ((s32)v0 <= (s32)0x41435455u) {
                if (v0 == 0x1FF680C2u) {
                    u32 v1 = (u32)self->mUnk1C;
                    u32 t0 = (u32)(v1 & 0xF8u);
                    if (t0 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        return Fn_7100F3D10C(self, a1, a2, G_7100F3CD70);
                    }
                } else {
                    if (v0 == 0x4020419Du) {
                        u32 v2 = (u32)self->mUnk1C;
                        u32 t1 = (u32)(v2 & 0xF8u);
                        if (t1 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            return Fn_7100F3C888(self);
                        }
                    } else {
                        if (v0 != 0x41434D50u) {
                            return Fn_710042FD18();
                        } else {
                            return Fn_ActivateObject3C29A0(self);
                        }
                    }
                }
            } else {
                if ((s32)v0 > (s32)0x48A9D920u) {
                    if (v0 == 0x48A9D921u) {
                        u32 v3 = (u32)self->mUnk1C;
                        u32 t2 = (u32)(v3 & 0xF8u);
                        if (t2 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            u32 v4 = (u32)At<u8>(a2, 0x3C);
                            if (v4 == 0) {
                                return (u64)(u64)self;
                            } else {
                                f32 v5 = At<f32>(a2, 0x38);
                                return Fn_7100F3CFE0(self, a1, v5);
                            }
                        }
                    } else {
                        if (v0 != 0x49434D50u) {
                            return Fn_710042FD18();
                        } else {
                            return Fn_Node55868C_ClearPending(self);
                        }
                    }
                } else {
                    if (v0 == 0x41435456u) {
                        return Fn_7100507A34(self);
                    } else {
                        if (v0 != 0x47CDD4C5u) {
                            return Fn_710042FD18();
                        } else {
                            u32 v6 = (u32)self->mUnk1C;
                            u32 t3 = (u32)(v6 & 0xF8u);
                            if (t3 != 0xD8u) {
                                return (u64)(u64)self;
                            } else {
                                return Fn_7100F3D10C(self, a1, a2, G_7100F3CDF0);
                            }
                        }
                    }
                }
            }
        } else {
            if ((s32)v0 > (s32)0x6354DD40u) {
                if ((s32)v0 > (s32)0x6F1CBA79u) {
                    if (v0 == 0x6F1CBA7Au) {
                        u32 v7 = (u32)self->mUnk1C;
                        u32 t4 = (u32)(v7 & 0xF8u);
                        if (t4 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            return Fn_7100F3D10C(self, a1, a2, G_7100F3CE30);
                        }
                    } else {
                        if (v0 != 0x753260ABu) {
                            return Fn_710042FD18();
                        } else {
                            u32 v8 = (u32)self->mUnk1C;
                            u32 t5 = (u32)(v8 & 0xF8u);
                            if (t5 != 0xD8u) {
                                return (u64)(u64)self;
                            } else {
                                u32 v9 = (u32)At<u8>(a2, 0x3C);
                                if (v9 == 0) {
                                    return (u64)(u64)self;
                                } else {
                                    f32 v10 = At<f32>(a2, 0x18);
                                    return Fn_7100F3CFE0(self, a1, v10);
                                }
                            }
                        }
                    }
                } else {
                    if (v0 == 0x6354DD41u) {
                        u32 v11 = (u32)self->mUnk1C;
                        u32 t6 = (u32)(v11 & 0xF8u);
                        if (t6 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            u32 v12 = (u32)At<u8>(a2, 0x3C);
                            if (v12 == 0) {
                                return (u64)(u64)self;
                            } else {
                                f32 v13 = At<f32>(a2, 0x28);
                                return Fn_7100F3CFE0(self, a1, v13);
                            }
                        }
                    } else {
                        if (v0 != 0x6809FA64u) {
                            return Fn_710042FD18();
                        } else {
                            return Fn_7100F3C300(self, a1, a2);
                        }
                    }
                }
            } else {
                if ((s32)v0 > (s32)0x5844454Bu) {
                    if (v0 == 0x5844454Cu) {
                        return Fn_7100F3C218(self);
                    } else {
                        if (v0 != 0x612FFE43u) {
                            return Fn_710042FD18();
                        } else {
                            u32 v14 = (u32)self->mUnk1C;
                            u32 t7 = (u32)(v14 & 0xF8u);
                            if (t7 != 0xD8u) {
                                return (u64)(u64)self;
                            } else {
                                return Fn_7100F3D10C(self, a1, a2, G_7100F3CDE0);
                            }
                        }
                    }
                } else {
                    if (v0 == 0x49435456u) {
                        return Fn_71005072C4(self);
                    } else {
                        if (v0 != 0x4CFB07CBu) {
                            return Fn_710042FD18();
                        } else {
                            return Fn_7100F3C2B4(self, a1, a2);
                        }
                    }
                }
            }
        }
    } else {
        if ((s32)v0 <= (s32)0xA4364E85u) {
            if ((s32)v0 <= (s32)0x848FC26Bu) {
                if (v0 == 0x80333ED9u) {
                    return Fn_7100F3C34C(self, a1, a2);
                } else {
                    if (v0 == 0x80E18A51u) {
                        u32 v15 = (u32)self->mUnk1C;
                        u32 t8 = (u32)(v15 & 0xF8u);
                        if (t8 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            return Fn_7100F3D10C(self, a1, a2, G_7100F3CED0);
                        }
                    } else {
                        if (v0 != 0x83F94662u) {
                            return Fn_710042FD18();
                        } else {
                            u32 v16 = (u32)self->mUnk1C;
                            u32 t9 = (u32)(v16 & 0xF8u);
                            if (t9 != 0xD8u) {
                                return (u64)(u64)self;
                            } else {
                                return Fn_7100F3D10C(self, a1, a2, G_7100F3CD50);
                            }
                        }
                    }
                }
            } else {
                if ((s32)v0 > (s32)0x9F071DE0u) {
                    if (v0 == 0x9F071DE1u) {
                        u32 v17 = (u32)self->mUnk1C;
                        u32 t10 = (u32)(v17 & 0xF8u);
                        if (t10 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            return Fn_7100F3D10C(self, a1, a2, G_7100F3CEC0);
                        }
                    } else {
                        if (v0 != 0xA29FE3B6u) {
                            return Fn_710042FD18();
                        } else {
                            u32 v18 = (u32)self->mUnk1C;
                            u32 t11 = (u32)(v18 & 0xF8u);
                            if (t11 != 0xD8u) {
                                return (u64)(u64)self;
                            } else {
                                return Fn_7100F3D10C(self, a1, a2, G_7100F3CD30);
                            }
                        }
                    }
                } else {
                    if (v0 == 0x848FC26Cu) {
                        u32 v19 = (u32)self->mUnk1C;
                        u32 t12 = (u32)(v19 & 0xF8u);
                        if (t12 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            return Fn_7100F3D1A8(self, a1, a2);
                        }
                    } else {
                        if (v0 != 0x9E4DD07Fu) {
                            return Fn_710042FD18();
                        } else {
                            u32 v20 = (u32)self->mUnk1C;
                            u32 t13 = (u32)(v20 & 0xF8u);
                            if (t13 != 0xD8u) {
                                return (u64)(u64)self;
                            } else {
                                return Fn_7100F3D10C(self, a1, a2, G_7100F3CDC0);
                            }
                        }
                    }
                }
            }
        } else {
            if ((s32)v0 > (s32)0xE6597722u) {
                if ((s32)v0 > (s32)0x9744E57u) {
                    if (v0 == 0x9744E58u) {
                        u32 v21 = (u32)self->mUnk1C;
                        u32 t14 = (u32)(v21 & 0xF8u);
                        if (t14 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            return Fn_7100F3D10C(self, a1, a2, G_7100F3CDD0);
                        }
                    } else {
                        if (v0 != 0x9A0283Cu) {
                            return Fn_710042FD18();
                        } else {
                            u32 v22 = (u32)self->mUnk1C;
                            u32 t15 = (u32)(v22 & 0xF8u);
                            if (t15 != 0xD8u) {
                                return (u64)(u64)self;
                            } else {
                                return Fn_7100F3D10C(self, a1, a2, G_7100F3CE70);
                            }
                        }
                    }
                } else {
                    if (v0 == 0xE6597723u) {
                        u32 v23 = (u32)self->mUnk1C;
                        u32 t16 = (u32)(v23 & 0xF8u);
                        if (t16 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            return Fn_7100F3D10C(self, a1, a2, G_7100F3CF60);
                        }
                    } else {
                        if (v0 != 0xF0325C2Au) {
                            return Fn_710042FD18();
                        } else {
                            u32 v24 = (u32)self->mUnk1C;
                            u32 t17 = (u32)(v24 & 0xF8u);
                            if (t17 != 0xD8u) {
                                return (u64)(u64)self;
                            } else {
                                return Fn_7100F3D10C(self, a1, a2, G_7100F3CF20);
                            }
                        }
                    }
                }
            } else {
                if ((s32)v0 > (s32)0xDD959120u) {
                    if (v0 == 0xDD959121u) {
                        return Fn_7100F3C268(self, a1, a2);
                    } else {
                        if (v0 != 0xE083F0BFu) {
                            return Fn_710042FD18();
                        } else {
                            u32 v25 = (u32)self->mUnk1C;
                            u32 t18 = (u32)(v25 & 0xF8u);
                            if (t18 != 0xD8u) {
                                return (u64)(u64)self;
                            } else {
                                return Fn_7100F3D10C(self, a1, a2, G_7100F3CD20);
                            }
                        }
                    }
                } else {
                    if (v0 == 0xA4364E86u) {
                        u32 v26 = (u32)self->mUnk1C;
                        u32 t19 = (u32)(v26 & 0xF8u);
                        if (t19 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            return Fn_7100F3D10C(self, a1, a2, G_7100F3CFA0);
                        }
                    } else {
                        if (v0 != 0xB95435C0u) {
                            return Fn_710042FD18();
                        } else {
                            u32 v27 = (u32)self->mUnk1C;
                            u32 t20 = (u32)(v27 & 0xF8u);
                            if (t20 != 0xD8u) {
                                return (u64)(u64)self;
                            } else {
                                return Fn_7100F3D10C(self, a1, a2, G_7100F3CEE0);
                            }
                        }
                    }
                }
            }
        }
    }
}

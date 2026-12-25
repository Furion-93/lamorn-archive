// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u32 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u32 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u32 Fn_7100A83484(void*, u64, u64, void*) __asm__("Fn_7100A83484");
u32 Fn_7100A835B4(void*, u64) __asm__("Fn_7100A835B4");
u32 Fn_7100A83608(void*, u64) __asm__("Fn_7100A83608");
u32 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_DispatchA83430(u64, u32) __asm__("_Z14DispatchA83430P11OwnerA83430j");
u32 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjA82E94 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
};

u32 InitA82E94(ObjA82E94* self, u64 a1, u8* a2);

// 0x7100A82E94
u32 InitA82E94(ObjA82E94* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x5844454Bu) {
        if ((s32)v0 <= (s32)0x1F9A1781u) {
            if ((s32)v0 > (s32)0xC7D19336u) {
                if ((s32)v0 <= (s32)0xF83D4632u) {
                    if (v0 == 0xC7D19337u) {
                        u32 v1 = self->mUnk48;
                        if ((s32)v1 < (s32)0xDu) {
                            return (u64)(u64)self;
                        } else {
                            u64 v2 = self->mUnk50;
                            u64 t0 = (u64)(v2 + 0x1680ull);
                            return Fn_7100A83484(self, a1, t0, (u8*)a2 + 0x8);
                        }
                    } else {
                        if (v0 == 0xD47B0F98u) {
                            return Fn_7100A83608(self, a1);
                        } else {
                            if (v0 != 0xDFE73056u) {
                                return Fn_710042FD18(self);
                            } else {
                                u32 v3 = self->mUnk48;
                                if ((s32)v3 < (s32)0x10u) {
                                    return (u64)(u64)self;
                                } else {
                                    u64 v4 = self->mUnk50;
                                    u64 t1 = (u64)(v4 + 0x1C20ull);
                                    return Fn_7100A83484(self, a1, t1, (u8*)a2 + 0x8);
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)v0 > (s32)0x138FE4BCu) {
                        if (v0 == 0x138FE4BDu) {
                            u32 v5 = self->mUnk48;
                            if ((s32)v5 < (s32)0xCu) {
                                return (u64)(u64)self;
                            } else {
                                u64 v6 = self->mUnk50;
                                u64 t2 = (u64)(v6 + 0x14A0ull);
                                return Fn_7100A83484(self, a1, t2, (u8*)a2 + 0x8);
                            }
                        } else {
                            if (v0 != 0x14164AE7u) {
                                return Fn_710042FD18(self);
                            } else {
                                u32 v7 = self->mUnk48;
                                if ((s32)v7 < (s32)0x8u) {
                                    return (u64)(u64)self;
                                } else {
                                    u64 v8 = self->mUnk50;
                                    return Fn_7100A83484(self, a1, (u64)(u64)(u8*)v8 + 0xD20, (u8*)a2 + 0x8);
                                }
                            }
                        }
                    } else {
                        if (v0 == 0xF83D4633u) {
                            u32 v9 = self->mUnk48;
                            if ((s32)v9 < (s32)0xFu) {
                                return (u64)(u64)self;
                            } else {
                                u64 v10 = self->mUnk50;
                                u64 t3 = (u64)(v10 + 0x1A40ull);
                                return Fn_7100A83484(self, a1, t3, (u8*)a2 + 0x8);
                            }
                        } else {
                            if (v0 != 0x119D3C8u) {
                                return Fn_710042FD18(self);
                            } else {
                                u32 v11 = self->mUnk48;
                                if ((s32)v11 < (s32)0xBu) {
                                    return (u64)(u64)self;
                                } else {
                                    u64 v12 = self->mUnk50;
                                    u64 t4 = (u64)(v12 + 0x12C0ull);
                                    return Fn_7100A83484(self, a1, t4, (u8*)a2 + 0x8);
                                }
                            }
                        }
                    }
                }
            } else {
                if ((s32)v0 <= (s32)0xA0BC8053u) {
                    if (v0 == 0x81FF0A03u) {
                        u32 v13 = (u32)self->mUnk1C;
                        u32 t5 = (u32)(v13 & 0xF8u);
                        u64 m4;
                        if (t5 == 0xD8u) {
                            u32 v14 = self->mUnk58;
                            u64 r10 = Fn_DispatchA83430(a1, (u64)v14);
                            self->mUnk58 = 0xFFFFFFFF;
                            m4 = r10;
                        } else {
                            m4 = (u64)(u64)self;
                        }
                        return m4;
                    } else {
                        if (v0 == 0x874EE3E2u) {
                            u32 v15 = self->mUnk48;
                            if ((s32)v15 < (s32)0xEu) {
                                return (u64)(u64)self;
                            } else {
                                u64 v16 = self->mUnk50;
                                u64 t6 = (u64)(v16 + 0x1860ull);
                                return Fn_7100A83484(self, a1, t6, (u8*)a2 + 0x8);
                            }
                        } else {
                            if (v0 != 0x8D3A117Eu) {
                                return Fn_710042FD18(self);
                            } else {
                                u32 v17 = self->mUnk48;
                                if ((s32)v17 < (s32)0x6u) {
                                    return (u64)(u64)self;
                                } else {
                                    u64 v18 = self->mUnk50;
                                    return Fn_7100A83484(self, a1, (u64)(u64)(u8*)v18 + 0x960, (u8*)a2 + 0x8);
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)v0 > (s32)0xBC8F2E6Au) {
                        if (v0 == 0xBC8F2E6Bu) {
                            u32 v19 = self->mUnk48;
                            if ((s32)v19 < (s32)0xAu) {
                                return (u64)(u64)self;
                            } else {
                                u64 v20 = self->mUnk50;
                                u64 t7 = (u64)(v20 + 0x10E0ull);
                                return Fn_7100A83484(self, a1, t7, (u8*)a2 + 0x8);
                            }
                        } else {
                            if (v0 != 0xC265C117u) {
                                return Fn_710042FD18(self);
                            } else {
                                u32 v21 = self->mUnk48;
                                if ((s32)v21 < (s32)0x7u) {
                                    return (u64)(u64)self;
                                } else {
                                    u64 v22 = self->mUnk50;
                                    return Fn_7100A83484(self, a1, (u64)(u64)(u8*)v22 + 0xB40, (u8*)a2 + 0x8);
                                }
                            }
                        }
                    } else {
                        if (v0 == 0xA0BC8054u) {
                            u32 v23 = self->mUnk48;
                            if ((s32)v23 < (s32)0x2u) {
                                return (u64)(u64)self;
                            } else {
                                u64 v24 = self->mUnk50;
                                return Fn_7100A83484(self, a1, (u64)(u64)(u8*)v24 + 0x1E0, (u8*)a2 + 0x8);
                            }
                        } else {
                            if (v0 != 0xA53A3118u) {
                                return Fn_710042FD18(self);
                            } else {
                                u32 v25 = self->mUnk48;
                                if ((s32)v25 < (s32)0x14u) {
                                    return (u64)(u64)self;
                                } else {
                                    u64 v26 = self->mUnk50;
                                    u64 t8 = (u64)(v26 + 0x23A0ull);
                                    return Fn_7100A83484(self, a1, t8, (u8*)a2 + 0x8);
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if ((s32)v0 > (s32)0x20582358u) {
                if ((s32)v0 <= (s32)0x49434D4Fu) {
                    if ((s32)v0 > (s32)0x41434D4Fu) {
                        if (v0 == 0x41434D50u) {
                            return Fn_ActivateObject3C29A0(self);
                        } else {
                            if (v0 != 0x41435456u) {
                                return Fn_710042FD18(self);
                            } else {
                                return Fn_7100507A34(self);
                            }
                        }
                    } else {
                        if (v0 == 0x20582359u) {
                            u32 v27 = self->mUnk48;
                            if ((s32)v27 < (s32)0x3u) {
                                return (u64)(u64)self;
                            } else {
                                u64 v28 = self->mUnk50;
                                return Fn_7100A83484(self, a1, (u64)(u64)(u8*)v28 + 0x3C0, (u8*)a2 + 0x8);
                            }
                        } else {
                            if (v0 != 0x388288A5u) {
                                return Fn_710042FD18(self);
                            } else {
                                u32 v29 = self->mUnk48;
                                if ((s32)v29 < (s32)0x11u) {
                                    return (u64)(u64)self;
                                } else {
                                    u64 v30 = self->mUnk50;
                                    u64 t9 = (u64)(v30 + 0x1E00ull);
                                    return Fn_7100A83484(self, a1, t9, (u8*)a2 + 0x8);
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)v0 <= (s32)0x4C8D3D91u) {
                        if (v0 == 0x49434D50u) {
                            return Fn_Node55868C_ClearPending(self);
                        } else {
                            if (v0 != 0x49435456u) {
                                return Fn_710042FD18(self);
                            } else {
                                return Fn_71005072C4(self);
                            }
                        }
                    } else {
                        if (v0 == 0x4C8D3D92u) {
                            u32 v31 = self->mUnk48;
                            if ((s32)v31 < (s32)0x13u) {
                                return (u64)(u64)self;
                            } else {
                                u64 v32 = self->mUnk50;
                                u64 t10 = (u64)(v32 + 0x21C0ull);
                                return Fn_7100A83484(self, a1, t10, (u8*)a2 + 0x8);
                            }
                        } else {
                            if (v0 == 0x536FEC2Eu) {
                                return Fn_7100A835B4(self, a1);
                            } else {
                                if (v0 != 0x5526E919u) {
                                    return Fn_710042FD18(self);
                                } else {
                                    u32 v33 = self->mUnk48;
                                    if ((s32)v33 < (s32)0x1u) {
                                        return (u64)(u64)self;
                                    } else {
                                        u64 v34 = self->mUnk50;
                                        return Fn_7100A83484(self, a1, v34, (u8*)a2 + 0x8);
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                if (v0 != 0x1F9A1782u) {
                    return Fn_710042FD18(self);
                } else {
                    u32 v35 = self->mUnk48;
                    if ((s32)v35 < (s32)0x1u) {
                        return (u64)(u64)self;
                    } else {
                        u64 v36 = self->mUnk50;
                        return Fn_7100A83484(self, a1, v36, (u8*)a2 + 0x8);
                    }
                }
            }
        }
    } else {
        if ((s32)v0 > (s32)0x5D2BEC83u) {
            if ((s32)v0 > (s32)0x76E452EEu) {
                if (v0 == 0x76E452EFu) {
                    u32 v37 = self->mUnk48;
                    if ((s32)v37 < (s32)0x12u) {
                        return (u64)(u64)self;
                    } else {
                        u64 v38 = self->mUnk50;
                        u64 t11 = (u64)(v38 + 0x1FE0ull);
                        return Fn_7100A83484(self, a1, t11, (u8*)a2 + 0x8);
                    }
                } else {
                    if (v0 != 0x7ADD7843u) {
                        return Fn_710042FD18(self);
                    } else {
                        u32 v39 = self->mUnk48;
                        if ((s32)v39 < (s32)0x9u) {
                            return (u64)(u64)self;
                        } else {
                            u64 v40 = self->mUnk50;
                            return Fn_7100A83484(self, a1, (u64)(u64)(u8*)v40 + 0xF00, (u8*)a2 + 0x8);
                        }
                    }
                }
            } else {
                if (v0 == 0x5D2BEC84u) {
                    u32 v41 = self->mUnk48;
                    if ((s32)v41 < (s32)0x5u) {
                        return (u64)(u64)self;
                    } else {
                        u64 v42 = self->mUnk50;
                        return Fn_7100A83484(self, a1, (u64)(u64)(u8*)v42 + 0x780, (u8*)a2 + 0x8);
                    }
                } else {
                    if (v0 != 0x622CF417u) {
                        return Fn_710042FD18(self);
                    } else {
                        u32 v43 = self->mUnk48;
                        if ((s32)v43 < (s32)0x4u) {
                            return (u64)(u64)self;
                        } else {
                            u64 v44 = self->mUnk50;
                            return Fn_7100A83484(self, a1, (u64)(u64)(u8*)v44 + 0x5A0, (u8*)a2 + 0x8);
                        }
                    }
                }
            }
        } else {
            if (v0 != 0x5844454Cu) {
                return Fn_710042FD18(self);
            } else {
                u32 v45 = self->mUnk58;
                u64 r42 = Fn_DispatchA83430(a1, (u64)v45);
                self->mUnk58 = 0xFFFFFFFF;
                return r42;
            }
        }
    }
}

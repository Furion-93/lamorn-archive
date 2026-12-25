// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*, u64) __asm__("Fn_710042FD18");
u64 Fn_710049A268(void*, u64, void*) __asm__("Fn_710049A268");
u64 Fn_71005072C4(void*, u64) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, u64) __asm__("Fn_7100507A34");
u64 Fn_710050B69C(u64, u64, void*, u64, void*) __asm__("Fn_710050B69C");
u64 Fn_710050B9CC(void*, u64, u64, void*) __asm__("Fn_710050B9CC");
u64 Fn_ActivateObject3C29A0(void*, u64) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*, u64) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj50B1D4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

void Init50B1D4(Obj50B1D4* self, u64 a1, u8* a2);

// 0x710050B1D4
void Init50B1D4(Obj50B1D4* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0xD99B5176u) {
            if ((s32)v0 > (s32)0x15431661u) {
                if ((s32)v0 > (s32)0x41434D4Fu) {
                    if ((s32)v0 <= (s32)0x49435455u) {
                        if (v0 == 0x41434D50u) {
                            Fn_ActivateObject3C29A0(self, a1);
                            return;
                        } else {
                            if (v0 == 0x41435456u) {
                                Fn_7100507A34(self, a1);
                                return;
                            } else {
                                if (v0 != 0x49434D50u) {
                                    Fn_710042FD18(self, a1);
                                    return;
                                } else {
                                    Fn_Node55868C_ClearPending(self, a1);
                                    return;
                                }
                            }
                        }
                    } else {
                        if (v0 != 0x53657492u) {
                            if (v0 == 0x49435456u) {
                                Fn_71005072C4(self, a1);
                                return;
                            } else {
                                if (v0 != 0x55B31F11u) {
                                    Fn_710042FD18(self, a1);
                                    return;
                                } else {
                                    u32 v1 = (u32)self->mUnk1C;
                                    u32 t0 = (u32)(v1 & 0xF8u);
                                    if (t0 != 0xD8u) {
                                        return;
                                    } else {
                                        u32 v2 = self->mUnk38;
                                        u32 t1 = (u32)(v2 - 0x1u);
                                        Fn_710050B9CC(self, a1, (u64)t1, (u8*)a2 + 0x8);
                                        return;
                                    }
                                }
                            }
                        } else {
                            u32 v3 = (u32)self->mUnk1C;
                            u32 t2 = (u32)(v3 & 0xF8u);
                            if (t2 != 0xD8u) {
                                return;
                            } else {
                                u64 v4 = self->mUnk30;
                                u32 v5 = At<u32>((void*)v4, 0x2C);
                                Fn_710050B9CC(self, a1, (u64)v5, (u8*)a2 + 0x8);
                                return;
                            }
                        }
                    }
                } else {
                    if (v0 != 0x4055AAC2u) {
                        if (v0 != 0x15431662u) {
                            if (v0 != 0x1A8B1D1Eu) {
                                Fn_710042FD18(self, a1);
                                return;
                            } else {
                                u32 v6 = (u32)self->mUnk1C;
                                u32 t3 = (u32)(v6 & 0xF8u);
                                if (t3 != 0xD8u) {
                                    return;
                                } else {
                                    u64 v7 = self->mUnk30;
                                    u32 v8 = At<u32>((void*)v7, 0x28);
                                    Fn_710050B9CC(self, a1, (u64)v8, (u8*)a2 + 0x8);
                                    return;
                                }
                            }
                        } else {
                            u64 v9 = self->mUnk30;
                            u32 v10 = At<u32>((void*)v9, 0x18);
                            if ((s32)v10 < (s32)0x5u) {
                                return;
                            } else {
                                u64 v11 = At<u64>((void*)v9, 0x20);
                                u32 v12 = At<u32>((void*)v11, 0x10);
                                Fn_710050B9CC(self, a1, (u64)v12, (u8*)a2 + 0x8);
                                return;
                            }
                        }
                    } else {
                        u64 v13 = self->mUnk30;
                        u32 v14 = At<u32>((void*)v13, 0x18);
                        if ((s32)v14 < (s32)0x2u) {
                            return;
                        } else {
                            u64 v15 = At<u64>((void*)v13, 0x20);
                            u32 v16 = At<u32>((void*)v15, 0x4);
                            Fn_710050B9CC(self, a1, (u64)v16, (u8*)a2 + 0x8);
                            return;
                        }
                    }
                }
            } else {
                if ((s32)v0 <= (s32)0xA25F371u) {
                    if ((s32)v0 > (s32)0xF0C19340u) {
                        if (v0 != 0x30F73CEu) {
                            if (v0 != 0xF0C19341u) {
                                if (v0 != 0xF1850F66u) {
                                    Fn_710042FD18(self, a1);
                                    return;
                                } else {
                                    u64 v17 = self->mUnk30;
                                    u32 v18 = At<u32>((void*)v17, 0x18);
                                    if ((s32)v18 < (s32)0x9u) {
                                        return;
                                    } else {
                                        u64 v19 = At<u64>((void*)v17, 0x20);
                                        u32 v20 = At<u32>((void*)v19, 0x20);
                                        Fn_710050B9CC(self, a1, (u64)v20, (u8*)a2 + 0x8);
                                        return;
                                    }
                                }
                            } else {
                                u64 v21 = self->mUnk30;
                                u32 v22 = At<u32>((void*)v21, 0x18);
                                if ((s32)v22 < (s32)0x1u) {
                                    return;
                                } else {
                                    u64 v23 = At<u64>((void*)v21, 0x20);
                                    u32 v24 = At<u32>((void*)v23, 0x0);
                                    Fn_710050B9CC(self, a1, (u64)v24, (u8*)a2 + 0x8);
                                    return;
                                }
                            }
                        } else {
                            u32 v25 = (u32)self->mUnk1C;
                            u32 t4 = (u32)(v25 & 0xF8u);
                            if (t4 != 0xD8u) {
                                return;
                            } else {
                                u32 v26 = self->mUnk38;
                                u32 t5 = (u32)(v26 + 0x1u);
                                Fn_710050B9CC(self, a1, (u64)t5, (u8*)a2 + 0x8);
                                return;
                            }
                        }
                    } else {
                        if (v0 != 0xEF2F453Du) {
                            if (v0 != 0xD99B5177u) {
                                Fn_710042FD18(self, a1);
                                return;
                            } else {
                                u64 v27 = self->mUnk30;
                                u32 v28 = At<u32>((void*)v27, 0x18);
                                if ((s32)v28 < (s32)0x6u) {
                                    return;
                                } else {
                                    u64 v29 = At<u64>((void*)v27, 0x20);
                                    u32 v30 = At<u32>((void*)v29, 0x14);
                                    Fn_710050B9CC(self, a1, (u64)v30, (u8*)a2 + 0x8);
                                    return;
                                }
                            }
                        } else {
                            u64 v31 = self->mUnk30;
                            u32 v32 = At<u32>((void*)v31, 0x18);
                            if ((s32)v32 < (s32)0x3u) {
                                return;
                            } else {
                                u64 v33 = At<u64>((void*)v31, 0x20);
                                u32 v34 = At<u32>((void*)v33, 0x8);
                                Fn_710050B9CC(self, a1, (u64)v34, (u8*)a2 + 0x8);
                                return;
                            }
                        }
                    }
                } else {
                    if (v0 != 0x14DD618Cu) {
                        if (v0 != 0xA25F372u) {
                            if (v0 != 0x131EB74Cu) {
                                Fn_710042FD18(self, a1);
                                return;
                            } else {
                                u64 v35 = self->mUnk30;
                                u32 v36 = At<u32>((void*)v35, 0x18);
                                if ((s32)v36 < (s32)0x8u) {
                                    return;
                                } else {
                                    u64 v37 = At<u64>((void*)v35, 0x20);
                                    u32 v38 = At<u32>((void*)v37, 0x1C);
                                    Fn_710050B9CC(self, a1, (u64)v38, (u8*)a2 + 0x8);
                                    return;
                                }
                            }
                        } else {
                            u64 v39 = self->mUnk30;
                            u32 v40 = At<u32>((void*)v39, 0x18);
                            if ((s32)v40 < (s32)0x4u) {
                                return;
                            } else {
                                u64 v41 = At<u64>((void*)v39, 0x20);
                                u32 v42 = At<u32>((void*)v41, 0xC);
                                Fn_710050B9CC(self, a1, (u64)v42, (u8*)a2 + 0x8);
                                return;
                            }
                        }
                    } else {
                        u32 v43 = (u32)self->mUnk1C;
                        u32 t6 = (u32)(v43 & 0xF8u);
                        if (t6 != 0xD8u) {
                            return;
                        } else {
                            Fn_710049A268(self, a1, (u8*)a2 + 0x8);
                            return;
                        }
                    }
                }
            }
        } else {
            if (v0 != 0xBE563A09u) {
                if (v0 == 0xA5EFE02Du) {
                    u64 v44 = self->mUnk30;
                    u32 v45 = At<u32>((void*)v44, 0x18);
                    if ((s32)v45 < (s32)0x7u) {
                        return;
                    } else {
                        u64 v46 = At<u64>((void*)v44, 0x20);
                        u32 v47 = At<u32>((void*)v46, 0x18);
                        Fn_710050B9CC(self, a1, (u64)v47, (u8*)a2 + 0x8);
                        return;
                    }
                } else {
                    if (v0 != 0xC8ADC88Cu) {
                        Fn_710042FD18(self, a1);
                        return;
                    } else {
                        u64 v48 = self->mUnk30;
                        u32 v49 = At<u32>((void*)v48, 0x18);
                        if ((s32)v49 < (s32)0xAu) {
                            return;
                        } else {
                            u64 v50 = At<u64>((void*)v48, 0x20);
                            u32 v51 = At<u32>((void*)v50, 0x24);
                            Fn_710050B9CC(self, a1, (u64)v51, (u8*)a2 + 0x8);
                            return;
                        }
                    }
                }
            } else {
                u32 v52 = (u32)self->mUnk1C;
                u32 t7 = (u32)(v52 & 0xF8u);
                if (t7 != 0xD8u) {
                    return;
                } else {
                    u64 v53 = self->mUnk30;
                    u32 v54 = At<u32>((void*)v53, 0x2C);
                    u32 v55 = At<u32>((void*)v53, 0x30);
                    if ((s32)v54 > (s32)v55) {
                        return;
                    } else {
                        u32 v56 = self->mUnk38;
                        if (v56 == v55) {
                            return;
                        } else {
                            u64 v57 = self->mUnk20;
                            self->mUnk38 = v55;
                            u64 v58 = At<u64>((void*)v57, 0x90);
                            u64 v59 = self->mUnk10;
                            u64 r26 = Fn_710050B69C(v58, a1, (u8*)v59 + 0x10, (u64)v55, (u8*)a2 + 0x8);
                            u64 v60 = self->mUnk30;
                            u32 v61 = (u32)At<u8>((void*)v60, 0x35);
                            if (v61 == 0) {
                                return;
                            } else {
                                Fn_710049A268(self, a1, (u8*)a2 + 0x8);
                                return;
                            }
                        }
                    }
                }
            }
        }
    } else {
        return;
    }
}

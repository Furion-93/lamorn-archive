// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFCA784 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x40];
    u8 mUnk90;  // 0x90
    u8 mUnk91;  // 0x91
    u8 mUnk92;  // 0x92
    u8 mUnk93;  // 0x93
    u32 mUnk94;  // 0x94
};

u64 InitFCA784(ObjFCA784* self, u64 a1, u8* a2);

// 0x7100FCA784
u64 InitFCA784(ObjFCA784* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x338022C4u) {
        if ((s32)v0 > (s32)0x49C3BAA2u) {
            if ((s32)v0 > (s32)0x5844454Bu) {
                if (v0 == 0x5844454Cu) {
                    u64 v1 = self->mUnk48;  // cold
                    u64 m4;  // cold
                    if (v1 == 0) {  // cold
                        m4 = v1;  // cold
                    } else {
                        u64 v2 = At<u64>((void*)v1, 0x0);  // warm 1
                        u64 v3 = At<u64>((void*)v2, 0x8);  // warm 1
                        u64 r0 = ((u64 (*)(u64, void*))v3)(v1, (u8*)self + 0x40);  // warm 1
                        m4 = r0;  // warm 1
                    }
                    self->mUnk48 = 0x0;  // warm 2
                    return m4;  // warm 2
                } else {
                    if (v0 == 0x61569342u) {
                        u32 v4 = (u32)self->mUnk1C;  // warm 3
                        u32 t0 = (u32)(v4 & 0xF8u);  // warm 3
                        if (!(t0 != 0xD8u)) {  // warm 3
                            self->mUnk93 = 0x0;  // warm 3
                        }
                        return (u64)(u64)self;  // warm 4
                    } else {
                        if (v0 != 0x7A876355u) {
                            return Fn_710042FD18(self);  // warm 5
                        } else {
                            u32 v5 = (u32)self->mUnk1C;
                            u32 t1 = (u32)(v5 & 0xF8u);
                            if (!(t1 != 0xD8u)) {
                                self->mUnk90 = 0x1;
                            }
                            return (u64)(u64)self;
                        }
                    }
                }
            } else {
                if (v0 == 0x49C3BAA3u) {
                    u32 v6 = (u32)self->mUnk1C;
                    u32 t2 = (u32)(v6 & 0xF8u);
                    if (!(t2 != 0xD8u)) {
                        u64 v7 = self->mUnk30;
                        self->mUnk94 = 0x1;
                        u32 v8 = At<u32>((void*)v7, 0x128);
                        u32 t3 = (u32)(((s32)v8 <= (s32)0x1u) ? -0x1u : 0x1u);
                        self->mUnk94 = t3;
                    }
                    return (u64)(u64)self;
                } else {
                    if (v0 == 0x4A84350Fu) {
                        u32 v9 = (u32)self->mUnk1C;
                        u32 t4 = (u32)(v9 & 0xF8u);
                        if (!(t4 != 0xD8u)) {
                            self->mUnk91 = 0x1;
                        }
                        return (u64)(u64)self;
                    } else {
                        if (v0 != 0x50C729E6u) {
                            return Fn_710042FD18(self);  // warm 6
                        } else {
                            u32 v10 = (u32)self->mUnk1C;
                            u32 t5 = (u32)(v10 & 0xF8u);
                            if (!(t5 != 0xD8u)) {
                                self->mUnk94 = 0xFFFFFFFF;
                            }
                            return (u64)(u64)self;
                        }
                    }
                }
            }
        } else {
            if ((s32)v0 > (s32)0x42E6F946u) {
                if (v0 == 0x42E6F947u) {
                    u32 v11 = (u32)self->mUnk1C;
                    u32 t6 = (u32)(v11 & 0xF8u);
                    if (!(t6 != 0xD8u)) {
                        u64 v12 = self->mUnk30;
                        self->mUnk94 = 0x3;
                        u32 v13 = At<u32>((void*)v12, 0x128);
                        u32 t7 = (u32)(((s32)v13 > (s32)0x3u) ? 0x3u : ~0x0u);
                        self->mUnk94 = t7;
                    }
                    return (u64)(u64)self;
                } else {
                    if (v0 == 0x49434D50u) {
                        return Fn_Node55868C_ClearPending(self);
                    } else {
                        if (v0 != 0x49435456u) {
                            return Fn_710042FD18(self);  // warm 7
                        } else {
                            return Fn_71005072C4(self);
                        }
                    }
                }
            } else {
                if (v0 == 0x338022C5u) {
                    u32 v14 = (u32)self->mUnk1C;
                    u32 t8 = (u32)(v14 & 0xF8u);
                    if (!(t8 != 0xD8u)) {
                        u64 v15 = self->mUnk30;
                        self->mUnk94 = 0x9;
                        u32 v16 = At<u32>((void*)v15, 0x128);
                        u32 t9 = (u32)(((s32)v16 > (s32)0x9u) ? 0x9u : ~0x0u);
                        self->mUnk94 = t9;
                    }
                    return (u64)(u64)self;
                } else {
                    if (v0 == 0x41434D50u) {
                        return Fn_ActivateObject3C29A0(self);
                    } else {
                        if (v0 != 0x41435456u) {
                            return Fn_710042FD18(self);  // warm 8
                        } else {
                            return Fn_7100507A34(self);
                        }
                    }
                }
            }
        }
    } else {
        if ((s32)v0 > (s32)0xD864FF38u) {
            if ((s32)v0 > (s32)0xFFC38E4Eu) {
                if (v0 == 0xFFC38E4Fu) {
                    u32 v17 = (u32)self->mUnk1C;
                    u32 t10 = (u32)(v17 & 0xF8u);
                    if (!(t10 != 0xD8u)) {
                        self->mUnk91 = 0x0;
                    }
                    return (u64)(u64)self;
                } else {
                    if (v0 == 0x9FCC782u) {
                        u32 v18 = (u32)self->mUnk1C;
                        u32 t11 = (u32)(v18 & 0xF8u);
                        if (!(t11 != 0xD8u)) {
                            u64 v19 = self->mUnk30;
                            self->mUnk94 = 0x6;
                            u32 v20 = At<u32>((void*)v19, 0x128);
                            u32 t12 = (u32)(((s32)v20 > (s32)0x6u) ? 0x6u : ~0x0u);
                            self->mUnk94 = t12;
                        }
                        return (u64)(u64)self;
                    } else {
                        if (v0 != 0xE4B50EBu) {
                            return Fn_710042FD18(self);  // warm 9
                        } else {
                            u32 v21 = (u32)self->mUnk1C;
                            u32 t13 = (u32)(v21 & 0xF8u);
                            if (!(t13 != 0xD8u)) {
                                u64 v22 = self->mUnk30;
                                self->mUnk94 = 0x4;
                                u32 v23 = At<u32>((void*)v22, 0x128);
                                u32 t14 = (u32)(((s32)v23 > (s32)0x4u) ? 0x4u : ~0x0u);
                                self->mUnk94 = t14;
                            }
                            return (u64)(u64)self;
                        }
                    }
                }
            } else {
                if (v0 == 0xD864FF39u) {
                    u32 v24 = (u32)self->mUnk1C;
                    u32 t15 = (u32)(v24 & 0xF8u);
                    if (!(t15 != 0xD8u)) {
                        self->mUnk93 = 0x1;
                    }
                    return (u64)(u64)self;
                } else {
                    if (v0 == 0xE40BE92Du) {
                        u32 v25 = (u32)self->mUnk1C;
                        u32 t16 = (u32)(v25 & 0xF8u);
                        if (!(t16 != 0xD8u)) {
                            self->mUnk90 = 0x0;
                        }
                        return (u64)(u64)self;
                    } else {
                        if (v0 != 0xE8033CE7u) {
                            return Fn_710042FD18(self);  // warm 10
                        } else {
                            u32 v26 = (u32)self->mUnk1C;
                            u32 t17 = (u32)(v26 & 0xF8u);
                            if (!(t17 != 0xD8u)) {
                                u64 v27 = self->mUnk30;
                                self->mUnk94 = 0x2;
                                u32 v28 = At<u32>((void*)v27, 0x128);
                                u32 t18 = (u32)(((s32)v28 > (s32)0x2u) ? 0x2u : ~0x0u);
                                self->mUnk94 = t18;
                            }
                            return (u64)(u64)self;
                        }
                    }
                }
            }
        } else {
            if ((s32)v0 > (s32)0xB5766E25u) {
                if (v0 == 0xB5766E26u) {
                    u32 v29 = (u32)self->mUnk1C;
                    u32 t19 = (u32)(v29 & 0xF8u);
                    if (!(t19 != 0xD8u)) {
                        self->mUnk92 = 0x0;
                    }
                    return (u64)(u64)self;
                } else {
                    if (v0 == 0xD502AF7Fu) {
                        u32 v30 = (u32)self->mUnk1C;
                        u32 t20 = (u32)(v30 & 0xF8u);
                        if (!(t20 != 0xD8u)) {
                            u64 v31 = self->mUnk30;
                            self->mUnk94 = 0x8;
                            u32 v32 = At<u32>((void*)v31, 0x128);
                            u32 t21 = (u32)(((s32)v32 > (s32)0x8u) ? 0x8u : ~0x0u);
                            self->mUnk94 = t21;
                        }
                        return (u64)(u64)self;
                    } else {
                        if (v0 != 0xD68DC47Bu) {
                            return Fn_710042FD18(self);  // warm 11
                        } else {
                            u32 v33 = (u32)self->mUnk1C;
                            u32 t22 = (u32)(v33 & 0xF8u);
                            if (!(t22 != 0xD8u)) {
                                u64 v34 = self->mUnk30;
                                self->mUnk94 = 0x5;
                                u32 v35 = At<u32>((void*)v34, 0x128);
                                u32 t23 = (u32)(((s32)v35 > (s32)0x5u) ? 0x5u : ~0x0u);
                                self->mUnk94 = t23;
                            }
                            return (u64)(u64)self;
                        }
                    }
                }
            } else {
                if (v0 == 0x85D8FACCu) {
                    u32 v36 = (u32)self->mUnk1C;
                    u32 t24 = (u32)(v36 & 0xF8u);
                    if (!(t24 != 0xD8u)) {
                        self->mUnk92 = 0x1;
                    }
                    return (u64)(u64)self;
                } else {
                    if (v0 == 0x9B37B033u) {
                        u32 v37 = (u32)self->mUnk1C;
                        u32 t25 = (u32)(v37 & 0xF8u);
                        if (!(t25 != 0xD8u)) {
                            u64 v38 = self->mUnk30;
                            self->mUnk94 = 0x0;
                            u32 v39 = At<u32>((void*)v38, 0x128);
                            u32 t26 = (u32)(((s32)v39 < (s32)0x1u) ? (u32)-1 : 0);
                            self->mUnk94 = t26;
                        }
                        return (u64)(u64)self;
                    } else {
                        if (v0 != 0xB0901257u) {
                            return Fn_710042FD18(self);  // warm 12
                        } else {
                            u32 v40 = (u32)self->mUnk1C;
                            u32 t27 = (u32)(v40 & 0xF8u);
                            if (!(t27 != 0xD8u)) {
                                u64 v41 = self->mUnk30;
                                self->mUnk94 = 0x7;
                                u32 v42 = At<u32>((void*)v41, 0x128);
                                u32 t28 = (u32)(((s32)v42 > (s32)0x7u) ? 0x7u : ~0x0u);
                                self->mUnk94 = t28;
                            }
                            return (u64)(u64)self;
                        }
                    }
                }
            }
        }
    }
}

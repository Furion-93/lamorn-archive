// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
u64 Fn_710042FD18(void*, u64) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*, u64) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, u64) __asm__("Fn_7100507A34");
void Fn_7100527A54(void*, u64) __asm__("Fn_7100527A54");
u64 Fn_710079AC78(void*, u64, u64) __asm__("Fn_710079AC78");
u64 Fn_710079ACB0(u64, u64, void*) __asm__("_ZN17CharacterRenderer6UnloadEP12StateContextP16CEntityComponent");
u64 Fn_710079B26C(void*) __asm__("Fn_710079B26C");
u64 Fn_710079B2BC(void*) __asm__("Fn_710079B2BC");
u64 Fn_710079B30C(void*) __asm__("Fn_710079B30C");
u64 Fn_710079B3C4(void*, u64) __asm__("Fn_710079B3C4");
u64 Fn_710079B48C(void*, u64) __asm__("Fn_710079B48C");
u64 Fn_710079B54C(void*, u64) __asm__("Fn_710079B54C");
u64 Fn_710079B5A0(void*) __asm__("Fn_710079B5A0");
u64 Fn_710079B5F4(void*) __asm__("Fn_710079B5F4");
u64 Fn_710079B648(void*, u64) __asm__("Fn_710079B648");
u64 Fn_710081AB90(u64) __asm__("Fn_710081AB90");
u64 Fn_ActivateObject3C29A0(void*, u64, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*, u64, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
u64 Fn_SetIndexedHandleFlag81ACD0(u64, u64, u64) __asm__("_Z26SetIndexedHandleFlag81ACD0P17HandleSlots81ACD0jb");

struct Obj79A5DC {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x38];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x38];
    u64 mUnk108;  // 0x108
    u8 mPad110[0x38];
    u64 mUnk148;  // 0x148
    u8 mPad150[0x38];
    u64 mUnk188;  // 0x188
    u8 mPad190[0x38];
    u64 mUnk1C8;  // 0x1C8
    u8 mPad1D0[0x38];
    u64 mUnk208;  // 0x208
    u8 mPad210[0x30];
    u64 mUnk240;  // 0x240
    u64 mUnk248;  // 0x248
    u64 mUnk250;  // 0x250
    u8 mPad258[0x8];
    u64 mUnk260;  // 0x260
    u8 mPad268[0x80];
    u64 mUnk2E8;  // 0x2E8
    u8 mPad2F0[0x190];
    f32 mUnk480;  // 0x480
    u8 mPad484[0x44];
    u8 mUnk4C8;  // 0x4C8
};

u64 Init79A5DC(Obj79A5DC* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x710079A5DC
u64 Init79A5DC(Obj79A5DC* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 v0 = At<u32>(a2, 0x40);
    u64 m255;
    if (v0 != 0x5844454Cu) {
        u64 m28;
        u64 m29;
        u32 m27;
        if ((s32)v0 > (s32)0x8F498443u) {
            if ((s32)v0 <= (s32)0x59AEA395u) {
                u64 m19;
                u64 m17;
                u32 m18;
                if ((s32)v0 > (s32)0xCAB0B765u) {
                    if ((s32)v0 <= (s32)0xFED6F10Fu) {
                        u64 m2;
                        u64 m1;
                        if ((s32)v0 <= (s32)0xF15CA4F2u) {
                            if (v0 != 0xEFC1189Bu) {
                                if (v0 != 0xD33B05A4u) {
                                    if (v0 != 0xCAB0B766u) {
                                        goto tail2;
                                    } else {
                                        u32 v1 = (u32)self->mUnk1C;
                                        u32 t0 = (u32)(v1 & 0xF8u);
                                        if (!(t0 != 0xD8u)) {
                                            self->mUnk4C8 = 0x1;
                                        }
                                        m255 = (u64)(u64)self;
                                        goto tail0;
                                    }
                                } else {
                                    u64 v2 = At<u64>(a2, 0x48);
                                    return Fn_710079B54C(self, v2);
                                }
                            } else {
                                u64 v3 = self->mUnk240;
                                if (v3 == 0) {
                                    m255 = v3;
                                    goto tail0;
                                } else {
                                    self->mUnk240 = 0x0;
                                    u64 v4 = At<u64>((void*)v3, 0x0);
                                    u64 v5 = At<u64>((void*)v4, 0x8);
                                    m2 = v5;
                                    m1 = v3;
                                    goto tail5;
                                }
                            }
                        } else {
                            if (v0 != 0xF3276697u) {
                                if (v0 != 0xFC67C73Au) {
                                    if (v0 != 0xF15CA4F3u) {
                                        goto tail2;
                                    } else {
                                        u64 v6 = self->mUnk260;
                                        if (v6 == 0) {
                                            m255 = v6;
                                            goto tail0;
                                        } else {
                                            u64 v7 = At<u64>((void*)v6, 0x0);
                                            u64 v8 = At<u64>((void*)v7, 0x180);
                                            m2 = v8;
                                            m1 = v6;
                                            goto tail5;
                                        }
                                    }
                                } else {
                                    u64 v9 = At<u64>(a2, 0x48);
                                    return Fn_710079B48C(self, v9);
                                }
                            } else {
                                u32 v10 = (u32)self->mUnk1C;
                                u32 t1 = (u32)(v10 & 0xF8u);
                                if (t1 != 0xD8u) {
                                    m255 = (u64)(u64)self;
                                    goto tail0;
                                } else {
                                    u64 v11 = self->mUnk260;
                                    if (v11 == 0) {
                                        m255 = v11;
                                        goto tail0;
                                    } else {
                                        u64 v12 = At<u64>(a2, 0x48);
                                        m19 = v12;
                                        m17 = v11;
                                        m18 = 0x1;
                                        goto tail3;
                                    }
                                }
                            }
                        }
                        tail5:;
                        {
                            return ((u64 (*)(u64, u64, void*, u64, u64, u64, u64, u64))m2)(m1, m2, a2, a3, a4, a5, a6, a7);
                        }
                    } else {
                        if ((s32)v0 > (s32)0x41434D4Fu) {
                            if ((s32)v0 <= (s32)0x49434D4Fu) {
                                if (v0 == 0x41434D50u) {
                                    return Fn_ActivateObject3C29A0(self, a1, a2);
                                } else {
                                    if (v0 == 0x41435456u) {
                                        return Fn_7100507A34(self, a1);
                                    } else {
                                        if (v0 != 0x480389D7u) {
                                            goto tail2;
                                        } else {
                                            u32 v13 = (u32)self->mUnk1C;
                                            u32 t2 = (u32)(v13 & 0xF8u);
                                            if (!(t2 != 0xD8u)) {
                                                u64 v14 = At<u64>(a2, 0x48);
                                                f32 v15 = At<f32>((void*)v14, 0x8);
                                                if (!(!(v15 >= 0.0f))) {
                                                    if (!(!(v15 <= 10.0f))) {
                                                        f32 t3 = 0.0f - v15;
                                                        f32 t4 = (t3 >= 0.0f) ? 0.0f : v15;
                                                        f32 t5 = t4 + -10.0f;
                                                        f32 t6 = (t5 >= 0.0f) ? 10.0f : t4;
                                                        self->mUnk480 = t6;
                                                    }
                                                }
                                            }
                                            m255 = (u64)(u64)self;
                                            goto tail0;
                                        }
                                    }
                                }
                            } else {
                                if ((s32)v0 > (s32)0x4DA2D858u) {
                                    if (v0 == 0x4DA2D859u) {
                                        return Fn_710079B5A0(self);
                                    } else {
                                        if (v0 != 0x514BD210u) {
                                            goto tail2;
                                        } else {
                                            u64 v16 = self->mUnk260;
                                            if (v16 == 0) {
                                                m255 = (u64)(u64)self;
                                                goto tail0;
                                            } else {
                                                u64 v17 = At<u64>(a2, 0x48);
                                                u32 v18 = At<u32>((void*)v17, 0x8);
                                                u64 r6 = Fn_710081AB90((u64)v18);
                                                u64 v19 = At<u64>((void*)v16, 0x0);
                                                u64 v20 = At<u64>((void*)v19, 0x178);
                                                m28 = v16;
                                                m29 = v20;
                                                m27 = (u32)r6;
                                                goto tail1;
                                            }
                                        }
                                    }
                                } else {
                                    if (v0 == 0x49434D50u) {
                                        return Fn_Node55868C_ClearPending(self, a1, a2);
                                    } else {
                                        if (v0 != 0x49435456u) {
                                            goto tail2;
                                        } else {
                                            return Fn_71005072C4(self, a1);
                                        }
                                    }
                                }
                            }
                        } else {
                            if (v0 != 0xFED6F110u) {
                                goto tail2;
                            } else {
                                u64 v21 = self->mUnk30;
                                u64 v22 = self->mUnk2E8;
                                f32 v23 = At<f32>((void*)v21, 0xF8);
                                u64 v24 = At<u64>((void*)v22, 0x0);
                                f32 v25 = G_71013BEF24;
                                f32 t7 = v23 * v25;
                                f32 v26 = G_71013BE4D4;
                                [[gnu::nodebug]] f32 t8 = t7 * v26;
                                At<f32>((void*)v24, 0x24) = t8;
                                m255 = (u64)(u64)self;
                                goto tail0;
                            }
                        }
                    }
                } else {
                    if ((s32)v0 <= (s32)0xA3299516u) {
                        if (v0 != 0xA18255AFu) {
                            if (v0 != 0x8F498444u) {
                                goto tail2;
                            } else {
                                u32 v27 = (u32)self->mUnk1C;
                                u32 t9 = (u32)(v27 & 0xF8u);
                                if (!(t9 != 0xD8u)) {
                                    self->mUnk4C8 = 0x0;
                                }
                                m255 = (u64)(u64)self;
                                goto tail0;
                            }
                        } else {
                            return Fn_710079B2BC(self);
                        }
                    } else {
                        if (v0 != 0xA3299517u) {
                            if (v0 != 0xC5E2BEB4u) {
                                if (v0 != 0xC341774Du) {
                                    goto tail2;
                                } else {
                                    u64 v28 = At<u64>(a2, 0x48);
                                    return Fn_710079B648(self, v28);
                                }
                            } else {
                                return Fn_710079B26C(self);
                            }
                        } else {
                            u32 v29 = (u32)self->mUnk1C;
                            u32 t10 = (u32)(v29 & 0xF8u);
                            if (t10 != 0xD8u) {
                                m255 = (u64)(u64)self;
                                goto tail0;
                            } else {
                                u64 v30 = self->mUnk260;
                                if (v30 == 0) {
                                    m255 = v30;
                                    goto tail0;
                                } else {
                                    u64 v31 = At<u64>(a2, 0x48);
                                    m19 = v31;
                                    m17 = v30;
                                    m18 = 0x0;
                                    goto tail3;
                                }
                            }
                        }
                    }
                }
                tail3:;
                {
                    u32 v32 = At<u32>((void*)m19, 0x8);
                    return Fn_SetIndexedHandleFlag81ACD0(m17, (u64)v32, (u64)m18);
                }
            } else {
                if (v0 != 0x62DB83F5u) {
                    if (v0 != 0x76FFE9ACu) {
                        if (v0 != 0x59AEA396u) {
                            goto tail2;
                        } else {
                            u64 v33 = At<u64>(a2, 0x48);
                            return Fn_710079B3C4(self, v33);
                        }
                    } else {
                        return Fn_710079B30C(self);
                    }
                } else {
                    u64 v34 = At<u64>(a2, 0x48);
                    return Fn_710079AC78(self, a1, v34);
                }
            }
            tail2:;
            {
                return Fn_710042FD18(self, a1);
            }
        } else {
            if (v0 != 0x8A747945u) {
                if (v0 == 0x85D48CCCu) {
                    u64 v35 = self->mUnk260;
                    if (v35 == 0) {
                        m255 = (u64)(u64)self;
                        goto tail0;
                    } else {
                        u64 v36 = At<u64>(a2, 0x48);
                        u32 v37 = At<u32>((void*)v36, 0x8);
                        u64 r17 = Fn_710081AB90((u64)v37);
                        u64 v38 = At<u64>((void*)v35, 0x0);
                        u64 v39 = At<u64>((void*)v38, 0x188);
                        m28 = v35;
                        m29 = v39;
                        m27 = (u32)r17;
                        goto tail1;
                    }
                } else {
                    if (v0 != 0x88B9C78Au) {
                        return Fn_710042FD18(self, a1);
                    } else {
                        return Fn_710079B5F4(self);
                    }
                }
            } else {
                u64 v40 = At<u64>(a2, 0x48);
                u64 v41 = self->mUnk2E8;
                f32 v42 = At<f32>((void*)v40, 0x8);
                u64 v43 = At<u64>((void*)v41, 0x0);
                f32 v44 = G_71013BEF24;
                f32 t11 = v42 * v44;
                f32 v45 = G_71013BE4D4;
                [[gnu::nodebug]] f32 t12 = t11 * v45;
                At<f32>((void*)v43, 0x24) = t12;
                m255 = (u64)(u64)self;
                goto tail0;
            }
        }
        tail1:;
        {
            return ((u64 (*)(u64, u64, u64))m29)(m28, (u64)m27, m29);
        }
    } else {
        u64 v46 = self->mUnk48;
        if (!(v46 == 0)) {
            u64 v47 = At<u64>((void*)v46, 0x0);
            u64 v48 = At<u64>((void*)v47, 0x8);
            ((void (*)(u64, void*))v48)(v46, (u8*)self + 0x40);
        }
        u64 v49 = self->mUnk88;
        self->mUnk48 = 0x0;
        if (!(v49 == 0)) {
            u64 v50 = At<u64>((void*)v49, 0x0);
            u64 v51 = At<u64>((void*)v50, 0x8);
            ((void (*)(u64, void*))v51)(v49, (u8*)self + 0x80);
        }
        u64 v52 = self->mUnkC8;
        self->mUnk88 = 0x0;
        if (!(v52 == 0)) {
            u64 v53 = At<u64>((void*)v52, 0x0);
            u64 v54 = At<u64>((void*)v53, 0x8);
            ((void (*)(u64, void*))v54)(v52, (u8*)self + 0xC0);
        }
        u64 v55 = self->mUnk108;
        self->mUnkC8 = 0x0;
        if (!(v55 == 0)) {
            u64 v56 = At<u64>((void*)v55, 0x0);
            u64 v57 = At<u64>((void*)v56, 0x8);
            ((void (*)(u64, void*))v57)(v55, (u8*)self + 0x100);
        }
        u64 v58 = self->mUnk148;
        self->mUnk108 = 0x0;
        if (!(v58 == 0)) {
            u64 v59 = At<u64>((void*)v58, 0x0);
            u64 v60 = At<u64>((void*)v59, 0x8);
            ((void (*)(u64, void*))v60)(v58, (u8*)self + 0x140);
        }
        u64 v61 = self->mUnk188;
        self->mUnk148 = 0x0;
        if (!(v61 == 0)) {
            u64 v62 = At<u64>((void*)v61, 0x0);
            u64 v63 = At<u64>((void*)v62, 0x8);
            ((void (*)(u64, void*))v63)(v61, (u8*)self + 0x180);
        }
        u64 v64 = self->mUnk1C8;
        self->mUnk188 = 0x0;
        if (!(v64 == 0)) {
            u64 v65 = At<u64>((void*)v64, 0x0);
            u64 v66 = At<u64>((void*)v65, 0x8);
            ((void (*)(u64, void*))v66)(v64, (u8*)self + 0x1C0);
        }
        u64 v67 = self->mUnk208;
        self->mUnk1C8 = 0x0;
        if (!(v67 == 0)) {
            u64 v68 = At<u64>((void*)v67, 0x0);
            u64 v69 = At<u64>((void*)v68, 0x8);
            ((void (*)(u64, void*))v69)(v67, (u8*)self + 0x200);
        }
        u64 v70 = self->mUnk240;
        self->mUnk208 = 0x0;
        if (v70 != 0) {
            self->mUnk240 = 0x0;
            u64 v71 = At<u64>((void*)v70, 0x0);
            u64 v72 = At<u64>((void*)v71, 0x8);
            ((void (*)(u64))v72)(v70);
        }
        u64 v73 = self->mUnk248;
        if (v73 != 0) {
            self->mUnk248 = 0x0;
            u64 v74 = At<u64>((void*)v73, 0x0);
            u64 v75 = At<u64>((void*)v74, 0x8);
            ((void (*)(u64))v75)(v73);
        }
        u64 v76 = self->mUnk250;
        if (v76 != 0) {
            self->mUnk250 = 0x0;
            u64 v77 = At<u64>((void*)v76, 0x0);
            u64 v78 = At<u64>((void*)v77, 0x8);
            ((void (*)(u64))v78)(v76);
        }
        u64 v79 = self->mUnk2E8;
        if (!(v79 == 0)) {
            u64 v80 = At<u64>((void*)v79, 0x0);
            u64 v81 = At<u64>((void*)v80, 0x18);
            Fn_7100527A54((u8*)v81 + 0x18, a1);
        }
        u64 v82 = self->mUnk260;
        if (v82 == 0) {
            m255 = v82;
            goto tail0;
        } else {
            return Fn_710079ACB0(v82, a1, self);
        }
    }
    tail0:;
    {
        return m255;
    }
}

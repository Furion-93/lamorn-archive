// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101833110 __asm__("g_7101833110");
u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
void Fn_71006142E4(void*, f32, f32) __asm__("Fn_71006142E4");
u64 Fn_71006B14C0(void*, u64, f32, f32) __asm__("Fn_71006B14C0");
u64 Fn_71006B15D8(void*, u64, f32, f32) __asm__("Fn_71006B15D8");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj6B113C {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x40];
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u32 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C
    u32 mUnkA0;  // 0xA0
    u32 mUnkA4;  // 0xA4
    u32 mUnkA8;  // 0xA8
    u32 mUnkAC;  // 0xAC
    u32 mUnkB0;  // 0xB0
    u8 mUnkB4;  // 0xB4
};

u64 Init6B113C(Obj6B113C* self, u64 a1, u8* a2, f32 f0, f32 f1);

// 0x71006B113C
u64 Init6B113C(Obj6B113C* self, u64 a1, u8* a2, f32 f0, f32 f1) {
    u32 v0 = At<u32>(a2, 0x40);
    switch (v0) {
        case 0xB0E30FD5: {  // cold
            u32 v45 = (u32)self->mUnk1C;  // cold
            u32 t10 = (u32)(v45 & 0xF8u);  // cold
            if (t10 != 0xD8u) {  // cold
                return (u64)(u64)self;  // cold
            } else {  // cold
                return Fn_71006B15D8(self, 0x0, f0, f1);  // cold
            }  // cold
        }  // cold
        case 0x4B5561AE: {  // cold
            u32 v43 = (u32)self->mUnk1C;  // cold
            u32 t9 = (u32)(v43 & 0xF8u);  // cold
            if (t9 != 0xD8u) {  // cold
                return (u64)(u64)self;  // cold
            } else {  // cold
                u64 v44 = At<u64>(a2, 0x48);  // cold
                return Fn_71006B15D8(self, v44, f0, f1);  // cold
            }  // cold
        }  // cold
        case 0x49434D50:  // 'ICMP'  // cold
            return Fn_Node55868C_ClearPending(self);  // cold
        case 0x49435456:  // 'ICTV'  // cold
            return Fn_71005072C4(self);  // cold
        case 0x5844454C: {  // 'XDEL'  // cold
            u32 v4 = (u32)self->mUnkB4;  // cold
            if (v4 != 0) {  // cold
                u64 v5 = G_7101833110;  // cold
                u32 v6 = At<u32>((void*)v5, 0x190);  // cold
                if (!(v6 == 0)) {  // cold
                    u64 l0 = (u64)v6;  // cold
                    u64 l1 = v5;  // cold
                    for (;;) {  // cold
                    cont0:;  // cold
                        u32 v7 = self->mUnk18;  // cold
                        u64 t4 = (u64)((u64)(s64)(s32)(u32)l0 * (u64)(s64)(s32)0xD8u);  // cold
                        u64 l2 = t4;  // cold
                        for (;;) {  // cold
                            u64 t5 = (u64)(l1 + l2);  // cold
                            u32 v8 = (u32)At<u8>((void*)t5, 0x190);  // cold
                            if (v8 != 0) {  // cold
                                u32 v9 = (u32)At<u8>((void*)t5, 0xC0);  // cold
                                if (v9 == 0) {  // cold
                                    u64 t6 = (u64)(l2 - 0xD8ull);  // cold
                                    if (l2 != 0xD8ull) {  // cold
                                        l2 = t6;  // cold
                                        continue;  // cold
                                    } else {  // cold
                                        goto brk0;  // cold
                                    }  // cold
                                } else {  // cold
                                    u32 v10 = At<u32>((void*)t5, 0xBC);  // cold
                                    if (v10 != v7) {  // cold
                                        u64 t7 = (u64)(l2 - 0xD8ull);  // cold
                                        if (l2 != 0xD8ull) {  // cold
                                            l2 = t7;  // cold
                                            continue;  // cold
                                        } else {  // cold
                                            goto brk0;  // cold
                                        }  // cold
                                    } else {  // cold
                                        At<u8>((void*)t5, 0xC0) = 0x0;  // cold
                                        u64 v11 = G_7101833110;  // cold
                                        u32 v12 = At<u32>((void*)v11, 0x190);  // cold
                                        if (v12 != 0) {  // cold
                                            u64 nl0 = (u64)v12;  // cold
                                            u64 nl1 = v11;  // cold
                                            l0 = nl0;  // cold
                                            l1 = nl1;  // cold
                                            goto cont0;  // cold
                                        } else {  // cold
                                            goto brk0;  // cold
                                        }  // cold
                                    }  // cold
                                }  // cold
                            } else {  // cold
                                u64 t8 = (u64)(l2 - 0xD8ull);  // cold
                                if (l2 != 0xD8ull) {  // cold
                                    l2 = t8;  // cold
                                    continue;  // cold
                                } else {  // cold
                                    goto brk0;  // cold
                                }  // cold
                            }  // cold
                        }  // cold
                    }  // cold
                    brk0:;  // cold
                }  // cold
                u32 v13 = self->mUnk90;  // cold
                if (v13 != 0) {  // cold
                    u64 v14 = self->mUnk30;  // cold
                    f32 v15 = At<f32>((void*)v14, 0x2C);  // cold
                    Fn_71006142E4((u8*)self + 0x90, v15, f1);  // cold
                } else {  // cold
                    u32 v16 = self->mUnk94;  // cold
                    if (v16 != 0) {  // cold
                        u64 v17 = self->mUnk30;  // cold
                        f32 v18 = At<f32>((void*)v17, 0x2C);  // cold
                        Fn_71006142E4((u8*)self + 0x90, v18, f1);  // cold
                    } else {  // cold
                        u32 v19 = self->mUnk98;  // cold
                        if (v19 != 0) {  // cold
                            u64 v20 = self->mUnk30;  // cold
                            f32 v21 = At<f32>((void*)v20, 0x2C);  // cold
                            Fn_71006142E4((u8*)self + 0x90, v21, f1);  // cold
                        } else {  // cold
                            u32 v22 = self->mUnk9C;  // cold
                            if (v22 != 0) {  // cold
                                u64 v23 = self->mUnk30;  // cold
                                f32 v24 = At<f32>((void*)v23, 0x2C);  // cold
                                Fn_71006142E4((u8*)self + 0x90, v24, f1);  // cold
                            } else {  // cold
                                u32 v25 = self->mUnkA0;  // cold
                                if (v25 != 0) {  // cold
                                    u64 v26 = self->mUnk30;  // cold
                                    f32 v27 = At<f32>((void*)v26, 0x2C);  // cold
                                    Fn_71006142E4((u8*)self + 0x90, v27, f1);  // cold
                                } else {  // cold
                                    u32 v28 = self->mUnkA4;  // cold
                                    if (v28 != 0) {  // cold
                                        u64 v29 = self->mUnk30;  // cold
                                        f32 v30 = At<f32>((void*)v29, 0x2C);  // cold
                                        Fn_71006142E4((u8*)self + 0x90, v30, f1);  // cold
                                    } else {  // cold
                                        u32 v31 = self->mUnkA8;  // cold
                                        if (v31 != 0) {  // cold
                                            u64 v32 = self->mUnk30;  // cold
                                            f32 v33 = At<f32>((void*)v32, 0x2C);  // cold
                                            Fn_71006142E4((u8*)self + 0x90, v33, f1);  // cold
                                        } else {  // cold
                                            u32 v34 = self->mUnkAC;  // cold
                                            if (v34 != 0) {  // cold
                                                u64 v35 = self->mUnk30;  // cold
                                                f32 v36 = At<f32>((void*)v35, 0x2C);  // cold
                                                Fn_71006142E4((u8*)self + 0x90, v36, f1);  // cold
                                            }  // cold
                                        }  // cold
                                    }  // cold
                                }  // cold
                            }  // cold
                        }  // cold
                    }  // cold
                }  // cold
                u64 v37 = self->mUnk48;  // cold
                self->mUnkB4 = 0x0;  // cold
                self->mUnkB0 = 0x0;  // cold
                if (!(v37 == 0)) {  // cold
                    u64 v38 = At<u64>((void*)v37, 0x0);  // cold
                    u64 v39 = At<u64>((void*)v38, 0x10);  // cold
                    ((void (*)(u64, void*, u64))v39)(v37, (u8*)self + 0x40, 0x1);  // cold
                }  // cold
            }  // cold
            u64 v40 = self->mUnk48;  // cold
            u64 m71;  // cold
            if (v40 == 0) {  // cold
                m71 = v40;  // cold
            } else {  // cold
                u64 v41 = At<u64>((void*)v40, 0x0);  // cold
                u64 v42 = At<u64>((void*)v41, 0x8);  // cold
                u64 r11 = ((u64 (*)(u64, void*))v42)(v40, (u8*)self + 0x40);  // cold
                m71 = r11;  // cold
            }  // cold
            self->mUnk48 = 0x0;  // cold
            return m71;  // cold
        }  // cold
        case 0x6F737E7F: {
            u32 v1 = (u32)self->mUnk1C;
            u32 t0 = (u32)(v1 & 0xF8u);
            if (t0 != 0xD8u) {
                return (u64)(u64)self;
            } else {
                u64 v2 = At<u64>(a2, 0x48);
                f32 v3 = At<f32>((void*)v2, 0x8);
                u32 t1 = __builtin_bit_cast(u32, v3);
                u32 t2 = (u32)((v3 >= 0.0f) ? 1 : 0);
                u64 t3 = (u64)((u64)t1 | ((u64)t2 << 32));
                return Fn_71006B14C0(self, t3, v3, f1);
            }
        }
        case 0x41435456:  // 'ACTV'  // cold
            return Fn_7100507A34(self);  // cold
        case 0x41434D50:  // 'ACMP'  // cold
            return Fn_ActivateObject3C29A0(self);  // cold
        case 0x664B24B8: {  // cold
            u32 v46 = (u32)self->mUnk1C;  // cold
            u32 t11 = (u32)(v46 & 0xF8u);  // cold
            if (t11 != 0xD8u) {  // cold
                return (u64)(u64)self;  // cold
            } else {  // cold
                u32 v47 = (u32)self->mUnkB4;  // cold
                if (v47 != 0) {  // cold
                    u64 v48 = G_7101833110;  // cold
                    u32 v49 = At<u32>((void*)v48, 0x190);  // cold
                    if (!(v49 == 0)) {  // cold
                        u64 l3 = (u64)v49;  // cold
                        u64 l4 = v48;  // cold
                        for (;;) {  // cold
                        cont2:;  // cold
                            u32 v50 = self->mUnk18;  // cold
                            u64 t12 = (u64)((u64)(s64)(s32)(u32)l3 * (u64)(s64)(s32)0xD8u);  // cold
                            u64 l5 = t12;  // cold
                            for (;;) {  // cold
                                u64 t13 = (u64)(l4 + l5);  // cold
                                u32 v51 = (u32)At<u8>((void*)t13, 0x190);  // cold
                                if (v51 != 0) {  // cold
                                    u32 v52 = (u32)At<u8>((void*)t13, 0xC0);  // cold
                                    if (v52 == 0) {  // cold
                                        u64 t14 = (u64)(l5 - 0xD8ull);  // cold
                                        if (l5 != 0xD8ull) {  // cold
                                            l5 = t14;  // cold
                                            continue;  // cold
                                        } else {  // cold
                                            goto brk2;  // cold
                                        }  // cold
                                    } else {  // cold
                                        u32 v53 = At<u32>((void*)t13, 0xBC);  // cold
                                        if (v53 != v50) {  // cold
                                            u64 t15 = (u64)(l5 - 0xD8ull);  // cold
                                            if (l5 != 0xD8ull) {  // cold
                                                l5 = t15;  // cold
                                                continue;  // cold
                                            } else {  // cold
                                                goto brk2;  // cold
                                            }  // cold
                                        } else {  // cold
                                            At<u8>((void*)t13, 0xC0) = 0x0;  // cold
                                            u64 v54 = G_7101833110;  // cold
                                            u32 v55 = At<u32>((void*)v54, 0x190);  // cold
                                            if (v55 != 0) {  // cold
                                                u64 nl3 = (u64)v55;  // cold
                                                u64 nl4 = v54;  // cold
                                                l3 = nl3;  // cold
                                                l4 = nl4;  // cold
                                                goto cont2;  // cold
                                            } else {  // cold
                                                goto brk2;  // cold
                                            }  // cold
                                        }  // cold
                                    }  // cold
                                } else {  // cold
                                    u64 t16 = (u64)(l5 - 0xD8ull);  // cold
                                    if (l5 != 0xD8ull) {  // cold
                                        l5 = t16;  // cold
                                        continue;  // cold
                                    } else {  // cold
                                        goto brk2;  // cold
                                    }  // cold
                                }  // cold
                            }  // cold
                        }  // cold
                        brk2:;  // cold
                    }  // cold
                    u32 v56 = self->mUnk90;  // cold
                    if (v56 != 0) {  // cold
                        u64 v57 = self->mUnk30;  // cold
                        f32 v58 = At<f32>((void*)v57, 0x2C);  // cold
                        Fn_71006142E4((u8*)self + 0x90, v58, f1);  // cold
                    } else {  // cold
                        u32 v59 = self->mUnk94;  // cold
                        if (v59 != 0) {  // cold
                            u64 v60 = self->mUnk30;  // cold
                            f32 v61 = At<f32>((void*)v60, 0x2C);  // cold
                            Fn_71006142E4((u8*)self + 0x90, v61, f1);  // cold
                        } else {  // cold
                            u32 v62 = self->mUnk98;  // cold
                            if (v62 != 0) {  // cold
                                u64 v63 = self->mUnk30;  // cold
                                f32 v64 = At<f32>((void*)v63, 0x2C);  // cold
                                Fn_71006142E4((u8*)self + 0x90, v64, f1);  // cold
                            } else {  // cold
                                u32 v65 = self->mUnk9C;  // cold
                                if (v65 != 0) {  // cold
                                    u64 v66 = self->mUnk30;  // cold
                                    f32 v67 = At<f32>((void*)v66, 0x2C);  // cold
                                    Fn_71006142E4((u8*)self + 0x90, v67, f1);  // cold
                                } else {  // cold
                                    u32 v68 = self->mUnkA0;  // cold
                                    if (v68 != 0) {  // cold
                                        u64 v69 = self->mUnk30;  // cold
                                        f32 v70 = At<f32>((void*)v69, 0x2C);  // cold
                                        Fn_71006142E4((u8*)self + 0x90, v70, f1);  // cold
                                    } else {  // cold
                                        u32 v71 = self->mUnkA4;  // cold
                                        if (v71 != 0) {  // cold
                                            u64 v72 = self->mUnk30;  // cold
                                            f32 v73 = At<f32>((void*)v72, 0x2C);  // cold
                                            Fn_71006142E4((u8*)self + 0x90, v73, f1);  // cold
                                        } else {  // cold
                                            u32 v74 = self->mUnkA8;  // cold
                                            if (v74 != 0) {  // cold
                                                u64 v75 = self->mUnk30;  // cold
                                                f32 v76 = At<f32>((void*)v75, 0x2C);  // cold
                                                Fn_71006142E4((u8*)self + 0x90, v76, f1);  // cold
                                            } else {  // cold
                                                u32 v77 = self->mUnkAC;  // cold
                                                if (v77 != 0) {  // cold
                                                    u64 v78 = self->mUnk30;  // cold
                                                    f32 v79 = At<f32>((void*)v78, 0x2C);  // cold
                                                    Fn_71006142E4((u8*)self + 0x90, v79, f1);  // cold
                                                }  // cold
                                            }  // cold
                                        }  // cold
                                    }  // cold
                                }  // cold
                            }  // cold
                        }  // cold
                    }  // cold
                    u64 v80 = self->mUnk48;  // cold
                    self->mUnkB4 = 0x0;  // cold
                    self->mUnkB0 = 0x0;  // cold
                    if (v80 == 0) {  // cold
                        return v80;  // cold
                    } else {  // cold
                        u64 v81 = At<u64>((void*)v80, 0x0);  // cold
                        u64 v82 = At<u64>((void*)v81, 0x10);  // cold
                        return ((u64 (*)(u64, void*, u64, u64))v82)(v80, (u8*)self + 0x40, 0x1, v82);  // cold
                    }  // cold
                } else {  // cold
                    return (u64)(u64)self;  // cold
                }  // cold
            }  // cold
        }  // cold
        default:  // cold
            return Fn_710042FD18(self);  // cold
    }
}

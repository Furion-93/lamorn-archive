// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE8B0 __asm__("g_71013BE8B0");
extern const f32 G_71013BE978 __asm__("g_71013BE978");
extern u32 G_71019C343C __asm__("g_71019C343C");
extern u32 G_71019C3450 __asm__("g_71019C3450");
extern u32 G_71019C3464 __asm__("g_71019C3464");
u64 Fn_71000FC970(u64) __asm__("Fn_71000FC970");
u64 Fn_7100765DB4(u64, void*, u64) __asm__("Fn_7100765DB4");
u64 Fn_7100765E54(void*, u64, void*) __asm__("Fn_7100765E54") NOCAPTURE;
u64 Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_Get765DCC(void*, void*) __asm__("_Z9Get765DCCP9Obj765DCCPhff");

struct Obj765AF0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x46C];
    u8 mUnk4A4;  // 0x4A4
    u8 mPad4A5[0x20F];
    u8 mUnk6B4;  // 0x6B4
    u8 mPad6B5[0x183];
    u32 mUnk838;  // 0x838
    u8 mPad83C[0xBC];
    u8 mUnk8F8;  // 0x8F8
};

void Init765AF0(Obj765AF0* self, u8* a1, u64 a2, u8* a3, u64 a4, u8* a5, f32 f0);

// 0x7100765AF0
void Init765AF0(Obj765AF0* self, u8* a1, u64 a2, u8* a3, u64 a4, u8* a5, f32 f0) {
    alignas(4) u8 loc4[0x1C];
    u32 v0 = At<u32>(a5, 0x0);
    At<void*>(loc4, 0xC) = self;
    At<u64>(loc4, 0x14) = (u64)(u64)a1;
    if (v0 == 0) {
        return;
    } else {
        u64 v1 = At<u64>(a5, 0x40);
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v1;
        u64 l3 = (u64)v0;
        u64 l4 = v1;
        for (;;) {
            cont0:;
            u32 v2 = At<u32>((void*)l2, 0x0);
            u32 v3 = At<u32>((void*)l2, 0x4);
            u32 t0 = (u32)(v3 - v2);
            if (((u32)(v2 + 0x1u) != 0) ? t0 > 0x7FFFFFFEu : 1) {
                u64 t1 = (u64)(l4 + ((u64)(s32)(u32)l3 << 3));
                if ((u64)((u64)l2 + 0x8) != t1) {
                    l2 = (u64)((u64)l2 + 0x8);
                    continue;
                } else {
                    return;
                }
            } else {
                f32 l5 = l0;
                u64 l6 = l1;
                u64 l7 = 0x1;
                for (;;) {
                    u32 t2 = (u32)((u32)l7 - 0x1u);
                    u64 r0 = Fn_7100765DB4(l2, a5, (u64)t2);
                    u32 v4 = At<u32>((void*)r0, 0x30);
                    u32 v5 = At<u32>(a3, 0x0);
                    u64 t3 = (u64)((v4 != v5) ? r0 : (u64)((u64)r0 + 0x48));
                    u32 v6 = At<u32>((void*)t3, 0x34);
                    EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v6);
                    if (!ent0) {
                        u32 v14 = At<u32>((void*)l2, 0x0);
                        if ((u32)(v14 + 0x1u) == 0) {
                            u64 v15 = At<u64>(a5, 0x40);
                            u32 v16 = At<u32>(a5, 0x0);
                            u64 t12 = (u64)(v15 + ((u64)(s32)v16 << 3));
                            if ((u64)((u64)l2 + 0x8) != t12) {
                                u64 nl1 = r0;
                                u64 nl2 = (u64)((u64)l2 + 0x8);
                                u64 nl3 = (u64)v16;
                                u64 nl4 = v15;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                goto cont0;
                            } else {
                                return;
                            }
                        } else {
                            u32 v17 = At<u32>((void*)l2, 0x4);
                            u32 t13 = (u32)(v17 - v14);
                            u32 t14 = (u32)(t13 + 0x1u);
                            u32 t15 = (u32)((u32)l7 + 0x1u);
                            if ((s32)t14 > (s32)(u32)l7) {
                                u64 nl6 = r0;
                                u64 nl7 = (u64)t15;
                                l7 = nl7;
                                continue;
                            } else {
                                u64 v18 = At<u64>(a5, 0x40);
                                u32 v19 = At<u32>(a5, 0x0);
                                u64 t16 = (u64)(v18 + ((u64)(s32)v19 << 3));
                                if ((u64)((u64)l2 + 0x8) != t16) {
                                    u64 nl1 = r0;
                                    u64 nl2 = (u64)((u64)l2 + 0x8);
                                    u64 nl3 = (u64)v19;
                                    u64 nl4 = v18;
                                    l1 = nl1;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    goto cont0;
                                } else {
                                    return;
                                }
                            }
                        }
                    } else {
                        u64 v13 = (u64)ent0;
                        u64 v34 = At<u64>((void*)v13, 0x20);
                        if (v34 == 0) {
                            u32 v35 = At<u32>((void*)l2, 0x0);
                            if ((u32)(v35 + 0x1u) == 0) {
                                u64 v36 = At<u64>(a5, 0x40);
                                u32 v37 = At<u32>(a5, 0x0);
                                u64 t28 = (u64)(v36 + ((u64)(s32)v37 << 3));
                                if ((u64)((u64)l2 + 0x8) != t28) {
                                    u64 nl1 = r0;
                                    u64 nl2 = (u64)((u64)l2 + 0x8);
                                    u64 nl3 = (u64)v37;
                                    u64 nl4 = v36;
                                    l1 = nl1;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    goto cont0;
                                } else {
                                    return;
                                }
                            } else {
                                u32 v38 = At<u32>((void*)l2, 0x4);
                                u32 t29 = (u32)(v38 - v35);
                                u32 t30 = (u32)(t29 + 0x1u);
                                u32 t31 = (u32)((u32)l7 + 0x1u);
                                if ((s32)t30 > (s32)(u32)l7) {
                                    u64 nl6 = r0;
                                    u64 nl7 = (u64)t31;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    u64 v39 = At<u64>(a5, 0x40);
                                    u32 v40 = At<u32>(a5, 0x0);
                                    u64 t32 = (u64)(v39 + ((u64)(s32)v40 << 3));
                                    if ((u64)((u64)l2 + 0x8) != t32) {
                                        u64 nl1 = r0;
                                        u64 nl2 = (u64)((u64)l2 + 0x8);
                                        u64 nl3 = (u64)v40;
                                        u64 nl4 = v39;
                                        l1 = nl1;
                                        l2 = nl2;
                                        l3 = nl3;
                                        l4 = nl4;
                                        goto cont0;
                                    } else {
                                        return;
                                    }
                                }
                            }
                        } else {
                            u32 v41 = (u32)At<u16>((void*)v34, 0x8C);
                            if (((v41 >> 7) & 1) != 0) {
                                u64 v42 = self->mUnk30;
                                u32 v43 = self->mUnk838;
                                u32 v44 = At<u32>((void*)v42, 0xE4);
                                if (v43 == v44) {
                                    u64 r1 = Fn_Get765DCC(self, a1);
                                    u32 m0;
                                    if ((((u32)r1 >> 0) & 1) != 0) {
                                        self->mUnk4A4 = 0x1;
                                        m0 = 0x92E96BDA;
                                    } else {
                                        m0 = 0xA87F05BF;
                                    }
                                    Fn_CEntityComponent_SendState(self, (u64)m0, a1);
                                    return;
                                } else {
                                    u32 v45 = At<u32>((void*)v42, 0x148);
                                    if (v43 == v45) {
                                        self->mUnk4A4 = 0x1;
                                        f32 r3 = ((f32 (*)(void*, u64, void*))Fn_CEntityComponent_SendState)(self, 0x3565CFDA, a1);
                                        u32 v46 = At<u32>((void*)l2, 0x0);
                                        if ((u32)(v46 + 0x1u) == 0) {
                                            u64 v47 = At<u64>(a5, 0x40);
                                            u32 v48 = At<u32>(a5, 0x0);
                                            u64 t33 = (u64)(v47 + ((u64)(s32)v48 << 3));
                                            if ((u64)((u64)l2 + 0x8) != t33) {
                                                f32 nl0 = r3;
                                                u64 nl1 = 0x0;
                                                u64 nl2 = (u64)((u64)l2 + 0x8);
                                                u64 nl3 = (u64)v48;
                                                u64 nl4 = v47;
                                                l0 = nl0;
                                                l1 = nl1;
                                                l2 = nl2;
                                                l3 = nl3;
                                                l4 = nl4;
                                                goto cont0;
                                            } else {
                                                return;
                                            }
                                        } else {
                                            u32 v49 = At<u32>((void*)l2, 0x4);
                                            u32 t34 = (u32)(v49 - v46);
                                            u32 t35 = (u32)(t34 + 0x1u);
                                            u32 t36 = (u32)((u32)l7 + 0x1u);
                                            if ((s32)t35 > (s32)(u32)l7) {
                                                f32 nl5 = r3;
                                                u64 nl6 = 0x0;
                                                u64 nl7 = (u64)t36;
                                                l5 = nl5;
                                                l7 = nl7;
                                                continue;
                                            } else {
                                                u64 v50 = At<u64>(a5, 0x40);
                                                u32 v51 = At<u32>(a5, 0x0);
                                                u64 t37 = (u64)(v50 + ((u64)(s32)v51 << 3));
                                                if ((u64)((u64)l2 + 0x8) != t37) {
                                                    f32 nl0 = r3;
                                                    u64 nl1 = 0x0;
                                                    u64 nl2 = (u64)((u64)l2 + 0x8);
                                                    u64 nl3 = (u64)v51;
                                                    u64 nl4 = v50;
                                                    l0 = nl0;
                                                    l1 = nl1;
                                                    l2 = nl2;
                                                    l3 = nl3;
                                                    l4 = nl4;
                                                    goto cont0;
                                                } else {
                                                    return;
                                                }
                                            }
                                        }
                                    } else {
                                        u32 v52 = At<u32>((void*)v42, 0x15C);
                                        if (v43 == v52) {
                                            self->mUnk4A4 = 0x1;
                                            Fn_7100765E54((loc4 + 0xC), v34, (u8*)self + 0x534);
                                            Fn_CEntityComponent_SendState(self, 0x3C900A1C, a1);
                                            return;
                                        } else {
                                            u32 v53 = At<u32>((void*)v42, 0xD0);
                                            if (v43 != v53) {
                                                u32 v54 = At<u32>((void*)l2, 0x0);
                                                if ((u32)(v54 + 0x1u) == 0) {
                                                    u64 v55 = At<u64>(a5, 0x40);
                                                    u32 v56 = At<u32>(a5, 0x0);
                                                    u64 t38 = (u64)(v55 + ((u64)(s32)v56 << 3));
                                                    if ((u64)((u64)l2 + 0x8) != t38) {
                                                        u64 nl1 = r0;
                                                        u64 nl2 = (u64)((u64)l2 + 0x8);
                                                        u64 nl3 = (u64)v56;
                                                        u64 nl4 = v55;
                                                        l1 = nl1;
                                                        l2 = nl2;
                                                        l3 = nl3;
                                                        l4 = nl4;
                                                        goto cont0;
                                                    } else {
                                                        return;
                                                    }
                                                } else {
                                                    u32 v57 = At<u32>((void*)l2, 0x4);
                                                    u32 t39 = (u32)(v57 - v54);
                                                    u32 t40 = (u32)(t39 + 0x1u);
                                                    u32 t41 = (u32)((u32)l7 + 0x1u);
                                                    if ((s32)t40 > (s32)(u32)l7) {
                                                        u64 nl6 = r0;
                                                        u64 nl7 = (u64)t41;
                                                        l7 = nl7;
                                                        continue;
                                                    } else {
                                                        u64 v58 = At<u64>(a5, 0x40);
                                                        u32 v59 = At<u32>(a5, 0x0);
                                                        u64 t42 = (u64)(v58 + ((u64)(s32)v59 << 3));
                                                        if ((u64)((u64)l2 + 0x8) != t42) {
                                                            u64 nl1 = r0;
                                                            u64 nl2 = (u64)((u64)l2 + 0x8);
                                                            u64 nl3 = (u64)v59;
                                                            u64 nl4 = v58;
                                                            l1 = nl1;
                                                            l2 = nl2;
                                                            l3 = nl3;
                                                            l4 = nl4;
                                                            goto cont0;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                }
                                            } else {
                                                u32 v60 = (u32)self->mUnk8F8;
                                                if (v60 == 0) {
                                                    Fn_CEntityComponent_SendState(self, 0x31D1C8FB, a1);
                                                    return;
                                                } else {
                                                    Fn_CEntityComponent_SendState(self, 0xA0D5353E, a1);
                                                    u64 v61 = self->mUnk20;
                                                    self->mUnk4A4 = 0x1;
                                                    self->mUnk6B4 = 0x1;
                                                    u64 v62 = At<u64>((void*)v61, 0x38);
                                                    f32 v63 = At<f32>((void*)v62, 0x8);
                                                    f32 v64 = At<f32>((void*)v62, 0x18);
                                                    At<f32>(loc4, 0x0) = v63;
                                                    At<f32>(loc4, 0x4) = v64;
                                                    f32 v65 = At<f32>((void*)v62, 0x28);
                                                    At<f32>(loc4, 0x8) = v65;
                                                    u64 r8 = Fn_7100765E54((loc4 + 0xC), v34, (loc4 + 0x0));
                                                    return;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                u32 v66 = At<u32>((void*)t3, 0x1C);
                                u32 v67 = G_71019C3464;
                                u64 m13;
                                if (v66 == v67) {
                                    u64 r9 = Fn_71000FC970(r0);
                                    m13 = r9;
                                } else {
                                    u32 v68 = G_71019C343C;
                                    u64 m11;
                                    if (v66 != v68) {
                                        u32 v69 = G_71019C3450;
                                        u64 m9;
                                        if (v66 == v69) {
                                            m9 = r0;
                                        } else {
                                            f32 v70 = At<f32>((void*)t3, 0xC);
                                            f32 v71 = G_71013BE978;
                                            u64 m7;
                                            if (!(v70 <= v71)) {
                                                m7 = r0;
                                            } else {
                                                f32 v72 = G_71013BE8B0;
                                                u64 m3;
                                                if (!(v70 >= v72)) {
                                                    m3 = r0;
                                                } else {
                                                    u64 r10 = Fn_71000FC970(r0);
                                                    m3 = r10;
                                                }
                                                m7 = m3;
                                            }
                                            m9 = m7;
                                        }
                                        m11 = m9;
                                    } else {
                                        m11 = r0;
                                    }
                                    m13 = m11;
                                }
                                u32 v73 = At<u32>((void*)l2, 0x0);
                                if ((u32)(v73 + 0x1u) == 0) {
                                    u64 v74 = At<u64>(a5, 0x40);
                                    u32 v75 = At<u32>(a5, 0x0);
                                    u64 t43 = (u64)(v74 + ((u64)(s32)v75 << 3));
                                    if ((u64)((u64)l2 + 0x8) != t43) {
                                        u64 nl1 = m13;
                                        u64 nl2 = (u64)((u64)l2 + 0x8);
                                        u64 nl3 = (u64)v75;
                                        u64 nl4 = v74;
                                        l1 = nl1;
                                        l2 = nl2;
                                        l3 = nl3;
                                        l4 = nl4;
                                        goto cont0;
                                    } else {
                                        return;
                                    }
                                } else {
                                    u32 v76 = At<u32>((void*)l2, 0x4);
                                    u32 t44 = (u32)(v76 - v73);
                                    u32 t45 = (u32)(t44 + 0x1u);
                                    u32 t46 = (u32)((u32)l7 + 0x1u);
                                    if ((s32)t45 > (s32)(u32)l7) {
                                        u64 nl6 = m13;
                                        u64 nl7 = (u64)t46;
                                        l7 = nl7;
                                        continue;
                                    } else {
                                        u64 v77 = At<u64>(a5, 0x40);
                                        u32 v78 = At<u32>(a5, 0x0);
                                        u64 t47 = (u64)(v77 + ((u64)(s32)v78 << 3));
                                        if ((u64)((u64)l2 + 0x8) != t47) {
                                            u64 nl1 = m13;
                                            u64 nl2 = (u64)((u64)l2 + 0x8);
                                            u64 nl3 = (u64)v78;
                                            u64 nl4 = v77;
                                            l1 = nl1;
                                            l2 = nl2;
                                            l3 = nl3;
                                            l4 = nl4;
                                            goto cont0;
                                        } else {
                                            return;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

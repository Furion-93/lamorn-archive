// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BE490[] __asm__("g_71017BE490");
extern u32 G_7101A18B90 __asm__("g_7101A18B90");
extern u32 G_7101A18B94 __asm__("g_7101A18B94");
extern u32 G_7101A18B9C __asm__("g_7101A18B9C");
u64 Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
void Fn_SetMode77BFAC(void*, u64) __asm__("_Z13SetMode77BFACP11Owner77BFACi");
Floats4f Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj77BC30 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x60];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x30];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x4];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x20];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x10];
    u8 mUnk104;  // 0x104
};

u64 Fn_710077BC30(Obj77BC30* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710077BC30");

// 0x710077BC30
u64 Fn_710077BC30(Obj77BC30* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x280];
    u32 v0 = (u32)self->mUnk104;
    u64 m138;
    if (v0 != 0) {
        m138 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)(a1) + 0x6F0270ull;
        u64 v1 = At<u64>((void*)t0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x20);
        u64 t1 = (u64)((u8*)v2) + 0x6F0178ull;
        u64 v3 = At<u64>((void*)t1, 0x0);
        u64 v4 = (u64)(s32)At<u32>((void*)v3, 0x2C0);
        u64 m133;
        if ((u32)v4 == 0) {
            u32 v5 = self->mUnkF0;
            u64 m10;
            if ((u32)(v5 + 0x1u) != 0) {
                u64 v6 = self->mUnk88;
                self->mUnkF0 = 0xFFFFFFFF;
                if (!(v6 == 0)) {
                    u64 v7 = At<u64>((void*)v6, 0x0);
                    u64 v8 = At<u64>((void*)v7, 0x10);
                    ((void (*)(u64, void*, u64))v8)(v6, (u8*)self + 0x80, 0x0);
                }
                u32 v9 = G_7101A18B94;
                u64 r1 = Fn_CEntityComponent_SendState(self, (u64)v9, a1);
                m10 = r1;
            } else {
                m10 = (u64)(u64)self;
            }
            u32 v10 = (u32)self->mUnk104;
            u64 m16;
            if (v10 != 0) {
                self->mUnk104 = 0x0;
                u32 v11 = G_7101A18B9C;
                u64 r2 = Fn_CEntityComponent_SendState(self, (u64)v11, a1);
                m16 = r2;
            } else {
                m16 = m10;
            }
            m133 = m16;
        } else {
            u64 v12 = At<u64>((void*)v3, 0x2C8);
            u64 t2 = (u64)(v4 << 4);
            u64 t3 = (u64)(v12 + (v4 << 4));
            u64 m127;
            u64 l0 = v12;
            u64 l1 = t2;
            for (;;) {
                u64 v13 = At<u64>((void*)l0, 0x0);
                if (v13 == 0) {
                    u64 t4 = (u64)(l1 - 0x10ull);
                    if (l1 != 0x10ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                        u64 nl1 = t4;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        u32 v14 = self->mUnkF0;
                        u64 m28;
                        if ((u32)(v14 + 0x1u) != 0) {
                            u64 v15 = self->mUnk88;
                            self->mUnkF0 = 0xFFFFFFFF;
                            if (!(v15 == 0)) {
                                u64 v16 = At<u64>((void*)v15, 0x0);
                                u64 v17 = At<u64>((void*)v16, 0x10);
                                ((void (*)(u64, void*, u64))v17)(v15, (u8*)self + 0x80, 0x0);
                            }
                            u32 v18 = G_7101A18B94;
                            u64 r4 = Fn_CEntityComponent_SendState(self, (u64)v18, a1);
                            m28 = r4;
                        } else {
                            m28 = (u64)(u64)self;
                        }
                        u32 v19 = (u32)self->mUnk104;
                        if (v19 != 0) {
                            self->mUnk104 = 0x0;
                            u32 v20 = G_7101A18B9C;
                            u64 r5 = Fn_CEntityComponent_SendState(self, (u64)v20, a1);
                            m127 = r5;
                            break;
                        } else {
                            m127 = m28;
                            break;
                        }
                    }
                } else {
                    u64 v21 = At<u64>((void*)v13, 0x10);
                    if (v21 != 0) {
                        At<void*>(frame, 0x20) = (frame + 0xD8);
                        u64 m107;
                        f32 l2 = f0;
                        f32 l3 = f1;
                        f32 l4 = f2;
                        f32 l5 = f3;
                        f32 l6 = f4;
                        f32 l7 = f5;
                        f32 l8 = f6;
                        f32 l9 = f7;
                        u64 l10 = (u64)(u64)self;
                        u64 l11 = (u64)(u64)(u8*)v13 + 0x10;
                        u64 l12 = t3;
                        u64 l13 = (u64)(u64)(frame + 0x118);
                        u64 l14 = l0;
                        u64 l15 = (u64)(u64)(frame + 0x60);
                        u64 l16 = a3;
                        u64 l17 = a4;
                        u64 l18 = a5;
                        u64 l19 = a6;
                        u64 l20 = a7;
                        u64 l21 = v21;
                        for (;;) {
                        cont1:;
                            u64 t5 = (u64)((l21 != 0x0ull) ? (u64)(u64)((u8*)l21 + 0x40) : l11);
                            u64 v22 = At<u64>((void*)t5, 0x0);
                            u64 m40;
                            u64 m43;
                            u32 m41;
                            u64 m42;
                            if (v22 == 0) {
                                u64 m35;
                                u64 m38;
                                u32 m36;
                                u64 m37;
                                if ((u64)(u64)((u8*)l14 + 0x10) == l12) {
                                    m35 = l11;
                                    m38 = 0x0;
                                    m36 = 0x1;
                                    m37 = l12;
                                } else {
                                    u64 m30;
                                    u64 m33;
                                    u32 m31;
                                    u64 m32;
                                    u64 l22 = (u64)(u64)(u8*)l14 + 0x10;
                                    for (;;) {
                                        u64 v23 = At<u64>((void*)l22, 0x0);
                                        if (v23 == 0) {
                                            if ((u64)(u64)((u8*)l22 + 0x10) != l12) {
                                                l22 = (u64)(u64)(u8*)l22 + 0x10;
                                                continue;
                                            } else {
                                                m30 = l11;
                                                m33 = 0x0;
                                                m31 = 0x1;
                                                m32 = l12;
                                                break;
                                            }
                                        } else {
                                            u64 v24 = At<u64>((void*)v23, 0x10);
                                            if (v24 != 0) {
                                                m30 = (u64)(u64)(u8*)v23 + 0x10;
                                                m33 = v24;
                                                m31 = 0x0;
                                                m32 = l22;
                                                break;
                                            } else {
                                                if ((u64)(u64)((u8*)l22 + 0x10) != l12) {
                                                    l22 = (u64)(u64)(u8*)l22 + 0x10;
                                                    continue;
                                                } else {
                                                    m30 = l11;
                                                    m33 = 0x0;
                                                    m31 = 0x1;
                                                    m32 = l12;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    m35 = m30;
                                    m38 = m33;
                                    m36 = m31;
                                    m37 = m32;
                                }
                                m40 = m35;
                                m43 = m38;
                                m41 = m36;
                                m42 = m37;
                            } else {
                                m40 = l11;
                                m43 = v22;
                                m41 = 0x0;
                                m42 = l14;
                            }
                            u32 v25 = (u32)At<u8>((void*)l21, 0x1C);
                            u32 t6 = (u32)(v25 & 0xF8u);
                            if (t6 == 0xD8u) {
                                u64 v26 = self->mUnk20;
                                u64 v27 = At<u64>((void*)l21, 0x20);
                                At<u8>(frame, 0x108) = 0x0;
                                At<u8>(frame, 0x110) = 0x0;
                                u64 v28 = At<u64>(frame, 0x20);
                                At<void*>(frame, 0x18) = (u8*)l13 + 0x48;
                                At<u64>(frame, 0x8) = m40;
                                At<u64>(frame, 0x10) = l12;
                                u64 v29 = At<u64>((void*)v26, 0x38);
                                At<u32>(frame, 0xC0) = 0x0;
                                At<u64>(frame, 0xB0) = 0x0;
                                At<u64>(frame, 0xB8) = 0x0;
                                At<u64>(frame, 0xA0) = v26;
                                At<u64>(frame, 0xA8) = 0x0;
                                Fn_memcpy(v28, v29, 0x30);
                                At<u8>(frame, 0x108) = 0x1;
                                At<u64>(frame, 0x28) = v27;
                                At<u64>(frame, 0x30) = 0x0;
                                u32 v30 = At<u32>((void*)v26, 0x18);
                                At<u8>(frame, 0x110) = 0x1;
                                At<u8>(frame, 0x90) = 0x0;
                                At<u8>(frame, 0x98) = 0x0;
                                At<u32>(frame, 0x48) = 0x0;
                                At<u32>(frame, 0x10C) = v30;
                                u64 v31 = At<u64>((void*)v27, 0x38);
                                At<u64>(frame, 0x38) = 0x0;
                                At<u64>(frame, 0x40) = 0x0;
                                Fn_memcpy(l15, v31, 0x30);
                                At<u8>(frame, 0x90) = 0x1;
                                At<void*>(frame, 0x118) = G_71017BE490;
                                At<void*>(frame, 0x120) = self;
                                u32 v32 = At<u32>((void*)v27, 0x18);
                                u64 v33 = At<u64>(frame, 0x18);
                                At<u8>(frame, 0x98) = 0x1;
                                At<u32>(frame, 0x148) = 0x0;
                                At<u32>(frame, 0x94) = v32;
                                u64 v34 = At<u64>(frame, 0x10C);
                                At<u64>(frame, 0x194) = v34;
                                At<u64>(frame, 0x138) = 0x0;
                                At<u64>(frame, 0x140) = 0x0;
                                At<u64>(frame, 0x128) = 0x0;
                                At<u64>(frame, 0x130) = 0x0;
                                Fn_memcpy(v33, v28, 0x30);
                                At<u8>(frame, 0x190) = 0x1;
                                if (v26 != 0) {
                                    u64 t7 = (u64)(((v26 < (u64)(u64)((frame + 0xC0))) ? v26 >= (u64)(u64)((frame + 0xA0)) : 0) ? (u64)(u64)((frame + 0x150)) : v26);
                                    At<u64>(frame, 0x128) = t7;
                                }
                                At<u32>(frame, 0x1C0) = 0x0;
                                At<u64>(frame, 0x1B0) = 0x0;
                                At<u64>(frame, 0x1B8) = 0x0;
                                At<u64>(frame, 0x1A0) = 0x0;
                                At<u64>(frame, 0x1A8) = 0x0;
                                u64 v35 = At<u64>(frame, 0x94);
                                At<u64>(frame, 0x20C) = v35;
                                Floats4f r9 = Fn_memcpy((u64)(u64)(frame + 0x1D8), l15, 0x30);
                                At<u8>(frame, 0x208) = 0x1;
                                if (v27 != 0) {
                                    u64 t8 = (u64)(((v27 < (u64)(u64)((frame + 0x48))) ? v27 >= (u64)(u64)((frame + 0x28)) : 0) ? (u64)(u64)((frame + 0x1C8)) : v27);
                                    At<u64>(frame, 0x1A0) = t8;
                                }
                                u64 v36 = (u64)(s32)self->mUnkC0;
                                if ((u32)v36 == 0) {
                                    u32 v37 = At<u32>((void*)v27, 0x18);
                                    u32 v38 = self->mUnkF0;
                                    if ((u32)(v37 + 0x1u) == 0) {
                                        u64 m61;
                                        if (v38 == v37) {
                                            m61 = 0x0;
                                        } else {
                                            if (!((u32)(v38 + 0x1u) == 0)) {
                                                u64 v39 = self->mUnk88;
                                                self->mUnkF0 = 0xFFFFFFFF;
                                                if (!(v39 == 0)) {
                                                    u64 v40 = At<u64>((void*)v39, 0x0);
                                                    u64 v41 = At<u64>((void*)v40, 0x10);
                                                    ((void (*)(u64, void*, u64))v41)(v39, (u8*)self + 0x80, 0x0);
                                                }
                                            }
                                            u32 v42 = G_7101A18B94;
                                            u64 r11 = Fn_CEntityComponent_SendState(self, (u64)v42, a1);
                                            m61 = r11;
                                        }
                                        u32 v43 = (u32)self->mUnk104;
                                        if (v43 != 0) {
                                            self->mUnk104 = 0x0;
                                            u32 v44 = G_7101A18B9C;
                                            u64 r12 = Fn_CEntityComponent_SendState(self, (u64)v44, a1);
                                            m107 = r12;
                                            break;
                                        } else {
                                            m107 = m61;
                                            break;
                                        }
                                    } else {
                                        if (v38 == v37) {
                                            m107 = 0x0;
                                            break;
                                        } else {
                                            Fn_SetMode77BFAC(self, (u64)v37);
                                            u32 v45 = G_7101A18B90;
                                            u64 r14 = Fn_CEntityComponent_SendState(self, (u64)v45, a1);
                                            m107 = r14;
                                            break;
                                        }
                                    }
                                } else {
                                    u64 v46 = self->mUnkC8;
                                    u64 t9 = (u64)(v36 << 4);
                                    f32 l23 = r9.f0;
                                    f32 l24 = r9.f1;
                                    f32 l25 = r9.f2;
                                    f32 l26 = r9.f3;
                                    u64 l27 = t9;
                                    u64 l28 = (u64)(u64)(u8*)v46 + 0x8;
                                    for (;;) {
                                        u64 v47 = At<u64>((void*)l28, 0x0);
                                        u64 v48 = At<u64>((void*)v47, 0x0);
                                        u64 v49 = At<u64>((void*)v48, 0x20);
                                        u64 r15 = ((u64 (*)(u64, void*, void*))v49)(v47, a1, (frame + 0x118));
                                        if ((((u32)r15 >> 0) & 1) == 0) {
                                            u64 v50 = At<u64>(frame, 0x8);
                                            u64 v51 = At<u64>(frame, 0x10);
                                            if (m41 == 0) {
                                                f32 nl2 = 0.0f;
                                                f32 nl3 = 0.0f;
                                                f32 nl4 = 0.0f;
                                                f32 nl5 = 0.0f;
                                                u64 nl10 = 0x0;
                                                u64 nl11 = v50;
                                                u64 nl12 = v51;
                                                u64 nl13 = (u64)(u64)(frame + 0x118);
                                                u64 nl14 = m42;
                                                u64 nl21 = m43;
                                                l2 = nl2;
                                                l3 = nl3;
                                                l4 = nl4;
                                                l5 = nl5;
                                                l10 = nl10;
                                                l11 = nl11;
                                                l12 = nl12;
                                                l13 = nl13;
                                                l14 = nl14;
                                                l21 = nl21;
                                                goto cont1;
                                            } else {
                                                u32 v52 = self->mUnkF0;
                                                u64 m73;
                                                if ((u32)(v52 + 0x1u) != 0) {
                                                    u64 v53 = self->mUnk88;
                                                    self->mUnkF0 = 0xFFFFFFFF;
                                                    if (!(v53 == 0)) {
                                                        u64 v54 = At<u64>((void*)v53, 0x0);
                                                        u64 v55 = At<u64>((void*)v54, 0x10);
                                                        ((void (*)(u64, void*, u64))v55)(v53, (u8*)self + 0x80, 0x0);
                                                    }
                                                    u32 v56 = G_7101A18B94;
                                                    u64 r17 = Fn_CEntityComponent_SendState(self, (u64)v56, a1);
                                                    m73 = r17;
                                                } else {
                                                    m73 = 0x0;
                                                }
                                                u32 v57 = (u32)self->mUnk104;
                                                if (v57 != 0) {
                                                    self->mUnk104 = 0x0;
                                                    u32 v58 = G_7101A18B9C;
                                                    u64 r18 = Fn_CEntityComponent_SendState(self, (u64)v58, a1);
                                                    m107 = r18;
                                                    goto brk1;
                                                } else {
                                                    m107 = m73;
                                                    goto brk1;
                                                }
                                            }
                                        } else {
                                            u64 t10 = (u64)(l27 - 0x10ull);
                                            if (l27 != 0x10ull) {
                                                f32 nl23 = 0.0f;
                                                f32 nl24 = 0.0f;
                                                f32 nl25 = 0.0f;
                                                f32 nl26 = 0.0f;
                                                u64 nl27 = t10;
                                                u64 nl28 = (u64)(u64)(u8*)l28 + 0x10;
                                                l23 = nl23;
                                                l24 = nl24;
                                                l25 = nl25;
                                                l26 = nl26;
                                                l27 = nl27;
                                                l28 = nl28;
                                                continue;
                                            } else {
                                                u32 v59 = At<u32>((void*)v27, 0x18);
                                                u32 v60 = self->mUnkF0;
                                                if ((u32)(v59 + 0x1u) == 0) {
                                                    u64 m91;
                                                    if (v60 == v59) {
                                                        m91 = 0x0;
                                                    } else {
                                                        if (!((u32)(v60 + 0x1u) == 0)) {
                                                            u64 v61 = self->mUnk88;
                                                            self->mUnkF0 = 0xFFFFFFFF;
                                                            if (!(v61 == 0)) {
                                                                u64 v62 = At<u64>((void*)v61, 0x0);
                                                                u64 v63 = At<u64>((void*)v62, 0x10);
                                                                ((void (*)(u64, void*, u32))v63)(v61, (u8*)self + 0x80, 0x0);
                                                            }
                                                        }
                                                        u32 v64 = G_7101A18B94;
                                                        u64 r20 = Fn_CEntityComponent_SendState(self, (u64)v64, a1);
                                                        m91 = r20;
                                                    }
                                                    u32 v65 = (u32)self->mUnk104;
                                                    if (v65 != 0) {
                                                        self->mUnk104 = 0x0;
                                                        u32 v66 = G_7101A18B9C;
                                                        u64 r21 = Fn_CEntityComponent_SendState(self, (u64)v66, a1);
                                                        m107 = r21;
                                                        goto brk1;
                                                    } else {
                                                        m107 = m91;
                                                        goto brk1;
                                                    }
                                                } else {
                                                    if (v60 == v59) {
                                                        m107 = 0x0;
                                                        goto brk1;
                                                    } else {
                                                        Fn_SetMode77BFAC(self, (u64)v59);
                                                        u32 v67 = G_7101A18B90;
                                                        u64 r23 = Fn_CEntityComponent_SendState(self, (u64)v67, a1);
                                                        m107 = r23;
                                                        goto brk1;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (m41 == 0) {
                                    u64 nl11 = m40;
                                    u64 nl14 = m42;
                                    u64 nl21 = m43;
                                    l11 = nl11;
                                    l14 = nl14;
                                    l21 = nl21;
                                    continue;
                                } else {
                                    u32 v68 = self->mUnkF0;
                                    u64 m102;
                                    if ((u32)(v68 + 0x1u) != 0) {
                                        u64 v69 = self->mUnk88;
                                        self->mUnkF0 = 0xFFFFFFFF;
                                        if (!(v69 == 0)) {
                                            u64 v70 = At<u64>((void*)v69, 0x0);
                                            u64 v71 = At<u64>((void*)v70, 0x10);
                                            ((void (*)(u64, void*, u64))v71)(v69, (u8*)self + 0x80, 0x0);
                                        }
                                        u32 v72 = G_7101A18B94;
                                        u64 r25 = Fn_CEntityComponent_SendState(self, (u64)v72, a1);
                                        m102 = r25;
                                    } else {
                                        m102 = l10;
                                    }
                                    u32 v73 = (u32)self->mUnk104;
                                    if (v73 != 0) {
                                        self->mUnk104 = 0x0;
                                        u32 v74 = G_7101A18B9C;
                                        u64 r26 = Fn_CEntityComponent_SendState(self, (u64)v74, a1);
                                        m107 = r26;
                                        break;
                                    } else {
                                        m107 = m102;
                                        break;
                                    }
                                }
                            }
                        }
                        brk1:;
                        m127 = m107;
                        break;
                    } else {
                        u64 t11 = (u64)(l1 - 0x10ull);
                        if (l1 != 0x10ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                            u64 nl1 = t11;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            u32 v75 = self->mUnkF0;
                            u64 m121;
                            if ((u32)(v75 + 0x1u) != 0) {
                                u64 v76 = self->mUnk88;
                                self->mUnkF0 = 0xFFFFFFFF;
                                if (!(v76 == 0)) {
                                    u64 v77 = At<u64>((void*)v76, 0x0);
                                    u64 v78 = At<u64>((void*)v77, 0x10);
                                    ((void (*)(u64, void*, u64))v78)(v76, (u8*)self + 0x80, 0x0);
                                }
                                u32 v79 = G_7101A18B94;
                                u64 r28 = Fn_CEntityComponent_SendState(self, (u64)v79, a1);
                                m121 = r28;
                            } else {
                                m121 = (u64)(u64)self;
                            }
                            u32 v80 = (u32)self->mUnk104;
                            if (v80 != 0) {
                                self->mUnk104 = 0x0;
                                u32 v81 = G_7101A18B9C;
                                u64 r29 = Fn_CEntityComponent_SendState(self, (u64)v81, a1);
                                m127 = r29;
                                break;
                            } else {
                                m127 = m121;
                                break;
                            }
                        }
                    }
                }
            }
            m133 = m127;
        }
        m138 = m133;
    }
    return m138;
}

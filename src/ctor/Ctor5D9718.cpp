// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
extern u32 G_71019FF764 __asm__("g_71019FF764");
extern u32 G_71019FF76C __asm__("g_71019FF76C");
extern u32 G_71019FF778 __asm__("g_71019FF778");
extern u32 G_71019FF77C __asm__("g_71019FF77C");
Floats4f Fn_71000699D4(void*, u64, u32, u32, f32, f32) __asm__("Fn_71000699D4");
void Fn_71002C7F78(void*, u64, u32, u32) __asm__("Fn_71002C7F78");
void Fn_71002C813C(void*, u64, void*, u32) __asm__("Fn_71002C813C");
void Fn_ActiveList43F518_SetActive(void*, u64, void*, u32) __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct Obj5D9718 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x260];
    u32 mUnk2B0;  // 0x2B0
    u8 mPad2B4[0xC];
    u32 mUnk2C0;  // 0x2C0
    u8 mPad2C4[0x14];
    u16 mUnk2D8;  // 0x2D8
};

u32 Init5D9718(Obj5D9718* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71005D9718
u32 Init5D9718(Obj5D9718* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x48];
    u32 v0 = (u32)self->mUnk2D8;
    u32 t0 = (u32)(v0 & 0x5u);
    u32 m35;
    u64 m33;
    u64 m34;
    if (t0 != 0x4u) {
        m35 = v0;
        m33 = (u64)(u64)self;
        m34 = a1;
    } else {
        u32 v1 = self->mUnk18;
        At<u8>(loc8, 0x34) = 0x0;
        At<u32>(loc8, 0x0) = v1;
        u32 v2 = G_71019FF77C;
        At<u64>(loc8, 0x38) = 0x0;
        At<void*>(loc8, 0x40) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
        u64 v3 = self->mUnk10;
        u64 v4 = (u64)(s32)At<u32>((void*)v3, 0x30);
        u64 m19;
        u64 m20;
        if ((u32)v4 == 0) {
            m19 = (u64)(u64)self;
            m20 = a1;
        } else {
            u64 v5 = At<u64>((void*)v3, 0x38);
            u64 t5 = (u64)(v4 << 6);
            u64 m12;
            u64 m13;
            f32 l0 = f0;
            f32 l1 = f1;
            f32 l2 = f2;
            f32 l3 = f3;
            f32 l4 = f4;
            f32 l5 = f5;
            f32 l6 = f6;
            f32 l7 = f7;
            u64 l8 = (u64)(u64)self;
            u64 l9 = a1;
            u64 l10 = a2;
            u64 l11 = v5;
            u64 l12 = t5;
            u64 l13 = a3;
            u64 l14 = a4;
            u64 l15 = a5;
            u64 l16 = a6;
            u64 l17 = a7;
            for (;;) {
                u32 v6 = At<u32>((void*)l11, 0x0);
                u64 m6;
                u64 m7;
                if (v6 != v2) {
                    m6 = l8;
                    m7 = l9;
                } else {
                    Pair2 p0 = Fn_FireConnection(self, a1, l11, (loc8 + 0x38), (loc8 + 0x0));
                    u64 r0 = p0.x;
                    u64 y0 = p0.y;
                    m6 = r0;
                    m7 = y0;
                }
                u64 t6 = (u64)(l12 - 0x40ull);
                if (l12 != 0x40ull) {
                    u64 nl8 = m6;
                    u64 nl9 = m7;
                    u64 nl11 = (u64)((u64)l11 + 0x40);
                    u64 nl12 = t6;
                    l8 = nl8;
                    l9 = nl9;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                } else {
                    m12 = m6;
                    m13 = m7;
                    break;
                }
            }
            m19 = m12;
            m20 = m13;
        }
        u64 v7 = At<u64>(loc8, 0x40);
        u32 m22;
        u32 t8 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m22 = t8;
        u64 m27;
        u64 m28;
        if ((s32)m22 <= (s32)0x0u) {
            u64 v8 = At<u64>(loc8, 0x40);  // cold
            u64 v9 = At<u64>((void*)v8, 0x0);  // cold
            u64 v10 = At<u64>((void*)v9, 0x8);  // cold
            Pair2 p1 = ((Pair2 (*)(u64))v10)(v8);  // cold
            u64 r1 = p1.x;  // cold
            u64 y1 = p1.y;  // cold
            m27 = r1;  // cold
            m28 = y1;  // cold
        } else {
            m27 = m19;
            m28 = m20;
        }
        u32 v11 = (u32)self->mUnk2D8;
        m35 = v11;
        m33 = m27;
        m34 = m28;
    }
    u32 t11 = (u32)((m35 & ~(u32)0x1) | ((m35 >> 2) & 0x1));
    self->mUnk2D8 = (u16)t11;
    if (!(((m35 >> 2) & 1) != 0)) {
        u32 v12 = self->mUnk2B0;
        u32 t12 = (u32)(v12 - 0x4u);
        if (t12 < 0x3u) {
            Floats4f r2 = Fn_71000699D4(self, a1, 0x0, 0x0, 1.0f, 0.0f);
            u32 v13 = self->mUnk2C0;
            if (!(v13 != 0)) {
                u32 v14 = self->mUnk18;
                At<u8>(loc8, 0x34) = 0x0;
                At<u32>(loc8, 0x0) = v14;
                u32 v15 = G_71019FF778;
                At<u64>(loc8, 0x38) = 0x0;
                At<void*>(loc8, 0x40) = G_7101825338;
                __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                u64 v16 = self->mUnk10;
                u64 v17 = (u64)(s32)At<u32>((void*)v16, 0x30);
                if (!((u32)v17 == 0)) {
                    u64 v18 = At<u64>((void*)v16, 0x38);
                    u64 t17 = (u64)(v17 << 6);
                    f32 l18 = r2.f0;
                    f32 l19 = r2.f1;
                    f32 l20 = r2.f2;
                    f32 l21 = r2.f3;
                    u64 l22 = 0x0;
                    u64 l23 = v18;
                    u64 l24 = t17;
                    for (;;) {
                        u32 v19 = At<u32>((void*)l23, 0x0);
                        u64 m42;
                        if (v19 != v15) {
                            m42 = l22;
                        } else {
                            Pair2 p3 = Fn_FireConnection(self, a1, l23, (loc8 + 0x38), (loc8 + 0x0));
                            u64 r3 = p3.x;
                            u64 y3 = p3.y;
                            m42 = y3;
                        }
                        u64 t18 = (u64)(l24 - 0x40ull);
                        if (l24 != 0x40ull) {
                            u64 nl22 = m42;
                            u64 nl23 = (u64)((u64)l23 + 0x40);
                            u64 nl24 = t18;
                            l22 = nl22;
                            l23 = nl23;
                            l24 = nl24;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v20 = At<u64>(loc8, 0x40);
                u32 m55;
                u32 t20 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m55 = t20;
                if ((s32)m55 <= (s32)0x0u) {
                    u64 v21 = At<u64>(loc8, 0x40);  // cold
                    u64 v22 = At<u64>((void*)v21, 0x0);  // cold
                    u64 v23 = At<u64>((void*)v22, 0x8);  // cold
                    ((void (*)(u64))v23)(v21);  // cold
                }
                self->mUnk2C0 = 0x1;
            }
            u64 v24 = self->mUnk48;
            if (!(v24 == 0)) {
                u64 v25 = At<u64>((void*)v24, 0x0);
                u64 v26 = At<u64>((void*)v25, 0x10);
                ((void (*)(u64, void*, u32))v26)(v24, (u8*)self + 0x40, 0x1);
            }
            u32 v27 = self->mUnk2B0;
            if (!(v27 == 0x6u)) {
                self->mUnk2B0 = 0x6;
                if (v27 == 0x2u) {
                    At<u32>(loc8, 0x4) = 0x0;  // cold
                    At<u16>(loc8, 0x0) = 0x1;  // cold
                    u32 v28 = (u32)self->mUnk1C;  // cold
                    u32 t23 = (u32)(v28 & 0xF8u);  // cold
                    if (t23 != 0xD8u) {  // cold
                        Fn_71002C7F78(self, a1, 0x1, 0x0);  // cold
                    } else {
                        u32 v29 = (u32)self->mUnk2D8;  // cold
                        u32 t24 = (u32)(v29 & 0x30u);  // cold
                        if (t24 == 0x20u) {  // cold
                            u32 t25 = (u32)(v29 & 0xFFFFFBFFu);  // cold
                            self->mUnk2D8 = (u16)t25;  // cold
                            Fn_71002C813C(self, a1, (loc8 + 0x0), 0x0);  // cold
                        } else {
                            Fn_71002C7F78(self, a1, 0x1, 0x0);  // cold
                        }
                    }
                }
            }
            Fn_ActiveList43F518_SetActive((u8*)self + 0x1D8, a1, self, 0x0);
        } else {
            if (v12 >= 0x2u) {
                if (!(v12 != 0x3u)) {
                    u32 v30 = self->mUnk18;
                    At<u8>(loc8, 0x34) = 0x0;
                    At<u32>(loc8, 0x0) = v30;
                    u32 v31 = G_71019FF76C;
                    At<u64>(loc8, 0x38) = 0x0;
                    At<void*>(loc8, 0x40) = G_7101825338;
                    __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v32 = self->mUnk10;
                    u64 v33 = (u64)(s32)At<u32>((void*)v32, 0x30);
                    if (!((u32)v33 == 0)) {
                        u64 v34 = At<u64>((void*)v32, 0x38);
                        u64 t30 = (u64)(v33 << 6);
                        u64 l25 = m33;
                        u64 l26 = m34;
                        u64 l27 = v34;
                        u64 l28 = t30;
                        for (;;) {
                            u32 v35 = At<u32>((void*)l27, 0x0);
                            u64 m99;
                            u64 m100;
                            if (v35 != v31) {
                                m99 = l25;
                                m100 = l26;
                            } else {
                                Pair2 p10 = Fn_FireConnection(self, a1, l27, (loc8 + 0x38), (loc8 + 0x0));
                                u64 r10 = p10.x;
                                u64 y10 = p10.y;
                                m99 = r10;
                                m100 = y10;
                            }
                            u64 t31 = (u64)(l28 - 0x40ull);
                            if (l28 != 0x40ull) {
                                u64 nl25 = m99;
                                u64 nl26 = m100;
                                u64 nl27 = (u64)((u64)l27 + 0x40);
                                u64 nl28 = t31;
                                l25 = nl25;
                                l26 = nl26;
                                l27 = nl27;
                                l28 = nl28;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v36 = At<u64>(loc8, 0x40);
                    u32 m107;
                    u32 t33 = __atomic_sub_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m107 = t33;
                    if ((s32)m107 <= (s32)0x0u) {
                        u64 v37 = At<u64>(loc8, 0x40);  // cold
                        u64 v38 = At<u64>((void*)v37, 0x0);  // cold
                        u64 v39 = At<u64>((void*)v38, 0x8);  // cold
                        ((void (*)(u64))v39)(v37);  // cold
                    }
                    u32 v40 = self->mUnk2B0;
                    if (!(v40 == 0x2u)) {
                        At<u16>(loc8, 0x0) = 0x1;
                        At<u32>(loc8, 0x4) = 0x0;
                        self->mUnk2B0 = 0x2;
                        u32 v41 = (u32)self->mUnk1C;
                        u32 t36 = (u32)(v41 & 0xF8u);
                        if (t36 != 0xD8u) {
                            Fn_71002C7F78(self, a1, 0x1, 0x1);
                        } else {
                            u32 v42 = (u32)self->mUnk2D8;
                            u32 t37 = (u32)(v42 & 0x30u);
                            if (t37 == 0x20u) {
                                u32 t38 = (u32)(v42 & 0xFFFFFBFFu);
                                self->mUnk2D8 = (u16)t38;
                                Fn_71002C813C(self, a1, (loc8 + 0x0), 0x1);
                            } else {
                                Fn_71002C7F78(self, a1, 0x1, 0x1);
                            }
                        }
                    }
                    Fn_ActiveList43F518_SetActive((u8*)self + 0x1D8, a1, self, 0x1);
                }
            } else {
                Floats4f r16 = Fn_71000699D4(self, a1, 0x0, 0x0, 0.0f, 0.0f);
                u32 v43 = self->mUnk18;
                At<u8>(loc8, 0x34) = 0x0;
                At<u32>(loc8, 0x0) = v43;
                u32 v44 = G_71019FF764;
                At<u64>(loc8, 0x38) = 0x0;
                At<void*>(loc8, 0x40) = G_7101825338;
                __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
                u64 v45 = self->mUnk10;
                u64 v46 = (u64)(s32)At<u32>((void*)v45, 0x30);
                if (!((u32)v46 == 0)) {
                    u64 v47 = At<u64>((void*)v45, 0x38);
                    u64 t43 = (u64)(v46 << 6);
                    f32 l29 = r16.f0;
                    f32 l30 = r16.f1;
                    f32 l31 = r16.f2;
                    f32 l32 = r16.f3;
                    u64 l33 = 0x0;
                    u64 l34 = v47;
                    u64 l35 = t43;
                    for (;;) {
                        u32 v48 = At<u32>((void*)l34, 0x0);
                        u64 m136;
                        if (v48 != v44) {
                            m136 = l33;
                        } else {
                            Pair2 p17 = Fn_FireConnection(self, a1, l34, (loc8 + 0x38), (loc8 + 0x0));
                            u64 r17 = p17.x;
                            u64 y17 = p17.y;
                            m136 = y17;
                        }
                        u64 t44 = (u64)(l35 - 0x40ull);
                        if (l35 != 0x40ull) {
                            u64 nl33 = m136;
                            u64 nl34 = (u64)((u64)l34 + 0x40);
                            u64 nl35 = t44;
                            l33 = nl33;
                            l34 = nl34;
                            l35 = nl35;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v49 = At<u64>(loc8, 0x40);
                u32 m149;
                u32 t46 = __atomic_sub_fetch((u32*)((u8*)v49 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m149 = t46;
                if ((s32)m149 <= (s32)0x0u) {
                    u64 v50 = At<u64>(loc8, 0x40);  // cold
                    u64 v51 = At<u64>((void*)v50, 0x0);  // cold
                    u64 v52 = At<u64>((void*)v51, 0x8);  // cold
                    ((void (*)(u64))v52)(v50);  // cold
                }
                u32 v53 = self->mUnk2B0;
                if (!(v53 == 0x2u)) {
                    At<u16>(loc8, 0x0) = 0x1;
                    At<u32>(loc8, 0x4) = 0x0;
                    self->mUnk2B0 = 0x2;
                    u32 v54 = (u32)self->mUnk1C;
                    u32 t49 = (u32)(v54 & 0xF8u);
                    if (t49 != 0xD8u) {
                        Fn_71002C7F78(self, a1, 0x1, 0x1);
                    } else {
                        u32 v55 = (u32)self->mUnk2D8;
                        u32 t50 = (u32)(v55 & 0x30u);
                        if (t50 == 0x20u) {
                            u32 t51 = (u32)(v55 & 0xFFFFFBFFu);
                            self->mUnk2D8 = (u16)t51;
                            Fn_71002C813C(self, a1, (loc8 + 0x0), 0x1);
                        } else {
                            Fn_71002C7F78(self, a1, 0x1, 0x1);
                        }
                    }
                }
                Fn_ActiveList43F518_SetActive((u8*)self + 0x1D8, a1, self, 0x1);
            }
        }
    }
    u32 t52 = (u32)(((u32)(m35 & 0x4u) == 0) ? 1 : 0);
    return t52;
}

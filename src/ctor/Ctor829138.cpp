// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BFD50[] __asm__("g_71013BFD50") __attribute__((aligned(8)));
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_7101A39980[] __asm__("g_7101A39980") __attribute__((aligned(8)));
extern u8 G_7101A39A1C[] __asm__("g_7101A39A1C") __attribute__((aligned(4)));
void Fn_71008183F4(void*, void*, void*) __asm__("Fn_71008183F4") NOCAPTURE;
u64 Fn_71008299B8(u64, void*, void*, f32) __asm__("Fn_71008299B8");
u64 Fn_7100829A30(void*, void*) __asm__("Fn_7100829A30");
u64 Fn_7100829C54(u64) __asm__("Fn_7100829C54");
u64 Fn_7100829DAC(void*, void*) __asm__("Fn_7100829DAC");
u64 Fn_71009A1300(void*, void*, f32) __asm__("Fn_71009A1300");
u64 Fn_7100AAEBC0(void*, void*, u64, u64) __asm__("Fn_7100AAEBC0");
u64 Fn_7100AAED68(void*, void*, u64) __asm__("Fn_7100AAED68");
u64 Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_Get1277EF0(void*, u64, void*) __asm__("_Z10Get1277EF0P10Obj1277EF0mPhf");
u64 Fn_Init8297F0(u64, u64, void*) __asm__("_Z10Init8297F0P9Obj8297F0mPhf") NOCAPTURE;
void Fn_memcpy(void*, void*, u64) __asm__("memcpy") NOCAPTURE;

struct Obj829138 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xA78];
    u64 mUnkAA0;  // 0xAA0
    u32 mUnkAA8;  // 0xAA8
    u8 mPadAAC[0x4];
    u64 mUnkAB0;  // 0xAB0
    u32 mUnkAB8;  // 0xAB8
    u8 mPadABC[0x4];
    u64 mUnkAC0;  // 0xAC0
    u8 mPadAC8[0x20];
    u32 mUnkAE8;  // 0xAE8
    u8 mPadAEC[0x2C];
    u32 mUnkB18;  // 0xB18
    u8 mPadB1C[0x4D0];
    f32 mUnkFEC;  // 0xFEC
    f32 mUnkFF0;  // 0xFF0
    f32 mUnkFF4;  // 0xFF4
    u8 mPadFF8[0xC];
    f32 mUnk1004;  // 0x1004
    f32 mUnk1008;  // 0x1008
    f32 mUnk100C;  // 0x100C
    u8 mPad1010[0x28];
    u32 mUnk1038;  // 0x1038
    u32 mUnk103C;  // 0x103C
    u32 mUnk1040;  // 0x1040
    u32 mUnk1044;  // 0x1044
    u8 mPad1048[0x4];
    u32 mUnk104C;  // 0x104C
    u8 mPad1050[0x8];
    u32 mUnk1058;  // 0x1058
    u8 mPad105C[0x8];
    u32 mUnk1064;  // 0x1064
    u32 mUnk1068;  // 0x1068
    u8 mPad106C[0x4];
    u32 mUnk1070;  // 0x1070
    u8 mPad1074[0x38];
    f32 mUnk10AC;  // 0x10AC
    u8 mPad10B0[0x8];
    f32 mUnk10B8;  // 0x10B8
    f32 mUnk10BC;  // 0x10BC
    u8 mPad10C0[0xC];
    u32 mUnk10CC;  // 0x10CC
    u8 mPad10D0[0x4];
    u32 mUnk10D4;  // 0x10D4
};

u64 Init829138(Obj829138* self, u8* a1, f32 f0);

// 0x7100829138
u64 Init829138(Obj829138* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x100];
    u64 t0 = (u64)(a1) + 0x6F0298ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 v2 = At<u64>((void*)v1, 0x1D0);
    u32 v3 = (u32)At<u8>((void*)v2, 0x134);
    u64 v4 = At<u64>((void*)v2, 0x190);
    u64 m120;
    if ((v3 == 0x0u) ? v4 != 0x0ull : 1) {
        u32 m0;
        if ((v3 == 0x0u) ? v4 == 0x0ull : 1) {
            m0 = v3;
        } else {
            u32 v5 = (u32)At<u8>((void*)v4, 0x6F6);
            m0 = v5;
        }
        u64 t1 = (u64)((u64)(u64)self + 0x1044ull);
        u32 v6 = self->mUnk1044;
        u32 t2 = (u32)(v6 & 0xFFFFFFFBu);
        u64 m60;
        if (m0 == 0) {
            f32 v7 = self->mUnk10B8;
            self->mUnk1044 = t2;
            self->mUnk103C = 0x0;
            if (v7 > 0.0f) {
                f32 t3 = v7 - f0;
                f32 t4 = 0.0f - t3;
                f32 t5 = (t4 >= 0.0f) ? 0.0f : t3;
                self->mUnk10B8 = t5;
            }
            u32 v8 = self->mUnk1038;
            u64 m17;
            if (((v8 >> 3) & 1) != 0) {
                f32 v9 = self->mUnk10BC;
                u64 m12;
                if (!(v9 > 0.0f)) {
                    m12 = (u64)(u64)self;
                } else {
                    f32 t6 = v9 - f0;
                    f32 t7 = 0.0f - t6;
                    f32 t8 = (t7 >= 0.0f) ? 0.0f : t6;
                    self->mUnk10BC = t8;
                    u64 m7;
                    if (!(t8 == 0.0f)) {
                        m7 = (u64)(u64)self;
                    } else {
                        u32 t9 = (u32)(v8 & 0xFFFFFFF7u);
                        At<u32>(frame, 0x8) = 0x0;
                        u64 t10 = (u64)(self) + 0x10BCull;
                        At<u64>((void*)t10, 0x0) = 0x0;
                        self->mUnk1038 = t9;
                        u64 v10 = At<u64>(G_71013CB294, 0);
                        u64 v11 = At<u64>(G_71013CB294, 0x8);
                        u32 v12 = At<u32>(G_71013CB294, 0x10);
                        At<u64>(frame, 0x0) = 0x0;
                        At<u32>(frame, 0x1C) = v12;
                        At<u32>(frame, 0x30) = v12;
                        At<u64>(frame, 0xC) = v10;
                        At<u64>(frame, 0x20) = v10;
                        At<u64>(frame, 0x28) = v11;
                        At<u64>(frame, 0x14) = v11;
                        At<u32>(frame, 0x38) = 0xA;
                        Fn_memcpy((frame + 0x3C), (frame + 0x0), 0x34);
                        At<u64>(frame, 0x80) = 0x0;
                        At<u64>(frame, 0x70) = 0x0;
                        At<u64>(frame, 0x78) = 0xFFFFFFFFFFFFFFFF;
                        At<u32>(frame, 0x88) = 0x9;
                        Fn_71008183F4(self, a1, (frame + 0x38));
                        u32 v13 = At<u32>(G_7101A39980, 0);
                        u64 r2 = Fn_CEntityComponent_SendState(self, (u64)v13, a1);
                        m7 = r2;
                    }
                    m12 = m7;
                }
                m17 = m12;
            } else {
                m17 = (u64)(u64)self;
            }
            f32 v14 = At<f32>(self, 0x10C4);
            f32 m19;
            if (v14 > 0.0f) {
                f32 t11 = v14 - f0;
                f32 t12 = 0.0f - t11;
                f32 t13 = (t12 >= 0.0f) ? 0.0f : t11;
                At<f32>(self, 0x10C4) = t13;
                if (!(!(t13 == 0.0f))) {
                    u32 v15 = self->mUnk104C;
                    At<u32>(self, 0x10C4) = 0x0;
                    u32 t14 = (u32)(v15 & 0xFFFFFFF7u);
                    self->mUnk104C = t14;
                }
                m19 = t13;
            } else {
                m19 = v14;
            }
            u32 v16 = (u32)At<u8>((void*)t1, 0x2);
            u64 m35;
            if (((v16 >> 3) & 1) != 0) {
                f32 v17 = self->mUnk10AC;
                f32 t15 = v17 - f0;
                f32 t16 = 0.0f - t15;
                f32 t17 = (t16 >= 0.0f) ? 0.0f : t15;
                self->mUnk10AC = t17;
                u64 m24;
                if (!(t17 == 0.0f)) {
                    m24 = m17;
                } else {
                    u64 r3 = Fn_71009A1300(self, a1, 0.0f);
                    m24 = r3;
                }
                m35 = m24;
            } else {
                u32 v18 = self->mUnk1058;
                u64 t18 = (u64)((u64)v18 & 0x1FFFFull);
                u64 t19 = (u64)((u64)(u64)a1 + (t18 << 4));
                u64 t20 = (u64)((u8*)t19) + 0x570160ull;
                u64 v19 = At<u64>((void*)t20, 0x0);
                u64 v20 = At<u64>((void*)v19, 0x0);
                u64 v21 = At<u64>((void*)v20, 0x10);
                u64 r4 = ((u64 (*)(u64, f32, f32, f32))v21)(v19, m19, 0.0f, 0.0f);
                u32 v22 = At<u32>((void*)v19, 0x6C);
                u32 v23 = self->mUnkAE8;
                u64 m30;
                if (((u32)(v22 + 0x1u) != 0) ? v23 == 0x0u : 0) {
                    u64 r5 = Fn_7100829C54(v19);
                    self->mUnkB18 = 0x0;
                    self->mUnk10D4 = 0xFFFFFFFF;
                    self->mUnk10CC = 0xFFFFFFFF;
                    m30 = r5;
                } else {
                    m30 = r4;
                }
                m35 = m30;
            }
            u32 v24 = self->mUnkB18;
            u64 m47;
            if (v24 != 0) {
                u64 m42;
                u64 l0 = m35;
                u64 l1 = (u64)v24;
                for (;;) {
                    u64 t21 = (u64)(s32)(u32)l1;
                    u64 t22 = (u64)(t21 - 0x1ull);
                    u64 t23 = (u64)((u64)((u64)self + 0xB1C) + t22 * 0x74ull);
                    u32 v25 = At<u32>((void*)t23, 0x68);
                    if (v25 != 0x2u) {
                        u32 v26 = self->mUnkB18;
                        u32 t24 = (u32)(v26 - 0x1u);
                        self->mUnkB18 = t24;
                        if (t24 != 0) {
                            u32 t25 = (u32)(t24 - 0x1u);
                            u64 t26 = (u64)(s32)t25;
                            u64 t27 = (u64)((u64)((u64)self + 0xB1C) + t26 * 0x74ull);
                            u32 v27 = At<u32>((void*)t27, 0x70);
                            self->mUnk10CC = v27;
                            l1 = (u64)t24;
                            continue;
                        } else {
                            self->mUnk10CC = 0xFFFFFFFF;
                            m42 = l0;
                            break;
                        }
                    } else {
                        u64 r6 = Fn_7100829DAC(self, a1);
                        if ((u32)r6 == 0x1u) {
                            u64 v28 = (u64)(s32)At<u32>((void*)t23, 0x64);
                            u64 v29 = self->mUnkAA0;
                            u64 t28 = (u64)(v29 + (u64)(s64)(s32)(u32)v28 * (u64)(s64)(s32)0x8Cu);
                            u64 r7 = Fn_7100AAEBC0(self, a1, t28, t23);
                            if ((u32)r7 == 0x2u) {
                                m42 = r7;
                                break;
                            } else {
                                u32 v30 = (u32)At<u8>((void*)t23, 0x6C);
                                u64 m37;
                                if (v30 != 0) {
                                    u32 v31 = At<u32>((void*)t23, 0x64);
                                    u64 r8 = Fn_7100AAED68(self, a1, (u64)v31);
                                    m37 = r8;
                                } else {
                                    m37 = r7;
                                }
                                u32 v32 = self->mUnkB18;
                                u32 t29 = (u32)(v32 - 0x1u);
                                self->mUnkB18 = t29;
                                if (t29 != 0) {
                                    u32 t30 = (u32)(t29 - 0x1u);
                                    u64 t31 = (u64)(s32)t30;
                                    u64 t32 = (u64)((u64)((u64)self + 0xB1C) + t31 * 0x74ull);
                                    u32 v33 = At<u32>((void*)t32, 0x70);
                                    self->mUnk10CC = v33;
                                    u64 nl0 = m37;
                                    u64 nl1 = (u64)t29;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    self->mUnk10CC = 0xFFFFFFFF;
                                    m42 = m37;
                                    break;
                                }
                            }
                        } else {
                            if ((u32)r6 == 0x3u) {
                                u64 t33 = (u64)((u64)((u64)self + 0xB1C) + (u64)(s64)(s32)(u32)t21 * (u64)(s64)(s32)0x74u);
                                u64 r9 = Fn_Get1277EF0((u8*)self + 0xB1C, t33, self);
                                u64 v34 = (u64)(s32)self->mUnkB18;
                                u64 t34 = (u64)((u64)((u64)self + 0xB1C) + (u64)(s64)(s32)(u32)v34 * (u64)(s64)(s32)0x74u);
                                u32 m39;
                                if (r9 != t34) {
                                    u64 t35 = (u64)(r9 - (u64)((u64)self + 0xB1C));
                                    u64 t36 = (u64)(t35 >> 2);
                                    u32 t37 = (u32)((u32)t36 * 0x4F72C235u);
                                    self->mUnkB18 = t37;
                                    m39 = t37;
                                } else {
                                    m39 = (u32)v34;
                                }
                                if (m39 != 0) {
                                    u32 t38 = (u32)(m39 - 0x1u);
                                    u64 t39 = (u64)(s32)t38;
                                    u64 t40 = (u64)((u64)((u64)self + 0xB1C) + t39 * 0x74ull);
                                    u32 v35 = At<u32>((void*)t40, 0x70);
                                    self->mUnk10CC = v35;
                                    u64 nl0 = r9;
                                    u64 nl1 = (u64)m39;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    self->mUnk10CC = 0xFFFFFFFF;
                                    m42 = r9;
                                    break;
                                }
                            } else {
                                if ((u32)r6 == 0x2u) {
                                    m42 = r6;
                                    break;
                                } else {
                                    u64 t41 = (u64)((u64)((u64)self + 0xB1C) + t22 * 0x74ull);
                                    u32 v36 = At<u32>((void*)t41, 0x70);
                                    self->mUnk10CC = v36;
                                    l0 = r6;
                                    continue;
                                }
                            }
                        }
                    }
                }
                m47 = m42;
            } else {
                m47 = m35;
            }
            u32 v37 = (u32)At<u8>((void*)t1, 0x3);
            u64 m59;
            if (((v37 >> 1) & 1) != 0) {
                u32 v38 = self->mUnk1070;
                u64 m58;
                if (v38 != 0x3u) {
                    f32 v39 = self->mUnk1004;
                    f32 v40 = self->mUnkFEC;
                    f32 v41 = self->mUnk1008;
                    f32 v42 = self->mUnkFF0;
                    f32 t42 = v41 * v42;
                    f32 t43 = __builtin_elementwise_fma(v39, v40, t42);
                    f32 v43 = self->mUnk100C;
                    f32 v44 = self->mUnkFF4;
                    f32 t44 = __builtin_elementwise_fma(v43, v44, t43);
                    f32 v45 = At<f32>(G_7101A39A1C, 0);
                    u64 m53;
                    if (t44 > v45) {
                        u64 r10 = Fn_7100829A30(self, a1);
                        m53 = r10;
                    } else {
                        m53 = m47;
                    }
                    m58 = m53;
                } else {
                    u64 r11 = Fn_7100829A30(self, a1);
                    m58 = r11;
                }
                m59 = m58;
            } else {
                m59 = m47;
            }
            m60 = m59;
        } else {
            u32 t45 = (u32)(t2 | 0x4u);
            At<u32>((void*)t1, 0x0) = t45;
            m60 = (u64)(u64)self;
        }
        m120 = m60;
    } else {
        u64 t46 = (u64)((u64)(u64)self + 0x1044ull);
        u32 v46 = self->mUnk1044;
        u32 t47 = (u32)(v46 & 0xFFFFFFFBu);
        f32 v47 = self->mUnk10B8;
        self->mUnk1044 = t47;
        self->mUnk103C = 0x0;
        if (v47 > 0.0f) {
            f32 t48 = v47 - f0;
            f32 t49 = 0.0f - t48;
            f32 t50 = (t49 >= 0.0f) ? 0.0f : t48;
            self->mUnk10B8 = t50;
        }
        u32 v48 = self->mUnk1038;
        u64 m77;
        if (((v48 >> 3) & 1) != 0) {
            f32 v49 = self->mUnk10BC;
            u64 m72;
            if (!(v49 > 0.0f)) {
                m72 = (u64)(u64)self;
            } else {
                f32 t51 = v49 - f0;
                f32 t52 = 0.0f - t51;
                f32 t53 = (t52 >= 0.0f) ? 0.0f : t51;
                self->mUnk10BC = t53;
                u64 m67;
                if (!(t53 == 0.0f)) {
                    m67 = (u64)(u64)self;
                } else {
                    u32 t54 = (u32)(v48 & 0xFFFFFFF7u);
                    At<u32>(frame, 0x8) = 0x0;
                    u64 t55 = (u64)(self) + 0x10BCull;
                    At<u64>((void*)t55, 0x0) = 0x0;
                    self->mUnk1038 = t54;
                    u64 v50 = At<u64>(G_71013CB294, 0);
                    u64 v51 = At<u64>(G_71013CB294, 0x8);
                    u32 v52 = At<u32>(G_71013CB294, 0x10);
                    At<u64>(frame, 0x0) = 0x0;
                    At<u32>(frame, 0x1C) = v52;
                    At<u32>(frame, 0x30) = v52;
                    At<u64>(frame, 0xC) = v50;
                    At<u64>(frame, 0x20) = v50;
                    At<u64>(frame, 0x28) = v51;
                    At<u64>(frame, 0x14) = v51;
                    At<u32>(frame, 0x38) = 0xA;
                    Fn_memcpy((frame + 0x3C), (frame + 0x0), 0x34);
                    At<u64>(frame, 0x80) = 0x0;
                    At<u64>(frame, 0x70) = 0x0;
                    At<u64>(frame, 0x78) = 0xFFFFFFFFFFFFFFFF;
                    At<u32>(frame, 0x88) = 0x9;
                    Fn_71008183F4(self, a1, (frame + 0x38));
                    u32 v53 = At<u32>(G_7101A39980, 0);
                    u64 r14 = Fn_CEntityComponent_SendState(self, (u64)v53, a1);
                    m67 = r14;
                }
                m72 = m67;
            }
            m77 = m72;
        } else {
            m77 = (u64)(u64)self;
        }
        f32 v54 = At<f32>(self, 0x10C4);
        f32 m79;
        if (v54 > 0.0f) {
            f32 t56 = v54 - f0;
            f32 t57 = 0.0f - t56;
            f32 t58 = (t57 >= 0.0f) ? 0.0f : t56;
            At<f32>(self, 0x10C4) = t58;
            if (!(!(t58 == 0.0f))) {
                u32 v55 = self->mUnk104C;
                At<u32>(self, 0x10C4) = 0x0;
                u32 t59 = (u32)(v55 & 0xFFFFFFF7u);
                self->mUnk104C = t59;
            }
            m79 = t58;
        } else {
            m79 = v54;
        }
        u32 v56 = (u32)At<u8>((void*)t46, 0x2);
        u64 m95;
        if (((v56 >> 3) & 1) != 0) {
            f32 v57 = self->mUnk10AC;
            f32 t60 = v57 - f0;
            f32 t61 = 0.0f - t60;
            f32 t62 = (t61 >= 0.0f) ? 0.0f : t60;
            self->mUnk10AC = t62;
            u64 m84;
            if (!(t62 == 0.0f)) {
                m84 = m77;
            } else {
                u64 r15 = Fn_71009A1300(self, a1, 0.0f);
                m84 = r15;
            }
            m95 = m84;
        } else {
            u32 v58 = self->mUnk1058;
            u64 t63 = (u64)((u64)v58 & 0x1FFFFull);
            u64 t64 = (u64)((u64)(u64)a1 + (t63 << 4));
            u64 t65 = (u64)((u8*)t64) + 0x570160ull;
            u64 v59 = At<u64>((void*)t65, 0x0);
            u64 v60 = At<u64>((void*)v59, 0x0);
            u64 v61 = At<u64>((void*)v60, 0x10);
            u64 r16 = ((u64 (*)(u64, f32, f32, f32))v61)(v59, m79, 0.0f, 0.0f);
            u32 v62 = At<u32>((void*)v59, 0x6C);
            u32 v63 = self->mUnkAE8;
            u64 m90;
            if (((u32)(v62 + 0x1u) != 0) ? v63 == 0x0u : 0) {
                u64 r17 = Fn_7100829C54(v59);
                self->mUnkB18 = 0x0;
                self->mUnk10D4 = 0xFFFFFFFF;
                self->mUnk10CC = 0xFFFFFFFF;
                m90 = r17;
            } else {
                m90 = r16;
            }
            m95 = m90;
        }
        u32 v64 = self->mUnkB18;
        u64 m107;
        if (v64 != 0) {
            u64 m102;
            u64 l2 = m95;
            u64 l3 = (u64)v64;
            for (;;) {
                u64 t66 = (u64)(s32)(u32)l3;
                u64 t67 = (u64)(t66 - 0x1ull);
                u64 t68 = (u64)((u64)((u64)self + 0xB1C) + t67 * 0x74ull);
                u32 v65 = At<u32>((void*)t68, 0x68);
                if (v65 != 0x2u) {
                    u32 v66 = self->mUnkB18;
                    u32 t69 = (u32)(v66 - 0x1u);
                    self->mUnkB18 = t69;
                    if (t69 != 0) {
                        u32 t70 = (u32)(t69 - 0x1u);
                        u64 t71 = (u64)(s32)t70;
                        u64 t72 = (u64)((u64)((u64)self + 0xB1C) + t71 * 0x74ull);
                        u32 v67 = At<u32>((void*)t72, 0x70);
                        self->mUnk10CC = v67;
                        l3 = (u64)t69;
                        continue;
                    } else {
                        self->mUnk10CC = 0xFFFFFFFF;
                        m102 = l2;
                        break;
                    }
                } else {
                    u64 r18 = Fn_7100829DAC(self, a1);
                    if ((u32)r18 == 0x1u) {
                        u64 v68 = (u64)(s32)At<u32>((void*)t68, 0x64);
                        u64 v69 = self->mUnkAA0;
                        u64 t73 = (u64)(v69 + (u64)(s64)(s32)(u32)v68 * (u64)(s64)(s32)0x8Cu);
                        u64 r19 = Fn_7100AAEBC0(self, a1, t73, t68);
                        if ((u32)r19 == 0x2u) {
                            m102 = r19;
                            break;
                        } else {
                            u32 v70 = (u32)At<u8>((void*)t68, 0x6C);
                            u64 m97;
                            if (v70 != 0) {
                                u32 v71 = At<u32>((void*)t68, 0x64);
                                u64 r20 = Fn_7100AAED68(self, a1, (u64)v71);
                                m97 = r20;
                            } else {
                                m97 = r19;
                            }
                            u32 v72 = self->mUnkB18;
                            u32 t74 = (u32)(v72 - 0x1u);
                            self->mUnkB18 = t74;
                            if (t74 != 0) {
                                u32 t75 = (u32)(t74 - 0x1u);
                                u64 t76 = (u64)(s32)t75;
                                u64 t77 = (u64)((u64)((u64)self + 0xB1C) + t76 * 0x74ull);
                                u32 v73 = At<u32>((void*)t77, 0x70);
                                self->mUnk10CC = v73;
                                u64 nl2 = m97;
                                u64 nl3 = (u64)t74;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                self->mUnk10CC = 0xFFFFFFFF;
                                m102 = m97;
                                break;
                            }
                        }
                    } else {
                        if ((u32)r18 == 0x3u) {
                            u64 t78 = (u64)((u64)((u64)self + 0xB1C) + (u64)(s64)(s32)(u32)t66 * (u64)(s64)(s32)0x74u);
                            u64 r21 = Fn_Get1277EF0((u8*)self + 0xB1C, t78, self);
                            u64 v74 = (u64)(s32)self->mUnkB18;
                            u64 t79 = (u64)((u64)((u64)self + 0xB1C) + (u64)(s64)(s32)(u32)v74 * (u64)(s64)(s32)0x74u);
                            u32 m99;
                            if (r21 != t79) {
                                u64 t80 = (u64)(r21 - (u64)((u64)self + 0xB1C));
                                u64 t81 = (u64)(t80 >> 2);
                                u32 t82 = (u32)((u32)t81 * 0x4F72C235u);
                                self->mUnkB18 = t82;
                                m99 = t82;
                            } else {
                                m99 = (u32)v74;
                            }
                            if (m99 != 0) {
                                u32 t83 = (u32)(m99 - 0x1u);
                                u64 t84 = (u64)(s32)t83;
                                u64 t85 = (u64)((u64)((u64)self + 0xB1C) + t84 * 0x74ull);
                                u32 v75 = At<u32>((void*)t85, 0x70);
                                self->mUnk10CC = v75;
                                u64 nl2 = r21;
                                u64 nl3 = (u64)m99;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                self->mUnk10CC = 0xFFFFFFFF;
                                m102 = r21;
                                break;
                            }
                        } else {
                            if ((u32)r18 == 0x2u) {
                                m102 = r18;
                                break;
                            } else {
                                u64 t86 = (u64)((u64)((u64)self + 0xB1C) + t67 * 0x74ull);
                                u32 v76 = At<u32>((void*)t86, 0x70);
                                self->mUnk10CC = v76;
                                l2 = r18;
                                continue;
                            }
                        }
                    }
                }
            }
            m107 = m102;
        } else {
            m107 = m95;
        }
        u32 v77 = (u32)At<u8>((void*)t46, 0x3);
        u64 m119;
        if (((v77 >> 1) & 1) != 0) {
            u32 v78 = self->mUnk1070;
            u64 m118;
            if (v78 != 0x3u) {
                f32 v79 = self->mUnk1004;
                f32 v80 = self->mUnkFEC;
                f32 v81 = self->mUnk1008;
                f32 v82 = self->mUnkFF0;
                f32 t87 = v81 * v82;
                f32 t88 = __builtin_elementwise_fma(v79, v80, t87);
                f32 v83 = self->mUnk100C;
                f32 v84 = self->mUnkFF4;
                f32 t89 = __builtin_elementwise_fma(v83, v84, t88);
                f32 v85 = At<f32>(G_7101A39A1C, 0);
                u64 m113;
                if (t89 > v85) {
                    u64 r22 = Fn_7100829A30(self, a1);
                    m113 = r22;
                } else {
                    m113 = m107;
                }
                m118 = m113;
            } else {
                u64 r23 = Fn_7100829A30(self, a1);
                m118 = r23;
            }
            m119 = m118;
        } else {
            m119 = m107;
        }
        m120 = m119;
    }
    u64 v86 = At<u64>(G_71013BFD50, 0);
    u32 v87 = At<u32>(G_71013BFD50, 0x8);
    At<u32>(self, 0xFE8) = v87;
    u32 v88 = self->mUnk1064;
    At<u64>(self, 0xFE0) = v86;
    if (!((u32)(v88 + 0x1u) == 0)) {
        u64 t90 = (u64)((u64)v88 & 0x1FFFFull);
        u64 t91 = (u64)((u64)(u64)a1 + (t90 << 4));
        u64 t92 = (u64)((u8*)t91) + 0x570160ull;
        u64 v89 = At<u64>((void*)t92, 0x0);
        if (!(v89 == 0)) {
            u32 v90 = At<u32>((void*)v89, 0x18);
            if (!(v90 != v88)) {
                u32 v91 = (u32)At<u8>((void*)v89, 0x1C);
                u32 t93 = (u32)(v91 & 0x6u);
                if (!(t93 != 0x2u)) {
                    u64 v92 = At<u64>((void*)v89, 0x20);
                    if (!(v92 == 0)) {
                        u64 v93 = self->mUnk20;
                        u64 v94 = At<u64>((void*)v92, 0x38);
                        u64 v95 = At<u64>((void*)v93, 0x38);
                        f32 v96 = At<f32>((void*)v94, 0x3C);
                        f32 v97 = At<f32>((void*)v95, 0x3C);
                        f32 t94 = v96 - v97;
                        u32 t95 = __builtin_bit_cast(u32, t94);
                        v4f m133;
                        f32 m131;
                        f32 m134;
                        if ((u32)(0x7F800000u & (u32)~t95) == 0) {
                            m133 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m131 = 0.0f;
                            m134 = 0.0f;
                        } else {
                            f32 v98 = At<f32>((void*)v94, 0x44);
                            f32 v99 = At<f32>((void*)v95, 0x44);
                            f32 t96 = v98 - v99;
                            u32 t97 = __builtin_bit_cast(u32, t96);
                            v4f m128;
                            f32 m126;
                            f32 m129;
                            if ((u32)(0x7F800000u & (u32)~t97) == 0) {
                                m128 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m126 = 0.0f;
                                m129 = 0.0f;
                            } else {
                                f32 t98 = __builtin_elementwise_fma(t94, t94, 0.0f);
                                f32 v100 = At<f32>(G_71013BE960, 0);
                                f32 t99 = __builtin_elementwise_fma(t96, t96, t98);
                                v4f m124;
                                f32 m122;
                                f32 m125;
                                if (!(t99 >= v100)) {
                                    m124 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m122 = 0.0f;
                                    m125 = 0.0f;
                                } else {
                                    v4f t100 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t94, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                    f64 t101 = __builtin_bit_cast(f64, (u64)t97);
                                    v4f t102 = vcombine_f32(vget_low_f32(vmulq_f32(t100, t100)), vdup_n_f32(0));
                                    v4f t103 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t101, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t100), 1));
                                    v4f t104 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t101, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t101, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t105 = vcombine_f32(vget_low_f32(vaddq_f32(t104, t102)), vdup_n_f32(0));
                                    v4f t106 = vcombine_f32(vpadd_f32(vget_low_f32(t105), vget_low_f32(t105)), vdup_n_f32(0));
                                    v4f t107 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t106)), vdup_n_f32(0));
                                    v4f t108 = vcombine_f32(vget_low_f32(vmulq_f32(t107, t107)), vdup_n_f32(0));
                                    v4f t109 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t106, t108)), vdup_n_f32(0));
                                    v4f t110 = vcombine_f32(vget_low_f32(vmulq_f32(t107, t109)), vdup_n_f32(0));
                                    v4f t111 = vcombine_f32(vget_low_f32(vmulq_f32(t110, t110)), vdup_n_f32(0));
                                    v4f t112 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t106, t111)), vdup_n_f32(0));
                                    v4f t113 = vcombine_f32(vget_low_f32(vmulq_f32(t110, t112)), vdup_n_f32(0));
                                    v4f t114 = vmulxq_laneq_f32(t103, t113, 0);
                                    f32 t115 = vgetq_lane_f32(t114, 2);
                                    f32 t116 = vgetq_lane_f32(t114, 1);
                                    m124 = t114;
                                    m122 = t116;
                                    m125 = t115;
                                }
                                m128 = m124;
                                m126 = m122;
                                m129 = m125;
                            }
                            m133 = m128;
                            m131 = m126;
                            m134 = m129;
                        }
                        At<f32>(self, 0xFE0) = vgetq_lane_f32(m133, 0);
                        At<f32>(self, 0xFE4) = m131;
                        At<f32>(self, 0xFE8) = m134;
                    }
                }
            }
        }
    }
    u32 v101 = self->mUnk1044;
    At<f32>(frame, 0x0) = f0;
    self->mUnk1068 = 0xFFFFFFFF;
    u64 m178;
    if (((v101 >> 2) & 1) != 0) {
        m178 = m120;
    } else {
        u32 t117 = (u32)(v101 & 0x4084040u);
        u64 v102 = (u64)(s32)self->mUnkAA8;
        u64 m171;
        if ((u32)v102 == 0) {
            m171 = m120;
        } else {
            u64 v103 = self->mUnkAB0;
            u64 m168;
            if (t117 != 0) {
                u64 t118 = (u64)(v102 << 2);
                u64 l4 = v103;
                u64 l5 = t118;
                for (;;) {
                    u64 v104 = (u64)(s32)At<u32>((void*)l4, 0x0);
                    u64 v105 = self->mUnkAA0;
                    u64 t119 = (u64)(v105 + (u64)(s64)(s32)(u32)v104 * (u64)(s64)(s32)0x8Cu);
                    f32 v106 = At<f32>((void*)t119, 0x64);
                    if (!(v106 > 0.0f)) {
                        u64 t120 = (u64)(v105 + (u64)(s64)(s32)(u32)v104 * (u64)(s64)(s32)0x8Cu);
                        f32 v107 = At<f32>((void*)t120, 0x5C);
                        if (v107 > 0.0f) {
                            f32 v108 = At<f32>(frame, 0x0);
                            f32 t121 = v107 - v108;
                            f32 t122 = 0.0f - t121;
                            f32 t123 = (t122 >= 0.0f) ? 0.0f : t121;
                            At<f32>((void*)t120, 0x5C) = t123;
                        }
                    }
                    u64 t124 = (u64)(l5 - 0x4ull);
                    if (l5 != 0x4ull) {
                        u64 nl4 = (u64)((u64)l4 + 0x4);
                        u64 nl5 = t124;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
                m168 = m120;
            } else {
                u64 t125 = (u64)(v102 << 2);
                u64 m165;
                u64 l6 = m120;
                u64 l7 = v103;
                u64 l8 = t125;
                for (;;) {
                    u64 v109 = (u64)(s32)At<u32>((void*)l7, 0x0);
                    u64 v110 = self->mUnkAA0;
                    u64 t126 = (u64)(v110 + (u64)(s64)(s32)(u32)v109 * (u64)(s64)(s32)0x8Cu);
                    f32 v111 = At<f32>((void*)t126, 0x64);
                    u64 m163;
                    if (v111 > 0.0f) {
                        m163 = t126;
                    } else {
                        u64 t127 = (u64)(v110 + (u64)(s64)(s32)(u32)v109 * (u64)(s64)(s32)0x8Cu);
                        f32 v112 = At<f32>((void*)t127, 0x5C);
                        if (v112 > 0.0f) {
                            f32 v113 = At<f32>(frame, 0x0);
                            f32 t128 = v112 - v113;
                            f32 t129 = 0.0f - t128;
                            f32 t130 = (t129 >= 0.0f) ? 0.0f : t128;
                            At<f32>((void*)t127, 0x5C) = t130;
                        }
                        u64 t131 = (u64)(v110 + (u64)(s64)(s32)(u32)v109 * (u64)(s64)(s32)0x8Cu);
                        u32 v114 = (u32)At<u8>((void*)t131, 0x74);
                        u64 m161;
                        if (((v114 >> 1) & 1) != 0) {
                            f32 v115 = At<f32>(frame, 0x0);
                            u64 r24 = Fn_71008299B8(t126, a1, (u8*)self + 0x780, v115);
                            m161 = r24;
                        } else {
                            m161 = t126;
                        }
                        m163 = m161;
                    }
                    u64 t132 = (u64)(l8 - 0x4ull);
                    if (l8 != 0x4ull) {
                        u64 nl6 = m163;
                        u64 nl7 = (u64)((u64)l7 + 0x4);
                        u64 nl8 = t132;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        m165 = m163;
                        break;
                    }
                }
                m168 = m165;
            }
            m171 = m168;
        }
        u64 m177;
        if (t117 != 0) {
            m177 = m171;
        } else {
            u64 t133 = (u64)(self) + 0x1040ull;
            u32 v116 = (u32)At<u8>((void*)t133, 0x0);
            u64 m175;
            if (((v116 >> 3) & 1) != 0) {
                u64 v117 = self->mUnkAC0;
                At<u8>(frame, 0x9C) = 0x1;
                u64 v118 = (u64)(s32)self->mUnkAB8;
                u64 t134 = (u64)(v117 + (v118 << 2));
                At<void*>(frame, 0x38) = self;
                At<void*>(frame, 0x40) = (frame + 0x0);
                At<void*>(frame, 0x48) = a1;
                At<void*>(frame, 0x50) = (frame + 0x9C);
                u64 r25 = Fn_Init8297F0(v117, t134, (frame + 0x38));
                u64 v119 = self->mUnkAC0;
                u64 v120 = (u64)(s32)self->mUnkAB8;
                u64 t135 = (u64)(v119 + (v120 << 2));
                u64 m174;
                if (t135 != r25) {
                    u64 t136 = (u64)(r25 - v119);
                    u64 t137 = (u64)(t136 >> 2);
                    self->mUnkAB8 = (u32)t137;
                    m174 = t137;
                } else {
                    m174 = v120;
                }
                u32 v121 = (u32)At<u8>(frame, 0x9C);
                u32 v122 = self->mUnk1040;
                u32 t138 = (u32)(((v121 != 0x0u) ? (u32)m174 != 0x0u : 0) ? 0x8u : 0x0u);
                u32 t139 = (u32)(v122 & 0xFFFFFFF7u);
                u32 t140 = (u32)(t138 | t139);
                self->mUnk1040 = t140;
                m175 = r25;
            } else {
                m175 = m171;
            }
            m177 = m175;
        }
        m178 = m177;
    }
    return m178;
}

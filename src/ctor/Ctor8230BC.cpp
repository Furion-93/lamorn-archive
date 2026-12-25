// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u8 G_710182C358[] __asm__("g_710182C358");
extern u8 G_7101833118[] __asm__("g_7101833118");
void Fn_71002105D8(u64) __asm__("Fn_71002105D8");
u64 Fn_710042FD18(void*, u64) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*, u64) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, u64) __asm__("Fn_7100507A34");
u64 Fn_71008236DC(void*, u64) __asm__("Fn_71008236DC");
u64 Fn_7100823718(void*, u64) __asm__("Fn_7100823718");
u64 Fn_7100823788(void*, u64, void*) __asm__("Fn_7100823788");
u64 Fn_7100823A8C(void*, u64) __asm__("Fn_7100823A8C");
u64 Fn_7100823ACC(void*, u64) __asm__("Fn_7100823ACC");
u64 Fn_7100823C00(void*, u64, void*) __asm__("Fn_7100823C00");
void Fn_FinishAudioSlot(void*) __asm__("_Z15FinishAudioSlotPKj");
u64 Fn_Node55868C_ClearPending(void*, u64) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
u64 Fn_SetValue80A100(void*, f32) __asm__("_Z14SetValue80A100P16RangeRecip80A100f");

struct Obj8230BC {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x14];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x60];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x38];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x30];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u8 mPad118[0x30];
    u64 mUnk148;  // 0x148
    u8 mPad150[0x38];
    u64 mUnk188;  // 0x188
    u8 mPad190[0x38];
    u64 mUnk1C8;  // 0x1C8
    u8 mPad1D0[0x6A8];
    u64 mUnk878;  // 0x878
    u8 mPad880[0x98];
    u32 mUnk918;  // 0x918
    u8 mPad91C[0x4];
    u64 mUnk920;  // 0x920
    u8 mPad928[0x40];
    u32 mUnk968;  // 0x968
    u8 mPad96C[0x40];
    f32 mUnk9AC;  // 0x9AC
    u8 mPad9B0[0xF8];
    u32 mUnkAA8;  // 0xAA8
};

void Init8230BC(Obj8230BC* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x71008230BC
void Init8230BC(Obj8230BC* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 <= (s32)0x41434D4Fu) {
            if ((s32)v0 <= (s32)0xAC08636Du) {
                if (v0 != 0x92342D1Fu) {
                    if (v0 != 0x86B1A3CEu) {
                        Fn_710042FD18(self, a1);
                        return;
                    } else {
                        u32 v1 = (u32)self->mUnk1C;
                        u32 t0 = (u32)(v1 & 0xF8u);
                        if (t0 != 0xD8u) {
                            return;
                        } else {
                            Fn_71008236DC(self, a1);
                            return;
                        }
                    }
                } else {
                    u32 v2 = (u32)self->mUnk1C;
                    u32 t1 = (u32)(v2 & 0xF8u);
                    if (t1 != 0xD8u) {
                        return;
                    } else {
                        u32 v3 = At<u32>(a2, 0x8);
                        u64 v4 = At<u64>(a2, 0x48);
                        self->mUnkAA8 = v3;
                        Fn_7100823788(self, a1, (u8*)v4 + 0x8);
                        return;
                    }
                }
            } else {
                if ((s32)v0 > (s32)0xA4BDA2Du) {
                    if (v0 == 0xA4BDA2Eu) {
                        u64 v5 = At<u64>(a2, 0x48);
                        Fn_7100823ACC(self, v5);
                        return;
                    } else {
                        if (v0 != 0x1136D369u) {
                            Fn_710042FD18(self, a1);
                            return;
                        } else {
                            u64 v6 = At<u64>(a2, 0x48);
                            Fn_7100823A8C(self, v6);
                            return;
                        }
                    }
                } else {
                    if (v0 == 0xAC08636Eu) {
                        u32 v7 = (u32)self->mUnk1C;
                        u32 t2 = (u32)(v7 & 0xF8u);
                        if (!(t2 != 0xD8u)) {
                            u64 v8 = At<u64>(self, 0x880);
                            u32 m1;
                            u32 t4 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m1 = t4;
                            if (!((s32)m1 > (s32)0x0u)) {
                                u64 v9 = At<u64>(self, 0x880);
                                u64 v10 = At<u64>((void*)v9, 0x0);
                                u64 v11 = At<u64>((void*)v10, 0x8);
                                ((u64 (*)(u64))v11)(v9);
                            }
                            self->mUnk878 = 0x0;
                            At<void*>(self, 0x880) = G_7101825338;
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        }
                        return;
                    } else {
                        if (v0 != 0x522DEADu) {
                            Fn_710042FD18(self, a1);
                            return;
                        } else {
                            u32 v12 = (u32)self->mUnk1C;
                            u32 t11 = (u32)(v12 & 0xF8u);
                            if (t11 != 0xD8u) {
                                return;
                            } else {
                                u64 v13 = At<u64>(a2, 0x48);
                                f32 v14 = self->mUnk9AC;
                                f32 v15 = At<f32>((void*)v13, 0x8);
                                f32 t12 = v15 + v14;
                                Fn_SetValue80A100(self, t12);
                                return;
                            }
                        }
                    }
                }
            }
        } else {
            if ((s32)v0 > (s32)0x49435455u) {
                if ((s32)v0 > (s32)0x6BB11FDCu) {
                    if (v0 != 0x6BB11FDDu) {
                        Fn_710042FD18(self, a1);
                        return;
                    } else {
                        u32 v16 = (u32)self->mUnk1C;
                        u32 t13 = (u32)(v16 & 0xF8u);
                        if (t13 != 0xD8u) {
                            return;
                        } else {
                            u64 v17 = self->mUnk878;
                            if (v17 == 0) {
                                return;
                            } else {
                                u64 v18 = At<u64>((void*)v17, 0x0);
                                u64 v19 = At<u64>((void*)v18, 0x80);
                                ((u64 (*)(u64, u64, void*, u64, u64, u64, u64, u64))v19)(v17, v19, a2, a3, a4, a5, a6, a7);
                                return;
                            }
                        }
                    }
                } else {
                    if (v0 != 0x6B25CFF3u) {
                        if (v0 == 0x49435456u) {
                            Fn_71005072C4(self, a1);
                            return;
                        } else {
                            if (v0 != 0x57B32397u) {
                                Fn_710042FD18(self, a1);
                                return;
                            } else {
                                Fn_7100823C00(self, a1, a2);
                                return;
                            }
                        }
                    } else {
                        u32 v20 = (u32)self->mUnk1C;
                        u32 t14 = (u32)(v20 & 0xF8u);
                        if (t14 != 0xD8u) {
                            return;
                        } else {
                            Fn_7100823718(self, a1);
                            return;
                        }
                    }
                }
            } else {
                if (v0 != 0x41434D50u) {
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
                } else {
                    u32 v21 = (u32)self->mUnk1C;
                    u32 t15 = (u32)(v21 & 0xF8u);
                    u64 v22 = self->mUnk20;
                    u32 t16 = (u32)(v21 | 0x8u);
                    self->mUnk1C = (u8)t16;
                    u32 m18;
                    if (v22 != (u64)(u64)self) {
                        m18 = t16;
                    } else {
                        u32 t17 = (u32)(v21 | 0x18u);
                        self->mUnk1C = (u8)t17;
                        m18 = t17;
                    }
                    u32 t18 = (u32)(m18 & 0xF8u);
                    u32 t19 = (u32)((t15 == 0xD8u) ? 1 : 0);
                    u32 t20 = (u32)((t18 == 0xD8u) ? 1 : 0);
                    if (t19 == t20) {
                        return;
                    } else {
                        u64 v23 = self->mUnk00;
                        u64 v24 = At<u64>((void*)v23, 0x38);
                        ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v24)(self, a1, a2, v24, a4, a5, a6, a7);
                        return;
                    }
                }
            }
        }
    } else {
        u64 v25 = self->mUnk20;
        u64 v26 = At<u64>((void*)v25, 0x90);
        u64 v27 = At<u64>((void*)v26, 0x88);
        u64 v28 = At<u64>((void*)v27, 0x38);
        u64 v29 = At<u64>((void*)v28, 0xA0);
        u64 v30 = At<u64>((void*)v29, 0x0);
        u64 v31 = At<u64>((void*)v30, 0x38);
        ((void (*)(u64, void*))v31)(v29, self);
        u64 v32 = self->mUnk20;
        u32 v33 = (u32)At<u16>((void*)v32, 0x8C);
        u32 t21 = (u32)(v33 & 0xFFFFF7FFu);
        At<u16>((void*)v32, 0x8C) = (u16)t21;
        u32 v34 = self->mUnk968;
        if ((u32)(v34 + 0x1u) != 0) {
            u64 t22 = (u64)((u64)v34 & 0x7Full);
            u64 t23 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t22 * (u64)(u64)(u32)0x3B8u);
            u32 v35 = At<u32>((void*)t23, 0x8);
            if (!(v35 != v34)) {
                u64 t24 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t22 * (u64)(u64)(u32)0x3B8u);
                u32 v36 = (u32)At<u16>((void*)t24, 0x62);
                if (!(((v36 >> 4) & 1) != 0)) {
                    Fn_FinishAudioSlot((u8*)self + 0x968);
                }
            }
        }
        u64 v37 = self->mUnk88;
        if (!(v37 == 0)) {
            u64 v38 = At<u64>((void*)v37, 0x0);
            u64 v39 = At<u64>((void*)v38, 0x8);
            ((void (*)(u64, void*))v39)(v37, (u8*)self + 0x80);
        }
        u64 v40 = self->mUnkC8;
        self->mUnk88 = 0x0;
        if (!(v40 == 0)) {
            u64 v41 = At<u64>((void*)v40, 0x0);
            u64 v42 = At<u64>((void*)v41, 0x8);
            ((void (*)(u64, void*))v42)(v40, (u8*)self + 0xC0);
        }
        u64 v43 = self->mUnk108;
        self->mUnkC8 = 0x0;
        if (v43 != 0) {
            self->mUnk108 = 0x0;
            u64 v44 = At<u64>((void*)v43, 0x0);
            u64 v45 = At<u64>((void*)v44, 0x8);
            ((void (*)(u64))v45)(v43);
        }
        u64 v46 = self->mUnk100;
        if (v46 != 0) {
            self->mUnk100 = 0x0;
            u64 v47 = At<u64>((void*)v46, 0x0);
            u64 v48 = At<u64>((void*)v47, 0x8);
            ((void (*)(u64))v48)(v46);
        }
        u64 v49 = self->mUnk110;
        if (v49 != 0) {
            self->mUnk110 = 0x0;
            u64 v50 = At<u64>((void*)v49, 0x0);
            u64 v51 = At<u64>((void*)v50, 0x8);
            ((void (*)(u64))v51)(v49);
        }
        u64 v52 = self->mUnk148;
        if (!(v52 == 0)) {
            u64 v53 = At<u64>((void*)v52, 0x0);
            u64 v54 = At<u64>((void*)v53, 0x8);
            ((void (*)(u64, void*))v54)(v52, (u8*)self + 0x140);
        }
        u64 v55 = self->mUnk188;
        self->mUnk148 = 0x0;
        if (!(v55 == 0)) {
            u64 v56 = At<u64>((void*)v55, 0x0);
            u64 v57 = At<u64>((void*)v56, 0x8);
            ((void (*)(u64, void*))v57)(v55, (u8*)self + 0x180);
        }
        u64 v58 = self->mUnk1C8;
        self->mUnk188 = 0x0;
        if (!(v58 == 0)) {
            u64 v59 = At<u64>((void*)v58, 0x0);
            u64 v60 = At<u64>((void*)v59, 0x8);
            ((u64 (*)(u64, void*))v60)(v58, (u8*)self + 0x1C0);
        }
        u64 v61 = (u64)(s32)self->mUnk918;
        self->mUnk1C8 = 0x0;
        if ((u32)v61 != 0) {
            u64 v62 = self->mUnk920;
            u64 t25 = (u64)(v61 << 4);
            u64 l1 = v62;
            u64 l2 = t25;
            for (;;) {
                u64 v63 = At<u64>((void*)l1, 0x0);
                if (!(v63 == 0)) {
                    At<u64>((void*)l1, 0x0) = 0x0;
                    Fn_71002105D8(v63);
                    u64 v64 = G_710182C348;
                    u64 t26 = (u64)(v63 - v64);
                    u64 v65 = At<u64>(G_710182C358, 0);
                    u64 t27 = (u64)(t26 >> 17);
                    u64 t28 = (u64)(t27 & 0x7FFFFFFFFFF8ull);
                    u64 t29 = (u64)((u8*)v65) + t28;
                    u64 v66 = At<u64>((void*)t29, 0x0);
                    u64 v67 = At<u64>(G_710182C358, 0x10);
                    u64 t30 = (u64)((v66 == 0x0ull) ? v67 : v66);
                    if (!(t30 == 0)) {
                        u64 v68 = At<u64>((void*)t30, 0x0);
                        u64 v69 = At<u64>((void*)v68, 0x30);
                        ((u64 (*)(u64, u64))v69)(t30, v63);
                    }
                }
                u64 t31 = (u64)(l2 - 0x10ull);
                if (l2 == 0x10ull) {
                    break;
                } else {
                    u64 nl1 = (u64)((u64)l1 + 0x10);
                    u64 nl2 = t31;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                }
            }
        }
        u64 v70 = self->mUnk878;
        self->mUnk918 = 0x0;
        if (v70 == 0) {
            return;
        } else {
            u64 v71 = At<u64>((void*)v70, 0x0);
            u64 v72 = At<u64>((void*)v71, 0x28);
            ((u64 (*)(u64, void*, u64, u64))v72)(v70, self, a1, v72);
            return;
        }
    }
}

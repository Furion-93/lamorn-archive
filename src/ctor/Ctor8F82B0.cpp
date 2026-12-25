// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_71003EEC0C(void*, void*) __asm__("Fn_71003EEC0C");
u64 Fn_710042FD18(void*, void*) __asm__("Fn_710042FD18");
u64 Fn_710049822C(void*, void*) __asm__("Fn_710049822C");
u64 Fn_71005072C4(void*, void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, void*) __asm__("Fn_7100507A34");
u64 Fn_71008F8678(void*, void*, u64) __asm__("Fn_71008F8678");
u64 Fn_71008F87FC(void*, void*, u64) __asm__("Fn_71008F87FC");
u64 Fn_71008F895C(void*, void*) __asm__("Fn_71008F895C");
u64 Fn_71008F8A5C(void*, void*) __asm__("Fn_71008F8A5C");
u64 Fn_Node55868C_ClearPending(void*, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj8F82B0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x14];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x30];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x40];
    u64 mUnk108;  // 0x108
    u8 mPad110[0x30];
    u32 mUnk140;  // 0x140
    u8 mPad144[0x16C];
    u8 mUnk2B0;  // 0x2B0
};

u64 Init8F82B0(Obj8F82B0* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x71008F82B0
u64 Init8F82B0(Obj8F82B0* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(16) u8 frame[0x30];
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0x41435455u) {
            if ((s32)v0 > (s32)0x49435455u) {
                if (v0 == 0x49435456u) {
                    return Fn_71005072C4(self, a1);
                } else {
                    if (v0 != 0x4A975B6Eu) {
                        return Fn_710042FD18(self, a1);
                    } else {
                        u32 v1 = (u32)self->mUnk1C;
                        u32 t0 = (u32)(v1 & 0xF8u);
                        if (t0 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            self->mUnk2B0 = 0x1;
                            return Fn_71003EEC0C(self, a1);
                        }
                    }
                }
            } else {
                if (v0 != 0x49434D50u) {
                    if (v0 != 0x41435456u) {
                        return Fn_710042FD18(self, a1);
                    } else {
                        return Fn_7100507A34(self, a1);
                    }
                } else {
                    return Fn_Node55868C_ClearPending(self, a1);
                }
            }
        } else {
            if ((s32)v0 <= (s32)0x6D7D1A9u) {
                if ((s32)v0 > (s32)0xAED26403u) {
                    if (v0 != 0xAED26404u) {
                        if (v0 != 0xC43359A2u) {
                            return Fn_710042FD18(self, a1);
                        } else {
                            return Fn_71008F8A5C(self, a1);
                        }
                    } else {
                        u64 v2 = At<u64>(a2, 0x48);
                        return Fn_71008F87FC(self, a1, v2);
                    }
                } else {
                    if (v0 != 0x9DB28A57u) {
                        if (v0 != 0x813BF8E1u) {
                            return Fn_710042FD18(self, a1);
                        } else {
                            u32 v3 = (u32)self->mUnk1C;
                            u32 t1 = (u32)(v3 & 0xF8u);
                            if (t1 != 0xD8u) {
                                return (u64)(u64)self;
                            } else {
                                return Fn_71008F895C(self, a1);
                            }
                        }
                    } else {
                        u64 v4 = At<u64>(a2, 0x48);
                        return Fn_71008F8678(self, a1, v4);
                    }
                }
            } else {
                if (v0 != 0x41434D50u) {
                    if (v0 != 0x25E86DF2u) {
                        if (v0 != 0x6D7D1AAu) {
                            return Fn_710042FD18(self, a1);
                        } else {
                            u32 v5 = (u32)self->mUnk1C;
                            u32 t2 = (u32)(v5 & 0xF8u);
                            if (t2 != 0xD8u) {
                                return (u64)(u64)self;
                            } else {
                                self->mUnk2B0 = 0x0;
                                return Fn_71003EEC0C(self, a1);
                            }
                        }
                    } else {
                        u32 v6 = (u32)self->mUnk1C;
                        u32 t3 = (u32)(v6 & 0xF8u);
                        if (t3 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            return Fn_710049822C(self, a1);
                        }
                    }
                } else {
                    u32 v7 = (u32)self->mUnk1C;
                    u32 t4 = (u32)(v7 & 0xF8u);
                    u64 v8 = self->mUnk20;
                    u32 t5 = (u32)(v7 | 0x8u);
                    self->mUnk1C = (u8)t5;
                    u32 m0;
                    if ((u8*)v8 != (u8*)self) {
                        m0 = t5;
                    } else {
                        u32 t6 = (u32)(v7 | 0x18u);
                        self->mUnk1C = (u8)t6;
                        m0 = t6;
                    }
                    u32 t7 = (u32)(m0 & 0xF8u);
                    u32 t8 = (u32)((t4 == 0xD8u) ? 1 : 0);
                    u32 t9 = (u32)((t7 == 0xD8u) ? 1 : 0);
                    if (t8 == t9) {
                        return (u64)(u64)self;
                    } else {
                        u64 v9 = self->mUnk00;
                        u64 v10 = At<u64>((void*)v9, 0x38);
                        return ((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v10)(self, a1, a2, v10, a4, a5, a6, a7);
                    }
                }
            }
        }
    } else {
        u64 v11 = self->mUnk48;
        if (!(v11 == 0)) {
            u64 v12 = At<u64>((void*)v11, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x8);
            ((void (*)(u64, void*))v13)(v11, (u8*)self + 0x40);
        }
        u64 v14 = self->mUnk88;
        self->mUnk48 = 0x0;
        if (!(v14 == 0)) {
            u64 v15 = At<u64>((void*)v14, 0x0);
            u64 v16 = At<u64>((void*)v15, 0x8);
            ((void (*)(u64, void*))v16)(v14, (u8*)self + 0x80);
        }
        u64 v17 = self->mUnkC0;
        self->mUnk88 = 0x0;
        if (v17 != 0) {
            self->mUnkC0 = 0x0;
            u64 v18 = At<u64>((void*)v17, 0x0);
            u64 v19 = At<u64>((void*)v18, 0x8);
            ((void (*)(u64))v19)(v17);
        }
        u64 v20 = self->mUnk108;
        u64 m7;
        if (v20 == 0) {
            m7 = v20;
        } else {
            u64 v21 = At<u64>((void*)v20, 0x0);
            u64 v22 = At<u64>((void*)v21, 0x8);
            u64 r19 = ((u64 (*)(u64, void*))v22)(v20, (u8*)self + 0x100);
            m7 = r19;
        }
        u32 v23 = self->mUnk140;
        self->mUnk108 = 0x0;
        u64 m21;
        if ((u32)(v23 + 0x1u) == 0) {
            m21 = m7;
        } else {
            u64 v24 = At<u64>(a1, 0x6F02B8);
            u64 m18;
            if (v24 == 0) {
                At<void*>(frame, 0x8) = (u8*)a1 + 0x6F02B8;
                u64 r20 = Fn_710017316C(a1);
                u32 v25 = self->mUnk140;
                if (!((u32)(v25 + 0x1u) == 0)) {
                    u64 v26 = At<u64>(frame, 0x8);
                    u64 v27 = At<u64>((void*)v26, 0x0);
                    u32 t10 = (u32)(v25 & 0x7FFu);
                    u64 t11 = (u64)&((u64*)(v27))[(u64)(u32)t10];
                    u64 v28 = At<u64>((void*)t11, 0x10);
                    if (!(v28 == 0)) {
                        u32 v29 = At<u32>((void*)v28, 0x0);
                        if (!(v29 != v25)) {
                            u32 v30 = At<u32>((void*)v28, 0x10);
                            if (!(v30 == 0x2u)) {
                                At<u32>((void*)v28, 0x10) = 0x2;
                                u64 v31 = At<u64>((void*)v28, 0x18);
                                u64 t12 = (u64)(v31 | 0x4000000ull);
                                At<u64>((void*)v28, 0x18) = t12;
                            }
                        }
                    }
                }
                m18 = r20;
            } else {
                u32 t13 = (u32)(v23 & 0x7FFu);
                u64 t14 = (u64)&((u64*)(v24))[(u64)(u32)t13];
                u64 v32 = At<u64>((void*)t14, 0x10);
                if (!(v32 == 0)) {
                    u32 v33 = At<u32>((void*)v32, 0x0);
                    if (!(v33 != v23)) {
                        u32 v34 = At<u32>((void*)v32, 0x10);
                        if (!(v34 == 0x2u)) {
                            At<u32>((void*)v32, 0x10) = 0x2;
                            u64 v35 = At<u64>((void*)v32, 0x18);
                            u64 t15 = (u64)(v35 | 0x4000000ull);
                            At<u64>((void*)v32, 0x18) = t15;
                        }
                    }
                }
                m18 = m7;
            }
            self->mUnk140 = 0xFFFFFFFF;
            m21 = m18;
        }
        return m21;
    }
}

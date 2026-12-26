// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 EnsureRecords(void*) __asm__("Fn_710017316C");
u64 Fn_71003EEC0C(void*, void*) __asm__("Fn_71003EEC0C");
u64 Fn_710042FD18(void*, void*) __asm__("Fn_710042FD18");
u64 Fn_710049822C(void*, void*) __asm__("Fn_710049822C");
u64 HandleICTV(void*, void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*, void*) __asm__("Fn_7100507A34");
u64 Fn_71008F8678(void*, void*, u64) __asm__("Fn_71008F8678");
u64 Fn_71008F87FC(void*, void*, u64) __asm__("Fn_71008F87FC");
u64 Fn_71008F895C(void*, void*) __asm__("Fn_71008F895C");
u64 Fn_71008F8A5C(void*, void*) __asm__("Fn_71008F8A5C");
u64 Node55868C_ClearPending(void*, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj8F82B0 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x14];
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
                    return HandleICTV(self, a1);
                } else {
                    if (v0 != 0x4A975B6Eu) {
                        return Fn_710042FD18(self, a1);
                    } else {
                        if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                            return (u64)self;
                        } else {
                            self->mUnk2B0 = 1;
                            return Fn_71003EEC0C(self, a1);
                        }
                    }
                }
            } else {
                if (v0 != 0x49434D50u) {
                    if (v0 != 0x41435456u) {
                        return Fn_710042FD18(self, a1);
                    } else {
                        return HandleACTV(self, a1);
                    }
                } else {
                    return Node55868C_ClearPending(self, a1);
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
                        return Fn_71008F87FC(self, a1, At<u64>(a2, 0x48));
                    }
                } else {
                    if (v0 != 0x9DB28A57u) {
                        if (v0 != 0x813BF8E1u) {
                            return Fn_710042FD18(self, a1);
                        } else {
                            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                                return (u64)self;
                            } else {
                                return Fn_71008F895C(self, a1);
                            }
                        }
                    } else {
                        return Fn_71008F8678(self, a1, At<u64>(a2, 0x48));
                    }
                }
            } else {
                if (v0 != 0x41434D50u) {
                    if (v0 != 0x25E86DF2u) {
                        if (v0 != 0x6D7D1AAu) {
                            return Fn_710042FD18(self, a1);
                        } else {
                            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                                return (u64)self;
                            } else {
                                self->mUnk2B0 = 0;
                                return Fn_71003EEC0C(self, a1);
                            }
                        }
                    } else {
                        if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                            return (u64)self;
                        } else {
                            return Fn_710049822C(self, a1);
                        }
                    }
                } else {
                    u32 v7 = self->mUnk1C;
                    u32 t4 = v7 & 0xF8u;
                    u8* v8 = (u8*)self->mUnk20;
                    u32 t5 = v7 | 8;
                    self->mUnk1C = (u8)t5;
                    u32 m0;
                    if (v8 != (u8*)self) {
                        m0 = t5;
                    } else {
                        u32 t6 = v7 | 0x18u;
                        self->mUnk1C = (u8)t6;
                        m0 = t6;
                    }
                    if ((t4 == 0xD8u) == ((m0 & 0xF8u) == 0xD8u)) {
                        return (u64)self;
                    } else {
                        u64 v10 = At<u64>((u8*)self->mUnk00, 0x38);
                        return ((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v10)(self, a1, a2, v10, a4, a5, a6, a7);
                    }
                }
            }
        }
    } else {
        u64 v11 = self->mUnk48;
        if (v11 != 0) {
            ((void (*)(u64, void*))VtableEntry(v11, 0x8))(v11, (u8*)self + 0x40);
        }
        u64 v14 = self->mUnk88;
        self->mUnk48 = 0;
        if (v14 != 0) {
            ((void (*)(u64, void*))VtableEntry(v14, 0x8))(v14, (u8*)self + 0x80);
        }
        u64 v17 = self->mUnkC0;
        self->mUnk88 = 0;
        if (v17 != 0) {
            self->mUnkC0 = 0;
            ((void (*)(u64))VtableEntry(v17, 0x8))(v17);
        }
        u64 v20 = self->mUnk108;
        u64 m7;
        if (v20 == 0) {
            m7 = v20;
        } else {
            u64 r19 = ((u64 (*)(u64, void*))VtableEntry(v20, 0x8))(v20, (u8*)self + 0x100);
            m7 = r19;
        }
        u32 v23 = self->mUnk140;
        self->mUnk108 = 0;
        u64 m21;
        if ((u32)(v23 + 1) == 0) {
            m21 = m7;
        } else {
            u64 v24 = At<u64>(a1, 0x6F02B8);
            u64 m18;
            if (v24 == 0) {
                At<void*>(frame, 0x8) = (u8*)a1 + 0x6F02B8;
                u64 r20 = EnsureRecords(a1);
                u32 v25 = self->mUnk140;
                if (!((u32)(v25 + 1) == 0)) {
                    u8* t11 = (u8*)((u64)&((u64*)(At<u64>(At<u8*>(frame, 0x8), 0)))[(u64)(u32)(v25 & 0x7FFu)]);
                    u8* v28 = At<u8*>(t11, 0x10);
                    if (v28 != 0) {
                        if (At<u32>(v28, 0) == v25) {
                            if (At<u32>(v28, 0x10) != 2) {
                                At<u32>(v28, 0x10) = 2;
                                At<u64>(v28, 0x18) = At<u64>(v28, 0x18) | 0x4000000ull;
                            }
                        }
                    }
                }
                m18 = r20;
            } else {
                u8* t14 = (u8*)((u64)&((u64*)(v24))[(u64)(u32)(v23 & 0x7FFu)]);
                u8* v32 = At<u8*>(t14, 0x10);
                if (v32 != 0) {
                    if (At<u32>(v32, 0) == v23) {
                        if (At<u32>(v32, 0x10) != 2) {
                            At<u32>(v32, 0x10) = 2;
                            At<u64>(v32, 0x18) = At<u64>(v32, 0x18) | 0x4000000ull;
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

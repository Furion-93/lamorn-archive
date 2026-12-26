// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u32 HandleICTV(void*) __asm__("Fn_71005072C4");
u32 HandleACTV(void*) __asm__("Fn_7100507A34");
u32 Fn_710057C134(void*) __asm__("Fn_710057C134");
u64 Fn_7100721B24(void*, u64, f32) __asm__("Fn_7100721B24");
u32 Fn_7100B503E4(void*, u64) __asm__("Fn_7100B503E4");
u32 Fn_7100B50434(void*, u64) __asm__("Fn_7100B50434");
u32 Fn_7100B50490(void*, u64) __asm__("Fn_7100B50490");
u32 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u32 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB50124 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x54];
    u8 mUnkA4;  // 0xA4
};

u32 InitB50124(ObjB50124* self, u64 a1, u8* a2);

// 0x7100B50124
u32 InitB50124(ObjB50124* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 <= (s32)0x41434D4Fu) {
            if ((s32)v0 > (s32)0xC4FEFAA6u) {
                if ((s32)v0 > (s32)0x5792663u) {
                    if (v0 == 0x5792664u) {
                        u32 v1 = self->mUnk1C;
                        if ((v1 & 0xF8u) == 0xD8u) {
                            u32 v2 = self->mUnkA4;
                            u32 t1 = v2 & 0x3Fu;
                            self->mUnkA4 = (u8)((v2 & 0xC0u) | (t1 != 1));
                        }
                        return (u64)self;
                    } else {
                        if (v0 != 0x117D1CD7u) {
                            return Fn_710042FD18(self);
                        } else {
                            return Fn_7100B50434(self, a1);
                        }
                    }
                } else {
                    if (v0 == 0xC4FEFAA7u) {
                        u32 t5 = self->mUnk1C & 0xF8u;
                        u64 m2;
                        if (t5 != 0xD8u) {
                            m2 = (u64)self;
                        } else {
                            u64 r2 = Fn_7100721B24(self, a1, 0.0f);
                            u32 t6 = self->mUnkA4 & 0xC0u;
                            self->mUnkA4 = (u8)(t6 | 1);
                            m2 = r2;
                        }
                        return m2;
                    } else {
                        if (v0 != 0xE5284D10u) {
                            return Fn_710042FD18(self);
                        } else {
                            u32 v5 = self->mUnk1C;
                            if ((v5 & 0xF8u) == 0xD8u) {
                                u32 t9 = self->mUnkA4 & 0xC0u;
                                self->mUnkA4 = (u8)(t9 | 1);
                            }
                            return (u64)self;
                        }
                    }
                }
            } else {
                if (v0 != 0xBBD1228Fu) {
                    if (v0 != 0x99D9E4BCu) {
                        return Fn_710042FD18(self);
                    } else {
                        return Fn_7100B50490(self, a1);
                    }
                } else {
                    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                        return (u64)self;
                    } else {
                        u32 v8 = self->mUnkA4;
                        self->mUnkA4 = (u8)(v8 | 0x40u);
                        return Fn_710057C134(self);
                    }
                }
            }
        } else {
            if ((s32)v0 <= (s32)0x5641302Du) {
                if ((s32)v0 > (s32)0x49434D4Fu) {
                    if (v0 == 0x49434D50u) {
                        return Node55868C_ClearPending(self);
                    } else {
                        if (v0 != 0x49435456u) {
                            return Fn_710042FD18(self);
                        } else {
                            return HandleICTV(self);
                        }
                    }
                } else {
                    if (v0 == 0x41434D50u) {
                        return ActivateObject3C29A0(self);
                    } else {
                        if (v0 != 0x41435456u) {
                            return Fn_710042FD18(self);
                        } else {
                            return HandleACTV(self);
                        }
                    }
                }
            } else {
                if (v0 != 0x6CEE608Eu) {
                    if (v0 == 0x5641302Eu) {
                        return Fn_7100B503E4(self, a1);
                    } else {
                        if (v0 != 0x7D01FCD1u) {
                            return Fn_710042FD18(self);
                        } else {
                            u32 v9 = self->mUnk1C;
                            u32 t13 = v9 & 0xF8u;
                            if (t13 == 0xD8u) {
                                self->mUnkA4 = (u8)(self->mUnkA4 & 0xC0u);
                            }
                            return (u64)self;
                        }
                    }
                } else {
                    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                        return (u64)self;
                    } else {
                        self->mUnkA4 = (u8)(self->mUnkA4 & 0xFFFFFFBFu);
                        return Fn_710057C134(self);
                    }
                }
            }
        }
    } else {
        u64 v13 = self->mUnk48;
        u64 m7;
        if (v13 == 0) {
            m7 = v13;
        } else {
            u64 r16 = ((u64 (*)(u64, void*))VtableEntry(v13, 0x8))(v13, (u8*)self + 0x40);
            m7 = r16;
        }
        self->mUnk48 = 0;
        return m7;
    }
}

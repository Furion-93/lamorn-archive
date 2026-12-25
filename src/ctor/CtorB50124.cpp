// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u32 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u32 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u32 Fn_710057C134(void*) __asm__("Fn_710057C134");
u64 Fn_7100721B24(void*, u64, f32) __asm__("Fn_7100721B24");
u32 Fn_7100B503E4(void*, u64) __asm__("Fn_7100B503E4");
u32 Fn_7100B50434(void*, u64) __asm__("Fn_7100B50434");
u32 Fn_7100B50490(void*, u64) __asm__("Fn_7100B50490");
u32 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u32 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB50124 {
    u8 mPad0[0x1C];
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
                        u32 v1 = (u32)self->mUnk1C;
                        u32 t0 = (u32)(v1 & 0xF8u);
                        if (!(t0 != 0xD8u)) {
                            u32 v2 = (u32)self->mUnkA4;
                            u32 t1 = (u32)(v2 & 0x3Fu);
                            u32 t2 = (u32)(v2 & 0xC0u);
                            u32 t3 = (u32)((t1 != 0x1u) ? 1 : 0);
                            u32 t4 = (u32)(t2 | t3);
                            self->mUnkA4 = (u8)t4;
                        }
                        return (u64)(u64)self;
                    } else {
                        if (v0 != 0x117D1CD7u) {
                            return Fn_710042FD18(self);
                        } else {
                            return Fn_7100B50434(self, a1);
                        }
                    }
                } else {
                    if (v0 == 0xC4FEFAA7u) {
                        u32 v3 = (u32)self->mUnk1C;
                        u32 t5 = (u32)(v3 & 0xF8u);
                        u64 m2;
                        if (t5 != 0xD8u) {
                            m2 = (u64)(u64)self;
                        } else {
                            u64 r2 = Fn_7100721B24(self, a1, 0.0f);
                            u32 v4 = (u32)self->mUnkA4;
                            u32 t6 = (u32)(v4 & 0xC0u);
                            u32 t7 = (u32)(t6 | 0x1u);
                            self->mUnkA4 = (u8)t7;
                            m2 = r2;
                        }
                        return m2;
                    } else {
                        if (v0 != 0xE5284D10u) {
                            return Fn_710042FD18(self);
                        } else {
                            u32 v5 = (u32)self->mUnk1C;
                            u32 t8 = (u32)(v5 & 0xF8u);
                            if (!(t8 != 0xD8u)) {
                                u32 v6 = (u32)self->mUnkA4;
                                u32 t9 = (u32)(v6 & 0xC0u);
                                u32 t10 = (u32)(t9 | 0x1u);
                                self->mUnkA4 = (u8)t10;
                            }
                            return (u64)(u64)self;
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
                    u32 v7 = (u32)self->mUnk1C;
                    u32 t11 = (u32)(v7 & 0xF8u);
                    if (t11 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        u32 v8 = (u32)self->mUnkA4;
                        u32 t12 = (u32)(v8 | 0x40u);
                        self->mUnkA4 = (u8)t12;
                        return Fn_710057C134(self);
                    }
                }
            }
        } else {
            if ((s32)v0 <= (s32)0x5641302Du) {
                if ((s32)v0 > (s32)0x49434D4Fu) {
                    if (v0 == 0x49434D50u) {
                        return Fn_Node55868C_ClearPending(self);
                    } else {
                        if (v0 != 0x49435456u) {
                            return Fn_710042FD18(self);
                        } else {
                            return Fn_71005072C4(self);
                        }
                    }
                } else {
                    if (v0 == 0x41434D50u) {
                        return Fn_ActivateObject3C29A0(self);
                    } else {
                        if (v0 != 0x41435456u) {
                            return Fn_710042FD18(self);
                        } else {
                            return Fn_7100507A34(self);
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
                            u32 v9 = (u32)self->mUnk1C;
                            u32 t13 = (u32)(v9 & 0xF8u);
                            if (!(t13 != 0xD8u)) {
                                u32 v10 = (u32)self->mUnkA4;
                                u32 t14 = (u32)(v10 & 0xC0u);
                                self->mUnkA4 = (u8)t14;
                            }
                            return (u64)(u64)self;
                        }
                    }
                } else {
                    u32 v11 = (u32)self->mUnk1C;
                    u32 t15 = (u32)(v11 & 0xF8u);
                    if (t15 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        u32 v12 = (u32)self->mUnkA4;
                        u32 t16 = (u32)(v12 & 0xFFFFFFBFu);
                        self->mUnkA4 = (u8)t16;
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
            u64 v14 = At<u64>((void*)v13, 0x0);
            u64 v15 = At<u64>((void*)v14, 0x8);
            u64 r16 = ((u64 (*)(u64, void*))v15)(v13, (u8*)self + 0x40);
            m7 = r16;
        }
        self->mUnk48 = 0x0;
        return m7;
    }
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100B27148(void*, u64) __asm__("Fn_7100B27148");
u64 Fn_7100B27208(void*, u64, u64) __asm__("Fn_7100B27208");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB26F84 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0xA3];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x54];
    u32 mUnk118;  // 0x118
    u8 mPad11C[0xA];
    u16 mUnk126;  // 0x126
    u8 mPad128[0x4];
    u8 mUnk12C;  // 0x12C
    u8 mUnk12D;  // 0x12D
};

u64 InitB26F84(ObjB26F84* self, u64 a1, u8* a2);

// 0x7100B26F84
u64 InitB26F84(ObjB26F84* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x49434D4Fu) {
        if ((s32)v0 <= (s32)0x5844454Bu) {
            if (v0 == 0x49434D50u) {
                return Fn_Node55868C_ClearPending(self);
            } else {
                if (v0 == 0x49435456u) {
                    return Fn_71005072C4(self);
                } else {
                    if (v0 != 0x4D110A44u) {
                        return Fn_710042FD18();
                    } else {
                        u32 v1 = (u32)self->mUnk1C;
                        u32 t0 = (u32)(v1 & 0xF8u);
                        if (t0 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            u32 v2 = self->mUnkC0;
                            u32 t1 = (u32)(v2 | 0x8u);
                            if (t1 != 0x8u) {
                                return (u64)(u64)self;
                            } else {
                                self->mUnk118 = 0x0;
                                self->mUnk126 = 0x101;
                                return (u64)(u64)self;
                            }
                        }
                    }
                }
            }
        } else {
            if (v0 != 0x5844454Cu) {
                return Fn_710042FD18();
            } else {
                return Fn_7100B27148(self, a1);
            }
        }
    } else {
        if ((s32)v0 > (s32)0x3134BCE3u) {
            if ((s32)v0 <= (s32)0x41435455u) {
                if (v0 == 0x3134BCE4u) {
                    self->mUnk12C = 0x1;
                    return (u64)(u64)self;
                } else {
                    if (v0 == 0x37A409BCu) {
                        u32 v3 = (u32)self->mUnk1C;
                        u32 t2 = (u32)(v3 & 0xF8u);
                        if (t2 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            return Fn_7100B27208(self, a1, 0x3);
                        }
                    } else {
                        if (v0 != 0x41434D50u) {
                            return Fn_710042FD18();
                        } else {
                            return Fn_ActivateObject3C29A0(self);
                        }
                    }
                }
            } else {
                if (v0 != 0x4174AAC7u) {
                    if (v0 != 0x41435456u) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_7100507A34(self);
                    }
                } else {
                    u32 v4 = (u32)self->mUnk1C;
                    u32 t3 = (u32)(v4 & 0xF8u);
                    if (t3 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        return Fn_7100B27208(self, a1, 0x2);
                    }
                }
            }
        } else {
            if (v0 != 0xB8E43DFFu) {
                if (v0 == 0x88546902u) {
                    u32 v5 = (u32)self->mUnk1C;
                    u32 t4 = (u32)(v5 & 0xF8u);
                    if (t4 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        return Fn_7100B27208(self, a1, 0x1);
                    }
                } else {
                    if (v0 != 0xAEAE0E32u) {
                        return Fn_710042FD18();
                    } else {
                        self->mUnk12D = 0x1;
                        return (u64)(u64)self;
                    }
                }
            } else {
                u32 v6 = (u32)self->mUnk1C;
                u32 t5 = (u32)(v6 & 0xF8u);
                if (t5 != 0xD8u) {
                    return (u64)(u64)self;
                } else {
                    return Fn_7100B27208(self, a1, 0x0);
                }
            }
        }
    }
}

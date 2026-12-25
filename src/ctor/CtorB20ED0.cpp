// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100B210B0(void*, u64) __asm__("Fn_7100B210B0");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB20ED0 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0xAB];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x10];
    u8 mUnkDC;  // 0xDC
};

u64 InitB20ED0(ObjB20ED0* self, u64 a1, u8* a2);

// 0x7100B20ED0
u64 InitB20ED0(ObjB20ED0* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x49435455u) {
        if (v0 != 0x5844454Cu) {
            if (v0 == 0x49435456u) {
                return Fn_71005072C4(self);  // cold
            } else {
                if (v0 != 0x4AEB52CAu) {
                    return Fn_710042FD18();  // cold
                } else {
                    u32 v1 = (u32)self->mUnk1C;
                    u32 t0 = (u32)(v1 & 0xF8u);
                    if (t0 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        self->mUnkC8 = 0x0;
                        return (u64)(u64)self;
                    }
                }
            }
        } else {
            return Fn_7100B210B0(self, a1);
        }
    } else {
        if ((s32)v0 > (s32)0x41434D4Fu) {
            if (v0 == 0x41434D50u) {
                return Fn_ActivateObject3C29A0(self);
            } else {
                if (v0 != 0x49434D50u) {
                    if (v0 != 0x41435456u) {  // cold
                        return Fn_710042FD18();  // cold
                    } else {
                        return Fn_7100507A34(self);  // cold
                    }
                } else {
                    return Fn_Node55868C_ClearPending(self);
                }
            }
        } else {
            if ((s32)v0 > (s32)0xABA5F5BDu) {
                if (v0 == 0xABA5F5BEu) {
                    u32 v2 = (u32)self->mUnk1C;  // cold
                    u32 t1 = (u32)(v2 & 0xF8u);  // cold
                    if (!(t1 != 0xD8u)) {  // cold
                        u32 v3 = (u32)self->mUnkDC;  // cold
                        u32 t2 = (u32)(v3 & 0xFFFFFFBFu);  // cold
                        self->mUnkDC = (u8)t2;  // cold
                    }
                    return (u64)(u64)self;  // cold
                } else {
                    if (v0 == 0xD2E5CF42u) {
                        u32 v4 = (u32)self->mUnk1C;  // cold
                        u32 t3 = (u32)(v4 & 0xF8u);  // cold
                        if (!(t3 != 0xD8u)) {  // cold
                            u32 v5 = (u32)self->mUnkDC;  // cold
                            u32 t4 = (u32)(v5 & 0x3Fu);  // cold
                            u32 t5 = (u32)(v5 & 0xC0u);  // cold
                            u32 t6 = (u32)((t4 != 0x1u) ? 1 : 0);  // cold
                            u32 t7 = (u32)(t5 | t6);  // cold
                            self->mUnkDC = (u8)t7;  // cold
                        }
                        return (u64)(u64)self;  // cold
                    } else {
                        if (v0 != 0xF4AE6A33u) {
                            return Fn_710042FD18();  // cold
                        } else {
                            u32 v6 = (u32)self->mUnk1C;
                            u32 t8 = (u32)(v6 & 0xF8u);
                            if (!(t8 != 0xD8u)) {
                                u32 v7 = (u32)self->mUnkDC;
                                u32 t9 = (u32)(v7 & 0xC0u);
                                self->mUnkDC = (u8)t9;
                            }
                            return (u64)(u64)self;
                        }
                    }
                }
            } else {
                if (v0 == 0x838333ACu) {
                    u32 v8 = (u32)self->mUnk1C;
                    u32 t10 = (u32)(v8 & 0xF8u);
                    if (!(t10 != 0xD8u)) {
                        self->mUnkC8 = 0x0;
                        u32 v9 = (u32)self->mUnkDC;
                        u32 t11 = (u32)(v9 | 0x40u);
                        self->mUnkDC = (u8)t11;
                    }
                    return (u64)(u64)self;
                } else {
                    if (v0 == 0x88A46462u) {
                        u32 v10 = (u32)self->mUnk1C;
                        u32 t12 = (u32)(v10 & 0xF8u);
                        if (!(t12 != 0xD8u)) {
                            u32 v11 = (u32)self->mUnkDC;
                            u32 t13 = (u32)(v11 | 0x40u);
                            self->mUnkDC = (u8)t13;
                        }
                        return (u64)(u64)self;
                    } else {
                        if (v0 != 0xA1CF902Fu) {
                            return Fn_710042FD18();  // cold
                        } else {
                            u32 v12 = (u32)self->mUnk1C;
                            u32 t14 = (u32)(v12 & 0xF8u);
                            if (!(t14 != 0xD8u)) {
                                u32 v13 = (u32)self->mUnkDC;
                                u32 t15 = (u32)(v13 & 0xC0u);
                                u32 t16 = (u32)(t15 | 0x1u);
                                self->mUnkDC = (u8)t16;
                            }
                            return (u64)(u64)self;
                        }
                    }
                }
            }
        }
    }
}

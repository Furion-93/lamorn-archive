// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100916510(void*, u64) __asm__("Fn_7100916510");
u64 Fn_7100916570(void*, u64, u32) __asm__("Fn_7100916570");
u64 Fn_7100916814(void*) __asm__("Fn_7100916814");
u64 Fn_7100916984(void*, u64, void*) __asm__("Fn_7100916984");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
u64 Fn_DamageResponses_Use(void*, void*) __asm__("_ZN15DamageResponses3UseEPKj");

struct Obj9163A4 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x86B];
    u32 mUnk888;  // 0x888
    u32 mUnk88C;  // 0x88C
    u8 mPad890[0x644];
    u32 mUnkED4;  // 0xED4
    u8 mPadED8[0x1C];
    u32 mUnkEF4;  // 0xEF4
    u8 mPadEF8[0x4];
    u8 mUnkEFC;  // 0xEFC
};

u64 Init9163A4(Obj9163A4* self, u64 a1, u8* a2);

// 0x71009163A4
u64 Init9163A4(Obj9163A4* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x41434D4Fu) {
        if ((s32)v0 <= (s32)0x49435455u) {
            if (v0 == 0x41434D50u) {
                return Fn_ActivateObject3C29A0(self);
            } else {
                if (v0 != 0x49434D50u) {
                    if (v0 != 0x41435456u) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_7100507A34(self);
                    }
                } else {
                    return Fn_Node55868C_ClearPending(self);
                }
            }
        } else {
            if (v0 != 0x5844454Cu) {
                if (v0 == 0x49435456u) {
                    return Fn_71005072C4(self);
                } else {
                    if (v0 != 0x5F310478u) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_7100916984(self, a1, a2);
                    }
                }
            } else {
                return Fn_7100916814(self);
            }
        }
    } else {
        if ((s32)v0 <= (s32)0xA752BADu) {
            if (v0 == 0xA2F3E4A8u) {
                u32 v1 = (u32)self->mUnk1C;
                u32 t0 = (u32)(v1 & 0xF8u);
                if (!(t0 != 0xD8u)) {
                    u32 v2 = self->mUnk88C;
                    self->mUnk888 = v2;
                }
                return (u64)(u64)self;
            } else {
                if (v0 == 0xB82AA680u) {
                    u32 v3 = (u32)self->mUnk1C;
                    u32 t1 = (u32)(v3 & 0xF8u);
                    if (t1 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        self->mUnkED4 = 0x0;
                        self->mUnkEFC = 0x0;
                        self->mUnkEF4 = 0x4;
                        return Fn_7100916570(self, a1, 0x0);
                    }
                } else {
                    if (v0 != 0xBBC8821Bu) {
                        return Fn_710042FD18();
                    } else {
                        u32 v4 = (u32)self->mUnk1C;
                        u32 t2 = (u32)(v4 & 0xF8u);
                        if (t2 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            u64 v5 = At<u64>(a2, 0x48);
                            return Fn_DamageResponses_Use((u8*)self + 0x3F8, (u8*)v5 + 0x8);
                        }
                    }
                }
            }
        } else {
            if (v0 != 0xA752BAEu) {
                return Fn_710042FD18();
            } else {
                u32 v6 = (u32)self->mUnk1C;
                u32 t3 = (u32)(v6 & 0xF8u);
                if (t3 != 0xD8u) {
                    return (u64)(u64)self;
                } else {
                    return Fn_7100916510(self, a1);
                }
            }
        }
    }
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u32 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u32 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u32 Fn_7100AC2E5C(void*, u64) __asm__("Fn_7100AC2E5C");
u32 Fn_7100F8FE28(void*, u64) __asm__("Fn_7100F8FE28");
u32 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_FinishAudioSlot(void*) __asm__("_Z15FinishAudioSlotPKj");
u32 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjAC2C74 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u8 mPad90[0x28];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0xD];
    u8 mUnkC9;  // 0xC9
    u8 mUnkCA;  // 0xCA
};

u32 InitAC2C74(ObjAC2C74* self, u64 a1, u8* a2);

// 0x7100AC2C74
u32 InitAC2C74(ObjAC2C74* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0x41434D4Fu) {
            if ((s32)v0 <= (s32)0x49434D4Fu) {
                if (v0 == 0x41434D50u) {
                    return Fn_ActivateObject3C29A0(self);
                } else {
                    if (v0 != 0x41435456u) {
                        return Fn_710042FD18(self);
                    } else {
                        return Fn_7100507A34(self);
                    }
                }
            } else {
                if (v0 != 0x49434D50u) {
                    if (v0 != 0x49435456u) {
                        return Fn_710042FD18(self);
                    } else {
                        return Fn_71005072C4(self);
                    }
                } else {
                    return Fn_Node55868C_ClearPending(self);
                }
            }
        } else {
            if (v0 != 0x8EDD6817u) {
                if (v0 != 0xE89B4FCFu) {
                    if (v0 != 0x82A51659u) {
                        return Fn_710042FD18(self);
                    } else {
                        u32 v1 = (u32)self->mUnk1C;
                        u32 t0 = (u32)(v1 & 0xF8u);
                        if (t0 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            self->mUnkCA = 0x1;
                            u32 v2 = (u32)self->mUnkC9;
                            if (v2 != 0) {
                                return (u64)(u64)self;
                            } else {
                                return Fn_7100F8FE28(self, a1);
                            }
                        }
                    }
                } else {
                    u32 v3 = (u32)self->mUnk1C;
                    u32 t1 = (u32)(v3 & 0xF8u);
                    if (!(t1 != 0xD8u)) {
                        self->mUnkCA = 0x0;
                    }
                    return (u64)(u64)self;
                }
            } else {
                u32 v4 = (u32)self->mUnk1C;
                u32 t2 = (u32)(v4 & 0xF8u);
                if (t2 != 0xD8u) {
                    return (u64)(u64)self;
                } else {
                    return Fn_7100AC2E5C(self, a1);
                }
            }
        }
    } else {
        u64 v5 = self->mUnk48;
        if (!(v5 == 0)) {
            u64 v6 = At<u64>((void*)v5, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x8);
            ((void (*)(u64, void*))v7)(v5, (u8*)self + 0x40);
        }
        u64 v8 = self->mUnk80;
        self->mUnk48 = 0x0;
        if (v8 != 0) {
            self->mUnk80 = 0x0;
            u64 v9 = At<u64>((void*)v8, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x8);
            ((void (*)(u64))v10)(v8);
        }
        u64 v11 = self->mUnk88;
        u64 m4;
        if (v11 != 0) {
            self->mUnk88 = 0x0;
            u64 v12 = At<u64>((void*)v11, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x8);
            u64 r11 = ((u64 (*)(u64))v13)(v11);
            m4 = r11;
        } else {
            m4 = v11;
        }
        u32 v14 = self->mUnkB8;
        u64 m6;
        if ((u32)(v14 + 0x1u) == 0) {
            m6 = m4;
        } else {
            u64 r12 = Fn_FinishAudioSlot((u8*)self + 0xB8);
            self->mUnkB8 = 0xFFFFFFFF;
            m6 = r12;
        }
        return m6;
    }
}

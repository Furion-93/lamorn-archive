// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_710082AD0C(void*, u64, u64, void*) __asm__("Fn_710082AD0C");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj82AB88 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x20];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
};

u64 Init82AB88(Obj82AB88* self, u64 a1, u8* a2);

// 0x710082AB88
u64 Init82AB88(Obj82AB88* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 <= (s32)0x49434D4Fu) {
            if ((s32)v0 > (s32)0x41434D4Fu) {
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
                if (v0 != 0xEB6CC763u) {
                    if (v0 != 0x91C18875u) {
                        return Fn_710042FD18(self);
                    } else {
                        u64 v1 = self->mUnk10;
                        return Fn_710082AD0C(self, a1, 0x0, (u8*)v1 + 0x10);
                    }
                } else {
                    u64 v2 = self->mUnk10;
                    return Fn_710082AD0C(self, a1, 0x4, (u8*)v2 + 0x10);
                }
            }
        } else {
            if (v0 != 0x7B5CD132u) {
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
                u64 v3 = self->mUnk10;
                return Fn_710082AD0C(self, a1, 0x2, (u8*)v3 + 0x10);
            }
        }
    } else {
        u64 v4 = self->mUnk38;
        if (v4 != 0) {
            self->mUnk38 = 0x0;
            u64 v5 = At<u64>((void*)v4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x8);
            ((void (*)(u64))v6)(v4);
        }
        u64 v7 = self->mUnk48;
        u64 m2;
        if (v7 == 0) {
            m2 = v7;
        } else {
            u64 v8 = At<u64>((void*)v7, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x8);
            u64 r11 = ((u64 (*)(u64, void*))v9)(v7, (u8*)self + 0x40);
            m2 = r11;
        }
        self->mUnk48 = 0x0;
        return m2;
    }
}

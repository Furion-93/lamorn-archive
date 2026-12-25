// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_71006E06F4(void*) __asm__("Fn_71006E06F4");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj6E058C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u8 mUnk80;  // 0x80
    u8 mPad81[0xB];
    u32 mUnk8C;  // 0x8C
    u32 mUnk90;  // 0x90
};

u64 Init6E058C(Obj6E058C* self, u64 a1, u8* a2);

// 0x71006E058C
u64 Init6E058C(Obj6E058C* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0xCD0EF976u) {
        if (v0 != 0xCCAA6CF0u) {
            return Fn_710042FD18(self);
        } else {
            self->mUnk90 = 0x0;
            self->mUnk80 = 0x1;
            u64 v1 = self->mUnk20;
            u64 v2 = At<u64>((void*)v1, 0x38);
            u32 v3 = At<u32>((void*)v2, 0x44);
            u64 v4 = At<u64>((void*)v2, 0x3C);
            At<u64>(self, 0x84) = v4;
            self->mUnk8C = v3;
            return Fn_71006E06F4(self);
        }
    } else {
        if ((s32)v0 > (s32)0x41435455u) {
            if ((s32)v0 <= (s32)0x5844454Bu) {
                if (v0 == 0x41435456u) {
                    return Fn_7100507A34(self);
                } else {
                    if (v0 == 0x49434D50u) {
                        return Fn_Node55868C_ClearPending(self);
                    } else {
                        if (v0 != 0x49435456u) {
                            return Fn_710042FD18(self);
                        } else {
                            return Fn_71005072C4(self);
                        }
                    }
                }
            } else {
                if (v0 != 0x5844454Cu) {
                    return Fn_710042FD18(self);
                } else {
                    u64 v5 = self->mUnk48;
                    u64 m0;
                    if (v5 == 0) {
                        m0 = v5;
                    } else {
                        u64 v6 = At<u64>((void*)v5, 0x0);
                        u64 v7 = At<u64>((void*)v6, 0x8);
                        u64 r7 = ((u64 (*)(u64, void*))v7)(v5, (u8*)self + 0x40);
                        m0 = r7;
                    }
                    self->mUnk48 = 0x0;
                    return m0;
                }
            }
        } else {
            if (v0 != 0xCD0EF977u) {
                if (v0 != 0x41434D50u) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_ActivateObject3C29A0(self);
                }
            } else {
                self->mUnk80 = 0x0;
                return Fn_71006E06F4(self);
            }
        }
    }
}

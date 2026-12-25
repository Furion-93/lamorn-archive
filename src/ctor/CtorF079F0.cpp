// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100F08008(void*, u64) __asm__("Fn_7100F08008");
u64 Fn_7100F0818C(void*, u64) __asm__("Fn_7100F0818C");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjF079F0 {
    u8 mPad0[0xC8];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x30];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u32 mUnk110;  // 0x110
    u8 mUnk114;  // 0x114
};

u64 InitF079F0(ObjF079F0* self, u64 a1, u8* a2);

// 0x7100F079F0
u64 InitF079F0(ObjF079F0* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x49434D4Fu) {
        if ((s32)v0 > (s32)0x5844454Bu) {
            if (v0 == 0x5844454Cu) {
                u64 v1 = self->mUnkC8;
                u64 m0;
                if (v1 == 0) {
                    m0 = v1;
                } else {
                    u64 v2 = At<u64>((void*)v1, 0x0);
                    u64 v3 = At<u64>((void*)v2, 0x8);
                    u64 r0 = ((u64 (*)(u64, void*))v3)(v1, (u8*)self + 0xC0);
                    m0 = r0;
                }
                self->mUnkC8 = 0x0;
                return m0;
            } else {
                if (v0 != 0x6554D6F4u) {
                    return Fn_710042FD18(self);
                } else {
                    self->mUnk114 = 0x0;
                    return Fn_7100F0818C(self, a1);
                }
            }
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
            if (v0 == 0xBF2CB9A7u) {
                self->mUnk114 = 0x1;
                return Fn_7100F0818C(self, a1);
            } else {
                if (v0 != 0x2DD0C697u) {
                    return Fn_710042FD18(self);
                } else {
                    u64 v4 = At<u64>(a2, 0x48);
                    u64 v5 = At<u64>((void*)v4, 0x8);
                    u64 v6 = At<u64>((void*)v4, 0x10);
                    u32 v7 = At<u32>((void*)v4, 0x18);
                    self->mUnk110 = v7;
                    self->mUnk100 = v5;
                    self->mUnk108 = v6;
                    return Fn_7100F08008(self, a1);
                }
            }
        }
    }
}

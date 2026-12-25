// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_710050B69C(u64, u64, void*, u64, void*) __asm__("Fn_710050B69C");
u64 Fn_7100AD79DC(void*, u64, void*, u64) __asm__("Fn_7100AD79DC");
u64 Fn_7100AD7C0C(void*, u64, void*, u64) __asm__("Fn_7100AD7C0C");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjAD78D8 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 GetAD78D8(ObjAD78D8* self, u64 a1, u8* a2);

// 0x7100AD78D8
u64 GetAD78D8(ObjAD78D8* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x41434D4Fu) {
        if ((s32)v0 <= (s32)0x49435455u) {
            if (v0 == 0x41434D50u) {
                return Fn_ActivateObject3C29A0(self);
            } else {
                if (v0 == 0x41435456u) {
                    return Fn_7100507A34(self);
                } else {
                    if (v0 != 0x49434D50u) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_Node55868C_ClearPending(self);
                    }
                }
            }
        } else {
            if (v0 != 0x5844454Cu) {
                if (v0 != 0x49435456u) {
                    return Fn_710042FD18();
                } else {
                    return Fn_71005072C4(self);
                }
            } else {
                return (u64)(u64)self;
            }
        }
    } else {
        if (v0 != 0xF375AF0Fu) {
            if (v0 != 0x1F0BF742u) {
                if (v0 != 0xE39DFD33u) {
                    return Fn_710042FD18();
                } else {
                    u64 v1 = At<u64>(a2, 0x48);
                    return Fn_7100AD7C0C(self, a1, a2, v1);
                }
            } else {
                u64 v2 = At<u64>(a2, 0x48);
                return Fn_7100AD79DC(self, a1, a2, v2);
            }
        } else {
            u32 v3 = (u32)self->mUnk1C;
            u32 t0 = (u32)(v3 & 0xF8u);
            if (t0 != 0xD8u) {
                return (u64)(u64)self;
            } else {
                u64 v4 = self->mUnk20;
                u64 v5 = At<u64>(a2, 0x48);
                u64 v6 = self->mUnk30;
                u64 v7 = At<u64>((void*)v4, 0x90);
                u32 v8 = At<u32>((void*)v5, 0x8);
                return Fn_710050B69C(v7, a1, (u8*)v6 + 0x8, (u64)v8, (u8*)a2 + 0x8);
            }
        }
    }
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100ABB400(void*, void*, u64) __asm__("Fn_7100ABB400");
u64 Fn_7100ABB488(void*, void*, void*) __asm__("Fn_7100ABB488");
u64 Fn_7100ABB524(void*, void*, void*) __asm__("Fn_7100ABB524");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjABB254 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
};

u64 InitABB254(ObjABB254* self, u8* a1, u8* a2);

// 0x7100ABB254
u64 InitABB254(ObjABB254* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0xA0C524B0u) {
            if ((s32)v0 <= (s32)0x41434D4Fu) {
                if (v0 != 0xA0C524B1u) {
                    if (v0 != 0xDC290552u) {
                        return Fn_710042FD18(self);
                    } else {
                        return Fn_7100ABB524(self, a1, a2);
                    }
                } else {
                    return Fn_7100ABB488(self, a1, a2);
                }
            } else {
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
            }
        } else {
            if (v0 != 0x839890E2u) {
                return Fn_710042FD18(self);
            } else {
                u32 v1 = (u32)self->mUnk1C;
                u32 t0 = (u32)(v1 & 0xF8u);
                if (t0 != 0xD8u) {
                    return (u64)(u64)self;
                } else {
                    u64 t1 = (u64)(a1) + 0x6F0268ull;
                    u64 v2 = At<u64>((void*)t1, 0x0);
                    u64 v3 = At<u64>((void*)v2, 0x20);
                    if (v3 == 0) {
                        return (u64)(u64)self;
                    } else {
                        return Fn_7100ABB400(self, a1, v3);
                    }
                }
            }
        }
    } else {
        u64 v4 = self->mUnk48;
        if (!(v4 == 0)) {
            u64 v5 = At<u64>((void*)v4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x8);
            ((void (*)(u64, void*))v6)(v4, (u8*)self + 0x40);
        }
        u64 v7 = self->mUnk88;
        self->mUnk48 = 0x0;
        u64 m2;
        if (v7 == 0) {
            m2 = v7;
        } else {
            u64 v8 = At<u64>((void*)v7, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x8);
            u64 r12 = ((u64 (*)(u64, void*))v9)(v7, (u8*)self + 0x80);
            m2 = r12;
        }
        self->mUnk88 = 0x0;
        return m2;
    }
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*, u64) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*, u64) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, u64) __asm__("Fn_7100507A34");
u64 Fn_71006CD2FC(void*, u64) __asm__("Fn_71006CD2FC");
u64 Fn_71009AFC3C(void*, u64, void*) __asm__("Fn_71009AFC3C");
u64 Fn_71009AFCE8(void*, u64) __asm__("Fn_71009AFCE8");
u64 Fn_71009B0078(void*, u64, u64) __asm__("Fn_71009B0078");
u64 Fn_ActivateObject3C29A0(void*, u64) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*, u64) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj9AFA40 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x18E];
    u8 mUnk1DE;  // 0x1DE
    u8 mPad1DF[0x1];
    u8 mUnk1E0;  // 0x1E0
};

void Init9AFA40(Obj9AFA40* self, u64 a1, u8* a2);

// 0x71009AFA40
void Init9AFA40(Obj9AFA40* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0xF2EEBAF5u) {
        if ((s32)v0 > (s32)0x232DB00Cu) {
            if ((s32)v0 <= (s32)0x49435455u) {
                if ((s32)v0 > (s32)0x41435455u) {
                    if (v0 == 0x41435456u) {
                        Fn_7100507A34(self, a1);
                        return;
                    } else {
                        if (v0 != 0x49434D50u) {
                            Fn_710042FD18(self, a1);
                            return;
                        } else {
                            Fn_Node55868C_ClearPending(self, a1);
                            return;
                        }
                    }
                } else {
                    if (v0 == 0x232DB00Du) {
                        u64 v1 = At<u64>(a2, 0x48);
                        Fn_71009B0078(self, a1, v1);
                        return;
                    } else {
                        if (v0 != 0x41434D50u) {
                            Fn_710042FD18(self, a1);
                            return;
                        } else {
                            Fn_ActivateObject3C29A0(self, a1);
                            return;
                        }
                    }
                }
            } else {
                if (v0 != 0x5844454Cu) {
                    if (v0 == 0x49435456u) {
                        Fn_71005072C4(self, a1);
                        return;
                    } else {
                        if (v0 != 0x7C66C860u) {
                            Fn_710042FD18(self, a1);
                            return;
                        } else {
                            u32 v2 = (u32)self->mUnk1C;
                            u32 t0 = (u32)(v2 & 0xF8u);
                            if (!(t0 != 0xD8u)) {
                                self->mUnk1E0 = 0x1;
                            }
                            return;
                        }
                    }
                } else {
                    u64 v3 = self->mUnk48;
                    if (!(v3 == 0)) {
                        u64 v4 = At<u64>((void*)v3, 0x0);
                        u64 v5 = At<u64>((void*)v4, 0x8);
                        ((void (*)(u64, void*))v5)(v3, (u8*)self + 0x40);
                    }
                    self->mUnk48 = 0x0;
                    Fn_71006CD2FC(self, a1);
                    return;
                }
            }
        } else {
            if (v0 != 0x9C92627Fu) {
                if (v0 != 0x138053E2u) {
                    Fn_710042FD18(self, a1);
                    return;
                } else {
                    u32 v6 = (u32)self->mUnk1C;
                    u32 t1 = (u32)(v6 & 0xF8u);
                    if (!(t1 != 0xD8u)) {
                        self->mUnk1DE = 0x1;
                    }
                    return;
                }
            } else {
                Fn_71009AFCE8(self, a1);
                return;
            }
        }
    } else {
        Fn_71009AFC3C(self, a1, a2);
        return;
    }
}

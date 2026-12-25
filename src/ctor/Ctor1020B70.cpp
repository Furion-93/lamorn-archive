// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7101021D98(void*) __asm__("Fn_7101021D98");
u64 Fn_7101021DC8(void*, u64) __asm__("Fn_7101021DC8");
u64 Fn_7101021E10(void*, u64, u64, u64) __asm__("Fn_7101021E10");
u64 Fn_7101021E8C(void*, u64, u64, u64) __asm__("Fn_7101021E8C");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj1020B70 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0xBA];
    u8 mUnk10A;  // 0x10A
};

void Init1020B70(Obj1020B70* self, u64 a1, u8* a2);

// 0x7101020B70
void Init1020B70(Obj1020B70* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x41434D4Fu) {
        if ((s32)v0 > (s32)0x49435455u) {
            if (v0 == 0x49435456u) {
                Fn_71005072C4(self);
                return;
            } else {
                if (v0 == 0x4EDC2823u) {
                    u32 v1 = At<u32>(a2, 0x8);
                    Fn_7101021E10(self, a1, (u64)v1, 0x1);
                    return;
                } else {
                    if (v0 != 0x5844454Cu) {
                        Fn_710042FD18(self);
                        return;
                    } else {
                        u64 v2 = self->mUnk48;
                        if (!(v2 == 0)) {
                            u64 v3 = At<u64>((void*)v2, 0x0);
                            u64 v4 = At<u64>((void*)v3, 0x8);
                            ((void (*)(u64, void*))v4)(v2, (u8*)self + 0x40);
                        }
                        self->mUnk48 = 0x0;
                        Fn_7101021D98(self);
                        return;
                    }
                }
            }
        } else {
            if (v0 == 0x41434D50u) {
                Fn_ActivateObject3C29A0(self);
                return;
            } else {
                if (v0 == 0x41435456u) {
                    Fn_7100507A34(self);
                    return;
                } else {
                    if (v0 != 0x49434D50u) {
                        Fn_710042FD18(self);
                        return;
                    } else {
                        Fn_Node55868C_ClearPending(self);
                        return;
                    }
                }
            }
        }
    } else {
        if ((s32)v0 > (s32)0xF61F10FFu) {
            if (v0 == 0xF61F1100u) {
                self->mUnk10A = 0x1;
                return;
            } else {
                if (v0 == 0xF7777802u) {
                    self->mUnk10A = 0x0;
                    return;
                } else {
                    if (v0 != 0x7FE878Du) {
                        Fn_710042FD18(self);
                        return;
                    } else {
                        Fn_7101021DC8(self, a1);
                        return;
                    }
                }
            }
        } else {
            if (v0 == 0xCB8C8DE4u) {
                u32 v5 = At<u32>(a2, 0x8);
                Fn_7101021E8C(self, a1, (u64)v5, 0xFFFFFFFF);
                return;
            } else {
                if (v0 == 0xE27331F2u) {
                    u32 v6 = At<u32>(a2, 0x8);
                    Fn_7101021E10(self, a1, (u64)v6, 0xFFFFFFFF);
                    return;
                } else {
                    if (v0 != 0xF317A9ACu) {
                        Fn_710042FD18(self);
                        return;
                    } else {
                        u32 v7 = At<u32>(a2, 0x8);
                        Fn_7101021E8C(self, a1, (u64)v7, 0x1);
                        return;
                    }
                }
            }
        }
    }
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
u64 Fn_7101003A40(void*, void*) __asm__("Fn_7101003A40");
u64 Fn_7101003A78(void*, void*) __asm__("Fn_7101003A78");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj100393C {
    u8 mData[1];
};

void Get100393C(Obj100393C* self, u8* a1, u8* a2);

// 0x710100393C
void Get100393C(Obj100393C* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x41435455u) {
        if ((s32)v0 > (s32)0x49435455u) {
            if (v0 == 0x49435456u) {
                Fn_71005072C4(self);
                return;
            } else {
                if (v0 != 0x5844454Cu) {
                    Fn_710042FD18(self);
                    return;
                } else {
                    return;
                }
            }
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
    } else {
        if ((s32)v0 > (s32)0x1A049267u) {
            if (v0 == 0x1A049268u) {
                Fn_7101003A40(self, a1);
                return;
            } else {
                if (v0 != 0x41434D50u) {
                    Fn_710042FD18(self);
                    return;
                } else {
                    Fn_ActivateObject3C29A0(self);
                    return;
                }
            }
        } else {
            if (v0 == 0x8E9573A8u) {
                Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);
                return;
            } else {
                if (v0 != 0xB2121559u) {
                    Fn_710042FD18(self);
                    return;
                } else {
                    Fn_7101003A78(self, a1);
                    return;
                }
            }
        }
    }
}

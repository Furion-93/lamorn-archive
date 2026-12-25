// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100900158(void*, u64, u64) __asm__("Fn_7100900158");
u64 Fn_7100900184(void*, u64) __asm__("Fn_7100900184");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Invoke69D91C(void*, u64) __asm__("_Z12Invoke69D91CP18DelegateList8ADC54Pv");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj900054 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x9C];
    u8 mUnkD4;  // 0xD4
    u8 mPadD5[0x3];
    u32 mUnkD8;  // 0xD8
};

void Init900054(Obj900054* self, u64 a1, u8* a2);

// 0x7100900054
void Init900054(Obj900054* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x49435455u) {
        if (v0 != 0x6B6B4FEBu) {
            if (v0 != 0x5844454Cu) {
                if (v0 != 0x49435456u) {
                    Fn_710042FD18();
                    return;
                } else {
                    Fn_71005072C4(self);
                    return;
                }
            } else {
                Fn_7100900184(self, a1);
                return;
            }
        } else {
            self->mUnkD4 = 0x0;
            return;
        }
    } else {
        if ((s32)v0 <= (s32)0x41434D4Fu) {
            if (v0 != 0xC6922D16u) {
                if (v0 != 0xC18D9B77u) {
                    Fn_710042FD18();
                    return;
                } else {
                    self->mUnkD4 = 0x1;
                    u64 v1 = self->mUnk30;
                    u32 v2 = (u32)At<u8>((void*)v1, 0x2C);
                    if (v2 == 0) {
                        return;
                    } else {
                        u32 v3 = At<u32>((void*)v1, 0x18);
                        if ((s32)v3 < (s32)0x1u) {
                            return;
                        } else {
                            self->mUnkD8 = 0x0;
                            Fn_Invoke69D91C((u8*)self + 0x78, a1);
                            return;
                        }
                    }
                }
            } else {
                u64 v4 = At<u64>(a2, 0x48);
                self->mUnkD4 = 0x1;
                u32 v5 = At<u32>((void*)v4, 0x8);
                Fn_7100900158(self, a1, (u64)v5);
                return;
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
                        Fn_710042FD18();
                        return;
                    } else {
                        Fn_Node55868C_ClearPending(self);
                        return;
                    }
                }
            }
        }
    }
}

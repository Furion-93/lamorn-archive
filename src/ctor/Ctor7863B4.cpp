// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_71007864B8(void*, u64, void*, void*) __asm__("Fn_71007864B8");
u64 Fn_7100786544(void*, u64, void*) __asm__("Fn_7100786544");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj7863B4 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
};

void Get7863B4(Obj7863B4* self, u64 a1, u8* a2);

// 0x71007863B4
void Get7863B4(Obj7863B4* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x4286C939u) {
        if ((s32)v0 > (s32)0xF36C35A5u) {
            if (v0 == 0xF36C35A6u) {
                return;
            } else {
                if (v0 == 0x41434D50u) {
                    Fn_ActivateObject3C29A0(self);
                    return;
                } else {
                    if (v0 != 0x41435456u) {
                        Fn_710042FD18();
                        return;
                    } else {
                        Fn_7100507A34(self);
                        return;
                    }
                }
            }
        } else {
            if (v0 != 0xC68C9036u) {
                Fn_710042FD18();
                return;
            } else {
                u32 v1 = (u32)self->mUnk1C;
                u32 t0 = (u32)(v1 & 0xF8u);
                if (t0 != 0xD8u) {
                    return;
                } else {
                    Fn_7100786544(self, a1, (u8*)a2 + 0x8);
                    return;
                }
            }
        }
    } else {
        if ((s32)v0 > (s32)0x49434D4Fu) {
            if (v0 != 0x5844454Cu) {
                if (v0 == 0x49434D50u) {
                    Fn_Node55868C_ClearPending(self);
                    return;
                } else {
                    if (v0 != 0x49435456u) {
                        Fn_710042FD18();
                        return;
                    } else {
                        Fn_71005072C4(self);
                        return;
                    }
                }
            } else {
                return;
            }
        } else {
            if (v0 != 0x4286C93Au) {
                Fn_710042FD18();
                return;
            } else {
                u32 v2 = (u32)self->mUnk1C;
                u32 t1 = (u32)(v2 & 0xF8u);
                if (t1 != 0xD8u) {
                    return;
                } else {
                    u64 v3 = At<u64>(a2, 0x48);
                    Fn_71007864B8(self, a1, (u8*)a2 + 0x8, (u8*)v3 + 0x8);
                    return;
                }
            }
        }
    }
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_710074D948(void*, u64, u64) __asm__("Fn_710074D948");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Init74D7AC(void*, u64) __asm__("_Z10Init74D7ACP9Obj74D7ACm");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj74D62C {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x23];
    u32 mUnk40;  // 0x40
};

void Init74D62C(Obj74D62C* self, u64 a1, u8* a2);

// 0x710074D62C
void Init74D62C(Obj74D62C* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x49435455u) {
        if ((s32)v0 <= (s32)0x41434D4Fu) {
            if (v0 != 0xDEF8932Eu) {
                if (v0 != 0x9B73096Fu) {
                    Fn_710042FD18(self);
                    return;
                } else {
                    u32 v1 = (u32)self->mUnk1C;
                    u32 t0 = (u32)(v1 & 0xF8u);
                    u64 m0;
                    if (t0 != 0xD8u) {
                        m0 = (u64)(u64)self;
                    } else {
                        u64 r1 = Fn_Init74D7AC(self, a1);
                        self->mUnk40 = 0xFFFFFFFF;
                        m0 = r1;
                    }
                    return;
                }
            } else {
                u32 v2 = (u32)self->mUnk1C;
                u32 t1 = (u32)(v2 & 0xF8u);
                if (t1 != 0xD8u) {
                    return;
                } else {
                    Fn_Init74D7AC(self, a1);
                    return;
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
        if (v0 != 0x5844454Cu) {
            if (v0 != 0x617FB0F0u) {
                if (v0 != 0x49435456u) {
                    Fn_710042FD18(self);
                    return;
                } else {
                    Fn_71005072C4(self);
                    return;
                }
            } else {
                u32 v3 = (u32)self->mUnk1C;
                u32 t2 = (u32)(v3 & 0xF8u);
                if (t2 != 0xD8u) {
                    return;
                } else {
                    u32 v4 = self->mUnk40;
                    u32 t3 = (u32)(v4 + 0x1u);
                    self->mUnk40 = t3;
                    Fn_710074D948(self, a1, (u64)t3);
                    return;
                }
            }
        } else {
            return;
        }
    }
}

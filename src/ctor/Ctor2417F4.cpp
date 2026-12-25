// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002429D0(void*, void*) __asm__("Fn_71002429D0");
u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_71005823D4(void*, u32) __asm__("Fn_71005823D4");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Init2419C4(void*, u32) __asm__("_Z10Init2419C4P9Obj2419C4m");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj2417F4 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x6B];
    u32 mUnk88;  // 0x88
};

void Init2417F4(Obj2417F4* self, u8* a1, u8* a2);

// 0x71002417F4
void Init2417F4(Obj2417F4* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0xF9B1C1B4u) {
        if (v0 != 0xDA98AC69u) {
            if (v0 != 0xCFCC5C30u) {
                Fn_710042FD18(self);
                return;
            } else {
                u32 v1 = self->mUnk88;
                u64 m3;
                if (v1 != 0x5u) {
                    u64 m0;
                    if (v1 != 0x3u) {
                        m0 = (u64)(u64)self;
                    } else {
                        u64 r1 = Fn_Init2419C4(a1, 0xB);
                        self->mUnk88 = 0x6;
                        m0 = r1;
                    }
                    m3 = m0;
                } else {
                    u64 r2 = Fn_Init2419C4(a1, 0x9);
                    self->mUnk88 = 0x6;
                    m3 = r2;
                }
                return;
            }
        } else {
            u32 v2 = self->mUnk88;
            u64 m9;
            if (v2 != 0x1u) {
                u64 m6;
                if (v2 != 0x4u) {
                    m6 = (u64)(u64)self;
                } else {
                    u64 r3 = Fn_Init2419C4(a1, 0xA);
                    self->mUnk88 = 0x2;
                    m6 = r3;
                }
                m9 = m6;
            } else {
                u64 r4 = Fn_Init2419C4(a1, 0x8);
                self->mUnk88 = 0x2;
                m9 = r4;
            }
            return;
        }
    } else {
        if ((s32)v0 > (s32)0x41435455u) {
            if ((s32)v0 <= (s32)0x5844454Bu) {
                if (v0 == 0x41435456u) {
                    Fn_7100507A34(self);
                    return;
                } else {
                    if (v0 == 0x49434D50u) {
                        Fn_Node55868C_ClearPending(self);
                        return;
                    } else {
                        if (v0 != 0x49435456u) {
                            Fn_710042FD18(self);
                            return;
                        } else {
                            Fn_71005072C4(self);
                            return;
                        }
                    }
                }
            } else {
                if (v0 != 0x5844454Cu) {
                    Fn_710042FD18(self);
                    return;
                } else {
                    Fn_71002429D0(self, a1);
                    return;
                }
            }
        } else {
            if (v0 != 0xF9B1C1B5u) {
                if (v0 != 0x41434D50u) {
                    Fn_710042FD18(self);
                    return;
                } else {
                    Fn_ActivateObject3C29A0(self);
                    return;
                }
            } else {
                u32 v3 = (u32)self->mUnk1C;
                u32 t0 = (u32)(v3 & 0xF8u);
                if (t0 != 0xD8u) {
                    return;
                } else {
                    u64 v4 = At<u64>(a1, 0x10);
                    u64 v5 = At<u64>((void*)v4, 0x8);
                    u64 t1 = (u64)((u8*)v5) + 0x7F5D0ull;
                    u64 v6 = At<u64>((void*)t1, 0x0);
                    Fn_71005823D4((u8*)v6 + 0x200, 0x1);
                    return;
                }
            }
        }
    }
}

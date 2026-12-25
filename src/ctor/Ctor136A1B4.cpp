// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj136A1B4 {
    u8 mPad0[0x40];
    u32 mUnk40;  // 0x40
    u8 mUnk44;  // 0x44
};

void Init136A1B4(Obj136A1B4* self, u64 a1, u8* a2);

// 0x710136A1B4
void Init136A1B4(Obj136A1B4* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x41434D4Fu) {
        if ((s32)v0 <= (s32)0x49435455u) {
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
        } else {
            if ((s32)v0 > (s32)0x5844454Bu) {
                if (v0 == 0x5844454Cu) {
                    return;
                } else {
                    if (v0 != 0x7D3E8529u) {
                        Fn_710042FD18();
                        return;
                    } else {
                        return;
                    }
                }
            } else {
                if (v0 == 0x49435456u) {
                    Fn_71005072C4(self);
                    return;
                } else {
                    if (v0 != 0x4ACDD579u) {
                        Fn_710042FD18();
                        return;
                    } else {
                        self->mUnk44 = 0x0;
                        return;
                    }
                }
            }
        }
    } else {
        if ((s32)v0 <= (s32)0xD597E6E7u) {
            if (v0 == 0x80A9A53Bu) {
                return;
            } else {
                if (v0 == 0x944764BBu) {
                    u32 v1 = self->mUnk40;
                    if (!(v1 == 0)) {
                        u32 t0 = (u32)(v1 - 0x1u);
                        self->mUnk40 = t0;
                    }
                    return;
                } else {
                    if (v0 != 0xAEE623FCu) {
                        Fn_710042FD18();
                        return;
                    } else {
                        self->mUnk44 = 0x1;
                        return;
                    }
                }
            }
        } else {
            if ((s32)v0 > (s32)0xF17129A6u) {
                if (v0 == 0xF17129A7u) {
                    return;
                } else {
                    if (v0 != 0x2E62A77Fu) {
                        Fn_710042FD18();
                        return;
                    } else {
                        u32 v2 = self->mUnk40;
                        u32 t1 = (u32)(v2 + 0x1u);
                        self->mUnk40 = t1;
                        return;
                    }
                }
            } else {
                if (v0 == 0xD597E6E8u) {
                    return;
                } else {
                    if (v0 != 0xEF2574EDu) {
                        Fn_710042FD18();
                        return;
                    } else {
                        return;
                    }
                }
            }
        }
    }
}

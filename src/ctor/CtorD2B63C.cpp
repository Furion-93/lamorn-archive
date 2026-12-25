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

struct ObjD2B63C {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x5B];
    u32 mUnk78;  // 0x78
    u8 mUnk7C;  // 0x7C
};

void InitD2B63C(ObjD2B63C* self, u64 a1, u8* a2);

// 0x7100D2B63C
void InitD2B63C(ObjD2B63C* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x41434D4Fu) {
        if (v0 == 0x88859A99u) {
            return;
        } else {
            if (v0 != 0x18CE75ACu) {
                if (v0 != 0xFD23A17Au) {
                    Fn_710042FD18();
                    return;
                } else {
                    u32 v1 = (u32)self->mUnk1C;
                    u32 t0 = (u32)(v1 & 0xF8u);
                    if (!(t0 != 0xD8u)) {
                        u32 v2 = self->mUnk78;
                        u32 t1 = (u32)(v2 - 0x1u);
                        u32 t2 = (u32)(((s32)v2 > (s32)0x0u) ? t1 : 0x0u);
                        u32 v3 = (u32)self->mUnk7C;
                        self->mUnk78 = t2;
                        if (!(v3 == 0x3u)) {
                            u32 t3 = (u32)(((s32)t2 >= (s32)0x1u) ? 0x1u + 1 : 0x1u);
                            self->mUnk7C = (u8)t3;
                        }
                    }
                    return;
                }
            } else {
                u32 v4 = (u32)self->mUnk1C;
                u32 t4 = (u32)(v4 & 0xF8u);
                if (!(t4 != 0xD8u)) {
                    u32 v5 = self->mUnk78;
                    u32 t5 = (u32)(v5 + 0x1u);
                    self->mUnk78 = t5;
                    u32 v6 = (u32)self->mUnk7C;
                    if (!(v6 == 0x3u)) {
                        u32 t6 = (u32)(((s32)v5 >= (s32)0x0u) ? 0x1u + 1 : 0x1u);
                        self->mUnk7C = (u8)t6;
                    }
                }
                return;
            }
        }
    } else {
        if ((s32)v0 > (s32)0x49434D4Fu) {
            if (v0 == 0x5844454Cu) {
                return;
            } else {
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
            }
        } else {
            if (v0 != 0x44004F99u) {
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
            } else {
                return;
            }
        }
    }
}

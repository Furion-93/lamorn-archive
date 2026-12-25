// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjC23198 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u8 mPad88[0xC0];
    u32 mUnk148;  // 0x148
    u8 mUnk14C;  // 0x14C
};

void InitC23198(ObjC23198* self, u64 a1, u8* a2);

// 0x7100C23198
void InitC23198(ObjC23198* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x8C6BCBBu) {
        if ((s32)v0 <= (s32)0x5844454Bu) {
            if ((s32)v0 <= (s32)0x41435455u) {
                if (v0 == 0x9CBA55DBu) {
                    u32 v1 = (u32)self->mUnk1C;
                    u32 t0 = (u32)(v1 & 0xF8u);
                    if (!(t0 != 0xD8u)) {
                        u32 v2 = self->mUnk148;
                        u32 t1 = (u32)(v2 + 0x1u);
                        self->mUnk148 = t1;
                    }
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
            }
        } else {
            if (v0 != 0x5844454Cu) {
                if (v0 == 0x67045848u) {
                    u32 v3 = (u32)self->mUnk1C;
                    u32 t2 = (u32)(v3 & 0xF8u);
                    if (!(t2 != 0xD8u)) {
                        self->mUnk14C = 0x1;
                    }
                    return;
                } else {
                    if (v0 != 0x79AE7726u) {
                        Fn_710042FD18(self);
                        return;
                    } else {
                        u32 v4 = (u32)self->mUnk1C;
                        u32 t3 = (u32)(v4 & 0xF8u);
                        if (!(t3 != 0xD8u)) {
                            u32 v5 = self->mUnk148;
                            u32 t4 = (u32)(v5 - 0x1u);
                            self->mUnk148 = t4;
                        }
                        return;
                    }
                }
            } else {
                u64 v6 = self->mUnk48;
                if (!(v6 == 0)) {
                    u64 v7 = At<u64>((void*)v6, 0x0);
                    u64 v8 = At<u64>((void*)v7, 0x8);
                    ((void (*)(u64, void*))v8)(v6, (u8*)self + 0x40);
                }
                u64 v9 = self->mUnk80;
                self->mUnk48 = 0x0;
                u64 v10 = At<u64>((void*)v9, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x10);
                ((u64 (*)(u64, u64))v11)(v9, v11);
                return;
            }
        }
    } else {
        u32 v12 = (u32)self->mUnk1C;
        u32 t5 = (u32)(v12 & 0xF8u);
        if (!(t5 != 0xD8u)) {
            self->mUnk14C = 0x0;
        }
        return;
    }
}

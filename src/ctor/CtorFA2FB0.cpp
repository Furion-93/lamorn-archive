// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100FA3110(void*, void*, u64) __asm__("Fn_7100FA3110");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_GetEntityParamId8217B0(u64, void*) __asm__("_Z22GetEntityParamId8217B0mP11EntityTable");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFA2FB0 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x34];
    u32 mUnk84;  // 0x84
};

u64 InitFA2FB0(ObjFA2FB0* self, u8* a1, u8* a2);

// 0x7100FA2FB0
u64 InitFA2FB0(ObjFA2FB0* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x49434D4Fu) {
        if (v0 == 0xCA47A72Au) {
            u64 v1 = At<u64>(a2, 0x48);
            return Fn_7100FA3110(self, a1, v1);
        } else {
            if (v0 == 0x41434D50u) {
                return Fn_ActivateObject3C29A0(self);
            } else {
                if (v0 != 0x41435456u) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_7100507A34(self);
                }
            }
        }
    } else {
        if ((s32)v0 > (s32)0x5844454Bu) {
            if (v0 == 0x5844454Cu) {
                u64 v2 = self->mUnk48;
                u64 m0;
                if (v2 == 0) {
                    m0 = v2;
                } else {
                    u64 v3 = At<u64>((void*)v2, 0x0);
                    u64 v4 = At<u64>((void*)v3, 0x8);
                    u64 r4 = ((u64 (*)(u64, void*))v4)(v2, (u8*)self + 0x40);
                    m0 = r4;
                }
                self->mUnk48 = 0x0;
                return m0;
            } else {
                if (v0 != 0x7B87C794u) {
                    return Fn_710042FD18(self);
                } else {
                    u32 v5 = (u32)self->mUnk1C;
                    u32 t0 = (u32)(v5 & 0xF8u);
                    u64 m1;
                    if (t0 != 0xD8u) {
                        m1 = (u64)(u64)self;
                    } else {
                        u32 v6 = At<u32>(a2, 0x8);
                        u64 r6 = Fn_GetEntityParamId8217B0((u64)v6, (u8*)a1 + 0x38);
                        u32 v7 = self->mUnk84;
                        if (!(v7 == (u32)r6)) {
                            self->mUnk84 = (u32)r6;
                        }
                        m1 = r6;
                    }
                    return m1;
                }
            }
        } else {
            if (v0 == 0x49434D50u) {
                return Fn_Node55868C_ClearPending(self);
            } else {
                if (v0 != 0x49435456u) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_71005072C4(self);
                }
            }
        }
    }
}

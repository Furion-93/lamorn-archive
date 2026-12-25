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

struct ObjD1D580 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2F];
    u32 mUnk4C;  // 0x4C
};

u64 InitD1D580(ObjD1D580* self, u64 a1, u8* a2);

// 0x7100D1D580
u64 InitD1D580(ObjD1D580* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 <= (s32)0x41434D4Fu) {
            if (v0 == 0x8EDDAD8Du) {  // cold
                u32 v1 = (u32)self->mUnk1C;  // cold
                u32 t0 = (u32)(v1 & 0xF8u);  // cold
                if (!(t0 != 0xD8u)) {  // cold
                    u32 v2 = self->mUnk4C;  // cold
                    if (!(v2 == 0)) {  // cold
                        self->mUnk4C = 0x3;  // cold
                    }
                }
                return (u64)(u64)self;  // cold
            } else {  // cold
                if (v0 == 0xB755B26Cu) {  // cold
                    u32 v3 = (u32)self->mUnk1C;  // cold
                    u32 t1 = (u32)(v3 & 0xF8u);  // cold
                    if (!(t1 != 0xD8u)) {  // cold
                        u32 v4 = self->mUnk4C;  // cold
                        if (!(v4 == 0)) {  // cold
                            self->mUnk4C = 0x4;  // cold
                        }
                    }
                    return (u64)(u64)self;  // cold
                } else {  // cold
                    if (v0 != 0xF4A06155u) {  // cold
                        return Fn_710042FD18();  // cold
                    } else {  // cold
                        u32 v5 = (u32)self->mUnk1C;  // cold
                        u32 t2 = (u32)(v5 & 0xF8u);  // cold
                        if (!(t2 != 0xD8u)) {  // cold
                            u32 v6 = self->mUnk4C;  // cold
                            if (!(v6 != 0)) {  // cold
                                self->mUnk4C = 0x1;  // cold
                            }
                        }
                        return (u64)(u64)self;  // cold
                    }
                }
            }
        } else {
            if ((s32)v0 > (s32)0x49434D4Fu) {
                if (v0 == 0x49434D50u) {  // cold
                    return Fn_Node55868C_ClearPending(self);
                } else {  // cold
                    if (v0 != 0x49435456u) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_71005072C4(self);
                    }
                }
            } else {
                if (v0 == 0x41434D50u) {
                    return Fn_ActivateObject3C29A0(self);
                } else {
                    if (v0 != 0x41435456u) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_7100507A34(self);
                    }
                }
            }
        }
    } else {
        return (u64)(u64)self;
    }
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710020F894(u64) __asm__("Fn_710020F894");
u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100571CC0(void*) __asm__("Fn_7100571CC0");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjC1F128 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1B];
    u8 mUnk38;  // 0x38
    u8 mUnk39;  // 0x39
    u8 mUnk3A;  // 0x3A
};

u64 InitC1F128(ObjC1F128* self, u64 a1, u8* a2);

// 0x7100C1F128
u64 InitC1F128(ObjC1F128* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x49434D4Fu) {
        if ((s32)v0 <= (s32)0xE8EE2F16u) {
            if (v0 != 0x92ED9407u) {
                if (v0 != 0xA009554Cu) {
                    return Fn_710042FD18(self);
                } else {
                    u32 v1 = (u32)self->mUnk1C;
                    u32 t0 = (u32)(v1 & 0xF8u);
                    if (!(t0 != 0xD8u)) {
                        self->mUnk3A = 0x1;
                    }
                    return (u64)(u64)self;
                }
            } else {
                u32 v2 = (u32)self->mUnk1C;
                u32 t1 = (u32)(v2 & 0xF8u);
                u64 m3;
                if (t1 != 0xD8u) {
                    m3 = (u64)(u64)self;
                } else {
                    u32 v3 = (u32)self->mUnk38;
                    u64 m1;
                    if (v3 == 0) {
                        m1 = (u64)(u64)self;
                    } else {
                        u32 v4 = self->mUnk18;
                        u64 r1 = Fn_710020F894((u64)v4);
                        self->mUnk38 = 0x0;
                        m1 = r1;
                    }
                    self->mUnk39 = 0x0;
                    m3 = m1;
                }
                return m3;
            }
        } else {
            if (v0 != 0xE8EE2F17u) {
                if (v0 == 0x41434D50u) {
                    return Fn_ActivateObject3C29A0(self);
                } else {
                    if (v0 != 0x41435456u) {
                        return Fn_710042FD18(self);
                    } else {
                        return Fn_7100507A34(self);
                    }
                }
            } else {
                u32 v5 = (u32)self->mUnk1C;
                u32 t2 = (u32)(v5 & 0xF8u);
                if (t2 != 0xD8u) {
                    return (u64)(u64)self;
                } else {
                    self->mUnk39 = 0x1;
                    return Fn_7100571CC0(self);
                }
            }
        }
    } else {
        if (v0 != 0x5844454Cu) {
            if (v0 == 0x49434D50u) {
                return Fn_Node55868C_ClearPending(self);
            } else {
                if (v0 != 0x49435456u) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_71005072C4(self);
                }
            }
        } else {
            u32 v6 = (u32)self->mUnk38;
            u64 m5;
            if (v6 == 0) {
                m5 = (u64)(u64)self;
            } else {
                u32 v7 = self->mUnk18;
                u64 r9 = Fn_710020F894((u64)v7);
                self->mUnk38 = 0x0;
                m5 = r9;
            }
            return m5;
        }
    }
}

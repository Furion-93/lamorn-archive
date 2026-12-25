// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100FF18B8(void*, u64) __asm__("Fn_7100FF18B8");
u64 Fn_7100FF1904(void*, u64, u64) __asm__("Fn_7100FF1904");
u64 Fn_7100FF1970(void*, u64, u64) __asm__("Fn_7100FF1970");
u64 Fn_7100FF19DC(void*, u64) __asm__("Fn_7100FF19DC");
u64 Fn_7100FF1A54(void*, u64) __asm__("Fn_7100FF1A54");
u64 Fn_7100FF1AD0(void*, u64, u64, f32, f32) __asm__("Fn_7100FF1AD0");
u64 Fn_7100FF1C2C(void*, u64) __asm__("Fn_7100FF1C2C");
u64 Fn_7100FF3274(void*, u64) __asm__("Fn_7100FF3274");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFF1764 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x6B];
    u8 mUnk88;  // 0x88
    u8 mPad89[0x2];
    u8 mUnk8B;  // 0x8B
};

u64 InitFF1764(ObjFF1764* self, u64 a1, u8* a2, f32 f0, f32 f1);

// 0x7100FF1764
u64 InitFF1764(ObjFF1764* self, u64 a1, u8* a2, f32 f0, f32 f1) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0xD784A7BFu) {
        if ((s32)v0 > (s32)0x49434D4Fu) {
            if (v0 == 0x49434D50u) {
                return Fn_Node55868C_ClearPending(self);
            } else {
                if (v0 == 0x49435456u) {
                    return Fn_71005072C4(self);
                } else {
                    if (v0 != 0x5844454Cu) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_7100FF18B8(self, a1);
                    }
                }
            }
        } else {
            if (v0 == 0xD784A7C0u) {
                u64 v1 = At<u64>(a2, 0x48);
                return Fn_7100FF1AD0(self, a1, v1, f0, f1);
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
        if ((s32)v0 > (s32)0xBCF287B6u) {
            if (v0 == 0xBCF287B7u) {
                u64 v2 = At<u64>(a2, 0x48);
                return Fn_7100FF1904(self, a1, v2);
            } else {
                if (v0 == 0xC4B06FE8u) {
                    u32 v3 = (u32)self->mUnk1C;
                    u32 t0 = (u32)(v3 & 0xF8u);
                    if (t0 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        self->mUnk8B = 0x0;
                        self->mUnk88 = 0x1;
                        return Fn_7100FF3274(self, a1);
                    }
                } else {
                    if (v0 != 0xCB33187Bu) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_7100FF1A54(self, a1);
                    }
                }
            }
        } else {
            if (v0 == 0x814FE39Bu) {
                return Fn_7100FF1C2C(self, a1);
            } else {
                if (v0 == 0x9E9F7BAAu) {
                    u64 v4 = At<u64>(a2, 0x48);
                    return Fn_7100FF1970(self, a1, v4);
                } else {
                    if (v0 != 0xA7A77315u) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_7100FF19DC(self, a1);
                    }
                }
            }
        }
    }
}

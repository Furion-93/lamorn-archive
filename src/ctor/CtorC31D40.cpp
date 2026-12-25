// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001028E0(u64, u64, void*) __asm__("Fn_71001028E0");
u64 Fn_710042FD18(void*, u64, void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*, u64, void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, u64, void*) __asm__("Fn_7100507A34");
u64 Fn_7100577BF4(void*, u64, u64, u64, u64, void*) __asm__("Fn_7100577BF4");
u64 Fn_ActivateObject3C29A0(void*, u64, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*, u64, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjC31D40 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

u64 InitC31D40(ObjC31D40* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100C31D40
u64 InitC31D40(ObjC31D40* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x49434D4Fu) {
        if (v0 != 0x1CC53033u) {
            if (v0 == 0x41434D50u) {
                return Fn_ActivateObject3C29A0(self, a1, a2);
            } else {
                if (v0 != 0x41435456u) {
                    return Fn_710042FD18(self, a1, a2);
                } else {
                    return Fn_7100507A34(self, a1, a2);
                }
            }
        } else {
            u32 v1 = (u32)self->mUnk1C;
            u32 t0 = (u32)(v1 & 0xF8u);
            if (t0 != 0xD8u) {
                return (u64)(u64)self;
            } else {
                u64 v2 = self->mUnk30;
                u64 v3 = At<u64>((void*)v2, 0x8);
                if (v3 == 0) {
                    u64 v4 = At<u64>((void*)v2, 0x10);
                    if (v4 != 0) {
                        u64 v5 = self->mUnk20;
                        u64 v6 = At<u64>((void*)v5, 0x90);
                        u64 r3 = Fn_71001028E0(v6, a1, (u8*)v2 + 0x8);
                        if ((u64)(r3 & 0xFF00000000ull) == 0) {
                            return r3;
                        } else {
                            return Fn_7100577BF4(self, a1, r3, (u64)(u32)r3, 0x0, (u8*)a2 + 0x8);
                        }
                    } else {
                        return (u64)(u64)self;
                    }
                } else {
                    u64 v7 = self->mUnk20;
                    u64 v8 = At<u64>((void*)v7, 0x90);
                    u64 r5 = Fn_71001028E0(v8, a1, (u8*)v2 + 0x8);
                    if ((u64)(r5 & 0xFF00000000ull) == 0) {
                        return r5;
                    } else {
                        return Fn_7100577BF4(self, a1, r5, (u64)(u32)r5, 0x0, (u8*)a2 + 0x8);
                    }
                }
            }
        }
    } else {
        if (v0 != 0x5844454Cu) {
            if (v0 == 0x49434D50u) {
                return Fn_Node55868C_ClearPending(self, a1, a2);
            } else {
                if (v0 != 0x49435456u) {
                    return Fn_710042FD18(self, a1, a2);
                } else {
                    return Fn_71005072C4(self, a1, a2);
                }
            }
        } else {
            u64 v9 = self->mUnk38;
            if (v9 != 0) {
                self->mUnk38 = 0x0;
                u64 v10 = At<u64>((void*)v9, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x8);
                return ((u64 (*)(u64, u64, void*, u64, u64, u64, u64, u64))v11)(v9, v11, a2, a3, a4, a5, a6, a7);
            } else {
                return v9;
            }
        }
    }
}

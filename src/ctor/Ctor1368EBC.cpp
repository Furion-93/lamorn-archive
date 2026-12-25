// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7101368FF4(void*, u64, u64) __asm__("Fn_7101368FF4");
u64 Fn_7101369020(void*, u64, u64) __asm__("Fn_7101369020");
u64 Fn_710136913C(void*, u64, u64) __asm__("Fn_710136913C");
u64 Fn_710136964C(void*, u64) __asm__("Fn_710136964C");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj1368EBC {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
};

u64 Init1368EBC(Obj1368EBC* self, u64 a1, u8* a2);

// 0x7101368EBC
u64 Init1368EBC(Obj1368EBC* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x49434D4Fu) {
        if ((s32)v0 <= (s32)0x5036B9CEu) {
            if (v0 == 0x49434D50u) {
                return Fn_Node55868C_ClearPending(self);
            } else {
                if (v0 != 0x49435456u) {
                    return Fn_710042FD18();
                } else {
                    return Fn_71005072C4(self);
                }
            }
        } else {
            if (v0 == 0x5036B9CFu) {
                u64 v1 = At<u64>(a2, 0x48);
                return Fn_7101369020(self, a1, v1);
            } else {
                if (v0 == 0x5844454Cu) {
                    return (u64)(u64)self;
                } else {
                    if (v0 != 0x5AE08545u) {
                        return Fn_710042FD18();
                    } else {
                        u64 v2 = At<u64>(a2, 0x48);
                        u64 v3 = self->mUnk30;
                        u32 v4 = self->mUnk38;
                        u32 v5 = At<u32>((void*)v2, 0x8);
                        u32 v6 = At<u32>((void*)v3, 0x18);
                        u32 t0 = (u32)(((s32)v5 > (s32)0x1u) ? v5 : 0x0u + 1);
                        u32 t1 = (u32)(v4 + t0);
                        u32 t2 = (u32)(v6 == 0 ? 0 : t1 / v6);
                        u32 t3 = (u32)(t1 - t2 * v6);
                        self->mUnk38 = t3;
                        self->mUnk3C = 0x0;
                        return Fn_710136964C(self, a1);
                    }
                }
            }
        }
    } else {
        if ((s32)v0 <= (s32)0x23842441u) {
            if (v0 == 0xB3136713u) {
                return Fn_710136964C(self, a1);
            } else {
                if (v0 != 0xB9FA982Au) {
                    return Fn_710042FD18();
                } else {
                    u64 v7 = At<u64>(a2, 0x48);
                    return Fn_710136913C(self, a1, v7);
                }
            }
        } else {
            if (v0 == 0x23842442u) {
                u64 v8 = At<u64>(a2, 0x48);
                return Fn_7101368FF4(self, a1, v8);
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
    }
}

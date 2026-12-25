// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_710102B6AC(void*) __asm__("Fn_710102B6AC");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj102B540 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x63];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u8 mPad90[0x50];
    u8 mUnkE0;  // 0xE0
};

u64 Init102B540(Obj102B540* self, u64 a1, u8* a2);

// 0x710102B540
u64 Init102B540(Obj102B540* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x41434D4Fu) {
        if ((s32)v0 > (s32)0x8DE2249Eu) {
            if (v0 == 0x8DE2249Fu) {
                u32 v1 = (u32)self->mUnk1C;
                u32 t0 = (u32)(v1 & 0xF8u);
                if (!(t0 != 0xD8u)) {
                    u64 v2 = self->mUnk80;
                    if (!(v2 == 0)) {
                        self->mUnkE0 = 0x1;
                        At<u8>((void*)v2, 0xA1) = 0x1;
                    }
                }
                return (u64)(u64)self;
            } else {
                if (v0 != 0xB48572FCu) {
                    return Fn_710042FD18();
                } else {
                    u32 v3 = (u32)self->mUnk1C;
                    u32 t1 = (u32)(v3 & 0xF8u);
                    if (t1 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        u64 v4 = self->mUnk80;
                        if (v4 == 0) {
                            return (u64)(u64)self;
                        } else {
                            self->mUnkE0 = 0x0;
                            At<u8>((void*)v4, 0xA1) = 0x0;
                            return (u64)(u64)self;
                        }
                    }
                }
            }
        } else {
            if (v0 == 0x81DC1819u) {
                u32 v5 = (u32)self->mUnk1C;
                u32 t2 = (u32)(v5 & 0xF8u);
                if (t2 != 0xD8u) {
                    return (u64)(u64)self;
                } else {
                    u64 v6 = self->mUnk88;
                    if (v6 == 0) {
                        return (u64)(u64)self;
                    } else {
                        At<u8>((void*)v6, 0xA0) = 0x0;
                        return (u64)(u64)self;
                    }
                }
            } else {
                if (v0 != 0x86F83D65u) {
                    return Fn_710042FD18();
                } else {
                    u32 v7 = (u32)self->mUnk1C;
                    u32 t3 = (u32)(v7 & 0xF8u);
                    if (t3 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        u64 v8 = self->mUnk88;
                        if (v8 == 0) {
                            return (u64)(u64)self;
                        } else {
                            At<u8>((void*)v8, 0xA0) = 0x1;
                            return (u64)(u64)self;
                        }
                    }
                }
            }
        }
    } else {
        if ((s32)v0 <= (s32)0x49434D4Fu) {
            if (v0 == 0x41434D50u) {
                return Fn_ActivateObject3C29A0(self);
            } else {
                if (v0 != 0x41435456u) {
                    return Fn_710042FD18();
                } else {
                    return Fn_7100507A34(self);
                }
            }
        } else {
            if (v0 == 0x49434D50u) {
                return Fn_Node55868C_ClearPending(self);
            } else {
                if (v0 == 0x49435456u) {
                    return Fn_71005072C4(self);
                } else {
                    if (v0 != 0x5844454Cu) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_710102B6AC(self);
                    }
                }
            }
        }
    }
}

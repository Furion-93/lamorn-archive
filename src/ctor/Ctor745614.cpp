// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100745738(void*, void*) __asm__("Fn_7100745738");
u64 Fn_7100745794(void*, void*) __asm__("Fn_7100745794");
u64 Fn_71007457F4(u64, void*) __asm__("Fn_71007457F4");
u64 Fn_71007458D4(void*, void*) __asm__("Fn_71007458D4");
u64 Fn_7100745934(void*, void*) __asm__("Fn_7100745934");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj745614 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
};

u64 Get745614(Obj745614* self, u8* a1, u8* a2);

// 0x7100745614
u64 Get745614(Obj745614* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x49434D4Fu) {
        if ((s32)v0 > (s32)0x2C9BCBDCu) {
            if ((s32)v0 <= (s32)0x3F2D8096u) {
                if (v0 != 0x2C9BCBDDu) {
                    return Fn_710042FD18();
                } else {
                    u32 v1 = (u32)self->mUnk1C;
                    u32 t0 = (u32)(v1 & 0xF8u);
                    if (t0 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        u64 t1 = (u64)(a1) + 0x6F0268ull;
                        u64 v2 = At<u64>((void*)t1, 0x0);
                        u64 v3 = At<u64>((void*)v2, 0x778);
                        if (v3 == 0) {
                            return v3;
                        } else {
                            return Fn_71007457F4(v3, a1);
                        }
                    }
                }
            } else {
                if (v0 != 0x3F2D8097u) {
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
                    return Fn_7100745794(self, a1);
                }
            }
        } else {
            if (v0 != 0x4349E18u) {
                if (v0 == 0xFDA095BAu) {
                    return Fn_71007458D4(self, a1);
                } else {
                    if (v0 != 0x1B768E35u) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_7100745934(self, a1);
                    }
                }
            } else {
                return Fn_7100745738(self, a1);
            }
        }
    } else {
        if (v0 != 0x5844454Cu) {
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
            return (u64)(u64)self;
        }
    }
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100590400(void*, u64, void*, u64) __asm__("Fn_7100590400");
u64 Fn_7100590560(void*, u64, void*, u64) __asm__("Fn_7100590560");
u64 Fn_71005905CC(void*, u64, void*, u64) __asm__("Fn_71005905CC");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj5902C0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
};

u64 Init5902C0(Obj5902C0* self, u64 a1, u8* a2);

// 0x71005902C0
u64 Init5902C0(Obj5902C0* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0xD1B7262Du) {
        if ((s32)v0 <= (s32)0x49435455u) {
            if ((s32)v0 > (s32)0x41434D4Fu) {
                if (v0 == 0x41434D50u) {
                    return Fn_ActivateObject3C29A0(self);
                } else {
                    if (v0 == 0x41435456u) {
                        return Fn_7100507A34(self);
                    } else {
                        if (v0 != 0x49434D50u) {
                            return Fn_710042FD18();
                        } else {
                            return Fn_Node55868C_ClearPending(self);
                        }
                    }
                }
            } else {
                if (v0 != 0xDFA76F2u) {
                    if (v0 != 0xFF9F15C0u) {
                        return Fn_710042FD18();
                    } else {
                        u64 v1 = At<u64>(a2, 0x48);
                        return Fn_71005905CC(self, a1, a2, v1);
                    }
                } else {
                    return Fn_7100590400(self, a1, (u8*)a2 + 0x8, 0x41B80947);
                }
            }
        } else {
            if (v0 != 0x5844454Cu) {
                if (v0 == 0x49435456u) {
                    return Fn_71005072C4(self);
                } else {
                    if (v0 != 0x674F0E5Au) {
                        return Fn_710042FD18();
                    } else {
                        u64 v2 = At<u64>(a2, 0x48);
                        return Fn_7100590560(self, a1, a2, v2);
                    }
                }
            } else {
                return (u64)(u64)self;
            }
        }
    } else {
        u64 v3 = self->mUnk20;
        f32 v4 = self->mUnk3C;
        f32 v5 = self->mUnk40;
        u64 v6 = At<u64>((void*)v3, 0x90);
        f32 t0 = v5 - v4;
        u32 v7 = At<u32>((void*)v6, 0x0);
        u32 t1 = (u32)(0x3039u + v7 * 0x41C64E6Du);
        u32 t2 = (u32)(t1 & 0xFFFFFFFu);
        At<u32>((void*)v6, 0x0) = t1;
        f32 t3 = (f32)(u32)t2;
        f32 t4 = t3 * 3.725290298461914e-09f;
        f32 t5 = __builtin_elementwise_fma(t4, t0, v4);
        self->mUnk38 = t5;
        return Fn_7100590400(self, a1, (u8*)a2 + 0x8, 0xD242F2CF);
    }
}

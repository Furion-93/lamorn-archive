// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100FB4A04(void*, u64) __asm__("Fn_7100FB4A04");
u64 Fn_7100FB4A60(void*, u64) __asm__("Fn_7100FB4A60");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFB48C8 {
    u8 mPad0[0x80];
    u32 mUnk80;  // 0x80
};

u64 InitFB48C8(ObjFB48C8* self, u64 a1, u8* a2);

// 0x7100FB48C8
u64 InitFB48C8(ObjFB48C8* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x41434D4Fu) {
        if ((s32)v0 > (s32)0xF9625189u) {
            if (v0 == 0xF962518Au) {
                u32 v1 = self->mUnk80;
                u32 t0 = (u32)(((s32)v1 < (s32)0x65u) ? v1 : 0x65u);
                u32 t1 = (u32)(t0 - 0x1u);
                u32 t2 = (u32)(((s32)v1 > (s32)0x0u) ? t1 : 0x0u);
                self->mUnk80 = t2;
                return (u64)(u64)self;
            } else {
                if (v0 != 0x36106C21u) {
                    return Fn_710042FD18();
                } else {
                    return Fn_7100FB4A60(self, a1);
                }
            }
        } else {
            if (v0 == 0xA9A04667u) {
                u64 v2 = At<u64>(a2, 0x48);
                u32 v3 = At<u32>((void*)v2, 0x8);
                u32 t3 = (u32)(((s32)v3 < (s32)0x64u) ? v3 : 0x64u);
                u32 t4 = (u32)(t3 & ~ (u32)((s32)t3 >> 31));
                self->mUnk80 = t4;
                return (u64)(u64)self;
            } else {
                if (v0 != 0xB5961B35u) {
                    return Fn_710042FD18();
                } else {
                    u32 v4 = self->mUnk80;
                    u32 t5 = (u32)(((s32)v4 < (s32)0x63u) ? v4 : 0x63u);
                    u32 t6 = (u32)((((s64)(s32)v4 + (s64)(s32)0x1u) < 0) ? 0x0u : t5 + 1);
                    self->mUnk80 = t6;
                    return (u64)(u64)self;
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
                        return Fn_7100FB4A04(self, a1);
                    }
                }
            }
        }
    }
}

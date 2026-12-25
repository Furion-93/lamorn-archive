// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*, u64) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*, u64) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, u64) __asm__("Fn_7100507A34");
u64 Fn_7100A06168(void*, u64, void*) __asm__("Fn_7100A06168");
u64 Fn_7100A06344(void*, u64) __asm__("Fn_7100A06344");
u64 Fn_7100A06418(void*, u64) __asm__("Fn_7100A06418");
u64 Fn_ActivateObject3C29A0(void*, u64) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_CEntityComponent_SendState(void*, u32, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_Node55868C_ClearPending(void*, u64) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjA06040 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

u64 GetA06040(ObjA06040* self, u64 a1, u8* a2);

// 0x7100A06040
u64 GetA06040(ObjA06040* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 <= (s32)0x45ED71B5u) {
            if ((s32)v0 <= (s32)0x33110BC0u) {
                if (v0 == 0xBBACB647u) {
                    u64 v1 = self->mUnk30;
                    u32 v2 = self->mUnk38;
                    u32 v3 = At<u32>((void*)v1, 0x8);
                    u64 t0 = (u64)(((s32)v2 < (s32)v3) ? 0xA5118DB5ull : 0xC2FE36B8ull);
                    return Fn_CEntityComponent_SendState(self, (u32)t0, a1);
                } else {
                    if (v0 != 0xFF7D8B48u) {
                        return Fn_710042FD18(self, a1);
                    } else {
                        return Fn_7100A06418(self, a1);
                    }
                }
            } else {
                if (v0 == 0x33110BC1u) {
                    return Fn_7100A06344(self, a1);
                } else {
                    if (v0 == 0x41434D50u) {
                        return Fn_ActivateObject3C29A0(self, a1);
                    } else {
                        if (v0 != 0x41435456u) {
                            return Fn_710042FD18(self, a1);
                        } else {
                            return Fn_7100507A34(self, a1);
                        }
                    }
                }
            }
        } else {
            if (v0 != 0x45ED71B6u) {
                if (v0 == 0x49434D50u) {
                    return Fn_Node55868C_ClearPending(self, a1);
                } else {
                    if (v0 != 0x49435456u) {
                        return Fn_710042FD18(self, a1);
                    } else {
                        return Fn_71005072C4(self, a1);
                    }
                }
            } else {
                return Fn_7100A06168(self, a1, a2);
            }
        }
    } else {
        return (u64)(u64)self;
    }
}

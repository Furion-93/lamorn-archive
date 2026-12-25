// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*, u64) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*, u64) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, u64) __asm__("Fn_7100507A34");
u64 Fn_7100ACD4DC(void*, u64, u64) __asm__("Fn_7100ACD4DC");
u64 Fn_7100ACD5B4(void*, u64) __asm__("Fn_7100ACD5B4");
u64 Fn_ActivateObject3C29A0(void*, u64) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_Node55868C_ClearPending(void*, u64) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjACD388 {
    u8 mPad0[0x58];
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u32 mUnk60;  // 0x60
};

u64 InitACD388(ObjACD388* self, u64 a1, u8* a2);

// 0x7100ACD388
u64 InitACD388(ObjACD388* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0xE9C20053u) {
        if ((s32)v0 <= (s32)0x543FF7BBu) {
            if ((s32)v0 > (s32)0x41435455u) {
                if (v0 == 0x41435456u) {
                    return Fn_7100507A34(self, a1);
                } else {
                    if (v0 == 0x49434D50u) {
                        return Fn_Node55868C_ClearPending(self, a1);
                    } else {
                        if (v0 != 0x49435456u) {
                            return Fn_710042FD18(self, a1);
                        } else {
                            return Fn_71005072C4(self, a1);
                        }
                    }
                }
            } else {
                if (v0 == 0x10CB96F5u) {
                    u32 v1 = self->mUnk5C;
                    u32 v2 = self->mUnk60;
                    u64 t0 = (u64)(((u32)(v2 + 0x1u) == 0) ? 0xF6499216ull : 0x5A24F5E0ull);
                    u64 t1 = (u64)(((u32)(v1 + 0x1u) == 0) ? 0xD87844Eull : t0);
                    return Fn_CEntityComponent_SendState(self, t1, a1);
                } else {
                    if (v0 == 0x413BB8F7u) {
                        return Fn_7100ACD4DC(self, a1, 0xFFFFFFFF);
                    } else {
                        if (v0 != 0x41434D50u) {
                            return Fn_710042FD18(self, a1);
                        } else {
                            return Fn_ActivateObject3C29A0(self, a1);
                        }
                    }
                }
            }
        } else {
            if (v0 != 0x5844454Cu) {
                if (v0 == 0x543FF7BCu) {
                    return Fn_7100ACD5B4(self, a1);
                } else {
                    if (v0 == 0x652267CDu) {
                        return (u64)(u64)self;
                    } else {
                        return Fn_710042FD18(self, a1);
                    }
                }
            } else {
                return (u64)(u64)self;
            }
        }
    } else {
        u64 v3 = At<u64>(a2, 0x48);
        u32 v4 = At<u32>((void*)v3, 0x8);
        self->mUnk58 = v4;
        return Fn_7100ACD4DC(self, a1, 0xFFFFFFFF);
    }
}

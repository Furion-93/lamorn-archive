// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100FE19E8(void*, u64) __asm__("Fn_7100FE19E8");
u64 Fn_7100FE1C24(void*, u64) __asm__("Fn_7100FE1C24");
u64 Fn_7100FE1FB0(void*) __asm__("Fn_7100FE1FB0");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFE0ACC {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
};

u64 InitFE0ACC(ObjFE0ACC* self, u64 a1, u8* a2);

// 0x7100FE0ACC
u64 InitFE0ACC(ObjFE0ACC* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x41435455u) {
        if (v0 == 0xF00233E0u) {
            return Fn_7100FE19E8(self, a1);
        } else {
            if (v0 == 0x3B0B9FA1u) {
                return Fn_7100FE1C24(self, a1);
            } else {
                if (v0 != 0x41434D50u) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_ActivateObject3C29A0(self);
                }
            }
        }
    } else {
        if ((s32)v0 > (s32)0x49435455u) {
            if (v0 == 0x49435456u) {
                return Fn_71005072C4(self);
            } else {
                if (v0 != 0x5844454Cu) {
                    return Fn_710042FD18(self);
                } else {
                    u64 v1 = self->mUnk48;
                    if (!(v1 == 0)) {
                        u64 v2 = At<u64>((void*)v1, 0x0);
                        u64 v3 = At<u64>((void*)v2, 0x8);
                        ((void (*)(u64, void*))v3)(v1, (u8*)self + 0x40);
                    }
                    self->mUnk48 = 0x0;
                    return Fn_7100FE1FB0(self);
                }
            }
        } else {
            if (v0 == 0x41435456u) {
                return Fn_7100507A34(self);
            } else {
                if (v0 != 0x49434D50u) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_Node55868C_ClearPending(self);
                }
            }
        }
    }
}

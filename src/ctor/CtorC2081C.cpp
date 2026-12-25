// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_ActiveList43F518_SetActive(void*, u64, void*, u32) __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjC2081C {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1B];
    u8 mUnk38;  // 0x38
};

void GetC2081C(ObjC2081C* self, u64 a1, u8* a2);

// 0x7100C2081C
void GetC2081C(ObjC2081C* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0x49434D4Fu) {
            if (v0 == 0x49434D50u) {  // warm 10
                Fn_Node55868C_ClearPending(self);
                return;
            } else {  // warm 10
                if (v0 != 0x49435456u) {
                    Fn_710042FD18();
                    return;
                } else {
                    Fn_71005072C4(self);
                    return;
                }
            }
        } else {
            if (v0 == 0x41434D50u) {
                Fn_ActivateObject3C29A0(self);
                return;
            } else {
                if (v0 != 0x41435456u) {
                    Fn_710042FD18();
                    return;
                } else {
                    Fn_7100507A34(self);
                    return;
                }
            }
        }
    } else {
        u32 v1 = (u32)self->mUnk1C;
        u32 t0 = (u32)(v1 & 0xF8u);
        u32 v2 = (u32)self->mUnk38;
        if ((t0 == 0xD8u) ? v2 != 0x0u : 0) {
            Fn_ActiveList43F518_SetActive((u8*)self + 0x40, a1, self, 0x0);
            return;
        } else {
            return;
        }
    }
}

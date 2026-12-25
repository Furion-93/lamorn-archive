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
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjC2791C {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x48];
    u8 mUnk98;  // 0x98
};

void InitC2791C(ObjC2791C* self, u64 a1, u8* a2);

// 0x7100C2791C
void InitC2791C(ObjC2791C* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 <= (s32)0x41435455u) {
            if (v0 == 0xD047C502u) {  // count 400
                self->mUnk98 = 0x1;  // cold
                return;  // cold
            } else {  // count 400
                if (v0 != 0x41434D50u) {
                    Fn_710042FD18();
                    return;
                } else {
                    Fn_ActivateObject3C29A0(self);  // cold
                    return;  // cold
                }
            }
        } else {
            if (v0 == 0x49435456u) {
                Fn_71005072C4(self);  // warm 300
                return;  // warm 300
            } else {
                if (v0 == 0x49434D50u) {
                    Fn_Node55868C_ClearPending(self);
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
        }
    } else {
        u64 v1 = self->mUnk48;
        if (!(v1 == 0)) {
            u64 v2 = At<u64>((void*)v1, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x8);
            ((u64 (*)(u64, void*))v3)(v1, (u8*)self + 0x40);
        }
        self->mUnk48 = 0x0;
        return;
    }
}

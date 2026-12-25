// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*, u64) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*, u64) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, u64) __asm__("Fn_7100507A34");
u64 Fn_7100527A54(void*, u64) __asm__("Fn_7100527A54");
u64 Fn_7100527B64(void*, u64) __asm__("Fn_7100527B64");
u64 Fn_ActivateObject3C29A0(void*, u64) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*, u64) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj527920 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x68];
    u64 mUnkB8;  // 0xB8
};

u64 Init527920(Obj527920* self, u64 a1, u8* a2);

// 0x7100527920
u64 Init527920(Obj527920* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 <= (s32)0x49434D4Fu) {
            if (v0 == 0x41434D50u) {
                return Fn_ActivateObject3C29A0(self, a1);
            } else {
                if (v0 != 0x41435456u) {
                    return Fn_710042FD18(self, a1);
                } else {
                    return Fn_7100507A34(self, a1);
                }
            }
        } else {
            if (v0 == 0x49434D50u) {
                return Fn_Node55868C_ClearPending(self, a1);
            } else {
                if (v0 == 0x49435456u) {
                    return Fn_71005072C4(self, a1);
                } else {
                    if (v0 != 0x78FAA706u) {
                        return Fn_710042FD18(self, a1);
                    } else {
                        u64 v1 = At<u64>(a2, 0x48);
                        return Fn_7100527B64(self, v1);
                    }
                }
            }
        }
    } else {
        u64 v2 = self->mUnk48;
        if (!(v2 == 0)) {
            u64 v3 = At<u64>((void*)v2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x8);
            ((void (*)(u64, void*))v4)(v2, (u8*)self + 0x40);
        }
        u64 v5 = self->mUnkB8;
        self->mUnk48 = 0x0;
        return Fn_7100527A54((u8*)v5 + 0x18, a1);
    }
}

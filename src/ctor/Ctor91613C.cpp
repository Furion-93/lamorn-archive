// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
void Fn_7100916268(void*) __asm__("Fn_7100916268");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj91613C {
    u8 mPad0[0x90];
    u64 mUnk90;  // 0x90
    u8 mPad98[0x4C];
    u8 mUnkE4;  // 0xE4
};

u64 Init91613C(Obj91613C* self, u64 a1, u8* a2);

// 0x710091613C
u64 Init91613C(Obj91613C* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0x49434D4Fu) {
            if (v0 == 0x49434D50u) {
                return Fn_Node55868C_ClearPending(self);
            } else {
                if (v0 == 0x49435456u) {
                    return Fn_71005072C4(self);
                } else {
                    if (v0 != 0x6B2E99FFu) {
                        return Fn_710042FD18(self);
                    } else {
                        self->mUnkE4 = 0x0;
                        return (u64)(u64)self;
                    }
                }
            }
        } else {
            if (v0 == 0xE033580Eu) {
                self->mUnkE4 = 0x1;
                return (u64)(u64)self;
            } else {
                if (v0 == 0x41434D50u) {
                    return Fn_ActivateObject3C29A0(self);
                } else {
                    if (v0 != 0x41435456u) {
                        return Fn_710042FD18(self);
                    } else {
                        return Fn_7100507A34(self);
                    }
                }
            }
        }
    } else {
        Fn_7100916268(self);
        u64 v1 = self->mUnk90;
        if (v1 != 0) {
            self->mUnk90 = 0x0;
            u64 v2 = At<u64>((void*)v1, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x8);
            return ((u64 (*)(u64, u64))v3)(v1, v3);
        } else {
            return v1;
        }
    }
}

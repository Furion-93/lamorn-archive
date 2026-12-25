// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_71008F2F6C(void*, u64) __asm__("Fn_71008F2F6C");
u64 Fn_71008F30C0(void*, u64) __asm__("Fn_71008F30C0");
u64 Fn_71008F3294(void*, u64) __asm__("Fn_71008F3294");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
u64 Fn_Registrant8F2FE4_Unregister(void*, u64) __asm__("_ZN16Registrant8F2FE410UnregisterEP11World8F2FE4");

struct Obj8F2E10 {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x54];
    u32 mUnk94;  // 0x94
    u8 mPad98[0x4];
    u32 mUnk9C;  // 0x9C
    u8 mPadA0[0x44];
    u8 mUnkE4;  // 0xE4
};

u64 Init8F2E10(Obj8F2E10* self, u64 a1, u8* a2);

// 0x71008F2E10
u64 Init8F2E10(Obj8F2E10* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x41434D4Fu) {
        if ((s32)v0 <= (s32)0x49435455u) {
            if (v0 == 0x41434D50u) {
                return Fn_ActivateObject3C29A0(self);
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
        } else {
            if (v0 != 0x5844454Cu) {
                if (v0 != 0x49435456u) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_71005072C4(self);
                }
            } else {
                return Fn_71008F2F6C(self, a1);
            }
        }
    } else {
        if (v0 != 0xB20BFB90u) {
            if (v0 != 0xDD0C5F50u) {
                if (v0 != 0xCEAB111Bu) {
                    return Fn_710042FD18(self);
                } else {
                    u64 v1 = self->mUnk38;
                    u64 r8 = Fn_Registrant8F2FE4_Unregister(self, v1);
                    self->mUnkE4 = 0x0;
                    self->mUnk94 = 0xFFFFFFFF;
                    self->mUnk9C = 0xFFFFFFFF;
                    return r8;
                }
            } else {
                return Fn_71008F30C0(self, a1);
            }
        } else {
            return Fn_71008F3294(self, a1);
        }
    }
}

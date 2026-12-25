// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*, void*) __asm__("Fn_710042FD18");
u64 Fn_7100437C40(void*, void*, f32) __asm__("Fn_7100437C40");
u64 Fn_71005072C4(void*, void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, void*) __asm__("Fn_7100507A34");
u64 Fn_ActivateObject3C29A0(void*, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
u64 Fn_Node55868C_ClearPending(void*, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjBCF7FC {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
};

void GetBCF7FC(ObjBCF7FC* self, u8* a1, u8* a2);

// 0x7100BCF7FC
void GetBCF7FC(ObjBCF7FC* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5E4591F1u) {
        if ((s32)v0 <= (s32)0x49435455u) {
            if (v0 == 0x41434D50u) {
                Fn_ActivateObject3C29A0(self, a1);
                return;
            } else {
                if (v0 == 0x41435456u) {
                    Fn_7100507A34(self, a1);
                    return;
                } else {
                    if (v0 != 0x49434D50u) {
                        Fn_710042FD18(self, a1);
                        return;
                    } else {
                        Fn_Node55868C_ClearPending(self, a1);
                        return;
                    }
                }
            }
        } else {
            if (v0 != 0x5844454Cu) {
                if (v0 != 0x49435456u) {
                    Fn_710042FD18(self, a1);
                    return;
                } else {
                    Fn_71005072C4(self, a1);
                    return;
                }
            } else {
                return;
            }
        }
    } else {
        u32 v1 = (u32)self->mUnk1C;
        u32 t0 = (u32)(v1 & 0xF8u);
        if (t0 != 0xD8u) {
            return;
        } else {
            u64 v2 = At<u64>(a2, 0x48);
            u64 r6 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xD63EB1BF);
            if ((u32)((u32)r6 + 0x1u) == 0) {
                return;
            } else {
                f32 v3 = At<f32>((void*)v2, 0x8);
                Fn_7100437C40(self, a1, v3);
                return;
            }
        }
    }
}

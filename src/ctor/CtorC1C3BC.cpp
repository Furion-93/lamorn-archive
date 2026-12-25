// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
void Fn_710030C370(u64) __asm__("Fn_710030C370");
u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjC1C3BC {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x50];
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x4];
    u32 mUnkAC;  // 0xAC
};

u64 InitC1C3BC(ObjC1C3BC* self, u8* a1, u8* a2);

// 0x7100C1C3BC
u64 InitC1C3BC(ObjC1C3BC* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0x49434D4Fu) {
            if (v0 == 0x49434D50u) {
                return Fn_Node55868C_ClearPending(self);
            } else {
                if (v0 != 0x49435456u) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_71005072C4(self);
                }
            }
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
    } else {
        u32 v1 = self->mUnkAC;
        if ((u32)(v1 + 0x1u) != 0) {
            u64 t0 = (u64)(a1) + 0x6F0268ull;
            u64 v2 = At<u64>((void*)t0, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x830);
            if (!(v3 == 0)) {
                u64 v4 = At<u64>((void*)v3, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x20);
                ((void (*)(u64, u64))v5)(v3, (u64)v1);
            }
            self->mUnkAC = 0xFFFFFFFF;
        }
        u64 v6 = self->mUnkA0;
        if (v6 != 0) {
            self->mUnkA0 = 0x0;
            Fn_710030C370(v6);
            Fn_71000FBF14(v6);
        }
        u64 v7 = self->mUnk48;
        u64 m7;
        if (v7 == 0) {
            m7 = v7;
        } else {
            u64 v8 = At<u64>((void*)v7, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x8);
            u64 r9 = ((u64 (*)(u64, void*))v9)(v7, (u8*)self + 0x40);
            m7 = r9;
        }
        self->mUnk48 = 0x0;
        return m7;
    }
}

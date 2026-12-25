// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*, u64) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*, u64) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, u64) __asm__("Fn_7100507A34");
u64 Fn_7100764500(void*, u64) __asm__("Fn_7100764500");
u64 Fn_ActivateObject3C29A0(void*, u64) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*, u64) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
u64 Fn_ParamUserUnk18(void*) __asm__("_Z14ParamUserUnk18PK9ParamUser");

struct ObjBCAB74 {
    u8 mPad0[0x38];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
};

void InitBCAB74(ObjBCAB74* self, u64 a1, u8* a2);

// 0x7100BCAB74
void InitBCAB74(ObjBCAB74* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0x49434D4Fu) {
            if (v0 == 0x49434D50u) {
                Fn_Node55868C_ClearPending(self, a1);
                return;
            } else {
                if (v0 != 0x49435456u) {
                    Fn_710042FD18(self, a1);
                    return;
                } else {
                    Fn_71005072C4(self, a1);
                    return;
                }
            }
        } else {
            if (v0 == 0x41434D50u) {
                Fn_ActivateObject3C29A0(self, a1);
                return;
            } else {
                if (v0 != 0x41435456u) {
                    Fn_710042FD18(self, a1);
                    return;
                } else {
                    Fn_7100507A34(self, a1);
                    return;
                }
            }
        }
    } else {
        u32 v1 = self->mUnk38;
        u64 m2;
        if ((u32)(v1 + 0x1u) != 0) {
            u64 r6 = Fn_7100764500(self, a1);
            u64 m0;
            if (r6 == 0) {
                m0 = r6;
            } else {
                u64 r7 = Fn_ParamUserUnk18(self);
                u64 v2 = At<u64>((void*)r6, 0x0);
                u32 v3 = At<u32>((void*)r7, 0x0);
                u64 v4 = At<u64>((void*)v2, 0x88);
                u64 r8 = ((u64 (*)(u64, u64, u64))v4)(r6, a1, (u64)v3);
                m0 = r8;
            }
            u32 v5 = self->mUnk38;
            if (!((u32)(v5 + 0x1u) == 0)) {
                self->mUnk3C = v5;
            }
            self->mUnk38 = 0xFFFFFFFF;
            m2 = m0;
        } else {
            m2 = (u64)(u64)self;
        }
        return;
    }
}

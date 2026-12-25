// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100E846A4(u64, u64, void*) __asm__("Fn_7100E846A4");
u64 Fn_7100E84760(u64, u64, void*) __asm__("Fn_7100E84760");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFF8790 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mUnk38;  // 0x38
};

u64 InitFF8790(ObjFF8790* self, u64 a1, u8* a2);

// 0x7100FF8790
u64 InitFF8790(ObjFF8790* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x49434D4Fu) {
        if (v0 == 0xB266D5C8u) {
            u64 v1 = self->mUnk20;
            u64 v2 = At<u64>((void*)v1, 0x90);
            u64 v3 = self->mUnk30;
            u64 r0 = Fn_7100E846A4(v2, a1, (u8*)v3 + 0x8);
            self->mUnk38 = 0x1;
            return r0;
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
        if ((s32)v0 > (s32)0x5844454Bu) {
            if (v0 == 0x5844454Cu) {
                u32 v4 = (u32)self->mUnk38;
                if (v4 == 0) {
                    return (u64)(u64)self;
                } else {
                    u64 v5 = self->mUnk20;
                    u64 v6 = At<u64>((void*)v5, 0x90);
                    u64 v7 = self->mUnk30;
                    return Fn_7100E84760(v6, a1, (u8*)v7 + 0x8);
                }
            } else {
                if (v0 != 0x7DA5C23Du) {
                    return Fn_710042FD18(self);
                } else {
                    u64 v8 = self->mUnk20;
                    u64 v9 = At<u64>((void*)v8, 0x90);
                    u64 v10 = self->mUnk30;
                    u64 r6 = Fn_7100E84760(v9, a1, (u8*)v10 + 0x8);
                    self->mUnk38 = 0x0;
                    return r6;
                }
            }
        } else {
            if (v0 == 0x49434D50u) {
                return Fn_Node55868C_ClearPending(self);
            } else {
                if (v0 != 0x49435456u) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_71005072C4(self);
                }
            }
        }
    }
}

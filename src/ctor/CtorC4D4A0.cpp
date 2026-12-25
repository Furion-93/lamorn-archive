// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100150F60(void*, u64, u64, f32, f32, f32) __asm__("Fn_7100150F60");
u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjC4D4A0 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x120];
    u32 mUnk170;  // 0x170
};

u64 InitC4D4A0(ObjC4D4A0* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2);

// 0x7100C4D4A0
u64 InitC4D4A0(ObjC4D4A0* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 <= (s32)0x41435455u) {
            if (v0 == 0x9710B9DBu) {
                u32 v1 = (u32)self->mUnk1C;
                u32 t0 = (u32)(v1 & 0xF8u);
                u64 m0;
                if (t0 != 0xD8u) {
                    m0 = (u64)(u64)self;
                } else {
                    u64 v2 = At<u64>(a2, 0x48);
                    f32 v3 = At<f32>((void*)v2, 0x1C);
                    u64 r0 = Fn_7100150F60(self, a1, 0x0, v3, f1, f2);
                    self->mUnk170 = 0xFFFFFFFF;
                    m0 = r0;
                }
                return m0;
            } else {
                if (v0 != 0x41434D50u) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_ActivateObject3C29A0(self);
                }
            }
        } else {
            if (v0 == 0x49435456u) {
                return Fn_71005072C4(self);
            } else {
                if (v0 == 0x49434D50u) {
                    return Fn_Node55868C_ClearPending(self);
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
        u64 v4 = self->mUnk48;
        u64 m3;
        if (v4 == 0) {
            m3 = v4;
        } else {
            u64 v5 = At<u64>((void*)v4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x8);
            u64 r7 = ((u64 (*)(u64, void*))v6)(v4, (u8*)self + 0x40);
            m3 = r7;
        }
        self->mUnk48 = 0x0;
        return m3;
    }
}

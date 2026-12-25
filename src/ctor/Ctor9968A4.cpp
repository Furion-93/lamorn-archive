// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100996A04(void*, u64) __asm__("Fn_7100996A04");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj9968A4 {
    u8 mPad0[0x38];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
};

u64 Init9968A4(Obj9968A4* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71009968A4
u64 Init9968A4(Obj9968A4* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0x41434D4Fu) {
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
            if (v0 != 0x39533DE5u) {
                return Fn_710042FD18(self);
            } else {
                return Fn_7100996A04(self, a1);
            }
        }
    } else {
        u64 v1 = (u64)(s32)self->mUnk38;
        u64 m5;
        if ((u32)v1 != 0) {
            u64 v2 = self->mUnk40;
            u64 t0 = (u64)(v1 << 3);
            u64 m2;
            f32 l0 = f0;
            f32 l1 = f1;
            f32 l2 = f2;
            f32 l3 = f3;
            f32 l4 = f4;
            f32 l5 = f5;
            f32 l6 = f6;
            f32 l7 = f7;
            u64 l8 = (u64)(u64)self;
            u64 l9 = a1;
            u64 l10 = (u64)(u64)a2;
            u64 l11 = v2;
            u64 l12 = t0;
            u64 l13 = a3;
            u64 l14 = a4;
            u64 l15 = a5;
            u64 l16 = a6;
            u64 l17 = a7;
            for (;;) {
                u64 v3 = At<u64>((void*)l11, 0x0);
                u64 m0;
                u64 m1;
                if (v3 != 0) {
                    At<u64>((void*)l11, 0x0) = 0x0;
                    u64 v4 = At<u64>((void*)v3, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x8);
                    Pair2 p8 = ((Pair2 (*)(u64))v5)(v3);
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    m0 = r8;
                    m1 = y8;
                } else {
                    m0 = v3;
                    m1 = l9;
                }
                u64 t1 = (u64)(l12 - 0x8ull);
                if (l12 == 0x8ull) {
                    m2 = m0;
                    break;
                } else {
                    u64 nl8 = m0;
                    u64 nl9 = m1;
                    u64 nl11 = (u64)(u64)(u8*)l11 + 0x8;
                    u64 nl12 = t1;
                    l8 = nl8;
                    l9 = nl9;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                }
            }
            m5 = m2;
        } else {
            m5 = (u64)(u64)self;
        }
        self->mUnk38 = 0x0;
        return m5;
    }
}

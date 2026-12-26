// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100996A04(void*, u64) __asm__("Fn_7100996A04");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj9968A4 {
    u8 mPad00[0x38];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
};

u64 Init9968A4(Obj9968A4* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71009968A4
u64 Init9968A4(Obj9968A4* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0x41434D4Fu) {
            if ((s32)v0 > (s32)0x49434D4Fu) {
                if (v0 == 0x49434D50u) {
                    return Node55868C_ClearPending(self);
                }
                if (v0 != 0x49435456u) {
                    return Fn_710042FD18(self);
                }
                return HandleICTV(self);
            }
            if (v0 == 0x41434D50u) {
                return ActivateObject3C29A0(self);
            }
            if (v0 != 0x41435456u) {
                return Fn_710042FD18(self);
            }
            return HandleACTV(self);
        }
        if (v0 != 0x39533DE5u) {
            return Fn_710042FD18(self);
        }
        return Fn_7100996A04(self, a1);
    }
    u64 v1 = (u64)(s32)self->mUnk38;
    u64 m5;
    if ((u32)v1 != 0) {
        u64 v2 = self->mUnk40;
        u64 m2;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)self;
        u64 l9 = a1;
        u64 l10 = (u64)a2;
        u64 l11 = v2;
        u64 l12 = v1 << 3;
        u64 l13 = a3;
        u64 l14 = a4;
        u64 l15 = a5;
        u64 l16 = a6;
        u64 l17 = a7;
        for (;;) {
            u64 v3 = At<u64>(l11, 0);
            u64 m0;
            u64 m1;
            if (v3 != 0) {
                At<u64>(l11, 0) = 0;
                Pair2 p8 = ((Pair2 (*)(u64))VtableEntry(v3, 0x8))(v3);
                m0 = p8.x;
                m1 = p8.y;
            } else {
                m0 = v3;
                m1 = l9;
            }
            u64 t1 = l12 - 8;
            if (l12 == 8) {
                m2 = m0;
                break;
            }
            l8 = m0;
            l9 = m1;
            l11 = (u64)l11 + 0x8;
            l12 = t1;
        }
        m5 = m2;
    } else {
        m5 = (u64)self;
    }
    self->mUnk38 = 0;
    return m5;
}

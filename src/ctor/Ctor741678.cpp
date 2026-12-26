// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100741780(void*, u64) __asm__("Fn_7100741780");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj741678 {
    u8 mPad00[0x38];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x100];
    u32 mUnk13C;  // 0x13C
};

u64 Init741678(Obj741678* self, u64 a1, u8* a2);

// 0x7100741678
u64 Init741678(Obj741678* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x36CE4FF0u) {
        if (v0 != 0xA9A6017u) {
            return Fn_710042FD18();
        }
        u64 v1 = (u64)(s32)self->mUnk38;
        if ((u32)v1 == 0) {
            return (u64)self;
        }
        u32 v2 = At<u32>(a2, 0);
        u64 l0 = v1 << 3;
        u64 l1 = (u64)self + 0x40;
        for (;;) {
            u32 v3 = At<u32>(l1, 0);
            if (v3 == v2) {
                u32 v4 = self->mUnk13C;
                self->mUnk13C = v4 - 1;
                At<u32>(l1, 0) = 0xFFFFFFFF;
                return (u64)self;
            }
            u64 t2 = l0 - 8;
            if (l0 != 8) {
                l0 = t2;
                l1 = (u64)l1 + 0x8;
                continue;
            }
            return (u64)self;
        }
    } else {
        if ((s32)v0 > (s32)0x41435455u) {
            if ((s32)v0 <= (s32)0x5844454Bu) {
                if (v0 == 0x41435456u) {
                    return HandleACTV(self);
                }
                if (v0 == 0x49434D50u) {
                    return Node55868C_ClearPending(self);
                }
                if (v0 != 0x49435456u) {
                    return Fn_710042FD18();
                }
                return HandleICTV(self);
            }
            if (v0 != 0x5844454Cu) {
                return Fn_710042FD18();
            }
            return (u64)self;
        }
        if (v0 != 0x36CE4FF1u) {
            if (v0 != 0x41434D50u) {
                return Fn_710042FD18();
            }
            return ActivateObject3C29A0(self);
        }
        return Fn_7100741780(self, a1);
    }
}

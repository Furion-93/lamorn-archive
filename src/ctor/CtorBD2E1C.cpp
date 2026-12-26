// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 GetWorld(u64) __asm__("Fn_710027F33C");
u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjBD2E1C {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1B];
    u8 mUnk38;  // 0x38
};

u64 InitBD2E1C(ObjBD2E1C* self, u64 a1, u8* a2);

// 0x7100BD2E1C
u64 InitBD2E1C(ObjBD2E1C* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x41435455u) {
        if ((s32)v0 > (s32)0x5844454Bu) {
            if (v0 != 0x5844454Cu) {
                return Fn_710042FD18();
            }
            u32 v1 = self->mUnk38;
            u64 m0;
            if (v1 == 0) {
                m0 = (u64)self;
            } else {
                u64 r1 = GetWorld(a1);
                u64 t0 = (u64)((u8*)r1) + 0x7F5D0ull;
                At<u8>(At<u64>(t0, 0), 0x4FC) = 1;
                m0 = r1;
            }
            return m0;
        }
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
    if (v0 != 0x993A152Au) {
        if (v0 == 0x3689C66Cu) {
            u32 t1 = self->mUnk1C & 0xF8u;
            u64 m4;
            if (t1 != 0xD8u) {
                m4 = (u64)self;
            } else {
                self->mUnk38 = 0;
                u64 r6 = GetWorld(a1);
                u64 t2 = (u64)((u8*)r6) + 0x7F5D0ull;
                At<u8>(At<u64>(t2, 0), 0x4FC) = 1;
                m4 = r6;
            }
            return m4;
        }
        if (v0 != 0x41434D50u) {
            return Fn_710042FD18();
        }
        return ActivateObject3C29A0(self);
    }
    u32 t3 = self->mUnk1C & 0xF8u;
    u64 m8;
    if (t3 != 0xD8u) {
        m8 = (u64)self;
    } else {
        self->mUnk38 = 1;
        u64 r9 = GetWorld(a1);
        u64 t4 = (u64)((u8*)r9) + 0x7F5D0ull;
        At<u8>(At<u64>(t4, 0), 0x4FC) = 0;
        m8 = r9;
    }
    return m8;
}

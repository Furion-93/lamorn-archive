// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj1025604 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1B];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u8 mUnk40;  // 0x40
};

u64 Init1025604(Obj1025604* self, u64 a1, u8* a2);

// 0x7101025604
u64 Init1025604(Obj1025604* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x41434D4Fu) {
        if ((s32)v0 <= (s32)0xA46ECA7Fu) {
            if (v0 == 0xA29C3474u) {
                if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                    self->mUnk38 = At<u32>(At<u8*>(a2, 0x48), 0x8);
                }
                return (u64)self;
            }
            if (v0 != 0xA3E5E956u) {
                return Fn_710042FD18();
            }
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                u32 v5 = self->mUnk38;
                u32 v6 = self->mUnk3C;
                u32 t2 = v5 + 1;
                u32 t3 = v6 + 1;
                u32 t4 = (u32)(t3 == 0 ? 0 : ((s32)t2 == (u32)1 << 31 && (s32)t3 == -1) ? (s32)t2 : (s32)t2 / (s32)t3);
                self->mUnk38 = t2 - t4 * t3;
            }
            return (u64)self;
        }
        if (v0 == 0xA46ECA80u) {
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                u32 v8 = self->mUnk38;
                u32 v9 = self->mUnk3C;
                u32 t7 = v8 - 1;
                u32 t8 = v9 + 1;
                u32 t9 = (u32)(t8 == 0 ? 0 : ((s32)t7 == (u32)1 << 31 && (s32)t8 == -1) ? (s32)t7 : (s32)t7 / (s32)t8);
                u32 t10 = t7 - t9 * t8;
                self->mUnk38 = t10;
                if (!(((t10 >> 31) & 1) == 0)) {
                    self->mUnk38 = t10 + t8;
                }
            }
            return (u64)self;
        }
        if (v0 == 0xF3B929ABu) {
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                u32 v11 = self->mUnk38;
                u32 v12 = self->mUnk3C;
                u32 t14 = (u32)(((s32)(v11 + 1) >= (s32)v12) ? v12 : v11 + 1);
                self->mUnk38 = t14;
            }
            return (u64)self;
        }
        if (v0 != 0x16ACA421u) {
            return Fn_710042FD18();
        }
        if ((self->mUnk1C & 0xF8u) != 0xD8u) {
            return (u64)self;
        }
        u32 v15 = At<u32>(At<u8*>(a2, 0x48), 0x8);
        u32 t16 = (u32)(((s32)v15 > (s32)1) ? v15 : 0 + 1);
        self->mUnk3C = t16;
        self->mUnk40 = 1;
        return (u64)self;
    }
    if ((s32)v0 > (s32)0x49434D4Fu) {
        if (v0 == 0x49434D50u) {
            return Node55868C_ClearPending(self);
        }
        if (v0 == 0x49435456u) {
            return HandleICTV(self);
        }
        if (v0 != 0x5844454Cu) {
            return Fn_710042FD18();
        }
        return (u64)self;
    }
    if (v0 == 0x41434D50u) {
        return ActivateObject3C29A0(self);
    }
    if (v0 == 0x41435456u) {
        return HandleACTV(self);
    }
    if (v0 != 0x42E8F8F0u) {
        return Fn_710042FD18();
    }
    if ((self->mUnk1C & 0xF8u) == 0xD8u) {
        u32 v17 = self->mUnk38;
        u32 t18 = (u32)(((s32)v17 > (s32)1) ? v17 : 0 + 1);
        self->mUnk38 = t18 - 1;
    }
    return (u64)self;
}

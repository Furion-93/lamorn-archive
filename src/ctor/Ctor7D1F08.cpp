// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_71007D20D8(void*) __asm__("Fn_71007D20D8");
u64 Fn_71007D2150(void*, u64) __asm__("Fn_71007D2150");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj7D1F08 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B3];
    u64 mUnk2D0;  // 0x2D0
    u64 mUnk2D8;  // 0x2D8
    u32 mUnk2E0;  // 0x2E0
    u8 mUnk2E4;  // 0x2E4
    u8 mPad2E5[0x3];
    u8 mUnk2E8;  // 0x2E8
    u8 mUnk2E9;  // 0x2E9
};

u64 Init7D1F08(Obj7D1F08* self, u64 a1, u8* a2);

// 0x71007D1F08
u64 Init7D1F08(Obj7D1F08* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0xC84B8BE5u) {
        if (v0 != 0x97678A98u) {
            if (v0 != 0x812EAA6Cu) {
                return Fn_710042FD18();
            }
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            self->mUnk2E8 = 1;
            return (u64)self;
        }
        if ((self->mUnk1C & 0xF8u) != 0xD8u) {
            return (u64)self;
        }
        self->mUnk2E9 = 1;
        return (u64)self;
    }
    if ((s32)v0 > (s32)0x24FA262Cu) {
        if ((s32)v0 <= (s32)0x5844454Bu) {
            if ((s32)v0 <= (s32)0x49434D4Fu) {
                if (v0 == 0x24FA262Du) {
                    return Fn_71007D2150(self, a1);
                }
                if (v0 == 0x41434D50u) {
                    return ActivateObject3C29A0(self);
                }
                if (v0 != 0x41435456u) {
                    return Fn_710042FD18();
                }
                return HandleACTV(self);
            }
            if (v0 != 0x558C9E72u) {
                if (v0 == 0x49434D50u) {
                    return Node55868C_ClearPending(self);
                }
                if (v0 != 0x49435456u) {
                    return Fn_710042FD18();
                }
                return HandleICTV(self);
            }
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            self->mUnk2E4 = 1;
            return (u64)self;
        }
        if (v0 != 0x5844454Cu) {
            return Fn_710042FD18();
        }
        return Fn_71007D20D8(self);
    }
    if (v0 != 0xC84B8BE6u) {
        if (v0 != 0xE7DA01C1u) {
            if (v0 != 0xDDF56F37u) {
                return Fn_710042FD18();
            }
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                self->mUnk2E8 = 0;
            }
            return (u64)self;
        }
        if ((self->mUnk1C & 0xF8u) != 0xD8u) {
            return (u64)self;
        }
        u8* v6 = At<u8*>(a2, 0x48);
        u64 v7 = At<u64>(v6, 0x8);
        u64 v8 = At<u64>(v6, 0x10);
        self->mUnk2E0 = At<u32>(v6, 0x18);
        self->mUnk2D8 = v8;
        self->mUnk2D0 = v7;
        return (u64)self;
    }
    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
        return (u64)self;
    }
    self->mUnk2E4 = 0;
    return (u64)self;
}

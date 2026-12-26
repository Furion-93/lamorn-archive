// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100FFE064(void*, u64, void*) __asm__("Fn_7100FFE064");
u64 Fn_7100FFE504(void*, u64) __asm__("Fn_7100FFE504");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFFDE34 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u8 mUnk40;  // 0x40
    u8 mUnk41;  // 0x41
};

void InitFFDE34(ObjFFDE34* self, u64 a1, u8* a2);

// 0x7100FFDE34
void InitFFDE34(ObjFFDE34* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x41434D4Fu) {
        if ((s32)v0 <= (s32)0x49435455u) {
            if (v0 == 0x41434D50u) {
                ActivateObject3C29A0(self);
                return;
            }
            if (v0 == 0x41435456u) {
                HandleACTV(self);
                return;
            }
            if (v0 != 0x49434D50u) {
                Fn_710042FD18();
                return;
            }
            Node55868C_ClearPending(self);
            return;
        }
        if ((s32)v0 > (s32)0x5844454Bu) {
            if (v0 == 0x5844454Cu) {
                return;
            }
            if (v0 != 0x6FA51263u) {
                Fn_710042FD18();
                return;
            }
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return;
            }
            self->mUnk40 = 0;
            return;
        }
        if (v0 == 0x49435456u) {
            HandleICTV(self);
            return;
        }
        if (v0 != 0x56A047E9u) {
            Fn_710042FD18();
            return;
        }
        if ((self->mUnk1C & 0xF8u) != 0xD8u) {
            return;
        }
        u32 v3 = self->mUnk38;
        u32 t2 = v3 + 1;
        u8* v4 = (u8*)self->mUnk30;
        self->mUnk38 = t2;
        u32 t3 = (u32)(((s32)t2 >= (s32)At<u32>(v4, 0x18)) ? 0 : v3 + 1);
        self->mUnk38 = t3;
        return;
    }
    if ((s32)v0 <= (s32)0xE5CE2373u) {
        if (v0 == 0x83E0A447u) {
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                self->mUnk41 = 1;
            }
            return;
        }
        if (v0 == 0xABD53EFDu) {
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return;
            }
            self->mUnk40 = 1;
            return;
        }
        if (v0 != 0xB7CF1B5Au) {
            Fn_710042FD18();
            return;
        }
        if ((self->mUnk1C & 0xF8u) != 0xD8u) {
            return;
        }
        self->mUnk41 = 0;
        return;
    }
    if ((s32)v0 > (s32)0xF7F8C213u) {
        if (v0 == 0xF7F8C214u) {
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return;
            }
            Fn_7100FFE504(self, a1);
            return;
        }
        if (v0 != 0xF8F379F2u) {
            Fn_710042FD18();
            return;
        }
        if ((self->mUnk1C & 0xF8u) != 0xD8u) {
            return;
        }
        self->mUnk3C = 0;
        return;
    }
    if (v0 == 0xE5CE2374u) {
        if ((self->mUnk1C & 0xF8u) != 0xD8u) {
            return;
        }
        self->mUnk38 = 0;
        return;
    }
    if (v0 != 0xE9454731u) {
        Fn_710042FD18();
        return;
    }
    Fn_7100FFE064(self, a1, a2);
}

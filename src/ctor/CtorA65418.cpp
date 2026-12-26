// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100A65668(void*, u64) __asm__("Fn_7100A65668");
u64 Fn_7100A656C0(void*, u64) __asm__("Fn_7100A656C0");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjA65418 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x6F];
    u8 mUnk8C;  // 0x8C
    u8 mPad8D[0xF];
    u8 mUnk9C;  // 0x9C
    u8 mPad9D[0x88];
    u8 mUnk125;  // 0x125
    u8 mUnk126;  // 0x126
    u8 mUnk127;  // 0x127
    u8 mUnk128;  // 0x128
};

u64 InitA65418(ObjA65418* self, u64 a1, u8* a2);

// 0x7100A65418
u64 InitA65418(ObjA65418* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x37100CE6u) {
        if ((s32)v0 <= (s32)0x5844454Bu) {
            if ((s32)v0 > (s32)0x41435455u) {
                if ((s32)v0 <= (s32)0x4FCE2A31u) {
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
                if (v0 != 0x4FCE2A32u) {
                    return Fn_710042FD18();
                }
                if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                    return (u64)self;
                }
                self->mUnk8C = 0;
                self->mUnk125 = 1;
                return (u64)self;
            }
            if (v0 != 0x37100CE7u) {
                if (v0 != 0x41434D50u) {
                    return Fn_710042FD18();
                }
                return ActivateObject3C29A0(self);
            }
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            self->mUnk128 = 1;
            return (u64)self;
        }
        if (v0 != 0x7E6522E0u) {
            if (v0 != 0x5AD48314u) {
                if (v0 != 0x5844454Cu) {
                    return Fn_710042FD18();
                }
                return (u64)self;
            }
            return Fn_7100A656C0(self, a1);
        }
        if ((self->mUnk1C & 0xF8u) != 0xD8u) {
            return (u64)self;
        }
        self->mUnk8C = 0;
        self->mUnk126 = 1;
        return (u64)self;
    }
    if ((s32)v0 <= (s32)0x16BE65E5u) {
        if ((s32)v0 > (s32)0xB7580DCEu) {
            if (v0 != 0x11D69B5Fu) {
                if (v0 != 0xB7580DCFu) {
                    return Fn_710042FD18();
                }
                if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                    return (u64)self;
                }
                self->mUnk9C = 0;
                self->mUnk127 = 1;
                return (u64)self;
            }
            return Fn_7100A65668(self, a1);
        }
        if (v0 != 0xA13D470Au) {
            if (v0 != 0x8D5F2083u) {
                return Fn_710042FD18();
            }
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            self->mUnk127 = 0;
            return (u64)self;
        }
        if ((self->mUnk1C & 0xF8u) != 0xD8u) {
            return (u64)self;
        }
        self->mUnk125 = 0;
        return (u64)self;
    }
    if (v0 != 0x30735321u) {
        if (v0 != 0x16BE65E6u) {
            return Fn_710042FD18();
        }
        if ((self->mUnk1C & 0xF8u) != 0xD8u) {
            return (u64)self;
        }
        self->mUnk126 = 0;
        return (u64)self;
    }
    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
        return (u64)self;
    }
    self->mUnk128 = 0;
    return (u64)self;
}

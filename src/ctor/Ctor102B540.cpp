// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_710102B6AC(void*) __asm__("Fn_710102B6AC");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj102B540 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x63];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u8 mPad90[0x50];
    u8 mUnkE0;  // 0xE0
};

u64 Init102B540(Obj102B540* self, u64 a1, u8* a2);

// 0x710102B540
u64 Init102B540(Obj102B540* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x41434D4Fu) {
        if ((s32)v0 > (s32)0x8DE2249Eu) {
            if (v0 == 0x8DE2249Fu) {
                if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                    u8* v2 = (u8*)self->mUnk80;
                    if (v2 != 0) {
                        self->mUnkE0 = 1;
                        At<u8>(v2, 0xA1) = 1;
                    }
                }
                return (u64)self;
            }
            if (v0 != 0xB48572FCu) {
                return Fn_710042FD18();
            }
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            u8* v4 = (u8*)self->mUnk80;
            if (v4 == 0) {
                return (u64)self;
            }
            self->mUnkE0 = 0;
            At<u8>(v4, 0xA1) = 0;
            return (u64)self;
        }
        if (v0 == 0x81DC1819u) {
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            u8* v6 = (u8*)self->mUnk88;
            if (v6 == 0) {
                return (u64)self;
            }
            At<u8>(v6, 0xA0) = 0;
            return (u64)self;
        }
        if (v0 != 0x86F83D65u) {
            return Fn_710042FD18();
        }
        if ((self->mUnk1C & 0xF8u) != 0xD8u) {
            return (u64)self;
        }
        u8* v8 = (u8*)self->mUnk88;
        if (v8 == 0) {
            return (u64)self;
        }
        At<u8>(v8, 0xA0) = 1;
        return (u64)self;
    }
    if ((s32)v0 <= (s32)0x49434D4Fu) {
        if (v0 == 0x41434D50u) {
            return ActivateObject3C29A0(self);
        }
        if (v0 != 0x41435456u) {
            return Fn_710042FD18();
        }
        return HandleACTV(self);
    }
    if (v0 == 0x49434D50u) {
        return Node55868C_ClearPending(self);
    }
    if (v0 == 0x49435456u) {
        return HandleICTV(self);
    }
    if (v0 != 0x5844454Cu) {
        return Fn_710042FD18();
    }
    return Fn_710102B6AC(self);
}

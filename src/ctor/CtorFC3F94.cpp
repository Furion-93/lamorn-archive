// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100FC4108(void*, u64) __asm__("Fn_7100FC4108");
u64 Fn_7100FC419C(void*, u64) __asm__("Fn_7100FC419C");
u64 Fn_7100FC49EC(void*) __asm__("Fn_7100FC49EC");
u64 Fn_7100FC4D78(void*, u64, u64) __asm__("Fn_7100FC4D78");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFC3F94 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x23];
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
};

u64 InitFC3F94(ObjFC3F94* self, u64 a1, u8* a2);

// 0x7100FC3F94
u64 InitFC3F94(ObjFC3F94* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x41434D4Fu) {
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
        return Fn_7100FC49EC(self);
    }
    if ((s32)v0 <= (s32)0xD26D098Du) {
        if (v0 == 0xA9906F3Fu) {
            u32 t0 = (u32)(((u32)self->mUnk1C) & 0xF8u);
            if (t0 != 0xD8u) {
                return (u64)self;
            }
            u8* v2 = At<u8*>(a2, 0x48);
            u64 v3 = self->mUnk40;
            u64 v4 = (u64)(s32)At<u32>(v2, 0x8);
            u64 t1 = (u64)(v3 + (v4 << 5));
            return Fn_7100FC4D78(self, a1, t1);
        }
        if (v0 != 0xCE040EE4u) {
            return Fn_710042FD18();
        }
        u32 t2 = (u32)(((u32)self->mUnk1C) & 0xF8u);
        if (t2 == 0xD8u) {
            u64 v6 = (u64)(s32)self->mUnk48;
            if ((u32)v6 != 0) {
                u8* v7 = At<u8*>(a2, 0x48);
                u64 t3 = (u64)&((u16*)(v6))[v6];
                u32 v9 = At<u32>(v7, 0x8);
                u64 l0 = (u64)((u8*)self->mUnk50) + 0x4;
                u64 l1 = t3 << 2;
                for (;;) {
                    if (v9 == At<u32>((void*)l0, -4)) {
                        At<u32>((void*)l0, 0) = 0;
                    }
                    u64 t5 = l1 - 0xCull;
                    if (l1 == 0xCull) {
                        break;
                    }
                    l0 = (u64)(u8*)l0 + 0xC;
                    l1 = t5;
                }
            }
        }
        return (u64)self;
    }
    if (v0 == 0xD26D098Eu) {
        return (u64)self;
    }
    if (v0 == 0xD449CB45u) {
        return Fn_7100FC419C(self, At<u64>(a2, 0x48));
    }
    if (v0 != 0x3EA2512Bu) {
        return Fn_710042FD18();
    }
    return Fn_7100FC4108(self, At<u64>(a2, 0x48));
}

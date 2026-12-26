// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100FE466C(void*, u64) __asm__("Fn_7100FE466C");
u64 Fn_7100FE4C90(void*, u64) __asm__("Fn_7100FE4C90");
u64 Fn_7100FE4D28(void*, u64) __asm__("Fn_7100FE4D28");
u64 Fn_7101030B98(void*) __asm__("Fn_7101030B98");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFE43D8 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x103];
    u32 mUnk120;  // 0x120
    u8 mPad124[0x4];
    u8 mUnk128;  // 0x128
    u8 mPad129[0x7];
    u64 mUnk130;  // 0x130
};

u64 InitFE43D8(ObjFE43D8* self, u64 a1, u8* a2);

// 0x7100FE43D8
u64 InitFE43D8(ObjFE43D8* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0xCD35387u) {
        if ((s32)v0 > (s32)0xB8DB432Cu) {
            if (v0 == 0xB8DB432Du) {
                if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                    At<u32>((u8*)self->mUnk130, 0) = At<u32>(At<u8*>(a2, 0x48), 0x8);
                }
                return (u64)self;
            }
            if (v0 == 0xC3617728u) {
                if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                    self->mUnk120 = At<u32>(At<u8*>(a2, 0x48), 0x8);
                }
                return (u64)self;
            }
            if (v0 != 0xF7278325u) {
                return Fn_710042FD18(self);
            }
            u32 t2 = self->mUnk1C & 0xF8u;
            u64 m4;
            if (t2 != 0xD8u) {
                m4 = (u64)self;
            } else {
                u32 v9 = self->mUnk128;
                u64 m3;
                if (v9 == 0) {
                    m3 = (u64)self;
                } else {
                    u64 r1 = Fn_7100FE4D28(self, a1);
                    m3 = r1;
                }
                self->mUnk128 = 0;
                m4 = m3;
            }
            return m4;
        }
        if (v0 == 0x91F1EF69u) {
            return Fn_7100FE466C(self, a1);
        }
        if (v0 == 0x9D33EF78u) {
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            return Fn_7101030B98((u8*)self + 0x50);
        }
        if (v0 != 0xA0932CDAu) {
            return Fn_710042FD18(self);
        }
        if ((self->mUnk1C & 0xF8u) == 0xD8u) {
            self->mUnk128 = 1;
        }
        return (u64)self;
    }
    if ((s32)v0 <= (s32)0x41435455u) {
        if (v0 == 0xCD35388u) {
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                u32 v15 = At<u32>(At<u8*>(a2, 0x48), 0x8);
                At<u32>((u8*)self->mUnk130, 0x4) = (v15 > 1) ? v15 : 0 + 1;
            }
            return (u64)self;
        }
        if (v0 == 0x181E432Fu) {
            if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                u8* v17 = (u8*)self->mUnk130;
                u32 t8 = At<u32>(v17, 0x4) - 1;
                At<u32>(v17, 0x8) = 0;
                At<u32>(v17, 0xC) = t8;
            }
            return (u64)self;
        }
        if (v0 != 0x41434D50u) {
            return Fn_710042FD18(self);
        }
        return ActivateObject3C29A0(self);
    }
    if ((s32)v0 > (s32)0x49435455u) {
        if (v0 == 0x49435456u) {
            return HandleICTV(self);
        }
        if (v0 != 0x5844454Cu) {
            return Fn_710042FD18(self);
        }
        return Fn_7100FE4C90(self, a1);
    }
    if (v0 == 0x41435456u) {
        return HandleACTV(self);
    }
    if (v0 != 0x49434D50u) {
        return Fn_710042FD18(self);
    }
    return Node55868C_ClearPending(self);
}

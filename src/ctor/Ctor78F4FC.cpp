// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_710078F7BC(void*, u64, void*) __asm__("Fn_710078F7BC");
u64 Fn_710078F844(void*, u64, void*) __asm__("Fn_710078F844");
u64 Fn_710078F988(void*, u64) __asm__("Fn_710078F988");
u64 Fn_71007A764C(void*, u64, void*) __asm__("Fn_71007A764C");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj78F4FC {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
};

u64 Get78F4FC(Obj78F4FC* self, u64 a1, u8* a2);

// 0x710078F4FC
u64 Get78F4FC(Obj78F4FC* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x5844454Bu) {
        if ((s32)v0 > (s32)0xB68069EFu) {
            if ((s32)v0 <= (s32)0x3294DCD0u) {
                if ((s32)v0 > (s32)0xEC59863Bu) {
                    if (v0 != 0xFE7F5281u) {
                        if (v0 != 0xEC59863Cu) {
                            return Fn_710042FD18();
                        }
                        if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                            return (u64)self;
                        }
                        return Fn_710078F988(self, 5);
                    }
                    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                        return (u64)self;
                    }
                    return Fn_710078F988(self, 1);
                }
                if (v0 != 0xB68069F0u) {
                    if (v0 != 0xDA32D02Bu) {
                        return Fn_710042FD18();
                    }
                    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                        return (u64)self;
                    }
                    return Fn_710078F988(self, 7);
                }
                if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                    return (u64)self;
                }
                return Fn_710078F988(self, 4);
            }
            if ((s32)v0 <= (s32)0x42380A77u) {
                if (v0 != 0x3294DCD1u) {
                    if (v0 == 0x41434D50u) {
                        return ActivateObject3C29A0(self);
                    }
                    if (v0 != 0x41435456u) {
                        return Fn_710042FD18();
                    }
                    return HandleACTV(self);
                }
                if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                    return (u64)self;
                }
                return Fn_710078F988(self, 3);
            }
            if ((s32)v0 > (s32)0x45C0AFAFu) {
                if (v0 == 0x45C0AFB0u) {
                    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                        return (u64)self;
                    }
                    return Fn_710078F988(self, 6);
                }
                if (v0 == 0x49434D50u) {
                    return Node55868C_ClearPending(self);
                }
                if (v0 != 0x49435456u) {
                    return Fn_710042FD18();
                }
                return HandleICTV(self);
            }
            if (v0 != 0x42380A78u) {
                return Fn_710042FD18();
            }
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            return Fn_710078F988(self, 2);
        }
        if (v0 != 0x9E40EBB9u) {
            return Fn_710042FD18();
        }
        if ((self->mUnk1C & 0xF8u) != 0xD8u) {
            return (u64)self;
        }
        return Fn_71007A764C(self, a1, (u8*)a2 + 0x8);
    }
    if ((s32)v0 <= (s32)0x707A15C1u) {
        if (v0 != 0x5844454Cu) {
            if (v0 != 0x688D055Eu) {
                if (v0 != 0x5C513708u) {
                    return Fn_710042FD18();
                }
                if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                    return (u64)self;
                }
                return Fn_710078F988(self, 8);
            }
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            }
            return Fn_710078F988(self, 0);
        }
        return Fn_710078F7BC(self, a1, a2);
    }
    if (v0 != 0x73EEAC64u) {
        if (v0 != 0x707A15C2u) {
            return Fn_710042FD18();
        }
        if ((self->mUnk1C & 0xF8u) != 0xD8u) {
            return (u64)self;
        }
        return Fn_710078F988(self, 9);
    }
    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
        return (u64)self;
    }
    return Fn_710078F844(self, a1, (u8*)a2 + 0x8);
}

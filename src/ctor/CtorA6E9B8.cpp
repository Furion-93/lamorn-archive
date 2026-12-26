// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
u64 Fn_7100A6EB54(void*, u64) __asm__("Fn_7100A6EB54");
u64 Fn_7100A6EBD4(void*, u64) __asm__("Fn_7100A6EBD4");
u64 Fn_7100A6EC5C(void*, u64) __asm__("Fn_7100A6EC5C");
u64 Fn_7100A6ECD4(void*, u64) __asm__("Fn_7100A6ECD4");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjA6E9B8 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
};

u64 InitA6E9B8(ObjA6E9B8* self, u64 a1, u8* a2);

// 0x7100A6E9B8
u64 InitA6E9B8(ObjA6E9B8* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0xEBD443ECu) {
        if (v0 != 0x8674D72Au) {
            if (v0 != 0x83E20A18u) {
                return Fn_710042FD18(self);
            } else {
                return Fn_7100A6EC5C(self, a1);
            }
        } else {
            return Fn_7100A6EBD4(self, a1);
        }
    } else {
        if ((s32)v0 > (s32)0x3AB5A748u) {
            if ((s32)v0 > (s32)0x41435455u) {
                if ((s32)v0 > (s32)0x5844454Bu) {
                    if (v0 != 0x5844454Cu) {
                        return Fn_710042FD18(self);
                    } else {
                        u64 v1 = self->mUnk48;
                        u64 m0;
                        if (v1 == 0) {
                            m0 = v1;
                        } else {
                            u64 r4 = ((u64 (*)(u64, void*))VtableEntry(v1, 0x8))(v1, (u8*)self + 0x40);
                            m0 = r4;
                        }
                        self->mUnk48 = 0;
                        return m0;
                    }
                } else {
                    if (v0 == 0x41435456u) {
                        return HandleACTV(self);
                    } else {
                        if (v0 == 0x49434D50u) {
                            return Node55868C_ClearPending(self);
                        } else {
                            if (v0 != 0x49435456u) {
                                return Fn_710042FD18(self);
                            } else {
                                return HandleICTV(self);
                            }
                        }
                    }
                }
            } else {
                if (v0 != 0x3AB5A749u) {
                    if (v0 != 0x41434D50u) {
                        return Fn_710042FD18(self);
                    } else {
                        return ActivateObject3C29A0(self);
                    }
                } else {
                    return Fn_7100A6ECD4(self, a1);
                }
            }
        } else {
            if (v0 != 0xEBD443EDu) {
                return Fn_710042FD18(self);
            } else {
                return Fn_7100A6EB54(self, a1);
            }
        }
    }
}

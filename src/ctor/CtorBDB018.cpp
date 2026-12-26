// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*) __asm__("Fn_7100507A34");
void Fn_710050BA70(void*, u64, u64) __asm__("Fn_710050BA70");
u64 Fn_7100634910(void*, u64) __asm__("Fn_7100634910");
u64 ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjBDB018 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x48];
    u8 mUnk98;  // 0x98
};

u64 InitBDB018(ObjBDB018* self, u64 a1, u8* a2);

// 0x7100BDB018
u64 InitBDB018(ObjBDB018* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x49435455u) {
        if ((s32)v0 > (s32)0x41434D4Fu) {
            if (v0 == 0x41434D50u) {
                return ActivateObject3C29A0(self);
            } else {
                if (v0 == 0x41435456u) {
                    return HandleACTV(self);
                } else {
                    if (v0 != 0x49434D50u) {
                        return Fn_710042FD18(self);
                    } else {
                        return Node55868C_ClearPending(self);
                    }
                }
            }
        } else {
            if (v0 != 0x27E4F068u) {
                return Fn_710042FD18(self);
            } else {
                if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                    return (u64)self;
                } else {
                    Fn_710050BA70(self, a1, 1);
                    u32 t1 = self->mUnk1C & 0xF8u;
                    u32 m2;
                    if (t1 != 0xD8u) {
                        m2 = 0;
                    } else {
                        u32 v3 = self->mUnk98;
                        u32 m0;
                        if (v3 == 0) {
                            m0 = 0;
                        } else {
                            m0 = At<u8>((u8*)self->mUnk30, 0x269) != 0;
                        }
                        m2 = m0;
                    }
                    u64 v6 = self->mUnk48;
                    if (v6 == 0) {
                        return v6;
                    } else {
                        u64 v8 = (u64)VtableEntry(v6, 0x10);
                        return ((u64 (*)(u64, void*, u64, u64))v8)(v6, (u8*)self + 0x40, (u64)m2, v8);
                    }
                }
            }
        }
    } else {
        if (v0 != 0x54AFC30Fu) {
            if (v0 != 0x5844454Cu) {
                if (v0 != 0x49435456u) {
                    return Fn_710042FD18(self);
                } else {
                    return HandleICTV(self);
                }
            } else {
                if (At<u8>((u8*)self->mUnk30, 0x26B) != 0) {
                    Fn_7100634910(self, a1);
                }
                u64 v11 = self->mUnk48;
                u64 m6;
                if (v11 == 0) {
                    m6 = v11;
                } else {
                    u64 r10 = ((u64 (*)(u64, void*))VtableEntry(v11, 0x8))(v11, (u8*)self + 0x40);
                    m6 = r10;
                }
                self->mUnk48 = 0;
                return m6;
            }
        } else {
            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                return (u64)self;
            } else {
                return Fn_7100634910(self, a1);
            }
        }
    }
}

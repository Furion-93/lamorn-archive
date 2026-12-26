// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710042FD18(void*, void*) __asm__("Fn_710042FD18");
u64 HandleICTV(void*, void*) __asm__("Fn_71005072C4");
u64 HandleACTV(void*, void*) __asm__("Fn_7100507A34");
u64 Fn_7100EFA754(void*, void*) __asm__("Fn_7100EFA754");
u64 Fn_7100EFA7DC(void*, void*, u64) __asm__("Fn_7100EFA7DC");
u64 Fn_7100EFA880(void*, void*) __asm__("Fn_7100EFA880");
u64 Fn_7100EFA904(void*, void*, u64) __asm__("Fn_7100EFA904");
u64 Fn_7100EFA994(void*, void*, u64) __asm__("Fn_7100EFA994");
u64 ActivateObject3C29A0(void*, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Node55868C_ClearPending(void*, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
u64 ParamUserUnk18(u64) __asm__("_Z14ParamUserUnk18PK9ParamUser");

struct ObjEFA4F4 {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

u64 InitEFA4F4(ObjEFA4F4* self, u8* a1, u8* a2);

// 0x7100EFA4F4
u64 InitEFA4F4(ObjEFA4F4* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x41434D4Fu) {
        if ((s32)v0 > (s32)0xE33A0B00u) {
            if (v0 == 0xE33A0B01u) {
                return Fn_7100EFA880(self, a1);
            } else {
                if (v0 == 0xE4A80DCEu) {
                    return Fn_7100EFA7DC(self, a1, At<u64>(a2, 0x48));
                } else {
                    if (v0 != 0x1119C223u) {
                        return Fn_710042FD18(self, a1);
                    } else {
                        return Fn_7100EFA754(self, a1);
                    }
                }
            }
        } else {
            if (v0 == 0x9D8C5FCEu) {
                self->mUnk38 = 0xFFFFFFFFFFFFFFFF;
                self->mUnk40 = 0xFFFFFFFF;
                return (u64)self;
            } else {
                if (v0 == 0xA427C87Fu) {
                    return Fn_7100EFA994(self, a1, At<u64>(a2, 0x48));
                } else {
                    if (v0 != 0xCE2DFEF2u) {
                        return Fn_710042FD18(self, a1);
                    } else {
                        u8* t0 = (u8*)((u64)(a1) + 0x6F0268ull);
                        u64 v4 = (u64)VtableEntry(t0, 0x20);
                        u64 m0;
                        if (v4 == 0) {
                            m0 = v4;
                        } else {
                            u64 r6 = ParamUserUnk18(v4);
                            At<u32>(self, 0x3C) = At<u32>(r6, 0);
                            m0 = r6;
                        }
                        return m0;
                    }
                }
            }
        }
    } else {
        if ((s32)v0 <= (s32)0x47B3CA4Fu) {
            if (v0 == 0x41434D50u) {
                return ActivateObject3C29A0(self, a1);
            } else {
                if (v0 == 0x41435456u) {
                    return HandleACTV(self, a1);
                } else {
                    if (v0 != 0x45E1C5BCu) {
                        return Fn_710042FD18(self, a1);
                    } else {
                        return Fn_7100EFA904(self, a1, At<u64>(a2, 0x48));
                    }
                }
            }
        } else {
            if ((s32)v0 > (s32)0x49435455u) {
                if (v0 == 0x49435456u) {
                    return HandleICTV(self, a1);
                } else {
                    if (v0 == 0x5844454Cu) {
                        return (u64)self;
                    } else {
                        return Fn_710042FD18(self, a1);
                    }
                }
            } else {
                if (v0 == 0x47B3CA50u) {
                    At<u32>(self, 0x44) = At<u32>(At<u8*>(a2, 0x48), 0x8);
                    return CEntityComponent_SendState(self, 0x7043994, a1);
                } else {
                    if (v0 != 0x49434D50u) {
                        return Fn_710042FD18(self, a1);
                    } else {
                        return Node55868C_ClearPending(self, a1);
                    }
                }
            }
        }
    }
}

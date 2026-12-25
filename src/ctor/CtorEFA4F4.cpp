// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*, void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*, void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, void*) __asm__("Fn_7100507A34");
u64 Fn_7100EFA754(void*, void*) __asm__("Fn_7100EFA754");
u64 Fn_7100EFA7DC(void*, void*, u64) __asm__("Fn_7100EFA7DC");
u64 Fn_7100EFA880(void*, void*) __asm__("Fn_7100EFA880");
u64 Fn_7100EFA904(void*, void*, u64) __asm__("Fn_7100EFA904");
u64 Fn_7100EFA994(void*, void*, u64) __asm__("Fn_7100EFA994");
u64 Fn_ActivateObject3C29A0(void*, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_Node55868C_ClearPending(void*, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
u64 Fn_ParamUserUnk18(u64) __asm__("_Z14ParamUserUnk18PK9ParamUser");

struct ObjEFA4F4 {
    u8 mData[1];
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
                    u64 v1 = At<u64>(a2, 0x48);
                    return Fn_7100EFA7DC(self, a1, v1);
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
                At<u64>(self, 0x38) = 0xFFFFFFFFFFFFFFFF;
                At<u64>(self, 0x40) = 0xFFFFFFFF;
                return (u64)(u64)self;
            } else {
                if (v0 == 0xA427C87Fu) {
                    u64 v2 = At<u64>(a2, 0x48);
                    return Fn_7100EFA994(self, a1, v2);
                } else {
                    if (v0 != 0xCE2DFEF2u) {
                        return Fn_710042FD18(self, a1);
                    } else {
                        u64 t0 = (u64)(a1) + 0x6F0268ull;
                        u64 v3 = At<u64>((void*)t0, 0x0);
                        u64 v4 = At<u64>((void*)v3, 0x20);
                        u64 m0;
                        if (v4 == 0) {
                            m0 = v4;
                        } else {
                            u64 r6 = Fn_ParamUserUnk18(v4);
                            u32 v5 = At<u32>((void*)r6, 0x0);
                            At<u32>(self, 0x3C) = v5;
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
                return Fn_ActivateObject3C29A0(self, a1);
            } else {
                if (v0 == 0x41435456u) {
                    return Fn_7100507A34(self, a1);
                } else {
                    if (v0 != 0x45E1C5BCu) {
                        return Fn_710042FD18(self, a1);
                    } else {
                        u64 v6 = At<u64>(a2, 0x48);
                        return Fn_7100EFA904(self, a1, v6);
                    }
                }
            }
        } else {
            if ((s32)v0 > (s32)0x49435455u) {
                if (v0 == 0x49435456u) {
                    return Fn_71005072C4(self, a1);
                } else {
                    if (v0 == 0x5844454Cu) {
                        return (u64)(u64)self;
                    } else {
                        return Fn_710042FD18(self, a1);
                    }
                }
            } else {
                if (v0 == 0x47B3CA50u) {
                    u64 v7 = At<u64>(a2, 0x48);
                    u32 v8 = At<u32>((void*)v7, 0x8);
                    At<u32>(self, 0x44) = v8;
                    return Fn_CEntityComponent_SendState(self, 0x7043994, a1);
                } else {
                    if (v0 != 0x49434D50u) {
                        return Fn_710042FD18(self, a1);
                    } else {
                        return Fn_Node55868C_ClearPending(self, a1);
                    }
                }
            }
        }
    }
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100B26EB0(void*) __asm__("Fn_7100B26EB0");
u64 Fn_7100B48B04(void*, u64) __asm__("Fn_7100B48B04");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
u64 Fn_ResetMatchingB26DA0(void*, void*) __asm__("_Z19ResetMatchingB26DA0P10ListB26DA0PKj");
u64 Fn_SlotsA79BAB0_StopAll(void*) __asm__("_ZN12SlotsA79BAB07StopAllEv");
u64 Fn_SwitchListB26E1C_Activate(void*, void*, u64) __asm__("_ZN16SwitchListB26E1C8ActivateEPKjb");

struct ObjB26B5C {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x78];
    u8 mUnkC8;  // 0xC8
};

void InitB26B5C(ObjB26B5C* self, u64 a1, u8* a2);

// 0x7100B26B5C
void InitB26B5C(ObjB26B5C* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 <= (s32)0xC711C74u) {
            if ((s32)v0 <= (s32)0x9E2A3DE2u) {
                if (v0 == 0x83F2EA66u) {
                    u32 v1 = (u32)self->mUnk1C;
                    u32 t0 = (u32)(v1 & 0xF8u);
                    if (t0 != 0xD8u) {
                        return;
                    } else {
                        Fn_7100B48B04(self, a1);
                        return;
                    }
                } else {
                    if (v0 != 0x886415CBu) {
                        Fn_710042FD18(self);
                        return;
                    } else {
                        u32 v2 = (u32)self->mUnk1C;
                        u32 t1 = (u32)(v2 & 0xF8u);
                        if (t1 != 0xD8u) {
                            return;
                        } else {
                            self->mUnkC8 = 0x0;
                            Fn_7100B26EB0(self);
                            return;
                        }
                    }
                }
            } else {
                if (v0 != 0x9E2A3DE3u) {
                    if (v0 != 0xB5B4DBC0u) {
                        Fn_710042FD18(self);
                        return;
                    } else {
                        Fn_7100B26EB0(self);
                        return;
                    }
                } else {
                    u32 v3 = (u32)self->mUnk1C;
                    u32 t2 = (u32)(v3 & 0xF8u);
                    if (t2 != 0xD8u) {
                        return;
                    } else {
                        u64 v4 = At<u64>(a2, 0x48);
                        Fn_ResetMatchingB26DA0(self, (u8*)v4 + 0x8);
                        return;
                    }
                }
            }
        } else {
            if ((s32)v0 > (s32)0x41434D4Fu) {
                if ((s32)v0 <= (s32)0x414B6EA3u) {
                    if (v0 == 0x41434D50u) {
                        Fn_ActivateObject3C29A0(self);
                        return;
                    } else {
                        if (v0 != 0x41435456u) {
                            Fn_710042FD18(self);
                            return;
                        } else {
                            Fn_7100507A34(self);
                            return;
                        }
                    }
                } else {
                    if (v0 == 0x414B6EA4u) {
                        u32 v5 = (u32)self->mUnk1C;
                        u32 t3 = (u32)(v5 & 0xF8u);
                        if (!(t3 != 0xD8u)) {
                            self->mUnkC8 = 0x1;
                        }
                        return;
                    } else {
                        if (v0 == 0x49434D50u) {
                            Fn_Node55868C_ClearPending(self);
                            return;
                        } else {
                            if (v0 != 0x49435456u) {
                                Fn_710042FD18(self);
                                return;
                            } else {
                                Fn_71005072C4(self);
                                return;
                            }
                        }
                    }
                }
            } else {
                if (v0 != 0xC711C75u) {
                    Fn_710042FD18(self);
                    return;
                } else {
                    u32 v6 = (u32)self->mUnk1C;
                    u32 t4 = (u32)(v6 & 0xF8u);
                    if (t4 != 0xD8u) {
                        return;
                    } else {
                        u64 v7 = At<u64>(a2, 0x48);
                        Fn_SwitchListB26E1C_Activate(self, (u8*)v7 + 0x8, 0x0);
                        return;
                    }
                }
            }
        }
    } else {
        u64 v8 = self->mUnk48;
        if (!(v8 == 0)) {
            u64 v9 = At<u64>((void*)v8, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x8);
            ((void (*)(u64, void*))v10)(v8, (u8*)self + 0x40);
        }
        self->mUnk48 = 0x0;
        Fn_SlotsA79BAB0_StopAll((u8*)self + 0xA0);
        return;
    }
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100A16804(void*, u64) __asm__("Fn_7100A16804");
u64 Fn_7100A1684C(void*, u64) __asm__("Fn_7100A1684C");
u64 Fn_7100A16C00(void*, u64) __asm__("Fn_7100A16C00");
u64 Fn_7100A16CE0(void*, u64, u64) __asm__("Fn_7100A16CE0");
u64 Fn_7100A16E8C(void*, u64) __asm__("Fn_7100A16E8C");
u64 Fn_7100F10F5C(void*, u64, void*, void*, u64) __asm__("Fn_7100F10F5C");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjA1669C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x18];
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
};

u64 InitA1669C(ObjA1669C* self, u64 a1, u8* a2);

// 0x7100A1669C
u64 InitA1669C(ObjA1669C* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x18];
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0xBE7AABBCu) {
        if ((s32)v0 <= (s32)0x49434D4Fu) {
            if ((s32)v0 <= (s32)0xE6F55015u) {
                if (v0 == 0x93D4DC52u) {
                    u64 v1 = At<u64>(a2, 0x48);
                    return Fn_7100A16CE0(self, a1, v1);
                } else {
                    if (v0 == 0xA9C40701u) {
                        u32 v2 = At<u32>(self, 0x48);
                        u64 m0;
                        if (v2 == 0x1344B4AAu) {
                            m0 = (u64)(u64)self;
                        } else {
                            u64 v3 = At<u64>(self, 0x48);
                            u64 v4 = self->mUnk50;
                            u32 v5 = self->mUnk58;
                            At<u32>(loc8, 0x10) = v5;
                            u64 v6 = self->mUnk30;
                            At<u64>(loc8, 0x0) = v3;
                            At<u64>(loc8, 0x8) = v4;
                            u64 r1 = Fn_7100F10F5C(self, a1, (loc8 + 0x0), (u8*)v6 + 0x38, 0x1);
                            m0 = r1;
                        }
                        return m0;
                    } else {
                        if (v0 != 0xC58A2B6Du) {
                            return Fn_710042FD18();
                        } else {
                            return Fn_7100A1684C(self, a1);
                        }
                    }
                }
            } else {
                if ((s32)v0 > (s32)0x41434D4Fu) {
                    if (v0 == 0x41434D50u) {
                        return Fn_ActivateObject3C29A0(self);
                    } else {
                        if (v0 != 0x41435456u) {
                            return Fn_710042FD18();
                        } else {
                            return Fn_7100507A34(self);
                        }
                    }
                } else {
                    if (v0 == 0xE6F55016u) {
                        return Fn_7100A16C00(self, a1);
                    } else {
                        if (v0 != 0x31616A15u) {
                            return Fn_710042FD18();
                        } else {
                            return Fn_7100A16E8C(self, a1);
                        }
                    }
                }
            }
        } else {
            if (v0 != 0x5844454Cu) {
                if (v0 == 0x49434D50u) {
                    return Fn_Node55868C_ClearPending(self);
                } else {
                    if (v0 != 0x49435456u) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_71005072C4(self);
                    }
                }
            } else {
                return (u64)(u64)self;
            }
        }
    } else {
        return Fn_7100A16804(self, a1);
    }
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100FCCD78(void*, u64) __asm__("Fn_7100FCCD78");
u64 Fn_7100FCDABC(void*, u64, u64) __asm__("Fn_7100FCDABC");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFCCBB8 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u32 mUnk80;  // 0x80
    u8 mPad84[0xC];
    u32 mUnk90;  // 0x90
};

u64 InitFCCBB8(ObjFCCBB8* self, u64 a1, u8* a2);

// 0x7100FCCBB8
u64 InitFCCBB8(ObjFCCBB8* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x41434D4Fu) {
        if ((s32)v0 > (s32)0x2DBF99ECu) {
            if (v0 == 0x2DBF99EDu) {
                return Fn_7100FCDABC(self, a1, 0x2);
            } else {
                if (v0 != 0x3BE57E88u) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_7100FCCD78(self, a1);
                }
            }
        } else {
            if (v0 == 0xAB03EB4Eu) {
                u32 v1 = self->mUnk90;
                u64 m2;
                if (v1 == 0x3u) {
                    m2 = (u64)(u64)self;
                } else {
                    u64 v2 = self->mUnk48;
                    u64 m0;
                    if (v2 == 0) {
                        m0 = v2;
                    } else {
                        u32 v3 = (u32)self->mUnk1C;
                        u32 t0 = (u32)(v3 & 0xF8u);
                        u64 v4 = At<u64>((void*)v2, 0x0);
                        u32 t1 = (u32)((t0 == 0xD8u) ? 1 : 0);
                        u64 v5 = At<u64>((void*)v4, 0x10);
                        u64 r3 = ((u64 (*)(u64, void*, u64))v5)(v2, (u8*)self + 0x40, (u64)t1);
                        m0 = r3;
                    }
                    self->mUnk80 = 0x0;
                    self->mUnk90 = 0x3;
                    m2 = m0;
                }
                return m2;
            } else {
                if (v0 != 0xEE636816u) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_7100FCDABC(self, a1, 0x1);
                }
            }
        }
    } else {
        if ((s32)v0 <= (s32)0x49434D4Fu) {
            if (v0 == 0x41434D50u) {
                return Fn_ActivateObject3C29A0(self);
            } else {
                if (v0 != 0x41435456u) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_7100507A34(self);
                }
            }
        } else {
            if (v0 == 0x49434D50u) {
                return Fn_Node55868C_ClearPending(self);
            } else {
                if (v0 == 0x49435456u) {
                    return Fn_71005072C4(self);
                } else {
                    if (v0 != 0x5844454Cu) {
                        return Fn_710042FD18(self);
                    } else {
                        u64 v6 = self->mUnk48;
                        u64 m5;
                        if (v6 == 0) {
                            m5 = v6;
                        } else {
                            u64 v7 = At<u64>((void*)v6, 0x0);
                            u64 v8 = At<u64>((void*)v7, 0x8);
                            u64 r12 = ((u64 (*)(u64, void*))v8)(v6, (u8*)self + 0x40);
                            m5 = r12;
                        }
                        self->mUnk48 = 0x0;
                        return m5;
                    }
                }
            }
        }
    }
}

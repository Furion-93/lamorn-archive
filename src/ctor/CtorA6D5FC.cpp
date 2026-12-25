// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100A6D734(void*, u64, void*) __asm__("Fn_7100A6D734");
u64 Fn_7100A6D978(void*, u64, void*) __asm__("Fn_7100A6D978");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_DelegateArrayOwner931E1C_InvokeAll(void*, u64, void*) __asm__("_ZN24DelegateArrayOwner931E1C9InvokeAllEPvS0_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjA6D5FC {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x33];
    u8 mUnk50;  // 0x50
};

u64 InitA6D5FC(ObjA6D5FC* self, u64 a1, u8* a2);

// 0x7100A6D5FC
u64 InitA6D5FC(ObjA6D5FC* self, u64 a1, u8* a2) {
    alignas(4) u8 loc4[0x1C];
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x33B80089u) {
        if ((s32)v0 <= (s32)0x49434D4Fu) {
            if ((s32)v0 <= (s32)0xF2FF8BD9u) {
                if (v0 == 0xD9FB9F72u) {
                    u32 v1 = (u32)self->mUnk1C;
                    u32 t0 = (u32)(v1 & 0xF8u);
                    if (!(t0 != 0xD8u)) {
                        u64 v2 = At<u64>(a2, 0x48);
                        u32 v3 = (u32)At<u8>((void*)v2, 0x8);
                        self->mUnk50 = (u8)v3;
                    }
                    return (u64)(u64)self;
                } else {
                    if (v0 != 0xEDC5DDC6u) {
                        return Fn_710042FD18();
                    } else {
                        u32 v4 = (u32)self->mUnk1C;
                        u32 t1 = (u32)(v4 & 0xF8u);
                        if (t1 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            u64 v5 = At<u64>(a2, 0x48);
                            At<u64>(loc4, 0x0) = 0xFFFFFFFF;
                            u32 v6 = (u32)At<u8>((void*)v5, 0x8);
                            At<u8>(loc4, 0x8) = (u8)v6;
                            u64 r1 = Fn_DelegateArrayOwner931E1C_InvokeAll(self, a1, (loc4 + 0x0));
                            return r1;
                        }
                    }
                }
            } else {
                if (v0 == 0xF2FF8BDAu) {
                    return Fn_7100A6D978(self, a1, a2);
                } else {
                    if (v0 == 0x41434D50u) {
                        return Fn_ActivateObject3C29A0(self);
                    } else {
                        if (v0 != 0x41435456u) {
                            return Fn_710042FD18();
                        } else {
                            return Fn_7100507A34(self);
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
        return Fn_7100A6D734(self, a1, a2);
    }
}

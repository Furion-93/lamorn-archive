// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100544F50(void*, u64, void*) __asm__("Fn_7100544F50");
u64 Fn_71006CEB50(void*, u64) __asm__("Fn_71006CEB50");
u64 Fn_71007FF5F4(u64) __asm__("Fn_71007FF5F4");
u64 Fn_7100B05650(void*, u64) __asm__("Fn_7100B05650");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB0552C {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
};

u64 InitB0552C(ObjB0552C* self, u64 a1, u8* a2);

// 0x7100B0552C
u64 InitB0552C(ObjB0552C* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x18];
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x2DD62E3Cu) {
        if ((s32)v0 <= (s32)0x49434D4Fu) {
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
                if (v0 != 0x15A4AC3Eu) {
                    if (v0 != 0xBB811D3Bu) {  // cold
                        return Fn_710042FD18();
                    } else {  // cold
                        u32 v1 = (u32)self->mUnk1C;
                        u32 t0 = (u32)(v1 & 0xF8u);
                        if (t0 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            return Fn_71006CEB50(self, a1);
                        }
                    }
                } else {
                    return Fn_7100B05650(self, a1);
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
                u64 v2 = self->mUnk30;
                u32 v3 = (u32)At<u8>((void*)v2, 0x99);
                if (v3 == 0) {
                    return (u64)(u64)self;
                } else {
                    u64 v4 = self->mUnk48;
                    return Fn_71007FF5F4(v4);
                }
            }
        }
    } else {
        u32 v5 = (u32)self->mUnk1C;
        u32 t1 = (u32)(v5 & 0xF8u);
        u64 m0;
        if (t1 != 0xD8u) {
            m0 = (u64)(u64)self;
        } else {
            u64 v6 = self->mUnk20;
            At<u32>(loc8, 0x10) = 0x0;
            u64 v7 = At<u64>((void*)v6, 0x90);
            At<u64>(loc8, 0x0) = v7;
            At<u64>(loc8, 0x8) = 0x0;
            u64 r10 = Fn_7100544F50(self, a1, (loc8 + 0x0));
            m0 = r10;
        }
        return m0;
    }
}

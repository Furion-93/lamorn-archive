// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100B02DC0(void*) __asm__("Fn_7100B02DC0");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB02C88 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x15D];
    u8 mUnk17A;  // 0x17A
};

u64 InitB02C88(ObjB02C88* self, u64 a1, u8* a2);

// 0x7100B02C88
u64 InitB02C88(ObjB02C88* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x41435455u) {
        if ((s32)v0 > (s32)0x4A7E34C4u) {
            if (v0 != 0x4A7E34C5u) {
                if (v0 != 0x5844454Cu) {
                    return Fn_710042FD18();
                } else {
                    return Fn_7100B02DC0(self);
                }
            } else {
                u32 v1 = (u32)self->mUnk1C;
                u32 t0 = (u32)(v1 & 0xF8u);
                if (!(t0 != 0xD8u)) {
                    u64 v2 = At<u64>(a2, 0x48);
                    u32 v3 = (u32)self->mUnk17A;
                    u32 t1 = (u32)(v3 & 0xFFFFFFFBu);
                    u32 v4 = (u32)At<u8>((void*)v2, 0x8);
                    u32 t2 = (u32)(t1 | (v4 << 2));
                    self->mUnk17A = (u8)t2;
                }
                return (u64)(u64)self;
            }
        } else {
            if (v0 == 0x41435456u) {
                return Fn_7100507A34(self);
            } else {
                if (v0 == 0x49434D50u) {
                    return Fn_Node55868C_ClearPending(self);
                } else {
                    if (v0 != 0x49435456u) {
                        return Fn_710042FD18();
                    } else {
                        return Fn_71005072C4(self);
                    }
                }
            }
        }
    } else {
        if (v0 == 0x988CF47u) {
            u32 v5 = (u32)self->mUnk1C;
            u32 t3 = (u32)(v5 & 0xF8u);
            if (!(t3 != 0xD8u)) {
                u64 v6 = At<u64>(a2, 0x48);
                u32 v7 = (u32)self->mUnk17A;
                u32 t4 = (u32)(v7 & 0xFFFFFFFDu);
                u32 v8 = (u32)At<u8>((void*)v6, 0x8);
                u32 t5 = (u32)(t4 | (v8 << 1));
                self->mUnk17A = (u8)t5;
            }
            return (u64)(u64)self;
        } else {
            if (v0 != 0x23306276u) {
                if (v0 != 0x41434D50u) {
                    return Fn_710042FD18();
                } else {
                    return Fn_ActivateObject3C29A0(self);
                }
            } else {
                u32 v9 = (u32)self->mUnk1C;
                u32 t6 = (u32)(v9 & 0xF8u);
                if (!(t6 != 0xD8u)) {
                    u64 v10 = At<u64>(a2, 0x48);
                    u32 v11 = (u32)self->mUnk17A;
                    u32 t7 = (u32)(v11 & 0xFEu);
                    u32 v12 = (u32)At<u8>((void*)v10, 0x8);
                    u32 t8 = (u32)(t7 | v12);
                    self->mUnk17A = (u8)t8;
                }
                return (u64)(u64)self;
            }
        }
    }
}

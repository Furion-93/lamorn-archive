// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100AF7580(void*, void*) __asm__("Fn_7100AF7580");
u64 Fn_7100AF7594(void*, void*, u64) __asm__("Fn_7100AF7594");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_CopyU64Items57AA60(void*, void*) __asm__("_Z18CopyU64Items57AA60PK15U64Source57AA60P15U64Vector57AA60");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjAF7468 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

u64 InitAF7468(ObjAF7468* self, u64 a1, u8* a2);

// 0x7100AF7468
u64 InitAF7468(ObjAF7468* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0x3E9832CEu) {
            if ((s32)v0 > (s32)0x49434D4Fu) {
                if (v0 == 0x49434D50u) {
                    return Fn_Node55868C_ClearPending(self);
                } else {
                    if (v0 == 0x49435456u) {
                        return Fn_71005072C4(self);
                    } else {
                        if (v0 != 0x7CEBB9A2u) {
                            return Fn_710042FD18();
                        } else {
                            u64 v1 = self->mUnk30;
                            u32 v2 = At<u32>((void*)v1, 0x8);
                            self->mUnk38 = v2;
                            return Fn_CopyU64Items57AA60((u8*)v1 + 0x10, (u8*)self + 0x40);
                        }
                    }
                }
            } else {
                if (v0 == 0x3E9832CFu) {
                    u64 v3 = At<u64>(a2, 0x48);
                    return Fn_7100AF7580((u8*)self + 0x38, (u8*)v3 + 0x8);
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
            if (v0 != 0x2DE273A6u) {
                if (v0 != 0xCD7F5531u) {
                    return Fn_710042FD18();
                } else {
                    u64 v4 = At<u64>(a2, 0x48);
                    u32 v5 = At<u32>((void*)v4, 0xC);
                    return Fn_7100AF7594(self, (u8*)v4 + 0x8, (u64)v5);
                }
            } else {
                u64 v6 = At<u64>(a2, 0x48);
                self->mUnk38 = 0x0;
                return Fn_7100AF7580((u8*)self + 0x38, (u8*)v6 + 0x8);
            }
        }
    } else {
        return (u64)(u64)self;
    }
}

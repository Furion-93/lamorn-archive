// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100F9B588(void*) __asm__("Fn_7100F9B588");
u64 Fn_7100F9C410(void*, u64, void*) __asm__("Fn_7100F9C410");
u64 Fn_7100F9C65C(void*, u64, void*) __asm__("Fn_7100F9C65C");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjF9B420 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u64 InitF9B420(ObjF9B420* self, u64 a1, u8* a2);

// 0x7100F9B420
u64 InitF9B420(ObjF9B420* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x8];
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x41435455u) {
        if ((s32)v0 > (s32)0x49435455u) {
            if (v0 == 0x49435456u) {
                return Fn_71005072C4(self);
            } else {
                if (v0 != 0x5844454Cu) {
                    return Fn_710042FD18();
                } else {
                    return Fn_7100F9B588(self);
                }
            }
        } else {
            if (v0 == 0x41435456u) {
                return Fn_7100507A34(self);
            } else {
                if (v0 != 0x49434D50u) {
                    return Fn_710042FD18();
                } else {
                    return Fn_Node55868C_ClearPending(self);
                }
            }
        }
    } else {
        if ((s32)v0 > (s32)0x1FD904CDu) {
            if (v0 == 0x1FD904CEu) {
                u64 v1 = At<u64>(a2, 0x48);
                u32 v2 = At<u32>((void*)v1, 0x10);
                u32 v3 = At<u32>((void*)v1, 0x14);
                At<u8>(loc8, 0x4) = (u8)v2;
                u32 v4 = At<u32>((void*)v1, 0x8);
                u32 v5 = At<u32>((void*)v1, 0xC);
                At<u8>(loc8, 0x5) = (u8)v3;
                At<u8>(loc8, 0x6) = (u8)v4;
                At<u8>(loc8, 0x7) = (u8)v5;
                u64 r6 = Fn_7100F9C410(self, a1, (loc8 + 0x4));
                return r6;
            } else {
                if (v0 != 0x41434D50u) {
                    return Fn_710042FD18();
                } else {
                    return Fn_ActivateObject3C29A0(self);
                }
            }
        } else {
            if (v0 == 0xADE14FB6u) {
                u64 v6 = self->mUnk30;
                At<u8>(loc8, 0x3) = 0x0;
                u32 v7 = At<u32>((void*)v6, 0x8C);
                At<u8>(loc8, 0x0) = (u8)v7;
                At<u16>(loc8, 0x1) = 0x7F;
                u64 r9 = Fn_7100F9C410(self, a1, (loc8 + 0x0));
                return r9;
            } else {
                if (v0 != 0xEE27E536u) {
                    return Fn_710042FD18();
                } else {
                    return Fn_7100F9C65C(self, a1, (u8*)self + 0x1E0);
                }
            }
        }
    }
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*, void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*, void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, void*) __asm__("Fn_7100507A34");
u64 Fn_ActivateObject3C29A0(void*, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjBD3DE8 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
};

u64 InitBD3DE8(ObjBD3DE8* self, u8* a1, u8* a2);

// 0x7100BD3DE8
u64 InitBD3DE8(ObjBD3DE8* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0x49434D4Fu) {
            if (v0 == 0x49434D50u) {
                return Fn_Node55868C_ClearPending(self, a1);
            } else {
                if (v0 != 0x49435456u) {
                    return Fn_710042FD18(self, a1);
                } else {
                    return Fn_71005072C4(self, a1);
                }
            }
        } else {
            if (v0 == 0x41434D50u) {
                return Fn_ActivateObject3C29A0(self, a1);
            } else {
                if (v0 != 0x41435456u) {
                    return Fn_710042FD18(self, a1);
                } else {
                    return Fn_7100507A34(self, a1);
                }
            }
        }
    } else {
        u64 v1 = self->mUnk48;
        u64 m0;
        if (v1 == 0) {
            m0 = v1;
        } else {
            u64 v2 = At<u64>((void*)v1, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x8);
            u64 r6 = ((u64 (*)(u64, void*))v3)(v1, (u8*)self + 0x40);
            m0 = r6;
        }
        u64 v4 = self->mUnk30;
        self->mUnk48 = 0x0;
        u64 t0 = (u64)(a1) + 0x6F02B0ull;
        u64 v5 = At<u64>((void*)t0, 0x0);
        u32 v6 = (u32)At<u8>((void*)v4, 0xC);
        if (!(v6 == 0)) {
            At<u16>((void*)v5, 0x6C) = 0x0;
        }
        u32 v7 = (u32)At<u8>((void*)v4, 0xD);
        if (!(v7 == 0)) {
            At<u16>((void*)v5, 0x6E) = 0x0;
        }
        u32 v8 = (u32)At<u8>((void*)v4, 0xE);
        if (!(v8 == 0)) {
            u32 v9 = (u32)At<u8>((void*)v5, 0x70);
            u32 t1 = (u32)(v9 & 0xFFFFFFFDu);
            At<u8>((void*)v5, 0x70) = (u8)t1;
        }
        return m0;
    }
}

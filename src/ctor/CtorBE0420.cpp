// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjBE0420 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x38];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x30];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u8 mPad110[0x8];
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
};

u64 InitBE0420(ObjBE0420* self, u64 a1, u8* a2);

// 0x7100BE0420
u64 InitBE0420(ObjBE0420* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0x49434D4Fu) {
            if (v0 == 0x49434D50u) {
                return Fn_Node55868C_ClearPending(self);
            } else {
                if (v0 != 0x49435456u) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_71005072C4(self);
                }
            }
        } else {
            if (v0 == 0x41434D50u) {
                return Fn_ActivateObject3C29A0(self);
            } else {
                if (v0 != 0x41435456u) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_7100507A34(self);
                }
            }
        }
    } else {
        u64 v1 = self->mUnk48;
        if (!(v1 == 0)) {
            u64 v2 = At<u64>((void*)v1, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x8);
            ((void (*)(u64, void*))v3)(v1, (u8*)self + 0x40);
        }
        u64 v4 = self->mUnk88;
        self->mUnk48 = 0x0;
        if (!(v4 == 0)) {
            u64 v5 = At<u64>((void*)v4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x8);
            ((void (*)(u64, void*))v6)(v4, (u8*)self + 0x80);
        }
        u64 v7 = self->mUnkC8;
        self->mUnk88 = 0x0;
        if (!(v7 == 0)) {
            u64 v8 = At<u64>((void*)v7, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x8);
            ((void (*)(u64, void*))v9)(v7, (u8*)self + 0xC0);
        }
        u64 v10 = self->mUnk118;
        self->mUnkC8 = 0x0;
        if (v10 != 0) {
            self->mUnk118 = 0x0;
            u64 v11 = At<u64>((void*)v10, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x8);
            ((void (*)(u64))v12)(v10);
        }
        u64 v13 = self->mUnk120;
        if (v13 != 0) {
            self->mUnk120 = 0x0;
            u64 v14 = At<u64>((void*)v13, 0x0);
            u64 v15 = At<u64>((void*)v14, 0x8);
            ((void (*)(u64))v15)(v13);
        }
        u64 v16 = self->mUnk100;
        if (v16 != 0) {
            self->mUnk100 = 0x0;
            u64 v17 = At<u64>((void*)v16, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x8);
            ((void (*)(u64))v18)(v16);
        }
        u64 v19 = self->mUnk108;
        if (v19 != 0) {
            self->mUnk108 = 0x0;
            u64 v20 = At<u64>((void*)v19, 0x0);
            u64 v21 = At<u64>((void*)v20, 0x8);
            return ((u64 (*)(u64, u64))v21)(v19, v21);
        } else {
            return v19;
        }
    }
}

// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjC4C3FC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x40];
    u64 mUnk68;  // 0x68
};

void InitC4C3FC(ObjC4C3FC* self, u64 a1, u8* a2);

// 0x7100C4C3FC
void InitC4C3FC(ObjC4C3FC* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 <= (s32)0x41435455u) {  // cold
            if (v0 != 0x41434D50u) {
                if (v0 == 0xE594ECF8u) {
                    return;
                } else {
                    if (v0 != 0x20DC53EEu) {
                        Fn_710042FD18();
                        return;
                    } else {
                        return;
                    }
                }
            } else {
                Fn_ActivateObject3C29A0(self);
                return;
            }
        } else {  // cold
            if (v0 != 0x49434D50u) {
                if (v0 == 0x49435456u) {
                    Fn_71005072C4(self);  // cold
                    return;  // cold
                } else {
                    if (v0 != 0x41435456u) {
                        Fn_710042FD18();
                        return;
                    } else {
                        Fn_7100507A34(self);  // cold
                        return;  // cold
                    }
                }
            } else {
                Fn_Node55868C_ClearPending(self);
                return;
            }
        }
    } else {
        u64 v1 = self->mUnk68;
        if (v1 != 0) {
            self->mUnk68 = 0x0;  // cold
            u64 v2 = At<u64>((void*)v1, 0x0);  // cold
            u64 v3 = At<u64>((void*)v2, 0x8);  // cold
            ((void (*)(u64))v3)(v1);  // cold
        }
        u64 v4 = self->mUnk20;
        u64 v5 = At<u64>((void*)v4, 0x90);
        u64 v6 = At<u64>((void*)v5, 0x88);
        u64 v7 = At<u64>((void*)v6, 0x38);
        u64 v8 = At<u64>((void*)v7, 0x10);
        u64 v9 = At<u64>((void*)v8, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x38);
        ((u64 (*)(u64, void*, u64))v10)(v8, self, v10);
        return;
    }
}

// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

struct ObjCCC118 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
};

void InitCCC118(ObjCCC118* self, u64 a1, u8* a2);

// 0x7100CCC118
void InitCCC118(ObjCCC118* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0x49434D4Fu) {
            if (v0 == 0x49434D50u) {
                Fn_Node55868C_ClearPending(self);
                return;
            } else {
                if (v0 != 0x49435456u) {
                    Fn_710042FD18(self);
                    return;
                } else {
                    Fn_71005072C4(self);
                    return;
                }
            }
        } else {
            if (v0 == 0x41434D50u) {
                Fn_ActivateObject3C29A0(self);
                return;
            } else {
                if (v0 != 0x41435456u) {
                    Fn_710042FD18(self);
                    return;
                } else {
                    Fn_7100507A34(self);
                    return;
                }
            }
        }
    } else {
        u64 v1 = self->mUnk38;
        if (v1 != 0) {
            self->mUnk38 = 0x0;  // warm 300
            u64 v2 = At<u64>((void*)v1, 0x0);  // warm 300
            u64 v3 = At<u64>((void*)v2, 0x8);  // warm 300
            ((u64 (*)(u64))v3)(v1);  // warm 300
        }
        u64 v4 = self->mUnk20;
        u64 v5 = At<u64>((void*)v4, 0x90);
        u64 v6 = At<u64>((void*)v5, 0x4038);
        u64 v7 = At<u64>((void*)v5, 0x4030);
        __atomic_add_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        if (!(v7 == 0)) {
            u64 v8 = At<u64>((void*)v7, 0x8);
            u64 v9 = At<u64>((void*)v8, 0x88);
            u64 v10 = At<u64>((void*)v9, 0x38);
            u64 v11 = At<u64>((void*)v10, 0x310);
            u64 v12 = At<u64>((void*)v11, 0x0);
            u64 v13 = At<u64>((void*)v12, 0x38);
            ((u64 (*)(u64, void*))v13)(v11, self);
        }
        u32 m14;
        u32 t5 = __atomic_sub_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m14 = t5;
        if ((s32)m14 <= (s32)0x0u) {
            u64 v14 = At<u64>((void*)v6, 0x0);  // cold
            u64 v15 = At<u64>((void*)v14, 0x8);  // cold
            ((void (*)(u64))v15)(v6);  // cold
            return;  // cold
        } else {
            return;
        }
    }
}

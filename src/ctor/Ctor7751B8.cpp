// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100775378(void*, void*) __asm__("Fn_7100775378");
bool Fn_Comp7752C4_IsBusy(void*) __asm__("_ZN10Comp7752C46IsBusyEv");

struct Obj7751B8 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
};

void Get7751B8(Obj7751B8* self, u8* a1);

// 0x71007751B8
void Get7751B8(Obj7751B8* self, u8* a1) {
    bool r0 = Fn_Comp7752C4_IsBusy(self);
    u64 v0 = self->mUnk48;
    if (!(v0 == 0)) {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u32 t0 = r0;
        u64 v2 = At<u64>((void*)v1, 0x10);
        ((u64 (*)(u64, void*, u64))v2)(v0, (u8*)self + 0x40, (u64)t0);
    }
    u64 v3 = self->mUnk20;
    u32 v4 = (u32)self->mUnk1C;
    u32 t1 = (u32)(v4 & 0xF8u);
    u64 v5 = At<u64>((void*)v3, 0x90);
    u64 v6 = At<u64>((void*)v5, 0x4038);
    u64 v7 = At<u64>((void*)v5, 0x4030);
    __atomic_add_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    if (v7 == 0) {
        if (t1 != 0xD8u) {  // cold
            Fn_7100775378(self, a1);
        }
    } else {
        u64 v8 = At<u64>((void*)v7, 0x8);
        u64 v9 = At<u64>((void*)v8, 0x88);
        u64 v10 = At<u64>((void*)v9, 0x38);
        u64 v11 = At<u64>((void*)v10, 0x300);
        if (t1 == 0xD8u) {
            u64 v12 = At<u64>((void*)v11, 0x0);  // warm 1
            u64 v13 = At<u64>((void*)v12, 0x40);  // warm 1
            ((u64 (*)(u64, void*, void*, u64))v13)(v11, (u8*)a1 + 0x38, self, 0x1);  // warm 1
        } else {
            u64 v14 = At<u64>((void*)v11, 0x0);
            u64 v15 = At<u64>((void*)v14, 0x38);
            ((void (*)(u64, void*))v15)(v11, self);
            Fn_7100775378(self, a1);
        }
    }
    u32 m16;
    u32 t7 = __atomic_sub_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m16 = t7;
    if ((s32)m16 <= (s32)0x0u) {
        u64 v16 = At<u64>((void*)v6, 0x0);  // cold
        u64 v17 = At<u64>((void*)v16, 0x8);  // cold
        ((void (*)(u64))v17)(v6);  // cold
        return;  // cold
    } else {
        return;
    }
}

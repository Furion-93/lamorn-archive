// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_GetSlot900490(u64, u32) __asm__("_Z13GetSlot900490P11Outer900490j");

struct Obj125CD74 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u32 mUnk80;  // 0x80
};

void Get125CD74(Obj125CD74* self, u8* a1);

// 0x710125CD74
void Get125CD74(Obj125CD74* self, u8* a1) {
    u32 v0 = (u32)self->mUnk1C;
    u64 v1 = self->mUnk48;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(v1 == 0)) {
        u32 v2 = self->mUnk80;
        u32 t1 = (u32)(((t0 == 0xD8u) ? (u32)(v2 + 0x1u) != 0 : 0) ? 1 : 0);
        u64 v3 = At<u64>((void*)v1, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x10);
        ((void (*)(u64, void*, u64))v4)(v1, (u8*)self + 0x40, (u64)t1);
    }
    u64 v5 = self->mUnk20;
    u64 v6 = At<u64>((void*)v5, 0x90);
    u64 v7 = At<u64>((void*)v6, 0x4038);
    u64 v8 = At<u64>((void*)v6, 0x4030);
    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    if (!(v8 == 0)) {
        u8* early1 = (u8*)a1 + 0x38;
        u64 r1 = Fn_GetSlot900490(v8, 0x0);
        if (t0 != 0xD8u) {
            u64 v9 = At<u64>((void*)r1, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x38);
            ((u64 (*)(u64, void*))v10)(r1, self);
        } else {
            u64 v11 = At<u64>((void*)r1, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x40);
            ((u64 (*)(u64, void*, void*, u64))v12)(r1, early1, self, 0x1);
        }
    }
    u32 m22;
    u32 t7 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m22 = t7;
    if ((s32)m22 <= (s32)0x0u) {
        u64 v13 = At<u64>((void*)v7, 0x0);
        u64 v14 = At<u64>((void*)v13, 0x8);
        ((void (*)(u64))v14)(v7);
        return;
    } else {
        return;
    }
}

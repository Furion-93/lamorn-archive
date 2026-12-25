// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj87611C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0x28];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0xDC];
    u64 mUnk138;  // 0x138
    u8 mPad140[0x10];
    u64 mUnk150;  // 0x150
};

void Fn_710087611C(Obj87611C* self) __asm__("Fn_710087611C");

// 0x710087611C
void Fn_710087611C(Obj87611C* self) {
    u64 v0 = self->mUnk20;
    u32 v1 = self->mUnk58;
    if ((v0 != 0x0ull) ? (s32)v1 <= (s32)0xFFFFD8F0u : 0) {
        u64 v2 = self->mUnk150;
        if (!(v2 == 0)) {
            HeapFree((void*)v2);
        }
        self->mUnk150 = 0x0;
    }
    u64 v9 = self->mUnk138;
    if (v9 != 0) {
        HeapFree((void*)v9);
    }
    u64 v16 = self->mUnk28;
    u32 m11;
    for (;;) {
        u32 t10 = __atomic_load_n((u32*)((u8*)v16 + 0x8), __ATOMIC_ACQUIRE);
        u32 t11 = (u32)(t10 - 0x1u);
        u32 t12 = t10;
        u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v16 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t13 != 0) {
            continue;
        } else {
            m11 = t11;
            break;
        }
    }
    if ((s32)m11 <= (s32)0x0u) {
        u64 v17 = self->mUnk28;
        u64 v18 = At<u64>((void*)v17, 0x0);
        u64 v19 = At<u64>((void*)v18, 0x8);
        ((u64 (*)(u64, u64))v19)(v17, v19);
        return;
    } else {
        return;
    }
}
